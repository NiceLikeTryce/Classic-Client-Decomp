# Classic Decomp Compiler & Matching Playbook (Lean Cheat Sheet)

Pure, compact cheat sheet of **verified MSVC 14.28 compiler flags and reusable codegen idioms** for `WowClassic.exe` v1.14.2. *(Keep this file under ~8KB — workflow rules, 5-Tier Roadmap, Hybrid Fast Lane, and the full local toolbelt live in **`PLAN.md`** and **`AGENTS.md`**. Detailed 22%–30.7% wave logs live in `docs/PLAYBOOK_ARCHIVE.md`.)*

---

## 1. Blizzard Compiler Flag Ground Truth (All 6 Profiles Auto-Tested!)
Always run `python tools/permute_match.py <cpp> <func> --auto-flags --rounds 4 --beam 4 --apply` (or `tools/auto_crack_near.py <cpp> --apply`) before hand-tweaking! It auto-tests all 6 real Blizzard profiles on MSVC **14.28** (default, `sccache`-accelerated):
1. **Standard Game Code (`/O2` C++17):** `/O2 /Oi /Gy /GS- /std:c++17` (TRUE EH-OFF: **NEVER** pass `/EHsc-`, which disables MSVC shrink-wrapping!).
2. **LHS-Before-RHS Assignment Code (`/O2` C++14):** `/O2 /Oi /Gy /GS- /std:c++14`.
3. **Unoptimized / Size-Optimized Islands (`/Od` C++17):** `/Od /Ob1 /Os /Oi /Gy /GS- /std:c++17` (e.g. `0x1411f8000..0x141260000` DB2/data island — compiles line-by-line!).
4. **Unoptimized LHS-Before-RHS (`/Od` C++14):** `/Od /Ob1 /Os /Oi /Gy /GS- /std:c++14` (fixes `a = b;` LHS-before-RHS evaluation in `/Od`).
5. **3D Math (`NTempest`):** `/O2 /Oi /Gy /GS- /fp:fast /std:c++17` (fuses `sinf`/`cosf` into `__libm_sse2_sincosf`).
6. **Size-Optimized (`/O1`) / FMOD DSP (`/fp:strict`):** `/O1 /Oi /Gy /GS-` (and `/fp:strict` specifically on FMOD DSP units).
- **LTCG / `/GL`:** Proven NOT to fix AST-shape diffs. If `14.28` and `14.29` give the exact same diff, fix the C++ source shape, not flags.

## 2. Top Reusable MSVC 14.28 Codegen Idioms
- **Evaluation order before helper calls:** Hoist pre-call expressions into explicit locals (`unsigned int idx = ...; auto* p = get_store()->pallet; return p[idx];`).
- **Home-space spill slots (`[rsp+0x50]` vs `[rsp+0x58]`):** MSVC assigns slots in order of first address-taken local (`&id`) vs non-volatile save (`rsi`/`rdi`). Reordering locals or `const T&` vs value flips slots cleanly.
- **Zero-cost register-pressure nudges:** Let `permute_match.py --auto-flags` brute-force `i++`/`++i`, `== nullptr`/`== 0`, `u32`/`i32` signedness, commutative `a == b`/`b == a`, and `a + b`/`b + a` SIB swaps across 8 cores in < 2s.
- **Container, Hash, & RAII shapes:**
  - Use `__forceinline` on small RAII guards/ctors/dtors; keep `SmallVec`/`TSGrowableArray` store order (`cap`, `is_inline`, `size`, `data`) exact.
  - `BlzStr40` (Battle.net 40B string): `_Ptr_blz+0x00, _Mysize+0x08, _Myres+0x10 (bit-63 SSO), _Buf+0x18`; `_Eos()` writes `*_Ptr_blz = 0;` before `_Mysize = 0;`.
  - `BlzFunction` (`BlzFnA`): helper `is_heap() ? ... : ...` avoids `cmovne`; `std::atomic<long>::fetch_sub(1) - 1 == 0` emits `lock xadd; lea eax, [reg-1]; test eax, eax; jne;`; 48B heap captures copy via 3 local `struct Raw16 { u64 lo, hi; };`.
  - `TSLink`: `{ void* next; TSLink* prevlink; }` (next FIRST!).
  - `Blz::Vector` / `SmallVec`: raw `cap` bit-63 flag vs 63:1 bitfield; `++dst, ++it` flips loop reg order; `std::memmove` on overlap branch + `std::memcpy` on non-overlap branch prevents call merging; `MoveIt<T>` by value flips `(dst, first, last)` register coloring; `NoCopyPad<N>` preserves uncopied padding offsets.
  - `PbHashMap` / FNV-1a (`blz_alloc6` tag `0xB`, line `-6`): inline `for (const char* p = s;;) { u32 c = (u8)*p++; if (!c) return h; h = (c ^ h) * 0x01000193u; }`; wrap return pairs in an `__forceinline` ctor to stop tail-merging.
  - 16B zero-init (`xorps` + `movups`, not `movdqu`): `_mm_storeu_ps(reinterpret_cast<float*>(this), _mm_setzero_ps())`.
  - Leaf `operator new`: put `static void* operator new(size_t)` on the leaf struct (not a template base) to keep epilogues separate; write two adjacent `u8 = 0` to emit `mov word [reg+X], 0`.
- **`/Od /Ob1 /Oi /Os` Island Idioms:**
  - Declare real non-inlined member functions (no `__forceinline`) to remove `/Od` return/arg spills; pass a local copy of an empty tag (`OdEmptyTag t = tag;`) to emit `sub rsp, 0x48`.
  - Offset-0 `Body` wrapper (`struct Wrap { Body body; };`) emits `mov rax, [rsp+X]; mov rcx, rax; call`; passing `&p->offset0_member` emits `mov rcx` strictly before `mov r9d`.
  - `if (c) { return a; } else { return b; }` inside `__forceinline` emits double `jmp; jmp`.
- **Protobuf (`protoc 2.6.1`), DB2, & Networking Idioms:**
  - `ReadTagWithCutoff(127)`: `if (v - 1 >= cutoff) return {v, false};` + `switch (static_cast<i32>(tag >> 3))`; `ReadLittleEndian64` doubles need `union { u64 i; double d; }` + `_ReadWriteBarrier()` before `has_bits |= mask;`; bool fields write `if (tmp != 0) f = true; else f = false;` before `has_bits |= mask;`.
  - `Message::MergeFrom`: `__forceinline bool has_x()` emits `shr/test al, 1`; `LogMessage::operator<<` member fn + `opaque[0x40]`; `RepeatedField<u32/u64>::MergeFrom` uses `std::memcpy`, not `memmove`.
  - `DB2` Case-3 high `ColIdx`: 200-step zero-instruction pointer-alias chain lifts MSVC's local symbol ID ceiling; `Pallet` always stores 4-byte `uint32_t*` entries even for `u8`/`u16`.
  - `JAM::Write` `BitWriter`: initialize `bw` field-by-field, pass uninitialized `u8 unused` 3rd arg to `bit_writer_put_N`, and take `i32 v` in `if (v == (v & 1))`.
  - `bnet` / `AesGcm`: real key-schedule sizes `128-bit = 0x170`, `192-bit = 0x1B0`, `256-bit = 0x1F0`; `CodedOutputStream = 0x20B`, `StringOutputStream = 0x10B`.

## 3. Append New Reusable Quirks Below (Keep 1–2 Lines Each — Workflow Rules Belong in `PLAN.md`!)
*(Keep entries general and reusable across future modules; archive finished wave logs into `docs/PLAYBOOK_ARCHIVE.md` whenever this file approaches 8KB.)*
- **`SMemAlloc` inline FNV-1a path hash (`1.09MB` / 2,497 funcs):** Store path literals as `constexpr char kPath[] = "D:\\..."` (array, NOT `const char*`) and pass to `__forceinline` `for (const char* p = s;;) { u32 c = (u8)*p++; if (!c) return h; h = (c ^ h) * 16777619u; }` so MSVC peels `'D' (0x44)`, skips entry null-check, and reuses `eax == 0` for `flags` (`lea edx, [rax+3]`). `SMemFree` takes 4 args `(ptr, file, line, 0)`.
