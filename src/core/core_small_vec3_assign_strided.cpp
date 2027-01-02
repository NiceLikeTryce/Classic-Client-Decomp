#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct Float3 {
    float x;
    float y;
    float z;
};

struct SmallVecFloat3 {
    u32 count; // +0x00
    u32 pad04;
    Float3* heapData; // +0x08
    u8 pad10[0x128];
    i32 inlineCount; // +0x138 (-1 means heap mode)
};

extern "C" {
void core_vec3_grow_heap(SmallVecFloat3* vec, u32 newCount); // 0x140237a30
void core_vec3_switch_to_heap(SmallVecFloat3* vec); // 0x140230530
void core_vec3_reserve_delta(SmallVecFloat3* vec, u32 delta,
                             const char* tag); // 0x1402372e0
}

} // namespace

// 0x141592310 (421B)
extern "C" void core_small_vec3_assign_strided(SmallVecFloat3* dst, u32 newCount,
                                               i32 byteStride, const u8* srcBytes) {
    const i32 curInline = dst->inlineCount;
    if (curInline == -1) {
        core_vec3_grow_heap(dst, newCount);
    } else if (newCount > 0x1au) {
        core_vec3_switch_to_heap(dst);
        core_vec3_grow_heap(dst, newCount);
    } else {
        if (newCount > static_cast<u32>(curInline)) {
            Float3* inlineBuf = reinterpret_cast<Float3*>(dst);
            for (i32 i = curInline; static_cast<u32>(i) < newCount; ++i) {
                inlineBuf[i] = Float3{0.0f, 0.0f, 0.0f};
            }
        }
        dst->inlineCount = static_cast<i32>(newCount);
    }

    const u8* cursor = srcBytes;
    const i64 stride = byteStride;
    if (dst->inlineCount != -1) {
        Float3* out = reinterpret_cast<Float3*>(dst);
        for (u32 i = 0; i < newCount; ++i) {
            out[i] = *reinterpret_cast<const Float3*>(cursor);
            cursor += stride;
        }
        return;
    }

    const u32 oldCount = dst->count;
    if (newCount > oldCount) {
        core_vec3_reserve_delta(dst, newCount - oldCount, nullptr);
        u32 idx = 0;
        for (; idx < dst->count; ++idx) {
            dst->heapData[idx] = *reinterpret_cast<const Float3*>(cursor);
            cursor += stride;
        }
        for (; idx < newCount; ++idx) {
            dst->heapData[idx] = *reinterpret_cast<const Float3*>(cursor);
            cursor += stride;
        }
    } else {
        for (u32 idx = 0; idx < newCount; ++idx) {
            dst->heapData[idx] = *reinterpret_cast<const Float3*>(cursor);
            cursor += stride;
        }
    }
    dst->count = newCount;
}

} // namespace core
} // namespace wow
