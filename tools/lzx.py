"""LZX compression as used inside .lfs files (XMemCompress, 128 KB window). Plain Python, no DLL.

Every buffer stands alone: up to 64 KB of data, in frames of 32 KB. Ported from the C# code of
Re4QuadRemake by YEMENI (MIT licence).
"""

FRAME = 0x8000
SLOTS = 34                                  # 128 KB window
MAIN = 256 + SLOTS * 8
LENGTHS = 249
EXTRA = [0 if i < 4 else i // 2 - 1 for i in range(SLOTS)]
BASE = [0] * SLOTS
for _i in range(1, SLOTS):
    BASE[_i] = BASE[_i - 1] + (1 << EXTRA[_i - 1])


class LzxError(ValueError):
    pass


# ------------------------------------------------------------------ decoder

def _table(lengths):
    """Lookup by the next 16 bits: length << 16 | symbol (0 = no such code)."""
    by_length = [[] for _ in range(17)]
    for symbol, n in enumerate(lengths):
        if n:
            by_length[n].append(symbol)
    out = []
    for n in range(1, 17):
        for symbol in by_length[n]:
            out += [n << 16 | symbol] * (1 << (16 - n))
    if len(out) > 0x10000:
        raise LzxError("invalid Huffman tree")
    return out + [0] * (0x10000 - len(out))


class _Bits:
    """16-bit little-endian words, highest bit first."""

    def __init__(self, data):
        self.data, self.pos, self.buf, self.left = data, 0, 0, 0

    def fill(self):
        d, p = self.data, self.pos
        while self.left < 32:
            word = int.from_bytes(d[p:p + 2], "little") if p < len(d) else 0
            self.buf = (self.buf & ((1 << self.left) - 1)) << 16 | word
            self.left += 16
            p += 2
        self.pos = p

    def read(self, n):
        if n == 0:
            return 0
        if self.left < n:
            self.fill()
        self.left -= n
        return self.buf >> self.left & ((1 << n) - 1)

    def symbol(self, table):
        if self.left < 16:
            self.fill()
        e = table[self.buf >> (self.left - 16) & 0xFFFF]
        if not e:
            raise LzxError("invalid Huffman code")
        self.left -= e >> 16
        return e & 0xFFFF

    def align(self):
        """Start of an uncompressed block: drop 1 to 16 bits, then work in bytes."""
        drop = self.left % 16 or 16
        if self.left < drop:
            self.fill()
        self.left -= drop
        self.pos -= self.left // 8
        self.buf = self.left = 0


def _read_lengths(bits, lengths, first, last):
    pre = _table([bits.read(4) for _ in range(20)])
    p = first
    while p < last:
        code = bits.symbol(pre)
        if code == 17:
            run, value = bits.read(4) + 4, 0
        elif code == 18:
            run, value = bits.read(5) + 20, 0
        elif code == 19:
            run = bits.read(1) + 4
            code = bits.symbol(pre)
            if code > 16:
                raise LzxError("invalid tree")
            value = (lengths[p] - code + 17) % 17
        else:
            run, value = 1, (lengths[p] - code + 17) % 17
        if p + run > last:
            raise LzxError("invalid tree")
        lengths[p:p + run] = [value] * run
        p += run


def decompress(data, size):
    """Unpack one buffer. size is the expected size of the result."""
    main_len, len_len = [0] * MAIN, [0] * LENGTHS
    main = length_table = aligned = None
    r0 = r1 = r2 = 1
    kind = remaining = translation = 0
    first = True
    out = bytearray()
    p = 0
    while p + 2 <= len(data) and len(out) < size:
        if data[p] == 0xFF:
            frame_out = int.from_bytes(data[p + 1:p + 3], "big")
            frame_in = int.from_bytes(data[p + 3:p + 5], "big")
            p += 5
        else:
            frame_out, frame_in = FRAME, int.from_bytes(data[p:p + 2], "big")
            p += 2
        if not frame_in or not frame_out:
            break
        if p + frame_in > len(data):
            raise LzxError("truncated frame")
        start, end = len(out), len(out) + frame_out
        bits = _Bits(data[p:p + frame_in])
        p += frame_in
        if first:
            first = False
            if bits.read(1):
                translation = bits.read(16) << 16 | bits.read(16)
        while len(out) < end:
            if not remaining:
                kind = bits.read(3)
                remaining = bits.read(16) << 8 | bits.read(8)
                if not remaining or kind not in (1, 2, 3):
                    raise LzxError("invalid block")
                if kind == 3:
                    bits.align()
                    q = bits.pos
                    r0, r1, r2 = (int.from_bytes(bits.data[q + k:q + k + 4], "little") for k in (0, 4, 8))
                    bits.pos += 12
                else:
                    if kind == 2:
                        aligned = _table([bits.read(3) for _ in range(8)])
                    _read_lengths(bits, main_len, 0, 256)
                    _read_lengths(bits, main_len, 256, MAIN)
                    main = _table(main_len)
                    _read_lengths(bits, len_len, 0, LENGTHS)
                    length_table = _table(len_len)
            count = min(remaining, end - len(out))
            if kind == 3:
                piece = bits.data[bits.pos:bits.pos + count]
                if len(piece) != count:
                    raise LzxError("truncated block")
                out += piece
                bits.pos += count
                remaining -= count
                continue
            begin = len(out)
            stop = begin + count
            n = begin
            # the bit buffer is kept in local names here, because this loop is the slow part
            buf, left, pos, d = bits.buf, bits.left, bits.pos, bits.data
            while n < stop:
                while left < 48:
                    buf = (buf & ((1 << left) - 1)) << 16 | int.from_bytes(d[pos:pos + 2], "little")
                    left += 16
                    pos += 2
                e = main[buf >> (left - 16) & 0xFFFF]
                if not e:
                    raise LzxError("invalid Huffman code")
                left -= e >> 16
                symbol = e & 0xFFFF
                if symbol < 256:
                    out.append(symbol)
                    n += 1
                    continue
                symbol -= 256
                length = symbol & 7
                if length == 7:
                    e = length_table[buf >> (left - 16) & 0xFFFF]
                    if not e:
                        raise LzxError("invalid Huffman code")
                    left -= e >> 16
                    length += e & 0xFFFF
                length += 2
                slot = symbol >> 3
                if slot > 2:
                    extra = EXTRA[slot]
                    while left < 32:
                        buf = (buf & ((1 << left) - 1)) << 16 | int.from_bytes(d[pos:pos + 2], "little")
                        left += 16
                        pos += 2
                    if kind == 2 and extra >= 3:
                        left -= extra - 3
                        offset = BASE[slot] - 2 + ((buf >> left & ((1 << extra - 3) - 1)) << 3)
                        e = aligned[buf >> (left - 16) & 0xFFFF]
                        if not e:
                            raise LzxError("invalid Huffman code")
                        left -= e >> 16
                        offset += e & 0xFFFF
                    else:
                        left -= extra
                        offset = BASE[slot] - 2 + (buf >> left & ((1 << extra) - 1))
                    r0, r1, r2 = offset, r0, r1
                elif slot == 0:
                    offset = r0
                elif slot == 1:
                    offset = r1
                    r0, r1 = r1, r0
                else:
                    offset = r2
                    r0, r2 = r2, r0
                if not 0 < offset <= n or n + length > end:
                    raise LzxError("invalid match")
                if offset >= length:
                    out += out[n - offset:n - offset + length]
                else:
                    piece = out[n - offset:]
                    out += (piece * (length // offset + 1))[:length]
                n += length
            bits.buf, bits.left, bits.pos = buf, left, pos
            if pos - left // 8 > len(d) + 1:
                raise LzxError("truncated data")
            remaining -= n - begin
            if remaining < 0:
                raise LzxError("invalid match")
        if translation and frame_out > 10:
            _undo_calls(out, start, frame_out, translation)
    return bytes(out)


def _undo_calls(out, start, size, limit):
    """Revert the translation of x86 CALL instructions, when the stream asks for it."""
    i = start
    while i < start + size - 10:
        if out[i] != 0xE8:
            i += 1
            continue
        value = int.from_bytes(out[i + 1:i + 5], "little", signed=True)
        if -i <= value < limit:
            value = value - i if value >= 0 else value + limit
            out[i + 1:i + 5] = (value & 0xFFFFFFFF).to_bytes(4, "little")
        i += 5


# ------------------------------------------------------------------ encoder

class _Writer:
    def __init__(self):
        self.value, self.bits, self.out = 0, 0, bytearray()

    def write(self, value, n):
        self.value = self.value << n | value
        self.bits += n
        while self.bits >= 16:
            self.bits -= 16
            self.out += (self.value >> self.bits).to_bytes(2, "little")
            self.value &= (1 << self.bits) - 1

    def finish(self):
        if self.bits:
            self.write(0, 16 - self.bits)
        return bytes(self.out)


def _code_lengths(count, longest):
    """Huffman code lengths, never above longest, always a complete tree."""
    import heapq
    used = [i for i, c in enumerate(count) if c]
    lengths = [0] * len(count)
    if not used:
        return lengths
    if len(used) == 1:                      # a single code is not a complete tree
        lengths[used[0]] = lengths[1 if used[0] == 0 else 0] = 1
        return lengths
    weight = [count[i] for i in used]
    while True:
        heap = [(w, k) for k, w in enumerate(weight)]
        heapq.heapify(heap)
        parent = [0] * (2 * len(used) - 1)
        node = len(used)
        while len(heap) > 1:
            a, b = heapq.heappop(heap), heapq.heappop(heap)
            parent[a[1]] = parent[b[1]] = node
            heapq.heappush(heap, (a[0] + b[0], node))
            node += 1
        depth = [0] * (node)
        for k in range(node - 2, -1, -1):
            depth[k] = depth[parent[k]] + 1
        if max(depth[:len(used)]) <= longest:
            for k, i in enumerate(used):
                lengths[i] = depth[k]
            return lengths
        weight = [w // 2 + 1 for w in weight]


def _codes(lengths):
    out, code = [0] * len(lengths), 0
    for n in range(1, 17):
        for i, x in enumerate(lengths):
            if x == n:
                out[i] = code
                code += 1
        code <<= 1
    return out


def _write_lengths(w, old, new, first, last):
    items, count, i = [], [0] * 20, first
    while i < last:
        run = 1
        if new[i] == 0:
            while i + run < last and new[i + run] == 0 and run < 51:
                run += 1
        if run >= 20:
            item = (18, run - 20, 5)
        elif run >= 4:
            item = (17, run - 4, 4)
        else:
            run, item = 1, ((old[i] - new[i] + 17) % 17, 0, 0)
        items.append(item)
        count[item[0]] += 1
        i += run
    lengths = _code_lengths(count, 15)
    codes = _codes(lengths)
    for n in lengths:
        w.write(n, 4)
    for symbol, extra, n in items:
        w.write(codes[symbol], lengths[symbol])
        if n:
            w.write(extra, n)


def _tokens(data, start, end, recent, head, chain, depth):
    """Greedy matches with one step of look-ahead. A match never crosses a frame."""
    def same(p, q, limit):
        n = 0
        while n + 16 <= limit and data[p + n:p + n + 16] == data[q + n:q + n + 16]:
            n += 16
        while n < limit and data[p + n] == data[q + n]:
            n += 1
        return n

    def find(p):
        limit = min(257, end - p)
        best = where = 0
        if limit < 2:
            return 0, 0
        for offset in recent:
            if offset <= p and data[p] == data[p - offset]:
                n = same(p, p - offset, limit)
                if n > best:
                    best, where = n, offset
        if best < 2:
            best = where = 0
        if best == limit or limit < 3:
            return best, where
        need = best + 2 if best else 3
        q, tries = head.get(data[p:p + 3], -1), depth
        while q >= 0 and tries:
            tries -= 1
            if need > limit:
                break
            if data[q + need - 1] == data[p + need - 1]:
                n = same(p, q, limit)
                if n >= need and not (n == 3 and p - q > 0x1000):
                    best, where, need = n, p - q, n + 1
                    if n == limit:
                        break
            q = chain[q]
        return best, where

    def insert(p):
        if p + 3 <= end:
            key = data[p:p + 3]
            chain[p] = head.get(key, -1)
            head[key] = p

    out, p, held = [], start, None
    while p < end:
        n, offset = held or find(p)
        held = None
        insert(p)
        if 2 <= n < 64 and p + 1 < end:
            ahead = find(p + 1)
            if ahead[0] > n + 1:
                held = ahead
                n = 0
        if n < 2:
            out.append((data[p], -1, 0, 0))
            p += 1
            continue
        if offset == recent[0]:
            slot = extra = 0
        elif offset == recent[1]:
            slot, extra = 1, 0
            recent[0], recent[1] = offset, recent[0]
        elif offset == recent[2]:
            slot, extra = 2, 0
            recent[0], recent[2] = offset, recent[0]
        else:
            slot = 3
            while slot + 1 < SLOTS and BASE[slot + 1] <= offset + 2:
                slot += 1
            extra = offset + 2 - BASE[slot]
            recent[:] = [offset, recent[0], recent[1]]
        header = min(n - 2, 7)
        out.append((256 + slot * 8 + header, n - 9 if header == 7 else -1, extra, EXTRA[slot]))
        for k in range(p + 1, p + n):
            insert(k)
        p += n
    return out


def compress(data, depth=48):
    """Pack up to 64 KB. Returns None when the data does not get smaller."""
    main_len, len_len, recent = [0] * MAIN, [0] * LENGTHS, [1, 1, 1]
    head, chain, out = {}, [-1] * len(data), bytearray()
    for start in range(0, len(data), FRAME):
        end = min(start + FRAME, len(data))
        tokens = _tokens(data, start, end, recent, head, chain, depth)
        main_count, len_count = [0] * MAIN, [0] * LENGTHS
        for symbol, length, _, _ in tokens:
            main_count[symbol] += 1
            if length >= 0:
                len_count[length] += 1
        new_main, new_len = _code_lengths(main_count, 16), _code_lengths(len_count, 16)
        w = _Writer()
        if start == 0:
            w.write(0, 1)                   # no CALL translation
        w.write(1, 3)                       # verbatim block
        w.write(end - start, 24)
        _write_lengths(w, main_len, new_main, 0, 256)
        _write_lengths(w, main_len, new_main, 256, MAIN)
        _write_lengths(w, len_len, new_len, 0, LENGTHS)
        main_len, len_len = new_main, new_len
        main_code, len_code = _codes(new_main), _codes(new_len)
        for symbol, length, extra, n in tokens:
            w.write(main_code[symbol], new_main[symbol])
            if length >= 0:
                w.write(len_code[length], new_len[length])
            if n:
                w.write(extra, n)
        body = w.finish()
        if len(body) > 0x7FFF:
            return None
        if end - start != FRAME:
            out += b"\xFF" + (end - start).to_bytes(2, "big")
        out += len(body).to_bytes(2, "big") + body
    out += bytes(5)                         # end mark: the game reads frames until it finds it
    return bytes(out) if len(out) < len(data) else None
