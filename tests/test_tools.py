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
        for script in ("boss_radar.py", "clean_ida_dump.py", "bank_matches.py", "dept_progress.py", "check_module_links.py"):
            res = subprocess.run(
                [sys.executable, str(ROOT / "tools" / script), "--help"],
                capture_output=True,
                text=True,
                check=False,
            )
            self.assertEqual(res.returncode, 0, f"{script} --help failed: {res.stderr}")

    def test_check_module_links_1to1_accuracy_guards(self) -> None:
        import tempfile

        sys.path.insert(0, str(ROOT / "tools"))
        import check_module_links as cml  # type: ignore

        with tempfile.TemporaryDirectory() as td:
            root = Path(td)
            (root / "include" / "wow").mkdir(parents=True)
            (root / "src" / "data").mkdir(parents=True)
            (root / "include" / "wow" / "data.h").write_text("#pragma once\nnamespace wow { void SharedOk(); }\n", encoding="utf-8")

            # Bad isolated mini-header with fake *Env wrapper, dup core type, lazy field name, and missing static_assert
            bad_h = root / "include" / "wow" / "one_func_bad.h"
            bad_h.write_text(
                "#pragma once\n"
                "struct FakeVec3 { float x; float y; float z; };\n"
                "struct BrokenStruct { int a; int fieldBDC; int c; };\n"
                "struct BadEnv { void (*a)(); void (*b)(); void (*c)(); };\n"
                "void OnlyOneFunc(const BadEnv* env);\n",
                encoding="utf-8",
            )
            # Two cpps with conflicting extern signatures, missing dept header, and unanchored extern
            bad_c1 = root / "src" / "data" / "a.cpp"
            bad_c1.write_text(
                '#include "wow/one_func_bad.h"\n'
                "extern int HelperFn(int x); // 0x140012340\n"
                "extern void UnanchoredFn();\n"
                "void OnlyOneFunc(const BadEnv* env) { HelperFn(1); UnanchoredFn(); }\n",
                encoding="utf-8",
            )
            bad_c2 = root / "src" / "data" / "b.cpp"
            bad_c2.write_text(
                '#include "wow/data.h"\n'
                "extern void HelperFn(void* p, int x); // 0x140012340\n",
                encoding="utf-8",
            )

            ok, issues, _ = cml.run_check("files", [str(bad_h), str(bad_c1), str(bad_c2)], root=root)
            self.assertFalse(ok)
            joined = "\n".join(issues)
            self.assertIn("ABI violation", joined)
            self.assertIn("duplicate core type", joined)
            self.assertIn("lazy placeholder", joined)
            self.assertIn("static_assert", joined)
            self.assertIn("mini-header", joined)
            self.assertIn("shared department header", joined)
            self.assertIn("unanchored extern", joined)
            self.assertIn("extern signature conflict", joined)

            # Clean shared-header file passes 100%
            good_c = root / "src" / "data" / "clean.cpp"
            good_c.write_text(
                '#include "wow/data.h"\n'
                "extern int ExactHelper(int x); // 0x140055550\n"
                "namespace wow { void SharedOk() { ExactHelper(1); } }\n",
                encoding="utf-8",
            )
            ok2, issues2, _ = cml.run_check("files", [str(good_c)], root=root)
            self.assertTrue(ok2, f"Expected clean file to pass, got: {issues2}")

            # Fake CPU/register-simulator transpiler slop & hardcoded raw 0x14... casts are BLOCKED
            slop_c = root / "src" / "data" / "fake_sim.cpp"
            slop_c.write_text(
                '#include "wow/data.h"\n'
                "uint64_t Cfg3Fn_1421755DF(uint64_t a) {\n"
                "  uint8_t stk[2048] = {};\n"
                "  uint64_t rax=0; bool zf=false;\n"
                "  auto fn = reinterpret_cast<void(*)()>(0x1411863B0ULL);\n"
                "  return Call4(0x142173070ULL, rax, 0, 0, 0);\n"
                "}\n",
                encoding="utf-8",
            )
            ok3, issues3, _ = cml.run_check("files", [str(slop_c)], root=root)
            self.assertFalse(ok3)
            j3 = "\n".join(issues3)
            self.assertIn("BANNED fake machine-code simulator slop", j3)
            self.assertIn("BANNED hardcoded raw 0x14... address cast", j3)


if __name__ == "__main__":
    unittest.main()
