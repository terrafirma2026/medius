"""Device-free functional comparisons using the linked release and development ELFs."""

from sim import *
import re, traceback


def spans(addresses, gap=16):
    end = None
    for p in sorted(set(addresses)):
        if end is None:
            start = p
        elif p > end + gap:
            yield start, end
            start = p
        end = p + 1
    if end is not None:
        yield start, end


def convert(num):
    if isinstance(num, int):
        return pack(num)
    if isinstance(num, str):
        return num.encode() + b"\0"
    return bytes(num)


def case(label, *args, mem=None, services=None, **opts):
    return dict(label=label, args=args, mem=mem or {}, services=services or {}, **opts)


def width(x):
    return {
        "void": 0,
        "int64_t": 2,
        "uint64_t": 2,
        "gamepad_report_caps": 4,
        "gamepad_driver_caps12": 3,
    }.get(x["ret"], 1)


def scalar(param, val):
    if "*" in param or "[" in param or param.startswith("Packet "):
        return val
    if "uint8_t" in param or param.startswith("u8 "):
        return val & 255
    if "uint16_t" in param or param.startswith("u16 "):
        return val & 65535
    return val


def arguments(x, args):
    result = []
    if x["params"] == "void":
        assert not args
        return []
    params = x["params"].split(",")
    if "(*edit)" in x["params"]:
        params = params[:3] + ["void *edit", "void *context"]
    assert len(params) == len(args), (params, args)
    for p, v in zip(params, args):
        p = p.strip()
        if "64_t " in p and "*" not in p:
            if len(result) % 2:
                result.append(0)
            result.extend([v & 0xFFFFFFFF, v >> 32])
        elif "PeriodicRequest" in p:
            result.extend(words(v.ljust(16, b"\0")))
        else:
            result.append(scalar(p, v))
    return result


class Board(Target):
    def __init__(self, *a):
        super().__init__(*a)
        self.dirty_bytes = set()
        self.revert = set()
        self.pc_bps = set()
        self.alias = (
            {
                self.symbols["custom__" + v.split(":")[1]]: int(k, 16)
                for k, v in json.loads(
                    (RELEASE / self.role / "ordinary.json").read_text()
                ).items()
            }
            if self.mode == "ordinary"
            else {}
        )
        self.images = self.sections + [
            (0x40000000, ROM.read_bytes()),
            (0x3FF00000, ROM.read_bytes()[0x40000:]),
        ]

    def initial(self, start, size):
        data = bytearray(size)
        for a, b in self.images:
            lo, hi = max(start, a), min(start + size, a + len(b))
            if hi > lo:
                data[lo - start : hi - start] = b[lo - a : hi - a]
        return bytes(data)

    def reset(self):
        for start, end in spans(self.revert | self.dirty_bytes):
            self.write(start, self.initial(start, end - start))
        self.revert.clear()
        self.dirty_bytes.clear()

    def setup(self, c):
        self.reset()
        for a, raw in c["mem"].items():
            data = convert(raw)
            self.revert.update(range(a, a + len(data)))
            self.write(a, data)

    def execute(self, x, c):
        self.setup(c)
        self.test = c
        svc = c["services"]
        targets = set(svc) | {pc for pc, orig in self.alias.items() if orig in svc}
        for pc in self.pc_bps - targets:
            self.bp(pc, False)
        for pc in targets - self.pc_bps:
            self.bp(pc)
        self.pc_bps = targets
        args = arguments(x, c["args"])
        self.init(int(x["pc"], 16), args)
        logs = []
        callbacks = collections.Counter()
        result = {}
        ack = c.get("ack")
        if ack:
            assert self.cmd(f"Z2,{ack:x},4") == "OK"
        for _ in range(200):
            regs = self.run()
            if ack and "watch:" in self.rc:
                assert self.cmd(f"z2,{ack:x},4") == "OK"
                assert self.cmd("s").startswith("T05")
                assert self.cmd(f"Z2,{ack:x},4") == "OK"
                command = words(self.read(ack, 4))[0]
                if not command & 48:
                    result["stop"] = "no FIFO command on watchpoint"
                    break
                result.setdefault("ack", []).append([ack, command])
                self.write(ack, pack(0x80000000))
                continue
            pc = regs[0]
            if pc == BASE + 3:
                break
            if pc in targets:
                pc = self.alias.get(pc, pc)
            if pc not in svc:
                result["stop"] = (hex(pc), self.rc, hex(regs[190]), hex(regs[196]))
                break
            spec = svc[pc]
            ar = (4 * regs[69] + 8) % 64
            argv = [regs[1 + (ar + i) % 64] for i in range(2, 8)]
            self.regs = regs
            self.sp = regs[1 + (4 * regs[69] + 1) % 64]
            n = callbacks[pc]
            callbacks[pc] += 1
            values = spec(self, argv, n) if callable(spec) else spec
            if len(values) == 2:
                count, ret = values
                out = {}
            else:
                count, ret, out = values
            logs.append(
                [hex(pc), argv[:count] if isinstance(count, int) else count, ret]
            )
            if ret is None:
                result["terminal"] = hex(pc)
                break
            for a, b in out.items():
                data = convert(b)
                self.write(a, data)
                if SP - 65536 <= a < SP + 1024:
                    self.revert.update(range(a, a + len(data)))
                else:
                    self.dirty_bytes.update(range(a, a + len(data)))
            r = list(regs)
            for i, v in enumerate(ret if isinstance(ret, tuple) else (ret,)):
                r[1 + (ar + 2 + i) % 64] = v
            r[0] = BASE + 6
            assert self.cmd("G" + pack(*r).hex()) == "OK"
        else:
            result["stop"] = "service limit"
        if ack:
            assert self.cmd(f"z2,{ack:x},4") == "OK"
        events = self.events()
        pcs = {pc for pc, addr, typ, v in events if not typ}
        expected = (
            self.symbols["custom__" + x["name"]]
            if self.mode == "ordinary"
            else int(x["pc"], 16)
        )
        if expected not in pcs:
            result["stop"] = "implementation missed"
        if logs:
            result["calls"] = logs
        if "terminal" not in result and "stop" not in result:
            if regs[2] != SP or regs[69] != 0 or regs[70] != 1:
                result["stop"] = "caller stack or window changed"
            if width(x):
                result["return"] = list(regs[11 : 11 + width(x)])
        stores = set()
        stack = SP
        io = []
        bad = []
        for pc, a, typ, v in events:
            if not typ:
                continue
            size = typ & 255
            if a >= SP - 65536 and a < SP + 1024:
                stack = min(stack, a)
                if not typ & 256:
                    self.revert.update(range(a, a + size))
                continue
            if not typ & 256:
                stores.update(range(a, a + size))
                self.dirty_bytes.update(range(a, a + size))
            if 0x60000000 <= a < 0x64000000:
                io.append([a, typ, v])
            if a < 0x3C000000 or a >= 0x64000000:
                bad.append([pc, a, typ, v])
        if len(args) > 6:
            self.revert.update(range(SP, SP + 4 * (len(args) - 6)))
        if bad:
            result["outside"] = bad[:5]
        if io:
            result["io"] = io
        effects = {}
        for start, end in spans(self.dirty_bytes, 0):
            effects[hex(start)] = self.read(start, end - start).hex()
        if effects:
            result["writes"] = effects
        detail = dict(
            entry=hex(expected),
            instructions=sum(typ == 0 for _, _, typ, _ in events),
            distinct=len(pcs),
            stack_access=SP - stack,
            trace=sha(self.mem[8 : 8 + 16 * len(events)]),
            reached=expected in pcs,
        )
        if "stop" in result or "outside" in result:
            detail["tail"] = [hex(pc) for pc, _, typ, _ in events if not typ][-14:]
        return result, detail, events


def run_suite(batch, lookup, subset=None, name="trial", verbose=False):
    data = json.loads((D / f"batch{batch}.json").read_text())
    folder = D / name
    folder.mkdir(exist_ok=True)
    for role in ("device", "host"):
        group = [
            (i, x)
            for i, x in enumerate(data.values())
            if x["role"] == role and (subset is None or i in subset)
        ]
        if not group:
            continue
        boards = []

        def reboot():
            while boards:
                boards.pop().close()
            for mode in ("stock", "ordinary"):
                boards.append(Board(role, mode))

        reboot()
        try:
            for i, x in group:
                findings = []
                for c in lookup(i, x):
                    label = c["label"]
                    try:
                        a, b = [m.execute(x, c) for m in boards]
                        status = (
                            "STOP"
                            if any("stop" in r[0] or "outside" in r[0] for r in (a, b))
                            else "OK" if a[0] == b[0] else "DIFF"
                        )
                        row = dict(
                            case=label,
                            status=status,
                            args=arguments(x, c["args"]),
                            mem={hex(k): convert(v).hex() for k, v in c["mem"].items()},
                            stock=a[0],
                            ordinary=b[0],
                            stock_trace=a[1],
                            ordinary_trace=b[1],
                        )
                        findings.append(row)
                        if verbose or status != "OK":
                            print(
                                i,
                                x["name"],
                                label,
                                status,
                                str(a[0])[:125],
                                str(b[0])[:125],
                                flush=True,
                            )
                        if status != "OK" or verbose:
                            for mode, e in zip(("s", "o"), (a, b)):
                                (folder / f"{i}_{label}_{mode}.trace").write_bytes(
                                    b"".join(pack(*t) for t in e[2])
                                )
                        if status == "STOP" and not verbose:
                            break
                    except Exception as exc:
                        print(i, x["name"], label, "ERROR", exc, flush=True)
                        traceback.print_exc()
                        findings.append(
                            dict(case=label, status="ERROR", error=str(exc))
                        )
                        reboot()
                        break
                (folder / f"{i}.json").write_text(
                    json.dumps(dict(target=x["key"], tests=findings), indent=1)
                )
                if not i % 20:
                    print("At", i, flush=True)
        finally:
            while boards:
                boards.pop().close()
