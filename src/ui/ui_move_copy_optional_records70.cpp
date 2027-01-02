#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_14020B0A0(std::uint32_t size, std::int32_t align, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t flags); // 0x14020B0A0
}

// ui 0x1416B3760 (577B): move/copy a range of 0x70-byte optional-field records (with inner u32 vector).
namespace {

struct IntVec {
    std::uint32_t* data;
    std::uint64_t size;
    std::uint64_t cap_flags;
};

struct OptionalRecord70 {
    std::uint64_t id;
    IntVec ids;
    std::uint8_t has_ids;
    std::uint8_t pad21[7];
    std::uint32_t item_id;
    std::uint8_t has_item_id;
    std::uint8_t pad2D[3];
    std::uint32_t count_val;
    std::uint8_t has_count_val;
    std::uint8_t pad35[3];
    std::uint64_t owner_id;
    std::uint8_t has_owner_id;
    std::uint8_t pad41[7];
    std::uint32_t flags_val;
    std::uint8_t has_flags_val;
    std::uint8_t pad4D[3];
    std::uint64_t timestamp;
    std::uint8_t has_timestamp;
    std::uint8_t pad59[7];
    std::uint8_t mode_byte;
    std::uint8_t has_mode_byte;
    std::uint8_t rank_byte;
    std::uint8_t has_rank_byte;
    std::uint32_t duration_ms;
    std::uint8_t has_duration_ms;
    std::uint8_t pad69[7];
};
static_assert(sizeof(OptionalRecord70) == 0x70, "OptionalRecord70 size mismatch");

constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
constexpr const char* kTag = ".I";

inline std::uint32_t fnv1a_tag(const char* s) {
    std::uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h ^= static_cast<std::uint8_t>(*s++);
        h *= 0x1000193U;
    }
    return h;
}

} // namespace

// 0x1416B3760 (577B) - ui_move_copy_optional_records70
extern "C" void* ui_move_copy_optional_records70_1416B3760(void* first_raw, void* last_raw, void* dst_raw) {
    auto* cur = reinterpret_cast<OptionalRecord70*>(first_raw);
    auto* end = reinterpret_cast<OptionalRecord70*>(last_raw);
    auto* dst = reinterpret_cast<OptionalRecord70*>(dst_raw);

    for (; cur != end; ++cur, ++dst) {
        if (dst == nullptr) {
            continue;
        }
        dst->id = cur->id;
        dst->has_ids = cur->has_ids;
        if (cur->has_ids != 0) {
            dst->ids.data = nullptr;
            dst->ids.size = 0;
            dst->ids.cap_flags = 0;
            if (static_cast<std::int64_t>(cur->ids.cap_flags) >= 0) {
                dst->ids.data = cur->ids.data;
                dst->ids.size = cur->ids.size;
                dst->ids.cap_flags = cur->ids.cap_flags & kCapMask;
                cur->ids.cap_flags &= kInlineBit;
                cur->ids.data = nullptr;
                cur->ids.size = 0;
            } else {
                const std::uint64_t n = cur->ids.size;
                auto* buf = reinterpret_cast<std::uint32_t*>(
                    sub_14020B0A0(static_cast<std::uint32_t>(n * 4ULL), 11, kTag, fnv1a_tag(kTag), -6, 0));
                dst->ids.data = buf;
                dst->ids.cap_flags = n & kCapMask;
                for (std::uint64_t i = 0; i < n; ++i) {
                    buf[i] = cur->ids.data[i];
                }
                dst->ids.size = n;
            }
        }

        dst->has_item_id = cur->has_item_id;
        if (cur->has_item_id != 0) dst->item_id = cur->item_id;
        dst->has_count_val = cur->has_count_val;
        if (cur->has_count_val != 0) dst->count_val = cur->count_val;
        dst->has_owner_id = cur->has_owner_id;
        if (cur->has_owner_id != 0) dst->owner_id = cur->owner_id;
        dst->has_flags_val = cur->has_flags_val;
        if (cur->has_flags_val != 0) dst->flags_val = cur->flags_val;
        dst->has_timestamp = cur->has_timestamp;
        if (cur->has_timestamp != 0) dst->timestamp = cur->timestamp;
        dst->has_mode_byte = cur->has_mode_byte;
        if (cur->has_mode_byte != 0) dst->mode_byte = cur->mode_byte;
        dst->has_rank_byte = cur->has_rank_byte;
        if (cur->has_rank_byte != 0) dst->rank_byte = cur->rank_byte;
        dst->has_duration_ms = cur->has_duration_ms;
        if (cur->has_duration_ms != 0) dst->duration_ms = cur->duration_ms;
    }
    return dst;
}
