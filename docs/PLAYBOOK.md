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
- **`BLP Compositor` (`0x1406624b0`, `942/957 = 98.43%`; `0x140624070`, `908/936 = 97.01%`, `140` clones ~`180KB`):** `struct MipVecBase { MipRect* data; size_t size = 0; uint64_t cap; };` base class forces `mov [rsp+0x70], 0` and fixes `r10`/`rdi` order (`+52B`!); `op(const __m128i* p0, const __m128i* p1)` with `_mm_load_si128` (`+132B`); `struct S { StrideInfo ...; };` (`+155B`); two `for (int k = 0; k < 3; ++k)` shift loops (`+12B`).
- **`SmallVec16::swap` (`0x14108A3B0`, `591/607 = 97.36%`, `44` clones = `26,708B`):** Declare `out` before `lend` (`+7B`), move `sv_swap_t(size, other.size)` inside each branch (`+36B`, flips `rsi <-> rdi`), and use `sw_r`/`cp_r` lambdas (`+1B`, fixes `[78]`). Only `rax <-> rcx` left in br1!
- **`OuterMap::Register` (`0x140a05860`, `34 x 940B = 31,960B`, `939/940` effective!):** `InnerNode** bs = buckets; if (bs) { uint64_t bc = bucket_count; ... }` (`94 -> 770/940`!), `int32_t id = next_id + 1; next_id = id;` (`+2B`), `if (&rhs != this)` (`+2B`), `OuterIter it; if (n) { it.node = n; } else { ... }` (`774 -> 787/940`). ONLY a 1-byte `nop` at `+0x1af` (aligning `+0x1b0`) remains!
- **`blz::unordered_map::reserve` (`0x1403efa80`, `12 x 476B = 5,712B`, `476/476`):** Hoist `float ml = max_load;` before `size`, zero new buckets with `for (i = 0; i < new_b; ++i) nb[i] = nullptr;` (emits `and rbp, -8; call memset`), keep `buckets` unhoisted, and relink with **`Node* nxt = std::exchange(cur->next, nb[h]);`** (flips `[r8+8]` key load before `[r8]` next load -> `471 -> 476/476`!).
- **`blz::heapsort` (`+8,938B`) / `HashMap::insert` (`+17,552B`):** Two separate `__forceinline` helpers `mh`+`sh` for heapsort; `Result(Iter, bool)` + `fnv_0` + `alignas(8)` on `NonTrivCopy<N>` for `HMNT`.
- **`OuterMap::insert_val` (`0x140a03b30`, `35 x 593B + 2 x 568B = +21,754B net`, `593/593` & `568/568`):** (1) Tail helper `fnv1a_step(s, 0x811c9dc5u)` flips the FNV-1a loop to `test eax, eax; nop; xor eax, r9d; lea rcx, [rcx+1]; imul r9d, eax, 0x1000193; movzx eax, [rcx-1]; test eax, eax; jne` (`582 -> 593B`!). (2) `struct K { int32_t x; };` wrapper key + `InnerMap(InnerMap&& rhs) noexcept : buckets(nullptr) { ... }` keeps `mov [rax+8], ecx` strictly before `mov [rax+0x18], r12` (`587 -> 593/593 = 100.00%`!).
- **`SmallVec<T>::swap` (`0x140404840`, `14` exact matches = `+9,370B net`, `638/638`, `718/718`, `694/694`, `654/654`, `604/604`):** Duplicating `sv_swap_t(size, other.size); return;` at the end of `br1` (even though `br2/br3` also end with `sv_swap_t(size, other.size);` — MSVC merges the tail jump back to `0x25b`!) cleanly flips `rsi <-> rdi` (`other` <-> `lg`) across all 172 instructions (`600/638` -> **`638/638 = 100.00%`**!).
- **`RBTree::erase(it, it)` (`0x140445720` `15 x 666B` + `0x1408a7750` `8 x 602B` = `+14,777B net`, `666/666` & `602/602`):** Calling `next_node(z)` twice (once for `nxt`, once for `y` — CSE merges `r9 = z->right`), placing `if (z->left && z->right)` first, passing 3-arg `rb_rebalance_after_erase(this, x, xp)` with `if (x) x->parent = y->parent; y->parent->left = x;`, and using `if/else` (not `?:`) for `leftmost`/`rightmost` snapped straight from `53/696` -> `666/666 (100.00%)`!
- **`MapOwner::purge` (`0x1406dcee0..0x1406de9a0`, `13 x 514B + 1 x 512B = +6,626B net`, `514/514` & `512/512`):** Explicit `Iter` member writes in `begin()`/`erase()`, inline `while` bucket-skip in `begin()` using locals `Node** b = buckets; Node* n = *b;` (prevents hoisting `xor r12d, r12d` to `0x22`), hoisting `Elem* e = &it.node->val;` before `if (e->flags & 1)`, and flat `if (node) node = node->next; if (!node) { ... }` in `operator++` snapped `67/528` -> `514/514 (100.00%)`!
