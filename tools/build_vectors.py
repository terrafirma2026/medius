"""Build two offline QEMU fixtures in a fresh directory, preserving the source tree."""
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import argparse
import shutil
import subprocess
import sys


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--out", type=Path, required=True, help="new fixture directory")
    args = parser.parse_args()
    root = Path(__file__).resolve().parents[1]
    out = args.out.resolve()
    out.mkdir(parents=True, exist_ok=False)
    src = out / "source"
    for folder in ("firmware", "tools", "tests"):
        if out.is_relative_to(root / folder):
            raise ValueError("Choose an output outside firmware, tools and tests")
        shutil.copytree(root / folder, src / folder, ignore=shutil.ignore_patterns("__pycache__"))
    if (root / "toolchains.local.json").is_file():
        shutil.copyfile(root / "toolchains.local.json", src / "toolchains.local.json")
    version = src / "firmware"
    for role in ("host", "device"):
        dest = version / role / "overrides"
        if list(dest.glob("*.c")):
            raise ValueError("Start from clean override directories")
        for name in ("target_vectors.h", "target_" + role + ".c"):
            shutil.copyfile(src / "tests" / name, dest / name)

    def build(mode):
        with (out / (mode + ".log")).open("w") as log:
            subprocess.run([sys.executable, "-B", src / "tools/build.py",
                            "--" + mode, "--out", out / mode],
                           cwd=src, stdout=log, stderr=subprocess.STDOUT, check=True)
        print("Built emulator-only fixture", mode, flush=True)

    with ThreadPoolExecutor(2) as pool:
        list(pool.map(build, ("editable", "ordinary")))


if __name__ == "__main__":
    main()
