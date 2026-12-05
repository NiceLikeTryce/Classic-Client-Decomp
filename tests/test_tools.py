import json
import subprocess
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent


class DecompToolsTest(unittest.TestCase):
    def test_check_py_passes(self) -> None:
        res = subprocess.run(
            [sys.executable, str(ROOT / "tools" / "check.py")],
            capture_output=True,
            text=True,
            check=False,
        )
        self.assertEqual(res.returncode, 0, res.stderr)

    def test_progress_json_valid(self) -> None:
        res = subprocess.run(
            [sys.executable, str(ROOT / "tools" / "progress.py")],
            capture_output=True,
            text=True,
            check=False,
        )
        self.assertEqual(res.returncode, 0, res.stderr)
        data = json.loads((ROOT / "progress.json").read_text(encoding="utf-8"))
        self.assertGreater(data["total_functions"], 100000)
        self.assertGreater(data["total_bytes"], 10000000)

    def test_claim_list_runs(self) -> None:
        res = subprocess.run(
            [sys.executable, str(ROOT / "tools" / "claim.py"), "list"],
            capture_output=True,
            text=True,
            check=False,
        )
        self.assertEqual(res.returncode, 0, res.stderr)
        self.assertIn("Open unclaimed units", res.stdout)

    def test_sync_rust_runs(self) -> None:
        res = subprocess.run(
            [sys.executable, str(ROOT / "tools" / "sync_rust.py")],
            capture_output=True,
            text=True,
            check=False,
        )
        self.assertEqual(res.returncode, 0, res.stderr)


if __name__ == "__main__":
    unittest.main()
