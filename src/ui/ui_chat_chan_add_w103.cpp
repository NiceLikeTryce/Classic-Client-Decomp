#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

struct ChatChannelSlot {
    uint8_t raw[0x160];
};
static_assert(sizeof(ChatChannelSlot) == 0x160, "ChatChannelSlot size");

using FindByNameFn = void* (*)(const char* name);
using ShowErrFn = void (*)(int32_t err, uint32_t count);
using ResizeSlotsFn = void (*)(void* countPtr, uint32_t newCount);

const auto fn_findByName = reinterpret_cast<FindByNameFn>(0x14160D220ULL);
const auto fn_showErr = reinterpret_cast<ShowErrFn>(0x1415D9A00ULL);
const auto fn_resizeSlots = reinterpret_cast<ResizeSlotsFn>(0x1416193D0ULL);

static uint32_t* const g_chanCount = reinterpret_cast<uint32_t*>(0x1431A4720ULL);
static ChatChannelSlot** const g_chanArr = reinterpret_cast<ChatChannelSlot**>(0x1431A4728ULL);
static const int32_t* const g_chanFlag = reinterpret_cast<const int32_t*>(0x14317419CULL);

inline void CopyFixed(char* dst, const char* src, size_t maxLen) {
    size_t i = 0;
    for (; i < maxLen; ++i) {
        char ch = src[i];
        dst[i] = ch;
        if (!ch) {
            return;
        }
    }
    dst[maxLen] = '\0';
}

inline void FillSlot(uint8_t* slot, uint32_t num, const char* name, uint32_t id,
                     uint8_t a, uint8_t b, const char* pass, uint8_t c,
                     uint8_t d, uint64_t g0, uint64_t g1) {
    *reinterpret_cast<uint32_t*>(slot) = num;
    CopyFixed(reinterpret_cast<char*>(slot + 4), name, 0x7F);
    *reinterpret_cast<uint32_t*>(slot + 0xA4) = id;
    *reinterpret_cast<uint32_t*>(slot + 0xB0) = 1;
    *reinterpret_cast<uint32_t*>(slot + 0xB4) = 0;
    slot[0xB8] = a;
    slot[0xB9] = b;
    CopyFixed(reinterpret_cast<char*>(slot + 0xBA), pass, 0x7F);
    slot[0x13A] = c;
    slot[0x13B] = 0;
    slot[0x13C] = (*g_chanFlag == 0) ? 1u : 0u;
    slot[0x13D] = d;
    *reinterpret_cast<uint64_t*>(slot + 0x140) = g0;
    *reinterpret_cast<uint64_t*>(slot + 0x148) = g1;
}

} // namespace

// 0x141607120 (958B) - ChatChannel_AddOrUpdate
int32_t ChatChannel_AddOrUpdate(const char* name, uint32_t id, uint8_t silent, uint8_t flagA,
                                uint8_t flagB, uint32_t preferredSlot, const char* password,
                                uint8_t flagD, uint64_t guidLo, uint64_t guidHi) {
    if (fn_findByName(name)) {
        return 0;
    }
    uint32_t count = *g_chanCount;
    ChatChannelSlot* arr = *g_chanArr;
    if (id != 0) {
        for (uint32_t i = 0; i < count; ++i) {
            if (*reinterpret_cast<const uint32_t*>(arr[i].raw + 0xA4) == id) {
                return 0;
            }
        }
    }
    if (preferredSlot >= 1 && preferredSlot <= 20) {
        uint32_t idx = preferredSlot - 1;
        if (preferredSlot > count) {
            fn_resizeSlots(g_chanCount, preferredSlot);
            FillSlot((*g_chanArr)[idx].raw, preferredSlot, name, id, flagA, flagB, password, silent, flagD, guidLo, guidHi);
            return 1;
        }
        if (*reinterpret_cast<const uint32_t*>(arr[idx].raw) == 0) {
            FillSlot((*g_chanArr)[idx].raw, idx + 1, name, id, flagA, flagB, password, silent, flagD, guidLo, guidHi);
            return 1;
        }
    }
    for (uint32_t i = 0; i < count; ++i) {
        if (*reinterpret_cast<const uint32_t*>(arr[i].raw) == 0) {
            FillSlot(arr[i].raw, i + 1, name, id, flagA, flagB, password, silent, flagD, guidLo, guidHi);
            return 1;
        }
    }
    if (count == 20) {
        if (!silent) {
            fn_showErr(0x1F1, count);
        }
        return 0;
    }
    fn_resizeSlots(g_chanCount, count + 1);
    FillSlot((*g_chanArr)[count].raw, count + 1, name, id, flagA, flagB, password, silent, flagD, guidLo, guidHi);
    return 1;
}

} // namespace wow
