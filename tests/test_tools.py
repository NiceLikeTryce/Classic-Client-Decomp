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

    def test_bank_matches_overlap_safety(self) -> None:
        sys.path.insert(0, str(ROOT / "tools"))
        import bank_matches as bm  # type: ignore

        rows = [
            {"address": "0x0000000140001000", "rva": "0x1000", "size": "100", "name": "f_match", "status": "matched", "unit": "src/a.cpp", "unwind_rva": ""},
            {"address": "0x0000000140003000", "rva": "0x3000", "size": "60", "name": "sub_1", "status": "todo", "unit": "src/b.cpp", "unwind_rva": ""},
            {"address": "0x000000014000303C", "rva": "0x303C", "size": "40", "name": "sub_2", "status": "wip", "unit": "src/b.cpp", "unwind_rva": ""},
        ]
        # Refuses overwriting matched, catches -0x1000 shift dup at 0x2000, accepts clean split-collapse at 0x3000
        out, stats = bm.plan_csv_updates(
            rows,
            [
                (0x140001000, 100, "bad_equiv", "eq"),
                (0x140002000, 100, "shift_dup", "eq"),
                (0x140003000, 100, "good_equiv", "eq"),
            ],
            "equivalent",
            "src/mod/clean.cpp",
        )
        self.assertEqual(len(stats["accepted"]), 1)
        self.assertEqual(stats["accepted"][0]["va"], "0x0000000140003000")
        self.assertEqual(stats["collapsed_splits"], 1)
        self.assertEqual(len(out), 2)

    def test_boss_radar_and_clean_ida_dump_cli(self) -> None:
        for script in ("boss_radar.py", "clean_ida_dump.py", "bank_matches.py"):
            res = subprocess.run(
                [sys.executable, str(ROOT / "tools" / script), "--help"],
                capture_output=True,
                text=True,
                check=False,
            )
            self.assertEqual(res.returncode, 0, f"{script} --help failed: {res.stderr}")


if __name__ == "__main__":
    unittest.main()
