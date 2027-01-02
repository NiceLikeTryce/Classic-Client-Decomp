// 0x1416d6eb0 (485B) - ui_find_best_matching_entry_info  [real=0x1416d6eb0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiEntryIter {
    int32_t index;
    uint32_t pad04;
    void* registry;
};

struct UiEntryRegistryVtbl {
    void* slots[10];
    void* (*step)(void* self, int32_t* iter);
    uint8_t* (*getEntry)(void* self, int32_t* iter);
};

struct UiBestEntryResult {
    char* data;
    uint64_t len;
    int64_t capAndFlags;
    char inlineBuf[16];
    uint32_t valLow;
    uint32_t valHigh;
    uint8_t hasValue;
    uint8_t pad31[7];
};

struct UiBestEntryString {
    char* data;
    uint64_t len;
    int64_t capAndFlags;
    char inlineBuf[16];
};

extern void* g_uiEntryRegistry;

const uint8_t* sub_1407FA3B0(int32_t targetId);
int32_t* sub_1408824F0(void* registry, int32_t* outIter);
int32_t sub_1416D1FA0(const void* entryBody);
uint32_t sub_1416D2540(const void* entryBody);
uint32_t sub_1416D2180(const void* entryBody);
void sub_1401FEB10(void* str, uint64_t newLen);
void sub_1404FF230(void* dst, const void* src, uint64_t size);
void sub_14027D160(void* dstStr, const void* srcStr);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(offsetof(UiBestEntryResult, valLow) == 0x28, "valLow offset");
static_assert(offsetof(UiBestEntryResult, valHigh) == 0x2c, "valHigh offset");
static_assert(offsetof(UiBestEntryResult, hasValue) == 0x30, "hasValue offset");

constexpr uint64_t kInlineCapFlag = 0x800000000000000FULL;

} // namespace

void* ui_find_best_matching_entry_info(void* outPtr, int32_t targetId) {
    auto* out = static_cast<UiBestEntryResult*>(outPtr);
    const uint8_t* best = sub_1407FA3B0(targetId);

    if (best == nullptr && g_uiEntryRegistry != nullptr) {
        UiEntryIter iter = { -2, 0u, g_uiEntryRegistry };
        int32_t first = -2;
        iter.index = *sub_1408824F0(g_uiEntryRegistry, &first);
        while (iter.index != -2) {
            auto* vtbl = *static_cast<UiEntryRegistryVtbl**>(iter.registry);
            const uint8_t* const cand = vtbl->getEntry(iter.registry, &iter.index);
            const int32_t candVal = sub_1416D1FA0(cand + 4);
            if (candVal <= targetId) {
                if (best == nullptr || sub_1416D1FA0(best + 4) < candVal) {
                    best = cand;
                }
            }
            vtbl->step(iter.registry, &iter.index);
        }
    }

    if (best == nullptr) {
        out->hasValue = 0u;
        return out;
    }

    UiBestEntryString tempStr;
    tempStr.data = tempStr.inlineBuf;
    tempStr.len = 0u;
    tempStr.capAndFlags = static_cast<int64_t>(kInlineCapFlag);
    tempStr.inlineBuf[0] = '\0';
    sub_1401FEB10(&tempStr, 0u);
    tempStr.data[0] = '\0';
    tempStr.len = 0u;

    const uint32_t valHigh = sub_1416D2540(best + 4);
    const uint32_t valLow = sub_1416D2180(best + 4);

    const int32_t relOffset = *reinterpret_cast<const int32_t*>(best);
    const char* srcText = (relOffset != 0) ? reinterpret_cast<const char*>(best + relOffset) : nullptr;
    uint64_t textLen = 0u;
    if (srcText != nullptr) {
        while (srcText[textLen] != '\0') {
            ++textLen;
        }
    }

    if (textLen != 0u) {
        const ptrdiff_t rel = srcText - tempStr.data;
        sub_1401FEB10(&tempStr, textLen);
        if (static_cast<uint64_t>(rel) < tempStr.len) {
            sub_1404FF230(tempStr.data, tempStr.data + rel, textLen);
        } else {
            sub_1404FF230(tempStr.data, srcText, textLen);
        }
    } else {
        sub_1401FEB10(&tempStr, 0u);
    }
    tempStr.data[textLen] = '\0';
    tempStr.len = textLen;

    out->hasValue = 1u;
    sub_14027D160(out, &tempStr);
    out->valLow = valLow;
    out->valHigh = valHigh;

    if (tempStr.capAndFlags >= 0) {
        sub_14020B190(tempStr.data, ".D", -6, 0u);
    }
    return out;
}
