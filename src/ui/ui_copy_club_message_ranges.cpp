#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_141924650(void* ctx, void* a2, void* a3);                                                    // 0x141924650
void* sub_14020B0A0(std::uint32_t size, std::int32_t align, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t flags); // 0x14020B0A0
void sub_14020B190(void* ptr, const char* file, std::int32_t line, std::uint32_t flags);               // 0x14020B190
}

// ui 0x1419283C0 (639B): copy ClubMessageRange entries clamping each 64-bit bound to 53-bit precision.
namespace {

struct ClubMessageRange {
    std::uint64_t f0;
    std::uint64_t f1;
    std::uint64_t f2;
    std::uint64_t f3;
};
static_assert(sizeof(ClubMessageRange) == 32, "ClubMessageRange size mismatch");

struct RangeVec {
    ClubMessageRange* data;
    std::uint64_t size;
    std::uint64_t cap_flags;
};

constexpr std::uint64_t kMaxSafeInt = 0x1FFFFFFFFFFFFFULL;
constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr std::uint64_t kHalfMask = 0x3FFFFFFFFFFFFFFFULL;
constexpr const char* kTag = ".?AUClubMessageRange@@";

inline std::uint32_t fnv1a_tag(const char* s) {
    std::uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h ^= static_cast<std::uint8_t>(*s++);
        h *= 0x1000193U;
    }
    return h;
}

inline std::uint64_t clamp53(std::uint64_t v) {
    return (v > kMaxSafeInt) ? kMaxSafeInt : v;
}

} // namespace

// 0x1419283C0 (639B) - ui_copy_club_message_ranges
extern "C" void* ui_copy_club_message_ranges_1419283C0(void* ctx, void* out_raw, void* a3, void* a4) {
    auto* out = reinterpret_cast<RangeVec*>(out_raw);
    out->data = nullptr;
    out->size = 0;
    out->cap_flags = 0;

    auto* src = reinterpret_cast<const RangeVec*>(sub_141924650(ctx, a3, a4));
    if (src == nullptr) {
        return out;
    }

    const ClubMessageRange* cur = src->data;
    const ClubMessageRange* end = src->data + src->size;
    for (; cur != end; ++cur) {
        ClubMessageRange clamped = {
            clamp53(cur->f0),
            clamp53(cur->f1),
            clamp53(cur->f2),
            clamp53(cur->f3)
        };

        const std::uint64_t cap = out->cap_flags & kCapMask;
        if (out->size == cap && cap + 1 > cap) {
            const std::uint64_t half = (out->cap_flags >> 1) & kHalfMask;
            const std::uint64_t grow = (cap + half >= cap + 1) ? half : 1;
            const std::uint64_t new_cap = cap + grow;
            out->cap_flags = ((new_cap ^ out->cap_flags) & kCapMask) ^ out->cap_flags;
            auto* new_buf = reinterpret_cast<ClubMessageRange*>(
                sub_14020B0A0(static_cast<std::uint32_t>(new_cap * 32ULL), 11, kTag, fnv1a_tag(kTag), -6, 0));
            for (std::uint64_t i = 0; i < out->size; ++i) {
                new_buf[i] = out->data[i];
            }
            if (static_cast<std::int64_t>(out->cap_flags) >= 0) {
                sub_14020B190(out->data, kTag, -6, 0);
            }
            out->data = new_buf;
            out->cap_flags &= kCapMask;
        }
        out->data[out->size++] = clamped;
    }

    return out;
}
