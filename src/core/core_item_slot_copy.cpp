#include "wow/core.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct SlotVec24 {
    void* data; // +0x00
    u64 count; // +0x08
    u64 capAndFlag; // +0x10
};

struct ItemSlotRecord {
    u8 pad0[0x20];
    u8 flags[6]; // +0x20..+0x25
    u8 pad26[0x02];
    u8 blob28[0x20]; // +0x28..+0x47
    u16 word48; // +0x48
    char name[0x31]; // +0x4a..+0x7a
    u8 pad7b;
    u8 body7c[0x208]; // +0x7c..+0x283
    u32 val284; // +0x284
    SlotVec24 vec288; // +0x288
    u32 val2a0; // +0x2a0
};

extern "C" {
void core_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
void core_slot_vec24_copy(SlotVec24* dst, const SlotVec24* src); // 0x140443750
extern const char g_itemSlotFreeFile[]; // 0x142be6768
}

} // namespace

// 0x140B4C110 (492B)
extern "C" bool core_item_slot_copy(ItemSlotRecord* dst, const ItemSlotRecord* src) {
    if (dst == src) {
        return false;
    }

    for (i32 i = 0; i < 6; ++i) {
        dst->flags[i] = src->flags[i];
    }
    std::memcpy(dst->blob28, src->blob28, sizeof(dst->blob28));
    dst->word48 = src->word48;

    u8 tmpBody[sizeof(dst->body7c)];
    std::memcpy(tmpBody, src->body7c, sizeof(tmpBody));
    std::memcpy(dst->body7c, tmpBody, sizeof(tmpBody));

    dst->val284 = src->val284;
    dst->val2a0 = src->val2a0;

    std::size_t k = 0;
    while (k < 0x30u) {
        const char c = src->name[k];
        dst->name[k] = c;
        if (c == '\0') {
            break;
        }
        ++k;
    }
    if (k == 0x30u) {
        dst->name[k] = '\0';
    }

    if (&dst->vec288 != &src->vec288) {
        if (static_cast<std::int64_t>(dst->vec288.capAndFlag) >= 0) {
            core_mem_free(dst->vec288.data, g_itemSlotFreeFile, -6, 0);
            dst->vec288.data = nullptr;
        }
        core_slot_vec24_copy(&dst->vec288, &src->vec288);
    }
    return true;
}

} // namespace core
} // namespace wow
