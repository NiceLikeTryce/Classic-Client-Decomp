# Classic Decomp Compiler & Matching Playbook

A permanent, shared cheat sheet of **verified MSVC 14.28 / 14.29 quirks and winning tricks** discovered on `WowClassic.exe` (v1.14.2). Read this before fighting a stubborn 90%-99% near-miss, and append a 2-line entry whenever you crack a new compiler quirk!

---

## 1. Compiler & Flag Ground Truth
- **Exact original build toolset:** MSVC **14.28.29917** (`/O2 /Oi /Gy /GS- /std:c++17`).
- **Cached local toolsets (`tools/msvc_env.py`):** Both `14.29.30133` (default) and `14.28.29910` are pre-cached in `scratch/msvc_env_*.json`. Always test `--msvc 14.28` when a 95%+ function hits a register or instruction tie-breaker.
- **LTCG / `/GL` rule:** Proven across multiple parked near-misses that `/GL` does NOT fix AST-shape diffs. If both `14.28` and `14.29` emit the exact same diff, the cause is **C++ source shape**, not compiler flags.

## 2. Proven MSVC Codegen Tricks (Battle-Tested)
- **Statement evaluation order before helper calls (`Db2` / `pallet` pattern):** If MSVC saves a register or calls a getter in the wrong order, hoist the expression computed *before* the call into an explicit local variable (`unsigned int idx = ...; auto* p = get_store()->pallet; return p[idx];`).
- **Home-space spill slot swaps (`[rsp+0x50]` vs `[rsp+0x58]`):** MSVC assigns argument home-space slots in order of first address-taken local (`&id`) vs non-volatile register save (`rsi`/`rdi`). Moving a local declaration earlier/later or switching `const T&` vs pass-by-value flips the home-space slot cleanly.
- **Zero-cost register-pressure nudges:**
  - Swapping `i++` <-> `++i`, `== nullptr` <-> `== 0`, or flipping commutative comparisons (`a == b` <-> `b == a`) often flips MSVC's register allocator (`r9d` vs `r10d`, `ecx` vs `edx`) without changing logic.
  - Let `python tools/permute_match.py <cpp> <func> --megapack --rounds 4 --beam 4 --msvc 14.28` brute-force these in < 2 seconds across all 8 physical cores before guessing by hand!
- **Inlined scope guards & constructors (`EvFrameScope`, `SmallVec`, `TSHashTable`):**
  - Use `__forceinline` on small RAII helper ctors/dtors so MSVC fuses them into the caller's stack frame with the exact same `sub rsp, 0x...` size.
  - When a `SmallVec::operator=` or `TSGrowableArray::Grow` clone misses by 1–2 instructions, check the exact field-write order (`cap`, `is_inline`, `size`, `data`) — MSVC keeps store order strict across pointer aliasing boundaries!
- **4-byte relocation masking (`tools/match.py`):** Exact matches mask only genuine 4-byte COFF relocation slots (calls, globals, jump tables). Never loosen relocation masking to accept non-exact immediates or offsets.

## 3. High-Yield Sweep Strategy
- **Never chase 1–2 tiny scraps when mega-families exist:** Check `scratch/next_run_brief.txt` (includes `tools/fuzzy_families.py` + `tools/unified_sweep.py`) first.
- **Call-sequence clustering beats prologue-only scanning:** `tools/fuzzy_families.py` finds 100KB+ template/cousin families even when prologues, sizes, or register choices vary.
- **Prefer shared blueprints (`include/game/`):** Reuse verified structs from `include/game/common_containers.hpp` and `include/game/rtti_forward_decls.hpp` instead of copy-pasting placeholder structs into every new `.cpp`.

## 4. Log New Cracked Quirks Below
- *(Template)* **`FamilyName` (`+Bytes`):** What diff blocked 100% -> exact C++ change that snapped it to 100.00%.
- **TRUE EH-OFF (NEVER pass `/EHsc-`!):** Passing `/EHsc-` in standalone scripts disables MSVC shrink-wrapping (`mov [rsp+off], rbx/rsi/rdi` inside branches). Omitting `/EH` completely (matching `tools/match.py`) immediately snapped `0x140395c40` (`HSSP`) from `256/549` -> **`549/549 (100.00%)`** and unlocked shrink-wrapping across BLP compositors & `OuterMap::Register`!
- **`blz::unordered_set<SharedPtr>::insert` (`0x140395c40`, `549/549`):** Hoist `fmix64` above `if (!buckets)`, inline `maybe_rehash()` directly as `if (...) { init_rehash(...); bucket = ...; }` (no `bool` return), keep `RefBlock* c = v.ctrl;` local for `lock cmpxchg [rdx+8], ecx`, and use `Result(const Iter& i, bool s)`.
- **`BLP Compositor` (`0x1406624b0`, `890/957 = 93.00%`; `0x140624070`, `856/936 = 91.45%`, `140` clones ~`180KB`):** Use `op(const __m128i* p0, const __m128i* p1)` with `_mm_load_si128` (unlocks `pand xmm2, [rdi]`, `+132B`!), wrap the three `StrideInfo` locals inside `struct S { StrideInfo ...; };` (`+155B`!), and shift `(&r->d)[k]` / `(&r->x)[k]` via two `for (int k = 0; k < 3; ++k)` loops (`+12B`!).
- **`blz::heapsort` (`+8,938B`) / `HashMap::insert` (`+17,552B`):** Two separate `__forceinline` helpers `mh`+`sh` for heapsort; `Result(Iter, bool)` + `fnv_0` + `alignas(8)` on `NonTrivCopy<N>` for `HMNT`.
