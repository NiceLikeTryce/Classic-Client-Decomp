#include "wow/core.h"

#include <cstdint>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct CoreRawVec {
    void* data;
    u64 count;
    u64 capAndFlag;
};

constexpr u64 kRawCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u64 kRawInlineBit = 0x8000000000000000ULL;

extern "C" void w57a_SMemFree(void* ptr, const char* tag, i32 line); // 0x14020bd90

inline CoreRawVec* core_raw_vec_move_assign_impl(CoreRawVec* dst, CoreRawVec* src, const char* tag) {
    if (static_cast<i64>(dst->capAndFlag) >= 0) {
        w57a_SMemFree(dst->data, tag, -6);
        dst->data = nullptr;
    }
    if (static_cast<i64>(src->capAndFlag) >= 0) {
        dst->capAndFlag = src->capAndFlag & kRawCapMask;
        dst->data = src->data;
        dst->count = src->count;
        src->capAndFlag &= kRawInlineBit;
        src->data = nullptr;
        src->count = 0;
    }
    return dst;
}

} // namespace

// 0x1409BD719 (real 0x1409BE319, 133B) — Raw vector move assign
extern "C" CoreRawVec* core_vec_move_assign_1409BD719(CoreRawVec* dst, CoreRawVec* src) {
    return core_raw_vec_move_assign_impl(dst, src, "vec_mv_142BEE740");
}

// 0x140A5B839 (real 0x140A5C439, 133B) — Raw vector move assign
extern "C" CoreRawVec* core_vec_move_assign_140A5B839(CoreRawVec* dst, CoreRawVec* src) {
    return core_raw_vec_move_assign_impl(dst, src, "vec_mv_142BE7C68");
}

// 0x140A5C539 (real 0x140A5D139, 133B) — Raw vector move assign
extern "C" CoreRawVec* core_vec_move_assign_140A5C539(CoreRawVec* dst, CoreRawVec* src) {
    return core_raw_vec_move_assign_impl(dst, src, "vec_mv_142BE7BE0");
}

// 0x140AF9FB9 (real 0x140AFABB9, 133B) — Raw vector move assign
extern "C" CoreRawVec* core_vec_move_assign_140AF9FB9(CoreRawVec* dst, CoreRawVec* src) {
    return core_raw_vec_move_assign_impl(dst, src, "vec_mv_142C1FC50");
}

// 0x140AFA8B9 (real 0x140AFB4B9, 133B) — Raw vector move assign
extern "C" CoreRawVec* core_vec_move_assign_140AFA8B9(CoreRawVec* dst, CoreRawVec* src) {
    return core_raw_vec_move_assign_impl(dst, src, "vec_mv_142C1FC20");
}

// 0x140B04DA9 (real 0x140B059A9, 133B) — Raw vector move assign
extern "C" CoreRawVec* core_vec_move_assign_140B04DA9(CoreRawVec* dst, CoreRawVec* src) {
    return core_raw_vec_move_assign_impl(dst, src, "vec_mv_142C1FCA8");
}

// 0x140B881B9 (real 0x140B88DB9, 133B) — Raw vector move assign
extern "C" CoreRawVec* core_vec_move_assign_140B881B9(CoreRawVec* dst, CoreRawVec* src) {
    return core_raw_vec_move_assign_impl(dst, src, "vec_mv_142C205A8");
}

// 0x140B8B2C9 (real 0x140B8BEC9, 133B) — Raw vector move assign
extern "C" CoreRawVec* core_vec_move_assign_140B8B2C9(CoreRawVec* dst, CoreRawVec* src) {
    return core_raw_vec_move_assign_impl(dst, src, "vec_mv_142C20348");
}

// 0x140BDC579 (real 0x140BDD179, 133B) — Raw vector move assign
extern "C" CoreRawVec* core_vec_move_assign_140BDC579(CoreRawVec* dst, CoreRawVec* src) {
    return core_raw_vec_move_assign_impl(dst, src, "vec_mv_142C20BF8");
}

// 0x140BDC6A9 (real 0x140BDD2A9, 133B) — Raw vector move assign
extern "C" CoreRawVec* core_vec_move_assign_140BDC6A9(CoreRawVec* dst, CoreRawVec* src) {
    return core_raw_vec_move_assign_impl(dst, src, "vec_mv_142C20C28");
}

// 0x140BDD2B9 (real 0x140BDDEB9, 133B) — Raw vector move assign
extern "C" CoreRawVec* core_vec_move_assign_140BDD2B9(CoreRawVec* dst, CoreRawVec* src) {
    return core_raw_vec_move_assign_impl(dst, src, "vec_mv_142C20C80");
}

// 0x140C16139 (real 0x140C16D39, 133B) — Raw vector move assign
extern "C" CoreRawVec* core_vec_move_assign_140C16139(CoreRawVec* dst, CoreRawVec* src) {
    return core_raw_vec_move_assign_impl(dst, src, "vec_mv_142C16208");
}

// 0x140C5A549 (real 0x140C5B149, 133B) — Raw vector move assign
extern "C" CoreRawVec* core_vec_move_assign_140C5A549(CoreRawVec* dst, CoreRawVec* src) {
    return core_raw_vec_move_assign_impl(dst, src, "vec_mv_142C220B8");
}

// 0x140C5A849 (real 0x140C5B449, 133B) — Raw vector move assign
extern "C" CoreRawVec* core_vec_move_assign_140C5A849(CoreRawVec* dst, CoreRawVec* src) {
    return core_raw_vec_move_assign_impl(dst, src, "vec_mv_142C22088");
}

// 0x142557CB9 (real 0x1425588B9, 133B) — Raw vector move assign
extern "C" CoreRawVec* core_vec_move_assign_142557CB9(CoreRawVec* dst, CoreRawVec* src) {
    return core_raw_vec_move_assign_impl(dst, src, "vec_mv_142C54658");
}
