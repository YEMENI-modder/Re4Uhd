#!/usr/bin/env python3
"""Unpack and pack the .lfs files of RE4 UHD. Needs nothing but Python, no DLL.

  python tools/lfs.py unpack r100.udas.lfs            writes r100.udas
  python tools/lfs.py unpack C:/BIO4/St1 -o out       every .lfs in a folder
  python tools/lfs.py pack r100.udas                  writes r100.udas.lfs
  python tools/lfs.py pack --store r100.udas          no compression: instant, but a big file
  python tools/lfs.py info r100.udas.lfs

Existing files are kept unless you add -f. Back up the game's files first.
"""
import argparse, concurrent.futures, os, struct, sys
import lzx
import re4db

MAGIC, MAGIC2, CHUNK = 0x584C4452, 0xFEEEBAAA, 0x10000


class LfsError(ValueError):
    pass


def read_table(data):
    """(total size, [(offset, stored size, unpacked size, compressed)], byte order)"""
    if len(data) < 20:
        raise LfsError("this is not an .lfs file")
    order = "<" if struct.unpack_from("<I", data)[0] == MAGIC else ">"
    magic, _, total, _, count = struct.unpack_from(order + "5I", data)
    if magic != MAGIC:
        raise LfsError("this is not an .lfs file")
    if 20 + count * 8 > len(data):
        raise LfsError("the file is cut short")
    chunks = []
    for i in range(count):
        packed, size, offset = struct.unpack_from(order + "HHI", data, 20 + i * 8)
        packed, size = packed or CHUNK, size or CHUNK
        start = 20 + (offset & ~1)
        if not offset & 1:
            size = packed
        if start + packed > len(data):
            raise LfsError("the file is cut short (chunk %d)" % i)
        chunks.append((start, packed, size, bool(offset & 1)))
    return total, chunks, order


def _unpack_chunk(job):
    data, size = job
    return lzx.decompress(data, size)


def _pack_chunk(job):
    return lzx.compress(*job)


def _run(function, jobs, workers):
    if workers > 1 and len(jobs) > 3:
        with concurrent.futures.ProcessPoolExecutor(min(workers, len(jobs))) as pool:
            return list(pool.map(function, jobs))
    return [function(j) for j in jobs]


def unpack(data, workers=1):
    total, chunks, _ = read_table(data)
    jobs = [(data[a:a + n], size) for a, n, size, packed in chunks if packed]
    try:
        done = iter(_run(_unpack_chunk, jobs, workers))
    except (lzx.LzxError, IndexError) as e:
        raise LfsError("the file is damaged: %s" % e)
    out = bytearray()
    for i, (a, n, size, packed) in enumerate(chunks):
        piece = next(done) if packed else data[a:a + n]
        if len(piece) != size:
            raise LfsError("the file is damaged (chunk %d)" % i)
        out += piece
    if len(out) != total:
        raise LfsError("the file is damaged: %d bytes instead of %d" % (len(out), total))
    return bytes(out)


def pack(data, store=False, depth=48, workers=1):
    if not data:
        raise LfsError("the file is empty")
    pieces = [data[i:i + CHUNK] for i in range(0, len(data), CHUNK)]
    packed = [None] * len(pieces) if store else _run(_pack_chunk, [(p, depth) for p in pieces], workers)
    table, body, stored = b"", bytearray(), 0
    position = 20 + 8 * len(pieces)
    for piece, small in zip(pieces, packed):
        start = (position - 4 + 15) // 16 * 16 + 4          # the game keeps every chunk at 16 * n + 4
        body += bytes(start - position)
        out = piece if small is None else small
        body += out
        position = start + len(out)
        stored += len(out)
        table += struct.pack("<HHI", len(out) & 0xFFFF, len(piece) & 0xFFFF, start - 20 | (small is not None))
    return struct.pack("<5I", MAGIC, MAGIC2, len(data), stored, len(pieces)) + table + bytes(body)


def targets(paths, packing):
    """(file, folder it was found in) for every file to work on."""
    for path in paths:
        if os.path.isdir(path):
            if packing:
                raise LfsError("give the files to pack, not a folder: %s" % path)
            for root, _, names in os.walk(path):
                for n in sorted(names):
                    if n.lower().endswith(".lfs"):
                        yield os.path.join(root, n), path
        else:
            yield path, os.path.dirname(path)


def main():
    re4db.utf8_output()
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("command", choices=["unpack", "pack", "info"])
    p.add_argument("path", nargs="+")
    p.add_argument("-o", "--output", help="output file, or a folder when there are several files")
    p.add_argument("-f", "--force", action="store_true", help="replace existing files")
    p.add_argument("--store", action="store_true", help="pack without compression")
    p.add_argument("--level", type=int, choices=[1, 2, 3], default=2, help="1 fastest, 3 smallest (default 2)")
    a = p.parse_args()
    workers, failed = os.cpu_count() or 1, 0
    try:
        jobs = list(targets(a.path, a.command == "pack"))
    except LfsError as e:
        print("ERROR", e)
        return 1
    many = len(jobs) > 1 or any(os.path.isdir(x) for x in a.path)
    for path, base in jobs:
        try:
            with open(path, "rb") as f:
                data = f.read()
            if a.command == "info":
                total, chunks, order = read_table(data)
                print("%s: %d bytes unpacked, %d in the file, %d chunks (%d compressed)%s" % (
                    path, total, len(data), len(chunks), sum(c[3] for c in chunks), "" if order == "<" else ", big-endian (console)"))
                continue
            name = path[:-4] if a.command == "unpack" and path.lower().endswith(".lfs") else path + (".unpacked" if a.command == "unpack" else ".lfs")
            if a.output:
                name = os.path.join(a.output, os.path.relpath(name, base or ".")) if many or os.path.isdir(a.output) else a.output
            if os.path.exists(name) and not a.force:
                raise LfsError("%s already exists (use -f to replace it)" % name)
            out = unpack(data, workers) if a.command == "unpack" else pack(data, a.store, {1: 8, 2: 48, 3: 400}[a.level], workers)
            if a.command == "pack" and unpack(out, workers) != data:
                raise LfsError("the packed data does not unpack to the same file, nothing was written")
            if os.path.dirname(name):
                os.makedirs(os.path.dirname(name), exist_ok=True)
            with open(name + ".tmp", "wb") as f:
                f.write(out)
            os.replace(name + ".tmp", name)
            print("%s -> %s  (%d -> %d bytes)" % (path, name, len(data), len(out)))
        except (LfsError, OSError) as e:
            print("ERROR %s: %s" % (path, e))
            failed = 1
    return failed


if __name__ == "__main__":
    raise SystemExit(re4db.run(main))
