# Classic Decomp Compiler & Matching Playbook (Lean Cheat Sheet)

Compact, high-signal cheat sheet of **verified MSVC 14.28 quirks and reusable codegen idioms** for `WowClassic.exe` v1.14.2. *(Keep this file under ~10KB so it never truncates when read! Historical 22%–27% wave logs live in `docs/PLAYBOOK_ARCHIVE.md`.)*

---

## 1. Blizzard Compiler Flag Ground Truth (All 6 Profiles Auto-Tested!)
Always run `python tools/permute_match.py <cpp> <func> --auto-flags --rounds 4 --beam 4 --apply` before hand-tweaking! It auto-tests all 6 real Blizzard profiles on MSVC **14.28** (default) with header-hoisted mega-pack:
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
- **Zero-cost register-pressure nudges:** Let `permute_match.py --auto-flags` brute-force `i++`/`++i`, `== nullptr`/`== 0`, commutative `a == b`/`b == a`, and `a + b`/`b + a` SIB swaps across 8 cores in < 2s.
- **Container & RAII shapes:**
  - Use `__forceinline` on small RAII guards/ctors/dtors; keep `SmallVec`/`TSGrowableArray` store order (`cap`, `is_inline`, `size`, `data`) exact.
  - `BlzStr40` (Battle.net 40B string): `_Ptr_blz+0x00, _Mysize+0x08, _Myres+0x10 (bit-63 SSO), _Buf+0x18`; `_Eos()` writes `*_Ptr_blz = 0;` before `_Mysize = 0;`.
  - `BlzFunction` (`BlzFnA`): helper `is_heap() ? ... : ...` avoids `cmovne`; `std::atomic<long>::fetch_sub(1) - 1 == 0` emits `lock xadd; lea eax, [reg-1]; test eax, eax; jne;`.
  - `TSLink`: `{ void* next; TSLink* prevlink; }` (next FIRST!).
  - `Blz::Vector` / `SmallVec`: raw `cap` bit-63 flag vs 63:1 bitfield; `++dst, ++it` flips loop reg order; `std::memmove` on overlap branch + `std::memcpy` on non-overlap branch prevents call merging.
  - `MoveIt<T>` wrapper passed by value flips `(dst, first, last)` register coloring cleanly; `NoCopyPad<N>` skips uncopied padding while keeping offsets exact.
- **`/Od /Ob1 /Oi /Os` Island Idioms:**
  - Declare real non-inlined member functions (no `__forceinline`) to remove `/Od` return/arg spills.
  - Offset-0 `Body` wrapper (`struct Wrap { Body body; };`) emits `mov rax, [rsp+X]; mov rcx, rax; call`.
  - Passing `&p->offset0_member` emits `mov rcx` strictly before `mov r9d`.
  - `if (c) { return a; } else { return b; }` inside `__forceinline` emits double `jmp; jmp`.
- **Sorting / Heap / DB2 Template Multiplier:**
  - Whenever you crack ONE generic template (`heapsort`, `make_heap`, `sort_heap`, `ninther`, `insertion_sort`, `ucopy`, `ufill`, `Blz::Vector<T>::reserve`), immediately sweep across all common element strides (`4, 6, 8, 12, 16, 20, 24, 28, 32, 40, 48, 56, 64`+) via 16-thread `decomp-turbo.exe match --obj`!
  - `DB2` Case-3 high `ColIdx`: 200-step zero-instruction pointer-alias chain lifts MSVC's local symbol ID ceiling cleanly; `Pallet` always stores 4-byte `uint32_t*` entries even for `u8`/`u16`.
- **`bnet` / `AesGcm` Quick Facts:**
  - Real AES key-schedule sizes: `128-bit = 0x170`, `192-bit = 0x1B0`, `256-bit = 0x1F0`.
  - `bgs` payload senders: wrap payload address in a small helper struct; `CodedOutputStream` is `0x20B`, `StringOutputStream` is `0x10B`.

## 3. Scripts-First, Hybrid Fast Lane, & Structure Rules (No Exceptions)
- **Scripts-First / Local-First Rule:** Always offload repetitive scanning, compiling, diffing, banking, template stride generation, permuting (`tools/permute_match.py --auto-flags`), and matching (`decomp-turbo.exe match --obj`) to **local CPU scripts** instead of rewriting throwaway `register_*.py` / `diff_*.py` scripts!
  - **One-Button Scan, Diff, & Bank:** `python tools/bank_matches.py <cpp> --profile all --apply --dk --sync` (or `--diff 0xVA` for instant byte diffs!).
  - **Local Bulk Battle.net Proto Sweeper:** `python tools/proto_bulk_sweep.py` (generates & 16-thread scans all 65 `.proto` files / 478+ messages in seconds!).
- **Accuracy-First Hybrid Fast Lane:** Always try **100% byte-exact (`status = matched`)** first via local scripts + 1 permuter pass (keep critical Tier 1 `math`/`core`/`data`/`net` byte-exact!). For non-critical gameplay/UI/render/audio functions whose logic is **100% IDA-verified exact** (zero guesses!) and only blocked by trivial MSVC register coloring after 1 permuter pass, bank in one command with **`python tools/bank_matches.py --equivalent 0xVA:SIZE:Name --unit src/<mod>/<file>.cpp --apply --dk --sync`** instead of burning 20 minutes on compiler roulette.
- **Stage A (all 27 modules in `docs/GAME_OUTLINE.md` + IDA Pro `.i64`) is COMPLETE.** Work down Stage B (`Tier 1 -> 5`) via `extracted/source_file_queue.json`.
- Before touching a new module/file: query **live `ida-pro` MCP tools FIRST** (`decompile`, `analyze_function`, `type_inspect`; or `python tools/ida_sync.py --outline <module>` for whole-module JSON), map real descriptive class/field names in `include/wow/<module>.h` (NEVER `f23ac` or hex-named structs!), use `include/wow/stub.h` (`WOW_STUB` / `WOW_STUB_RET`) for unbuilt methods, and bank with `tools/bank_matches.py`!

## 4. Append New Reusable Quirks Below (Keep 1–2 Lines Each!)
- **`bnet` / `protoc 2.6.1` `MergePartialFromCodedStream`:** `ReadTagWithCutoff(127)` returns `if (v - 1 >= cutoff) return {v, false}; return {v, true};` (`dec eax; cmp eax, 0x7f; jae`), `ReadVarint64` stores `*value = *buffer_; ++buffer_;`, and `switch (static_cast<i32>(tag >> 3))` flips `eax`→`ecx` (snapped 45+ parsers = `+23KB+` `mm=0`!).
- **`bnet` / `protoc 2.6.1` Enum & Bool fields:** Decode enum into an `i32 val` local (`u32 tmp; ReadVarint32(&tmp); val = (i32)tmp;`) so `IsValid`/`AddVarint` pin `esi`; decode `bool` with `v = *buffer_++; *out = (v != 0);` BEFORE `has_bits |= mask;`!
- **`bnet` / `protoc 2.6.1` Float (`ReadLittleEndian32Fallback`) fields:** Copy `tmp` into a local `u32 v = tmp;`, set `has_bits` via an inline pointer helper `pb_set_has(has_bits, mask);`, then assign `f = *reinterpret_cast<float*>(&v);` so MSVC emits `mov eax, [tmp]; or [has], mask; mov [v], eax; movss xmm0, [v]; movss [f], xmm0;` (snapped 1,791B `0x141F5F2C0` to `mm=0`!).
- **`bnet` / `protoc 2.6.1` `ReadRepeatedFixed32`:** Use `Add(const u32& v)` (by `const&`, not by value!) so `value` stays on the stack across `Reserve()`, compute `if (count >= avail) count = avail;` (`cmovl`), and advance via `ExpectTagFromArray` + `ReadLE32FromArray` + `Advance(i * 5)` (snapped 1,078B `0x141E5F990` and 917B `0x141E606D0` to `mm=0`!).
- **`/Od /Ob1 /Os /Oi` `Blz::Vector::assign` & placement-new:** Pass a local copy of an empty tag (`OdEmptyTag t = tag; copy(first, last, dst, t);`) to emit the exact `sub rsp, 0x48` shadow slot (snapped 4 `assign` twins = `998B` to `mm=0`!), and declare a global `operator new(size_t, OdPlacementTag, void*)` for `uninitialized_default_construct` loops (`135B` `mm=0`!).
- **Telemetry `metric_set.pb.h` / `MetricBlzStr`:** Passing `static const char* const` to `assign(s)` (`*s ? std::strlen(s) : 0`) emits `movzx; neg al; sbb r8, r8; and r8d, N;` instead of folding `r8d` (snapped `1,540B` `0x140385980` and `822B` `0x140385F90` to `mm=0`!).
- **`dist::FreeList<ElemSz, BlockCount>::alloc()` (`FreeList.h`):** Link with `for (size_t i = 1; i < BlockCount; ++i) { Node* prev = &c->nodes[i - 1]; prev->next = &c->nodes[i]; prev->owner = c; }` + `s_chunks = c;` right before the loop (snapped **16/16** = `+5,759B` `mm=0` in 477ms!).
- **`protoc 2.6.1` `ReadTagWithCutoff(16383)` + `Serialize`:** Returning `bool` with `u32* out_tag` out-param and `((~u32(v2)) & v) >= 0x80u` snaps 1.7KB–2.1KB parsers to `mm=0` (`0x1403B32F0`, `0x1403B16A0`); use `((has_bits >> idx) & 1u) != 0` in `SerializeWithCachedSizes` (`0x1403B4320`).
- **`ReadTagWithCutoff(16383)` direct `in->buffer` variant:** When `mov [rbx+0x20], edx` precedes `mov [rbx+8], rax` with no temp register, read `u32 v = in->buffer[0];` and write `in->last_tag = v; ++in->buffer;` directly inside the helper (snapped 3,144B `0x1403CA500` from `mm=300 -> mm=0`!).
- **`ReadTagWithCutoff(127)` + `VerifyUTF8String` exact order:** Returning `bool ok = read_tag_127(in, &tag);` (with `u8 v = *in->buffer; *out_tag = v; ++in->buffer;`) and assigning `in->last_tag = tag;` in the caller snapped `DescriptorProto` (`2,164B`) and `telemetry_ext_msg2` (`377B`) from `mm=25/17 -> mm=0`; hoisting `const char* p = s->ptr; int32_t l = (int32_t)s->len;` before `VerifyUTF8String(p, l)` snapped `telemetry_ext_msg1` (`1,237B`) from `mm=12 -> mm=0`!
- **`ReadTagWithCutoff(16383)` `R6` (`u8` direct `in->buffer` + caller `last_tag`):** Reading `u8 v = in->buffer[0]; u8 v2 = in->buffer[1];` with `in->last_tag = v; ++in->buffer; *out_tag = v;` inside the helper snapped `disconnect` (`1,946B`) and `rpc_Header` (`3,072B`, direct `verify_utf8(chk->ptr, (int32_t)chk->len)` on repeated string!) to `mm=0`.
- **`bnet` / telemetry bool-before-`has_bits` ordering:** Writing `if (tmp != 0) field = true; else field = false; has_bits |= mask;` forces MSVC to emit `mov [rdi+X], al; or [rdi+0x10], mask;` instead of swapping them (snapped `telemetry_ext_msg3` `1,517B` and `ClubRoleSet` `1,036B` from `mm=42/8 -> mm=0`!).
- **`protoc 2.6.1` inlined `SharedCtor()` zero-init:** Zero scalar fields FIRST, then call `std::memset(&has_bits, 0, sizeof(has_bits));` to emit `xor eax, eax; mov [rdi+0x14], r14; mov [rdi+0x1c], r14; mov [rdi+0x10], eax;` (snapped `account_types` `0x141DB2BB0` `815B` to `mm=0`!).
- **`protoc 2.6.1` `Message::MergeFrom` (`UnknownFieldSet::MergeFrom` tail-call):** Define `__forceinline bool has_x() const noexcept { return (has_bits & mask) != 0; }` to emit `mov eax, [reg+has]; shr eax, k; test al, 1;`, use `return sub ? sub : g_default->sub;` for submessages, and make `LogMessage::operator<<` a member function (30 exact = `18,778B` raw, `mm=0`! Call `ExtensionSet::MergeFrom` `0x142221DE0` before `UnknownFieldSet::MergeFrom`; for `oneof` switches use `int32_t case_;` + `{ void* d = mut(self); mrg(d, get(from)); }` under `/std:c++17`; for `RepeatedField<u32/u64>::MergeFrom` use `other.current_size != 0` + `std::memcpy`, NOT `memmove`!).
- **`descriptor.cc` `PbHashMap<K, V, H, E>::insert` / `rehash` (`blz_alloc6` tag `0xB`, line `-6`):** Inline FNV-1a must be `for (const char* p = s; ; ) { u32 c = (u8)*p++; if (!c) return h; h = (c ^ h) * 0x01000193u; }` (with `extern const char kAllocFile[];`); wrap return in an `__forceinline` ctor `PbHashInsertResult(it, ins)` to prevent MSVC tail-merging; use `if (n) { n->next = nullptr; n->value = val; }` instead of ternary placement-new; in `rehash`, compute `idx = hasher(cur->value.first) & (nb - 1)` **before** loading `next = cur->next`, zero buckets with a `for` loop, and call `blz_free4(buckets, file, -6, 0)` outside `if (buckets)` (`9` exact = `4,614B` raw, `mm=0`, in `src/bnet/descriptor_hash_map.cpp`!).
- **`rapidjson` `MemoryPoolAllocator` & `GenericDocument` (`src/bnet/rapidjson_doc.cpp`):** Zero 16B `GenericValue` with `_mm_storeu_ps(reinterpret_cast<float*>(this), _mm_setzero_ps())` (`xorps` + `movups`, NOT `movdqu`!); write `u16` flag at `+0x0E` using `kNumberFlag=0x16, kInt=0x20, kUint=0x40, kInt64=0x80, kUint64=0x100, kDouble=0x200`; `EndArray`/`EndObject` use `SetArrayRaw`/`SetObjectRaw` with `u16` flag write before `if (count)` (`16` exact = `2,104B` raw, `mm=0`, hit across 4 TUs: `0x14028F`, `0x141C01`, `0x141F98`, `0x142508..B`!).
