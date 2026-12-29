#!/usr/bin/env python3
"""Fast, atomic, self-healing SQLite quick-lookup cache for config/functions.csv.

Automatically rebuilds scratch/functions_cache.sqlite ONLY when config/functions.csv
changes (mtime/size check) using a private temp file + atomic replace so concurrent
readers/writers NEVER corrupt the database image, and automatically heals any damaged
cache file on sight.
"""
from __future__ import annotations

import csv
import os
import sqlite3
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
DB_PATH = ROOT / "scratch" / "functions_cache.sqlite"


def _build_fresh_db(target_path: Path, sig: str) -> None:
    if target_path.exists():
        target_path.unlink(missing_ok=True)
    conn = sqlite3.connect(str(target_path))
    try:
        conn.execute("PRAGMA synchronous = OFF")
        conn.execute("PRAGMA journal_mode = MEMORY")
        conn.execute("CREATE TABLE meta (k TEXT PRIMARY KEY, v TEXT)")
        conn.execute(
            """
            CREATE TABLE functions (
                address INTEGER PRIMARY KEY,
                address_hex TEXT NOT NULL,
                rva INTEGER NOT NULL,
                rva_hex TEXT NOT NULL,
                size INTEGER NOT NULL,
                name TEXT NOT NULL,
                status TEXT NOT NULL,
                unit TEXT NOT NULL
            )
            """
        )
        batch = []
        with CSV_PATH.open("r", encoding="utf-8", newline="") as f:
            for row in csv.DictReader(f):
                addr_hex = (row.get("address") or "").strip()
                if not addr_hex:
                    continue
                addr_val = int(addr_hex, 16)
                rva_hex = (row.get("rva") or "").strip()
                rva_val = int(rva_hex, 16) if rva_hex else (addr_val - 0x140000000)
                if not rva_hex:
                    rva_hex = f"0x{rva_val:08x}"
                batch.append((
                    addr_val,
                    addr_hex,
                    rva_val,
                    rva_hex,
                    int(row["size"]),
                    (row.get("name") or "").strip(),
                    (row.get("status") or "").strip().lower(),
                    (row.get("unit") or "").strip(),
                ))
        conn.executemany("INSERT OR REPLACE INTO functions VALUES (?, ?, ?, ?, ?, ?, ?, ?)", batch)
        conn.execute("CREATE INDEX idx_func_status_size ON functions(status, size)")
        conn.execute("CREATE INDEX idx_func_name ON functions(name)")
        conn.execute("CREATE INDEX idx_func_unit ON functions(unit)")
        conn.execute("INSERT OR REPLACE INTO meta(k, v) VALUES ('csv_sig', ?)", (sig,))
        conn.commit()
    finally:
        conn.close()


def ensure_cache(force: bool = False) -> sqlite3.Connection:
    DB_PATH.parent.mkdir(parents=True, exist_ok=True)
    st = CSV_PATH.stat()
    sig = f"{st.st_mtime_ns}:{st.st_size}"

    if not force and DB_PATH.is_file():
        conn = None
        try:
            conn = sqlite3.connect(str(DB_PATH))
            row = conn.execute("SELECT v FROM meta WHERE k = 'csv_sig'").fetchone()
            if row and row[0] == sig:
                # Quick sanity probe to confirm functions table is readable
                conn.execute("SELECT address FROM functions LIMIT 1").fetchone()
                return conn
            conn.close()
        except sqlite3.DatabaseError:
            if conn is not None:
                try:
                    conn.close()
                except Exception:
                    pass
            # Self-heal malformed database file
            try:
                DB_PATH.unlink(missing_ok=True)
            except OSError:
                pass

    # Build cleanly into a private temp file, then atomically swap into place
    tmp_db = DB_PATH.with_name(f"functions_cache.{os.getpid()}.tmp.sqlite")
    _build_fresh_db(tmp_db, sig)
    try:
        os.replace(tmp_db, DB_PATH)
        return sqlite3.connect(str(DB_PATH))
    except OSError:
        # On Windows, if another reader temporarily holds DB_PATH open, serve our fresh private copy
        return sqlite3.connect(str(tmp_db))


if __name__ == "__main__":
    t0 = time.perf_counter()
    c = ensure_cache(force="--rebuild" in sys.argv)
    t1 = time.perf_counter()
    cnt = c.execute("SELECT COUNT(*), SUM(CASE WHEN status='matched' THEN 1 ELSE 0 END) FROM functions").fetchone()
    t2 = time.perf_counter()
    print(f"Cache ready ({DB_PATH}): {cnt[0]:,} funcs ({cnt[1]:,} matched) | open/sync={(t1-t0)*1000:.1f}ms | query={(t2-t1)*1000:.2f}ms")
