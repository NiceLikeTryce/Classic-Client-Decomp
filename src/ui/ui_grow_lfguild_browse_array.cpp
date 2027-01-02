#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
void* sub_14020B0A0(std::uint32_t size, std::int32_t align, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t flags); // 0x14020B0A0
void sub_1402AA2C0(void* dst_guid, const void* src_guid); // 0x1402AA2C0
void sub_14020B190(void* ptr, const char* file, std::int32_t line, std::uint32_t flags); // 0x14020B190
}

// ui 0x14184A5B0 (667B): grow a TSGrowableArray<LFGuildBrowseData> (0x4B0-byte elements) and copy entries.
namespace {

constexpr std::size_t kEntrySize = 0x4B0;
constexpr const char* kTag = ".?AV?$TSGrowableArray@ULFGuildBrowseData@@$07@@";

struct GrowArray {
    std::uint32_t count;
    std::uint32_t pad04;
    std::uint8_t* data;
    std::uint32_t capacity;
    std::uint32_t pad14;
    std::uint32_t granularity;
};

inline void copy16(void* dst, const void* src) {
    auto* d = reinterpret_cast<std::uint64_t*>(dst);
    const auto* s = reinterpret_cast<const std::uint64_t*>(src);
    d[0] = s[0];
    d[1] = s[1];
}

} // namespace

// 0x14184A5B0 (667B) - ui_grow_lfguild_browse_array
extern "C" void ui_grow_lfguild_browse_array_14184A5B0(void* arr_raw, std::uint32_t add_count) {
    auto* arr = reinterpret_cast<GrowArray*>(arr_raw);
    std::uint32_t needed = arr->count + add_count;
    if (needed <= arr->capacity) {
        return;
    }

    std::uint32_t gran = arr->granularity;
    if (gran == 0) {
        if (needed >= 8U) {
            arr->granularity = 8U;
            gran = 8U;
        } else {
            gran = needed;
            std::uint32_t v = needed - 1U;
            while ((v & gran) != 0) {
                gran = v;
                v &= (v - 1U);
            }
            if (gran < 1U) {
                gran = 1U;
            }
        }
    }

    const std::uint32_t rem = needed % gran;
    if (rem != 0) {
        needed += (gran - rem);
    }

    std::uint8_t* old_data = arr->data;
    arr->capacity = needed;
    arr->data = nullptr;
    if (needed != 0) {
        arr->data = reinterpret_cast<std::uint8_t*>(
            sub_14020B0A0(static_cast<std::uint32_t>(needed * kEntrySize), 8, nullptr, 0U, -7, 0));
    }

    if (old_data == nullptr) {
        return;
    }

    const std::uint32_t copy_count = (needed >= arr->count) ? arr->count : needed;
    for (std::uint32_t i = 0; i < copy_count; ++i) {
        const std::uint8_t* s = old_data + i * kEntrySize;
        std::uint8_t* d = arr->data + i * kEntrySize;
        std::memcpy(d, s, 0x60);
        d[0x60] = s[0x60];
        copy16(d + 0x68, s + 0x68);
        const std::uint64_t kind = (*reinterpret_cast<const std::uint64_t*>(d + 0x70)) >> 58;
        if (kind != 0x1CULL && kind != 0ULL) {
            std::uint8_t zero[16]{};
            std::uint8_t cleared[16]{};
            sub_1402AA2C0(cleared, zero);
            copy16(d + 0x68, cleared);
        }
        std::memcpy(d + 0x78, s + 0x78, 0x30);
        std::memcpy(d + 0xA8, s + 0xA8, 0x400);
        d[0x4A8] = s[0x4A8];
        d[0x4A9] = s[0x4A9];
    }

    sub_14020B190(old_data, kTag, -2, 0);
}
