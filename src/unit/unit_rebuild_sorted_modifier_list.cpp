// 0x14131C240 (600B) - Unit_RebuildSortedModifierList  [real=0x14131C240]
#include "wow/unit.h"
#include <cstdint>
#include <malloc.h>

struct UnitModifierDesc {
    uint16_t id;        // 0x00
    uint8_t priority;   // 0x02
    uint8_t pad03[5];   // 0x03
    uint32_t flags;     // 0x08
};
static_assert(offsetof(UnitModifierDesc, flags) == 0x08, "flags offset");

struct UnitModifierArray {
    uint32_t count;             // 0x00
    uint32_t pad04;             // 0x04
    const UnitModifierDesc** ptr;// 0x08
    uint8_t pad10[0x30];        // 0x10
    int32_t inlineCap;          // 0x40
};
static_assert(offsetof(UnitModifierArray, inlineCap) == 0x40, "inlineCap offset");

struct UnitModifierOwner {
    uint8_t pad00[0x3A0];
    UnitModifierArray mods;     // 0x3A0 (size 0x48 aligned to 8)
    uint32_t combinedFlags;     // 0x3E8
};
static_assert(offsetof(UnitModifierOwner, mods) == 0x3A0, "mods offset");
static_assert(offsetof(UnitModifierOwner, combinedFlags) == 0x3E8, "combinedFlags offset");

extern "C" {
extern const UnitModifierDesc* sub_141309A00(uint32_t modId);                    // 0x141309A00
extern void sub_141319610(UnitModifierArray* arr, int64_t newCount);             // 0x141319610
extern void sub_141317140(UnitModifierOwner* owner, uint32_t flag);              // 0x141317140
}

// 0x14131C240 (600B) - Unit_RebuildSortedModifierList
extern "C" void Unit_RebuildSortedModifierList(
    UnitModifierOwner* owner,
    int32_t inCount,
    const uint32_t* modIds)
{
    if (inCount == 0) {
        uint32_t cur = (owner->mods.inlineCap == -1)
            ? owner->mods.count
            : static_cast<uint32_t>(owner->mods.inlineCap);
        if (cur == 0) {
            return;
        }
    }

    auto** sorted = static_cast<const UnitModifierDesc**>(
        _alloca(static_cast<size_t>(inCount) * sizeof(const UnitModifierDesc*)));
    int32_t outCount = 0;
    uint32_t combinedFlags = 0;

    for (int32_t i = 0; i < inCount; ++i) {
        const UnitModifierDesc* desc = sub_141309A00(modIds[i]);
        if (desc == nullptr) {
            continue;
        }

        int32_t insertAt = outCount;
        bool duplicate = false;
        for (int32_t j = outCount - 1; j >= 0; --j) {
            if (desc->priority > sorted[j]->priority) {
                break;
            }
            if (desc->priority == sorted[j]->priority) {
                for (int32_t k = j; k >= 0 && sorted[k]->priority == desc->priority; --k) {
                    if (sorted[k]->id == desc->id) {
                        duplicate = true;
                        break;
                    }
                }
                break;
            }
            insertAt = j;
        }
        if (duplicate) {
            continue;
        }

        for (int32_t j = outCount - 1; j >= insertAt; --j) {
            sorted[j + 1] = sorted[j];
        }
        sorted[insertAt] = desc;
        ++outCount;
        combinedFlags |= desc->flags;
    }

    UnitModifierArray* arr = &owner->mods;
    uint32_t curCount = (arr->inlineCap == -1)
        ? arr->count
        : static_cast<uint32_t>(arr->inlineCap);

    bool unchanged = false;
    if (curCount == static_cast<uint32_t>(outCount) && owner->combinedFlags == combinedFlags) {
        if (outCount == 0) {
            return;
        }
        const UnitModifierDesc** curPtr = (arr->inlineCap == -1)
            ? arr->ptr
            : reinterpret_cast<const UnitModifierDesc**>(arr);
        unchanged = true;
        for (int32_t i = 0; i < outCount; ++i) {
            if (curPtr[i] != sorted[i]) {
                unchanged = false;
                break;
            }
        }
        if (unchanged) {
            return;
        }
    }

    sub_141319610(arr, outCount);
    owner->combinedFlags = combinedFlags;
    const UnitModifierDesc** dst = (arr->inlineCap == -1)
        ? arr->ptr
        : reinterpret_cast<const UnitModifierDesc**>(arr);
    for (int32_t i = 0; i < outCount; ++i) {
        dst[i] = sorted[i];
    }
    sub_141317140(owner, 0);
}
