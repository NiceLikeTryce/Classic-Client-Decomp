#include "wow/core.h"

#include <cstdint>

namespace {

using i64 = int64_t;
using u64 = uint64_t;

struct CoreVecU64 {
    u64* data;
    u64 count;
    u64 capAndFlag;
};

constexpr u64 kU64CapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u64 kU64InlineBit = 0x8000000000000000ULL;

using VecU64GrowFn = u64* (*)(CoreVecU64*, u64);

extern "C" {
u64* core_vec64_grow_14049A6E0(CoreVecU64* vec, u64 needed); // 0x14049A6E0
u64* core_vec64_grow_140946180(CoreVecU64* vec, u64 needed); // 0x140946180
u64* core_vec64_grow_140B68E20(CoreVecU64* vec, u64 needed); // 0x140B68E20
u64* core_vec64_grow_140B69BB0(CoreVecU64* vec, u64 needed); // 0x140B69BB0
u64* core_vec64_grow_140B6A160(CoreVecU64* vec, u64 needed); // 0x140B6A160
u64* core_vec64_grow_140BCA7B0(CoreVecU64* vec, u64 needed); // 0x140BCA7B0
u64* core_vec64_grow_140C0E940(CoreVecU64* vec, u64 needed); // 0x140C0E940
u64* core_vec64_grow_140C0E9B0(CoreVecU64* vec, u64 needed); // 0x140C0E9B0
}

inline void core_vec64_assign_impl(CoreVecU64* dst, CoreVecU64* src, VecU64GrowFn growFn) {
    if (static_cast<i64>(src->capAndFlag) >= 0) {
        dst->capAndFlag = src->capAndFlag & kU64CapMask;
        dst->data = src->data;
        dst->count = src->count;
        src->data = nullptr;
        src->count = 0;
        src->capAndFlag &= kU64InlineBit;
        return;
    }
    dst->count = 0;
    u64 n = src->count;
    u64 cap = dst->capAndFlag & kU64CapMask;
    if (n > cap || static_cast<i64>(dst->capAndFlag) >= 0) {
        dst->data = growFn(dst, n);
        dst->capAndFlag = n & kU64CapMask;
    }
    for (u64 i = 0; i < n; ++i) {
        dst->data[i] = src->data[i];
    }
    dst->count = n;
}

} // namespace

// 0x140499880 (real 0x14049A480, 242B) — Vector<u64> move-or-copy assign
extern "C" void core_vec64_assign_140499880(CoreVecU64* dst, CoreVecU64* src) {
    core_vec64_assign_impl(dst, src, core_vec64_grow_14049A6E0);
}

// 0x1409453D0 (real 0x140945FD0, 242B) — Vector<u64> move-or-copy assign
extern "C" void core_vec64_assign_1409453D0(CoreVecU64* dst, CoreVecU64* src) {
    core_vec64_assign_impl(dst, src, core_vec64_grow_140946180);
}

// 0x140B62370 (real 0x140B62F70, 242B) — Vector<u64> move-or-copy assign
extern "C" void core_vec64_assign_140B62370(CoreVecU64* dst, CoreVecU64* src) {
    core_vec64_assign_impl(dst, src, core_vec64_grow_140B68E20);
}

// 0x140B655E0 (real 0x140B661E0, 242B) — Vector<u64> move-or-copy assign
extern "C" void core_vec64_assign_140B655E0(CoreVecU64* dst, CoreVecU64* src) {
    core_vec64_assign_impl(dst, src, core_vec64_grow_140B6A160);
}

// 0x140C0D230 (real 0x140C0DE30, 242B) — Vector<u64> move-or-copy assign
extern "C" void core_vec64_assign_140C0D230(CoreVecU64* dst, CoreVecU64* src) {
    core_vec64_assign_impl(dst, src, core_vec64_grow_140C0E940);
}

// 0x140C0D330 (real 0x140C0DF30, 242B) — Vector<u64> move-or-copy assign
extern "C" void core_vec64_assign_140C0D330(CoreVecU64* dst, CoreVecU64* src) {
    core_vec64_assign_impl(dst, src, core_vec64_grow_140C0E9B0);
}

// 0x140C55190 (real 0x140C55D90, 242B) — Vector<u64> move-or-copy assign
extern "C" void core_vec64_assign_140C55190(CoreVecU64* dst, CoreVecU64* src) {
    core_vec64_assign_impl(dst, src, core_vec64_grow_140B69BB0);
}

// 0x14189E4E0 (real 0x14189F0E0, 242B) — Vector<u64> move-or-copy assign
extern "C" void core_vec64_assign_14189E4E0(CoreVecU64* dst, CoreVecU64* src) {
    core_vec64_assign_impl(dst, src, core_vec64_grow_140BCA7B0);
}
