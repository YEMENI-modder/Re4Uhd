"""Shared helpers for EXE codes: read code files, resolve addresses, find instruction boundaries."""
import bisect, os, re, struct, zlib
import re4db
from caves import relocations  # noqa: F401  (used by the tools)

BASE = re4db.IMAGE_BASE
BLOCK = 64


def capstone_engine():
    try:
        import capstone
    except ImportError:
        raise SystemExit("capstone is missing: pip install capstone")
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    return capstone, md


class Names:
    """Functions and globals by name, for the chosen version."""

    def __init__(self):
        self.lookup = re4db.Lookup()
        self.va = {}
        for rows, key in ((self.lookup.grow, "global"), (self.lookup.frow, "function")):
            for r in rows:
                if r["VA"]:
                    self.va.setdefault(r[key], []).append(int(r["VA"], 16))

    def address(self, text):
        """VA of: 0x5B1960, fo:1B0D60, rva:1B1960, NAME, NAME+0x12"""
        t = text.strip()
        m = re.match(r"(fo|rva|va):(?:0x)?([0-9A-Fa-f]+)$", t, re.I)
        if m:
            v = int(m.group(2), 16)
            if m.group(1).lower() == "fo":
                v = re4db.fo_to_rva(v)
                if v is None:
                    raise SystemExit("%s is not in a section of the EXE" % t)
            return v if m.group(1).lower() == "va" else v + BASE
        name, _, plus = t.partition("+")
        if name in self.va:
            if len(self.va[name]) > 1:
                raise SystemExit("%s has more than one address, write the address instead: %s" % (
                    name, ", ".join("0x%08X" % v for v in self.va[name])))
            return self.va[name][0] + (int(plus, 16) if plus else 0)
        if re.match(r"(0x)?[0-9A-Fa-f]{6,8}$", t):
            return int(t, 16)
        raise SystemExit("unknown address or name in version %s: %s" % (re4db.version, t))

    def function(self, va):
        """(row, start VA, end VA) of the function at an address; the end includes the CC after it."""
        t = self.lookup.functions
        k = bisect.bisect_right(t, (va - BASE, 1 << 60)) - 1
        if k < 0:   # the linker's table of jumps, before the first function
            return {"function": "jump table"}, 0x1000 + BASE, t[0][0] + BASE
        end = t[k + 1][0] if k + 1 < len(t) else t[k][0] + 0x100
        return self.lookup.frow[t[k][1]], t[k][0] + BASE, end + BASE


def code_fo(va):
    """File offset of an address in .text, or None."""
    rva = va - BASE
    return re4db.rva_to_fo(rva) if rva > 0 and re4db.section(rva) == ".text" else None


def instructions(data, start, end):
    """Instructions from start to end (VA). Bytes that are not code are skipped one at a time."""
    _, md = capstone_engine()
    md.skipdata = False
    va, fo = start, re4db.rva_to_fo(start - BASE)
    while va < end:
        got = None
        for got in md.disasm(data[fo + va - start:fo + end - start], va):
            yield got
        va = got.address + got.size if got else va + 1


def read_codes(path):
    """[(version or None, [block])]. A block is a dict: line, find, and old + new or paste."""
    sections, version, blocks, cur = [], None, [], None
    with open(path, encoding="utf-8-sig") as f:
        for n, raw in enumerate(f, 1):
            line = raw.strip()
            if not line or line[0] in ";#":
                continue
            m = re.match(r"\[?(1\.0\.6|1\.1\.0)\]?$", line)
            if m:
                if blocks:
                    sections.append((version, blocks))
                version, blocks, cur = m.group(1), [], None
                continue
            m = re.match(r"(Find|Old|New|Paste)\s*:\s*((?:0x)?[0-9A-Fa-f ]+)$", line, re.I)
            if not m:
                raise SystemExit("line %d is not understood: %s\n(write notes with ; in front)" % (n, line[:60]))
            key, text = m.group(1).lower(), m.group(2).replace(" ", "")
            if key == "find":
                cur = {"line": n, "find": int(text, 16)}
                blocks.append(cur)
                continue
            if cur is None or key in cur:
                raise SystemExit("line %d: '%s' without its own Find" % (n, m.group(1)))
            if len(text) % 2 or text[:2].lower() == "0x":
                raise SystemExit("line %d: the bytes are not complete pairs" % n)
            cur[key] = bytes.fromhex(text)
    if blocks:
        sections.append((version, blocks))
    for _, bl in sections:
        for b in bl:
            if set(b) - {"line", "find"} not in ({"old", "new"}, {"paste"}):
                raise SystemExit("line %d: a code needs Find + Old + New, or Find + Paste" % b["line"])
    seen = [v for v, _ in sections]
    if not sections:
        raise SystemExit("no codes in %s" % path)
    if len(set(seen)) != len(seen) or (None in seen and len(seen) > 1):
        raise SystemExit("write each version once, above its codes: 1.0.6 or 1.1.0")
    return sections


def show(b):
    return b.hex(" ").upper()


def block_sums(version):
    """CRC32 of every 64 bytes of the plain EXE. It tells what was changed without holding the EXE."""
    path = os.path.join(re4db.INDEX, "blocks_%s.bin" % version.replace(".", "_"))
    with open(path, "rb") as f:
        raw = zlib.decompress(f.read())
    return struct.unpack("<%dI" % (len(raw) // 4), raw)
