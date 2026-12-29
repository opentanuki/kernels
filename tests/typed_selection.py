"""Stage the tested library and check the selected typed implementations with CTest."""

from pathlib import Path
import shutil
import subprocess
import sys
from tempfile import TemporaryDirectory

import yaml

ROOT = Path(__file__).resolve().parents[1]


def test(package, manifests):
    import unittest

    sys.path[:0] = [str(package), str(ROOT)]
    import opentanuki_kernels as ot

    picked = {yaml.safe_load((ROOT / name).read_bytes())["id"] for name in manifests}
    entries = [m for m in ot.implementations() if m.residue_modulus is not None
               or any(p.startswith("complex") for p in m.precisions)]
    if not picked or len(picked) != len(manifests) or picked != {m.id for m in entries}:
        raise ValueError("The selected typed implementations differ from the registry")
    modules = []
    if any(m.residue_modulus is not None for m in entries):
        modules.append("test_residue")
    if any(m.residue_modulus is None for m in entries):
        modules.append("test_complex")
    suite = unittest.defaultTestLoader.loadTestsFromNames(modules)
    result = unittest.TextTestRunner(verbosity=2).run(suite)
    if not result.wasSuccessful() or not result.testsRun or result.skipped:
        raise SystemExit(1)
    print(f"Checked {len(picked)} selected typed implementations")


def main():
    library, listing = map(Path, sys.argv[1:])
    manifests = listing.read_text(encoding="utf-8").splitlines()
    if library.is_dir():
        test(library, manifests)
        return
    # Use a child so that the library is unloaded before cleanup on Windows.
    with TemporaryDirectory() as tmp:
        dest = Path(tmp) / "opentanuki_kernels"
        dest.mkdir()
        shutil.copyfile(library, dest / library.name)
        shutil.copyfile(ROOT / "python/opentanuki_kernels/__init__.py", dest / "__init__.py")
        for name in manifests:
            path = dest / name
            path.parent.mkdir(exist_ok=True, parents=True)
            shutil.copyfile(ROOT / name, path)
        subprocess.run([sys.executable, "-B", __file__, tmp, str(listing)], check=True)


if __name__ == "__main__":
    main()
