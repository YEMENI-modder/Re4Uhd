"""Shared helpers: load the CSV indexes and convert addresses. Python 3.8+, no packages needed."""
import bisect, csv, hashlib, os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
INDEX = os.path.join(ROOT, "docs", "index")
IMAGE_BASE = 0x400000

# For each version: md5 and size of the EXE, and its sections as
# (name, RVA, size in memory, file offset, size in file).
VERSIONS = {
    "1.0.6": dict(md5="ac6abb25e476b65b4f363247bd205217", size=9126456, suffix="", sections=[
        (".text", 0x1000, 0x704E06, 0x400, 0x705000),
        ("PSFD00", 0x706000, 0x34D6, 0x705400, 0x3600),
        (".rdata", 0x70A000, 0xE7EB8, 0x708A00, 0xE8000),
        (".data", 0x7F2000, 0xB197E4, 0x7F0A00, 0x56200),
        (".idata", 0x130C000, 0x1FC7, 0x846C00, 0x2000),
        (".rsrc", 0x130E000, 0x2673, 0x848C00, 0x2800),
        (".reloc", 0x1311000, 0x6726A, 0x84B400, 0x67400),
    ]),
    "1.1.0": dict(md5="27bb4414d2f9903a7b61ef08019310b0", size=9135568, suffix="_1_1_0", sections=[
        (".text", 0x1000, 0x706156, 0x400, 0x706200),
        ("PSFD00", 0x708000, 0x34D6, 0x706600, 0x3600),
        (".rdata", 0x70C000, 0xE68F8, 0x709C00, 0xE6A00),
        (".data", 0x7F3000, 0xB1C084, 0x7F0600, 0x58A00),
        (".idata", 0x1310000, 0x1FC7, 0x849000, 0x2000),
        (".rsrc", 0x1312000, 0x2699, 0x84B000, 0x2800),
        (".reloc", 0x1315000, 0x6748A, 0x84D800, 0x67600),
    ]),
}
version = "1.0.6"
SECTIONS = VERSIONS[version]["sections"]


def use(name):
    """Choose the version that addresses belong to: 1.0.6 or 1.1.0 (also 106 or 110)."""
    global version, SECTIONS
    name = {"106": "1.0.6", "110": "1.1.0"}.get(name, name)
    if name not in VERSIONS:
        raise SystemExit("unknown version %s, use 1.0.6 or 1.1.0" % name)
    version, SECTIONS = name, VERSIONS[name]["sections"]


def identify(data):
    """(version, exact) of an EXE. The size decides; exact means that the md5 matches too."""
    for name, v in VERSIONS.items():
        if len(data) == v["size"]:
            return name, hashlib.md5(data).hexdigest() == v["md5"]
    return None, False


def read_exe(path, ver=None):
    """Read an EXE and switch to its version."""
    with open(path, "rb") as f:
        data = f.read()
    name, exact = identify(data)
    if name is None:
        raise SystemExit("this EXE is not version 1.0.6 or 1.1.0 (see check_exe.py)")
    if ver and {"106": "1.0.6", "110": "1.1.0"}.get(ver, ver) != name:
        raise SystemExit("this EXE is version %s, not %s" % (name, ver))
    use(name)
    if not exact:
        print("; note: this %s EXE has been changed, so some code may differ" % name)
    return data


def add_version(parser):
    parser.add_argument("--ver", default="1.0.6", help="game version: 1.0.6 (default) or 1.1.0")


def rva_to_fo(rva):
    """File offset of an RVA, or None when the address exists only in memory."""
    for _, va, vsize, raw, rsize in SECTIONS:
        if va <= rva < va + max(vsize, rsize):
            return raw + rva - va if rva - va < rsize else None
    return None


def fo_to_rva(fo):
    for _, va, _, raw, rsize in SECTIONS:
        if raw <= fo < raw + rsize:
            return va + fo - raw
    return None


def section(rva):
    for name, va, vsize, _, rsize in SECTIONS:
        if va <= rva < va + max(vsize, rsize):
            return name
    return None


def load(name):
    """Rows of an index. VA, RVA, FO and address_trust are those of the chosen version."""
    suffix = VERSIONS[version]["suffix"]
    path = os.path.join(INDEX, name + suffix + ".csv")
    own_file = suffix and os.path.exists(path)
    if not own_file:
        path = os.path.join(INDEX, name + ".csv")
    with open(path, encoding="utf-8-sig", newline="") as f:
        rows = list(csv.DictReader(f))
    if suffix and not own_file and rows and "RVA" + suffix in rows[0]:
        for r in rows:
            for c in ("VA", "RVA", "FO", "address_trust"):
                r[c] = r[c + suffix]
    return rows


class Lookup:
    """Which function or global is at an address."""

    def __init__(self):
        self.functions = sorted((int(r["RVA"], 16), i) for i, r in enumerate(load("functions")) if r["RVA"])
        self.frow = load("functions")
        self.globals = sorted((int(r["RVA"], 16), i) for i, r in enumerate(load("globals")) if r["RVA"])
        self.grow = load("globals")

    def at(self, rva):
        code = section(rva) == ".text"
        table, rows = (self.functions, self.frow) if code else (self.globals, self.grow)
        k = bisect.bisect_right(table, (rva, 1 << 60)) - 1
        if k < 0:
            return None
        start, i = table[k]
        return rows[i], rva - start


def utf8_output():
    import sys
    for s in (sys.stdout, sys.stderr):
        try:
            s.reconfigure(encoding="utf-8", errors="replace")
        except AttributeError:
            pass


def run(main):
    """Run a tool; stay quiet when its output is piped to something that stops reading."""
    import sys
    try:
        code = main()
        sys.stdout.flush()
        return code
    except BrokenPipeError:
        os.dup2(os.open(os.devnull, os.O_WRONLY), sys.stdout.fileno())
        return 0
    except FileNotFoundError as e:
        print("file not found:", e.filename)
        return 1
