// Wave 98: group MapObjGroup compact arena packing.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/group.h"

#include <cstddef>
#include <cstdint>

#ifndef WOW_W98_AT_DEFINED
#define WOW_W98_AT_DEFINED
template <typename T>
inline T* w98_at(void* b, std::size_t o) noexcept { return reinterpret_cast<T*>(static_cast<std::uint8_t*>(b) + o); }
template <typename T>
inline const T* w98_at(const void* b, std::size_t o) noexcept { return reinterpret_cast<const T*>(static_cast<const std::uint8_t*>(b) + o); }
template <typename T>
inline T* w98_at(std::uint64_t b, std::size_t o) noexcept { return reinterpret_cast<T*>(b + o); }
#endif

namespace {

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;

static constexpr const char* kMogFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\MapObjGroup.cpp";

inline u32 fnv1a_tail_w98e(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) h = 16777619u * (h ^ *p);
    return h;
}

extern void* w98e_alloc_z_14020b0a0(std::int32_t sz, std::int32_t tag, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t f); // 0x14020BCA0
extern void w98e_memcpy_1404ff230(void* dst, const void* src, std::size_t n); // 0x1404FFE30

} // namespace

// 0x141B1DBC0 (1324B) [IDA 0x141B1CFC0]
void MapObjGroupPackArena(u8* grp) {
    struct Span { std::size_t ptr_off; u32 bytes; };
    u8 flags = grp[1032];
    const Span spans[17] = {
        { 176, 44u * *w98_at<u32>(grp, 352) },
        { 184, 96u * *w98_at<u32>(grp, 356) },
        { 192, 56u * *w98_at<u32>(grp, 360) },
        { 200, 108u * *w98_at<u32>(grp, 372) },
        { 208, 2u * *w98_at<u32>(grp, 364) },
        { 264, 8u * *w98_at<u32>(grp, 368) },
        { 280, 8u * *w98_at<u32>(grp, 376) },
        { 272, 8u * *w98_at<u32>(grp, 380) },
        { 288, 8u * *w98_at<u32>(grp, 384) },
        { 168, 2u * *w98_at<u32>(grp, 348) },
        { 224, 2u * *w98_at<u32>(grp, 388) },
        { 232, 2u * *w98_at<u32>(grp, 392) },
        { 240, 2u * *w98_at<u32>(grp, 400) },
        { 248, 2u * *w98_at<u32>(grp, 404) },
        { 144, 24u * *w98_at<u32>(grp, 412) },
        { 152, (flags & 2u) ? 0u : (24u * *w98_at<u32>(grp, 420)) },
        { 160, (flags & 4u) ? 0u : (24u * *w98_at<u32>(grp, 424)) },
    };
    u32 total = 0;
    for (i32 i = 0; i < 17; ++i) total += spans[i].bytes;
    *w98_at<u32>(grp, 136) = total;
    if (!total) return;

    u8* arena = static_cast<u8*>(w98e_alloc_z_14020b0a0(static_cast<i32>(total), 39, kMogFile, fnv1a_tail_w98e(kMogFile), 2242, 0));
    *w98_at<u8*>(grp, 128) = arena;
    u8* cur = arena;
    for (i32 i = 0; i < 17; ++i) {
        if (!spans[i].bytes) continue;
        void* old = *w98_at<void*>(grp, spans[i].ptr_off);
        *w98_at<void*>(grp, spans[i].ptr_off) = cur;
        w98e_memcpy_1404ff230(cur, old, spans[i].bytes);
        cur += spans[i].bytes;
    }
}
