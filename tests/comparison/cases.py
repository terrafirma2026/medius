from suite import *

H = lambda *v: struct.pack("<" + "H" * len(v), *(x & 65535 for x in v))
B = lambda *v: bytes(x & 255 for x in v)
W = pack
Q64 = lambda *v: struct.pack("<" + "Q" * len(v), *(x & 0xFFFFFFFFFFFFFFFF for x in v))
A, B1, C, E, F, G = [RAM + j * 0x10000 for j in range(6)]
symbols = {
    role: json.loads((RELEASE / role / "app/exports.json").read_text())
    for role in ("host", "device")
}


def service(x, **options):
    return {int(symbols[x["role"]][key], 16): s for key, s in options.items()}


def arguments_at(count, ret, bufs=(), stack=0):
    def stub(m, a, n):
        record = a[:count]
        for index, size in bufs:
            if index < len(a) and a[index]:
                record[index] = m.read(a[index], size).hex()
        if stack:
            record.extend(words(m.read(m.sp, stack * 4)))
        return record, ret

    return stub


def halfwords(v):
    return H(*range(v, v + 16))
