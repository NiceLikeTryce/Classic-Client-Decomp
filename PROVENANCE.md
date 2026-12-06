# Classic Client Decomp: Provenance

All function boundaries (`config/functions.csv`) and section layouts (`config/sections.json`) in this repository are derived deterministically from the user-supplied Classic client PE32+ headers and `.pdata` exception table via `tools/pe_extract.py`.

No leaked PDBs, symbol tables, or proprietary source files are used.
