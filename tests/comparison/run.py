"""Rebuild the observer and compare both versions in separate Xtensa VMs."""

import argparse, csv, json, os, shlex, subprocess, tempfile, hashlib
from pathlib import Path


def digest(path):
    with path.open("rb") as stream:
        return hashlib.file_digest(stream, "sha256").hexdigest()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--qemu-dir", type=Path, required=True)
    parser.add_argument(
        "--build", type=Path, required=True, help="parent of stock and ordinary"
    )
    parser.add_argument("--out", type=Path, required=True, help="new directory")
    parser.add_argument("--batch", type=int, choices=range(1, 5), action="append")
    opt = parser.parse_args()
    if not __debug__:
        parser.error("Python assertions must be enabled")
    out = opt.out.resolve()
    out.mkdir(parents=True, exist_ok=False)
    with tempfile.TemporaryDirectory() as scratch:
        so = Path(scratch) / "observe.so"
        q = opt.qemu_dir.resolve()
        folder = Path(__file__).resolve().parent
        flags = shlex.split(
            subprocess.check_output(
                ["pkg-config", "--cflags", "--libs", "glib-2.0"], text=True
            )
        )
        subprocess.run(
            [
                "gcc",
                "-O2",
                "-Wall",
                "-shared",
                "-fPIC",
                "-I",
                q / "source/include/qemu",
                folder / "observe.c",
                "-o",
                so,
                *flags,
            ],
            check=True,
        )
        os.environ.update(
            QEMU_DIR=str(q), BUILD_OUT=str(opt.build.resolve()), OBSERVER=str(so)
        )
        from sim import EXE, ROM, ROOT
        from suite import run_suite
        import first, second, third, fourth

        manifest = dict(
            emulator=subprocess.check_output(
                [EXE, "--version"], text=True
            ).splitlines()[0],
            qemu_sha256=digest(EXE),
            rom_sha256=digest(ROM),
            elf_sha256={
                str(p): digest(ROOT / p)
                for m in ("stock", "ordinary")
                for r in ("device", "host")
                for p in (Path(m) / r / "app.elf",)
            },
            batches={},
        )
        rows = []
        for n, module in enumerate((first, second, third, fourth), 1):
            if opt.batch and n not in opt.batch:
                continue
            dest = out / f"direct{n}"
            batch = json.loads((folder / f"batch{n}.json").read_text())
            assert len(batch) == (16 if n == 4 else 200)
            print("Batch", n, len(batch), "functions", flush=True)
            run_suite(n, module.result, name=dest)
            count = 0
            for i, (key, x) in enumerate(batch.items()):
                item = json.loads((dest / f"{i}.json").read_text())
                assert key == item["target"] == x["key"] == x["role"][0] + x["pc"][2:]
                cases = item["tests"]
                expected = [c["label"] for c in module.result(i, x)]
                assert expected and [c["case"] for c in cases] == expected, key
                for c in cases:
                    assert c["status"] == "OK" and c["stock"] == c["ordinary"], (
                        key,
                        c["case"],
                    )
                    assert c["stock_trace"]["entry"] == x["pc"] and all(
                        c[m + "_trace"]["reached"] for m in ("stock", "ordinary")
                    )
                count += len(cases)
                rows.append(
                    dict(
                        batch=n,
                        index=i,
                        role=x["role"],
                        entry=x["pc"],
                        linked=cases[0]["ordinary_trace"]["entry"],
                        name=x["name"],
                        source=x["path"],
                        cases=len(cases),
                        terminal=sum("terminal" in c["stock"] for c in cases),
                        stock_depth=max(
                            c["stock_trace"]["stack_access"] for c in cases
                        ),
                        ordinary_depth=max(
                            c["ordinary_trace"]["stack_access"] for c in cases
                        ),
                        result="MATCH",
                    )
                )
            assert count == (694, 602, 538, 39)[n - 1], count
            manifest["batches"][n] = dict(functions=len(batch), cases=count)
            print("Matched", count, "cases", flush=True)
        assert len(set((r["role"], r["entry"]) for r in rows)) == len(rows)
        with (out / "entries.csv").open("w", newline="") as stream:
            writer = csv.DictWriter(stream, fieldnames=list(rows[0]))
            writer.writeheader()
            writer.writerows(rows)
        (out / "manifest.json").write_text(json.dumps(manifest, indent=2) + "\n")


if __name__ == "__main__":
    main()
