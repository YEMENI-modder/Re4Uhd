#!/usr/bin/env python3
"""Unpack .rel modules of RE4: GameCube, UHD (also .rel.lfs) and PS2. For study only.

  python tools/rel.py info em10.rel                  what is inside
  python tools/rel.py unpack em10.rel                writes the folder em10_rel
  python tools/rel.py unpack em10.rel.lfs --asm      also a disassembly (pip install capstone)

The folder gets one file per section, relocations.csv, symbols.csv (PS2) and module.txt.

The PC game does not run the code in these files. It only uses their header, and calls functions
that are inside bio4.exe (see docs/file-formats.md). Editing a .rel does not change the PC game.
"""
import argparse, csv, os, struct
import lfs
import re4db

PPC = {0: "NONE", 1: "ADDR32", 2: "ADDR24", 3: "ADDR16", 4: "ADDR16_LO", 5: "ADDR16_HI", 6: "ADDR16_HA", 7: "ADDR14",
       10: "REL24", 11: "REL14", 201: "RVL_NONE", 202: "RVL_SECT", 203: "RVL_STOP"}
MIPS = {0: "NONE", 1: "16", 2: "32", 3: "REL32", 4: "26", 5: "HI16", 6: "LO16"}


class RelError(ValueError):
    pass


class Dolphin:
    """Module of the GameCube SDK. In the PC files the header is little-endian and the code is not."""

    def __init__(self, data):
        if len(data) < 0x40:
            raise RelError("this is not a .rel file")
        self.data, self.problems = data, []
        self.order = next((o for o in "><" if self.plausible(o)), None)
        if self.order is None:
            raise RelError("this is not a .rel file, or it is damaged")
        (self.id, _, _, self.count, self.table, self.name_at, self.name_size, self.version,
         self.bss, self.rel_at, self.imp_at, self.imp_size) = self.head(self.order)
        self.sections = self.read_sections()
        self.entry = []
        at = struct.unpack_from("4B", data, 0x30)
        for k, name in enumerate(("prolog", "epilog", "unresolved")):
            self.entry.append((name, at[k], struct.unpack_from(self.order + "I", data, 0x34 + 4 * k)[0]))
        self.relocations = self.read_relocations()

    def head(self, order):
        return struct.unpack_from(order + "12I", self.data)

    def plausible(self, order):
        h, n = self.head(order), len(self.data)
        return 1 <= h[7] <= 3 and 1 <= h[3] <= 64 and 0x40 <= h[4] <= n - 8 * h[3] and h[9] <= n and h[10] + h[11] <= n

    def read_sections(self):
        """[(number, offset, size, executable)]. The byte order of the table is found on its own."""
        best = None
        for order in (self.order, "<" if self.order == ">" else ">"):
            rows, wrong = [], 0
            for i in range(self.count):
                offset, size = struct.unpack_from(order + "II", self.data, self.table + 8 * i)
                rows.append((i, offset & ~1, size, bool(offset & 1)))
                wrong += offset > 1 and (offset & ~1) + size > len(self.data)
            wrong += not any(r[1] for r in rows)
            if best is None or wrong < best[0]:
                best = (wrong, rows, order)
        if best[0]:
            raise RelError("the section table is damaged")
        self.table_order = best[2]
        return best[1]

    def read_relocations(self):
        """[(section, offset, type, module, target section, addend)]"""
        sizes = {i: size for i, _, size, _ in self.sections}
        best = None
        for order in (self.table_order, "<" if self.table_order == ">" else ">"):
            rows, wrong = [], 0
            for k in range(self.imp_size // 8):
                module, p = struct.unpack_from(order + "II", self.data, self.imp_at + 8 * k)
                where, section = 0, 0
                while True:
                    if p + 8 > len(self.data):
                        wrong += 1
                        break
                    delta, kind, target, addend = struct.unpack_from(order + "HBBI", self.data, p)
                    p += 8
                    if kind == 203:
                        break
                    if kind == 202:
                        section, where = target, 0
                        wrong += section not in sizes
                        continue
                    where += delta
                    if kind == 201:
                        continue
                    wrong += kind not in PPC or where >= sizes.get(section, 0)
                    rows.append((section, where, PPC.get(kind, str(kind)), module, target, addend))
                    if wrong > 8:
                        break
            if best is None or wrong < best[0]:
                best = (wrong, rows)
            if not wrong:
                break
        if best[0]:
            self.problems.append("the relocations could not be read completely")
        return best[1]

    def describe(self):
        kind = "GameCube module, big-endian" if self.order == ">" else "PC module, little-endian header"
        yield "%s, id %d, version %d, %d bytes" % (kind, self.id, self.version, len(self.data))
        for i, offset, size, code in self.sections:
            if size:
                yield "section %-2d  %s  size 0x%-6X %s" % (
                    i, "offset 0x%-6X" % offset if offset else "no data        ", size, "code" if code else "data" if offset else "bss")
        for name, section, offset in self.entry:
            yield "%-10s section %d + 0x%X" % (name, section, offset)
        used = sorted({r[3] for r in self.relocations})
        yield "%d relocations, against modules %s (0 is the main program)" % (len(self.relocations), ", ".join(map(str, used)) or "none")
        for p in self.problems:
            yield "WARNING: " + p

    def parts(self):
        for i, offset, size, code in self.sections:
            if offset and size:
                yield "section_%02d_%s.bin" % (i, "code" if code else "data"), self.data[offset:offset + size], code, i

    def tables(self):
        yield "relocations.csv", ["section", "offset", "type", "module", "target_section", "addend"], [
            (s, "0x%X" % o, t, m, x, "0x%X" % a) for s, o, t, m, x, a in self.relocations]

    def notes(self, section):
        out = {}
        for s, o, t, m, x, a in self.relocations:
            if s == section:
                out[o & ~3] = "%s module %d %s" % (t, m, "0x%08X" % a if m == 0 else "section %d + 0x%X" % (x, a))
        for name, s, o in self.entry:
            if s == section:
                out.setdefault(-o - 1, name)
        return out

    def capstone(self, cs):
        return cs.Cs(cs.CS_ARCH_PPC, cs.CS_MODE_32 | cs.CS_MODE_BIG_ENDIAN)


class Ps2:
    """SN ProDG module (SNR2). The layout comes from prodg-rel.py by emoose."""

    def __init__(self, data):
        if len(data) < 0x3C:
            raise RelError("the file is cut short")
        self.data = data
        (_, rel_at, rel_count, fn_at, fn_count, name_at, _, _, _, _, _, self.size) = struct.unpack_from("<12I", data)
        if rel_at + 12 * rel_count > len(data) or fn_at + 12 * fn_count > len(data):
            raise RelError("the file is cut short")
        self.name = self.text(name_at) if name_at else ""
        self.symbols = []
        ends = [x for x in (name_at, rel_at, fn_at) if x]
        for k in range(fn_count):
            name, code, _, kind, _ = struct.unpack_from("<IIHBB", data, fn_at + 12 * k)
            self.symbols.append((self.text(name), code, kind))
            ends.append(name)
        self.end = min(ends + [len(data)])
        self.relocations = []
        for k in range(rel_count):
            offset, kind, symbol = struct.unpack_from("<IBH", data, rel_at + 12 * k)
            self.relocations.append((offset, MIPS.get(kind, str(kind)), self.symbols[symbol][0] if symbol < fn_count else "?"))

    def text(self, p):
        if p >= len(self.data):
            return "?"
        return self.data[p:self.data.find(b"\0", p) if self.data.find(b"\0", p) >= 0 else None].decode("latin-1")

    def describe(self):
        yield "PS2 module (SN ProDG), %d bytes  %s" % (len(self.data), self.name)
        yield "code and data: 0x100 to 0x%X" % self.end
        yield "%d symbols (%d in this file), %d relocations" % (len(self.symbols), sum(s[1] > 0 for s in self.symbols), len(self.relocations))

    def parts(self):
        yield "code_and_data.bin", self.data[0x100:self.end], True, 0

    def tables(self):
        yield "symbols.csv", ["address", "type", "name"], [("0x%X" % a if a else "imported", k, n) for n, a, k in sorted(self.symbols, key=lambda s: s[1])]
        yield "relocations.csv", ["offset", "type", "symbol"], [("0x%X" % o, t, s) for o, t, s in self.relocations]

    def notes(self, section):
        out = {o - 0x100: "%s %s" % (t, s) for o, t, s in self.relocations}
        out.update({-(a - 0x100) - 1: n for n, a, _ in self.symbols if 0x100 <= a < self.end})
        return out

    def capstone(self, cs):
        return cs.Cs(cs.CS_ARCH_MIPS, cs.CS_MODE_MIPS64 | cs.CS_MODE_LITTLE_ENDIAN)


def read(path):
    with open(path, "rb") as f:
        data = f.read()
    if data[:4] in (b"RDLX", b"XLDR"):
        data = lfs.unpack(data)
    return Ps2(data) if data[:4] == b"SNR2" else Dolphin(data)


def disassemble(module, code, section):
    import capstone
    md, notes = module.capstone(capstone), module.notes(section)
    for p in range(0, len(code) - 3, 4):
        if -p - 1 in notes:
            yield "\n%s:" % notes[-p - 1]
        i = next(md.disasm(code[p:p + 4], p), None)
        text = "%-8s %s" % (i.mnemonic, i.op_str) if i else ".word"
        yield ("%06X  %s  %-38s%s" % (p, code[p:p + 4].hex(), text, "; " + notes[p] if p in notes else "")).rstrip()


def main():
    re4db.utf8_output()
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("command", choices=["info", "unpack"])
    p.add_argument("path", nargs="+")
    p.add_argument("-o", "--output", help="folder to write to (a folder for each file is made inside it)")
    p.add_argument("-f", "--force", action="store_true", help="write into a folder that already exists")
    p.add_argument("--asm", action="store_true", help="also write a disassembly of the code")
    a = p.parse_args()
    if a.asm:
        try:
            import capstone
        except ImportError:
            print("capstone is missing: pip install capstone")
            return 1
    failed = 0
    for path in a.path:
        try:
            m = read(path)
            print(path)
            lines = list(m.describe())
            print("\n".join("  " + x for x in lines))
            if a.command == "info":
                continue
            name = path[:-4] if path.lower().endswith(".lfs") else path
            folder = os.path.splitext(name)[0] + "_rel"
            if a.output:
                folder = os.path.join(a.output, os.path.basename(folder))
            if os.path.exists(folder) and not a.force:
                raise RelError("%s already exists (use -f to write into it)" % folder)
            os.makedirs(folder, exist_ok=True)
            with open(os.path.join(folder, "module.txt"), "w", encoding="utf-8") as f:
                f.write("\n".join(lines) + "\n")
            for name, data, code, section in m.parts():
                with open(os.path.join(folder, name), "wb") as f:
                    f.write(data)
                if code and a.asm:
                    with open(os.path.join(folder, name[:-4] + ".asm"), "w", encoding="utf-8") as f:
                        f.writelines(x + "\n" for x in disassemble(m, data, section))
            for name, head, rows in m.tables():
                with open(os.path.join(folder, name), "w", encoding="utf-8-sig", newline="") as f:
                    w = csv.writer(f)
                    w.writerow(head)
                    w.writerows(rows)
            print("  -> " + folder)
        except (RelError, lfs.LfsError, struct.error) as e:
            print("ERROR %s: %s" % (path, e or "damaged file"))
            failed = 1
    return failed


if __name__ == "__main__":
    raise SystemExit(re4db.run(main))
