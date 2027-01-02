#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_14020B0A0(std::uint32_t size, std::int32_t align, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t flags); // 0x14020B0A0
void sub_14020B190(void* ptr, const char* file, std::int32_t line, std::uint32_t flags); // 0x14020B190
void* g_window_list_head_141BB9B98; // 0x141BB9B98
}

// ui 0x141777AE0 (627B): collect 19 optional<bool> flag bits for the window matching the given ID.
namespace {

struct OptionalBool {
    std::uint8_t value;
    std::uint8_t has_value;
};
static_assert(sizeof(OptionalBool) == 2, "OptionalBool size mismatch");

struct OptBoolVec {
    OptionalBool* data;
    std::uint64_t size;
    std::uint64_t cap_flags;
};

constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr std::uint64_t kHalfMask = 0x3FFFFFFFFFFFFFFFULL;
constexpr const char* kTag = ".?AV?$optional@_N@blz@@";

inline std::uint32_t fnv1a_tag(const char* s) {
    std::uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h ^= static_cast<std::uint8_t>(*s++);
        h *= 0x1000193U;
    }
    return h;
}

inline void push_opt_bool(OptBoolVec* vec, std::uint8_t val) {
    const std::uint64_t cap = vec->cap_flags & kCapMask;
    if (vec->size == cap && cap + 1 > cap) {
        const std::uint64_t half = (vec->cap_flags >> 1) & kHalfMask;
        const std::uint64_t grow = (cap + half >= cap + 1) ? half : 1;
        const std::uint64_t new_cap = cap + grow;
        vec->cap_flags = ((new_cap ^ vec->cap_flags) & kCapMask) ^ vec->cap_flags;
        auto* new_buf = reinterpret_cast<OptionalBool*>(
            sub_14020B0A0(static_cast<std::uint32_t>(new_cap * 2ULL), 11, kTag, fnv1a_tag(kTag), -6, 0));
        for (std::uint64_t i = 0; i < vec->size; ++i) {
            if (vec->data[i].has_value != 0) {
                new_buf[i] = vec->data[i];
            }
        }
        for (std::uint64_t i = 0; i < vec->size; ++i) {
            vec->data[i].has_value = 0;
        }
        if (static_cast<std::int64_t>(vec->cap_flags) >= 0) {
            sub_14020B190(vec->data, kTag, -6, 0);
        }
        vec->data = new_buf;
        vec->cap_flags &= kCapMask;
    }
    OptionalBool& dst = vec->data[vec->size++];
    dst.value = val;
    dst.has_value = 1;
}

} // namespace

// 0x141777AE0 (627B) - ui_collect_window_flag_bits
extern "C" bool ui_collect_window_flag_bits_141777AE0(std::uint32_t target_id, void* out_vec_raw) {
    auto* cur = reinterpret_cast<std::uint8_t*>(g_window_list_head_141BB9B98);
    while (cur != nullptr && (reinterpret_cast<std::uintptr_t>(cur) & 1ULL) == 0) {
        if (*reinterpret_cast<const std::uint32_t*>(cur + 0x32C) == 0 &&
            *reinterpret_cast<const std::uint32_t*>(cur + 0x18) == target_id) {
            auto* out = reinterpret_cast<OptBoolVec*>(out_vec_raw);
            const std::uint32_t bits = *reinterpret_cast<const std::uint32_t*>(cur + 0x324);
            std::uint32_t mask = 1U;
            for (int i = 0; i < 19; ++i) {
                push_opt_bool(out, (bits & mask) != 0 ? 1U : 0U);
                mask = (mask << 1) | (mask >> 31);
            }
            return true;
        }
        cur = *reinterpret_cast<std::uint8_t**>(cur + 8);
    }
    return false;
}
