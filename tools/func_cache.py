#!/usr/bin/env python3
"""Fast SQLite quick-lookup cache for the 261k-row config/functions.csv.

Automatically rebuilds scratch/functions_cache.sqlite ONLY when config/functions.csv
changes (mtime/size check), so lookups stay 100% fresh and drop from seconds to milliseconds.
"""
from __future__ import annotations

import csv
import sqlite3
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
DB_PATH = ROOT / "scratch" / "functions_cache.sqlite"


def ensure_cache(force: bool = False) -> sqlite3.Connection:
    DB_PATH.parent.mkdir(parents=True, exist_ok=True)
    st = CSV_PATH.stat()
    sig = f"{st.st_mtime_ns}:{st.st_size}"

    conn = sqlite3.connect(str(DB_PATH))
    conn.execute("CREATE TABLE IF NOT EXISTS meta (k TEXT PRIMARY KEY, v TEXT)")
    if not force:
        row = conn.execute("SELECT v FROM meta WHERE k = 'csv_sig'").fetchone()
        if row and row[0] == sig:
            return conn

    # Rebuild atomically in one transaction
    conn.execute("PRAGMA synchronous = OFF")
    conn.execute("PRAGMA journal_mode = MEMORY")
    conn.execute("DROP TABLE IF EXISTS functions")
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
            addr_hex = row["address"].strip()
            if not addr_hex:
                continue
            addr_val = int(addr_hex, 16)
            rva_hex = row["rva"].strip()
            rva_val = int(rva_hex, 16) if rva_hex else (addr_val - 0x140000000)
            if not rva_hex:
                rva_hex = f"0x{rva_val:08x}"
            batch.append((
                addr_val,
                addr_hex,
                rva_val,
                rva_hex,
                int(row["size"]),
                row["name"].strip(),
                row["status"].strip().lower(),
                row["unit"].strip(),
            ))
    conn.executemany("INSERT OR REPLACE INTO functions VALUES (?, ?, ?, ?, ?, ?, ?, ?)", batch)
    conn.execute("CREATE INDEX idx_func_status_size ON functions(status, size)")
    conn.execute("CREATE INDEX idx_func_name ON functions(name)")
    conn.execute("CREATE INDEX idx_func_unit ON functions(unit)")
    conn.execute("INSERT OR REPLACE INTO meta(k, v) VALUES ('csv_sig', ?)", (sig,))
    conn.commit()
    return conn


if __name__ == "__main__":
    t0 = time.perf_counter()
    c = ensure_cache(force="--rebuild" in sys.argv)
    t1 = time.perf_counter()
    cnt = c.execute("SELECT COUNT(*), SUM(CASE WHEN status='matched' THEN 1 ELSE 0 END) FROM functions").fetchone()
    t2 = time.perf_counter()
    print(f"Cache ready ({DB_PATH}): {cnt[0]:,} funcs ({cnt[1]:,} matched) | open/sync={(t1-t0)*1000:.1f}ms | query={(t2-t1)*1000:.2f}ms")
