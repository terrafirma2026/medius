from pathlib import Path
import hashlib, json, struct, tempfile, socket, subprocess, time, sys, os, mmap, collections
from elftools.elf.elffile import ELFFile

D = Path(__file__).resolve().parent
RELEASE = D.parents[1] / "firmware"
Q = Path(os.environ["QEMU_DIR"])
ROOT = Path(os.environ["BUILD_OUT"])
EXE = Q / "build/qemu-system-xtensa"
ROM = Q / "source/pc-bios/esp32s3_rev0_rom.bin"
BASE = 0x43000000
SP = 0x3FFB0000
RAM = 0x3E000000
pack = lambda *x: struct.pack("<" + "I" * len(x), *(i & 0xFFFFFFFF for i in x))
words = lambda x: struct.unpack("<" + "I" * (len(x) // 4), x)


def sha(b):
    return hashlib.sha256(b).hexdigest()


class Target:
    def __init__(self, role, mode, plugin=Path(os.environ["OBSERVER"])):
        self.role = role
        self.mode = mode
        self.folder = tempfile.TemporaryDirectory()
        self.temp = tmp = Path(self.folder.name)
        self.elf = ROOT / mode / role / "app.elf"
        self.src = self.elf.read_bytes()
        (tmp / "app.elf").write_bytes(self.src)
        self.sections = []
        self.symbols = {}
        with self.elf.open("rb") as stream:
            e = ELFFile(stream)
            for sec in e.iter_sections():
                if sec["sh_flags"] & 2:
                    self.sections.append((sec["sh_addr"], sec.data()))
            self.symbols = {
                s.name: s["st_value"]
                for s in e.get_section_by_name(".symtab").iter_symbols()
                if s.name
            }
        with (tmp / "events").open("w+b") as ev:
            ev.truncate(8 + 262144 * 16)
            self.mem = mmap.mmap(ev.fileno(), 0)
        (tmp / "irom").write_bytes(ROM.read_bytes())
        (tmp / "drom").write_bytes(ROM.read_bytes()[0x40000:])
        self.p = subprocess.Popen(
            [
                EXE,
                "-M",
                "sim",
                "-cpu",
                "esp32s3",
                "-m",
                "64M",
                "-kernel",
                "app.elf",
                "-device",
                "loader,file=irom,force-raw=on,addr=0x40000000",
                "-device",
                "loader,file=drom,force-raw=on,addr=0x3ff00000",
                "-display",
                "none",
                "-monitor",
                "none",
                "-serial",
                "none",
                "-S",
                "-gdb",
                f"unix:{tmp}/debug,server=on,wait=off",
                *(["-plugin", str(plugin)] if plugin else []),
            ],
            cwd=tmp,
        )
        self.sock = socket.socket(socket.AF_UNIX, socket.SOCK_STREAM)
        self.sock.settimeout(3)
        for n in range(300):
            try:
                self.sock.connect(str(tmp / "debug"))
                break
            except (FileNotFoundError, ConnectionRefusedError):
                time.sleep(0.01)
        self.pending = b""
        self.cmd("qSupported:multiprocess+;xmlRegisters=xtensa")
        self.cmd("?")
        self.reg0 = bytearray.fromhex(self.cmd("g"))
        for addr, src in self.sections:
            if not src:
                continue
            if self.read(addr, len(src)) != src:
                self.write(addr, src)
                assert self.read(addr, len(src)) == src, hex(addr)
            # See driver.s for the tiny windowed ABI caller and service return.
        self.write(BASE, bytes.fromhex("e008000041003641001df0"))
        self.bp(BASE + 3)
        assert self.read(0x40000000, 64) == ROM.read_bytes()[:64]
        for i in [
            0x40000000,
            0x50000000,
            0x40000400,
            *range(0x40374180, 0x40374400, 64),
        ]:
            self.bp(i)

    def events(self):
        n, overflow = words(self.mem[:8])
        if overflow:
            raise ValueError(
                "trace overflow after "
                + ",".join(
                    "%x" % pc
                    for pc, a, size, v in list(
                        struct.iter_unpack("<4I", self.mem[8 : 8 + 16 * n])
                    )[:80]
                    if not size
                )
            )
        return list(struct.iter_unpack("<4I", self.mem[8 : 8 + 16 * n]))

    def close(self):
        self.mem.close()
        self.p.terminate()
        self.p.wait(timeout=5)
        self.sock.close()
        self.folder.cleanup()

    def cmd(self, msg):
        b = msg.encode()
        self.sock.sendall(b"$" + b + b"#" + b"%02x" % (sum(b) & 255))
        buf = self.pending
        while b"#" not in buf or len(buf) - buf.index(b"#") < 3:
            x = self.sock.recv(65536)
            if not x:
                raise EOFError(msg[:20])
            buf += x
        head, rest = buf.split(b"#", 1)
        self.pending = rest[2:]
        self.sock.sendall(b"+")
        ans = head.split(b"$", 1)[1]
        assert sum(ans) & 255 == int(rest[:2], 16)
        return ans.decode()

    def read(self, addr, n):
        return b"".join(
            bytes.fromhex(self.cmd("m%x,%x" % (addr + i, min(n - i, 1900))))
            for i in range(0, n, 1900)
        )

    def write(self, addr, data):
        for i in range(0, len(data), 1900):
            b = data[i : i + 1900]
            assert self.cmd("M%x,%x:" % (addr + i, len(b)) + b.hex()) == "OK", hex(
                addr + i
            )

    def bp(self, pc, add=True):
        assert self.cmd(("Z" if add else "z") + "0,%x,1" % pc) == "OK"

    def init(self, pc, args):
        self.mem[:8] = bytes(8)
        state = self.reg0.copy()

        def reg(i, v):
            state[4 * i : 4 * i + 4] = pack(v)

        reg(0, BASE)
        reg(2, SP)
        reg(9, pc)
        reg(69, 0)
        reg(70, 1)
        reg(73, 0x4002F)
        reg(155, 0x15)  # ATOMCTL for conditional stores, including uncached RAM
        reg(189, 0x40374000)
        for i, v in enumerate(args[:6]):
            reg(11 + i, v)
        state[736:740] = pack(1)
        if getattr(self, "dirty", False):
            assert self.cmd("G" + state.hex()) == "OK"
        self.dirty = True
        assert self.cmd("G" + state.hex()) == "OK"
        if len(args) > 6:
            self.write(SP, pack(*args[6:]))

    def run(self):
        self.sock.settimeout(2)
        try:
            rc = self.cmd("c")
        except socket.timeout:
            self.sock.sendall(b"\x03")
            self.sock.settimeout(1)
            a = self.sock.recv(8192)
            self.sock.sendall(b"+")
            rc = "timeout"
        self.sock.settimeout(3)
        self.rc = rc
        return words(bytes.fromhex(self.cmd("g")))
