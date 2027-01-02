#include "wow/unit.h"

#include <cstdint>
#include <cstddef>

using wow::u8;
using wow::u32;
using wow::u64;
using wow::i32;

extern void sub_1413855F0(void* ctrl, i32 mode, u8 flag, u32 zero); // 0x1413855F0
extern void sub_1413857E0(void* ctrl, i32 slot, u8 flag); // 0x1413857E0
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern bool sub_141329BF0(void* obj, void* outPos); // 0x141329BF0
extern void* sub_1402133E0(); // 0x1402133E0
extern void sub_141A4D9B0(int32_t* outTime, void* worldMgr); // 0x141A4D9B0
extern bool sub_14036B3B0(const void* filter); // 0x14036B3B0
extern bool sub_14137D150(void* list, const void* filter); // 0x14137D150
extern bool sub_141406CA0(const void* auraInfo, const void* filter); // 0x141406CA0

extern const char g_unitGuidSlotTag_1427D3570[]; // 0x1427D3570

namespace {

struct UnitAnimInner {
    u8 pad00[0x198];          // +0x000
    void* controller;         // +0x198
};

struct UnitAnimMid {
    u8 pad00[0x08];           // +0x00
    UnitAnimInner* inner;     // +0x08
};

struct UnitAnimOwner {
    u8 pad00[0x08];           // +0x00
    UnitAnimMid* mid;         // +0x08
};

struct UnitGuidPair {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(UnitGuidPair) == 0x10, "UnitGuidPair must be 0x10 bytes");

struct UnitSlotMode {
    i32 mode;                 // +0x00
};

struct UnitGuidSlotTable {
    UnitGuidPair slots[9];    // +0x00
    u8 pad90[0x90];           // +0x90
    UnitSlotMode* modeInfo;   // +0x120
};

struct UnitAuraNode {
    u8 pad00[0x188];          // +0x000
    i32 expireMs;             // +0x188
    u8 pad18c[0x1C];          // +0x18C
    u8 auraInfo[0xC8];        // +0x1A8
    UnitAuraNode* next;       // +0x270
};

struct UnitAuraHolder {
    u8 pad00[0x08];           // +0x000
    u8 fallbackList[0x310];   // +0x008
    UnitAuraNode* head;       // +0x318
};

} // namespace

// 0x141367360 (290B) - Unit_SelectDisplayChannelState
void Unit_SelectDisplayChannelState(UnitAnimOwner* owner, i32 state) {
    if (owner->mid == nullptr || owner->mid->inner == nullptr) {
        return;
    }
    void* ctrl = owner->mid->inner->controller;
    if (ctrl == nullptr) {
        return;
    }
    switch (state) {
    case 0:
        sub_1413855F0(ctrl, 2, 1u, 0u);
        sub_1413857E0(ctrl, 3, 1u);
        sub_1413857E0(ctrl, 4, 1u);
        sub_1413857E0(ctrl, 5, 1u);
        break;
    case 1:
        sub_1413855F0(ctrl, 3, 1u, 0u);
        sub_1413857E0(ctrl, 2, 1u);
        sub_1413857E0(ctrl, 4, 1u);
        sub_1413857E0(ctrl, 5, 1u);
        break;
    case 2:
        sub_1413855F0(ctrl, 4, 1u, 0u);
        sub_1413857E0(ctrl, 3, 1u);
        sub_1413857E0(ctrl, 2, 1u);
        sub_1413857E0(ctrl, 4, 1u);
        sub_1413857E0(ctrl, 5, 1u);
        break;
    case 3:
        sub_1413855F0(ctrl, 5, 1u, 0u);
        sub_1413857E0(ctrl, 3, 1u);
        sub_1413857E0(ctrl, 4, 1u);
        sub_1413857E0(ctrl, 2, 1u);
        break;
    default:
        break;
    }
}

// 0x141435630 (215B) - Unit_RegisterGuidSlot
bool Unit_RegisterGuidSlot(UnitGuidSlotTable* table, const UnitGuidPair* guid, u32* slotIdx, u8* outFull) {
    if (table->modeInfo->mode != 2) {
        return false;
    }
    if (*slotIdx >= 9u) {
        u32 found = 0u;
        while (found < 9u && (table->slots[found].hi >> 58) != 0u) {
            ++found;
        }
        if (found >= 9u) {
            *outFull = 1u;
            return false;
        }
        *slotIdx = found;
    }
    void* obj = sub_141484770(guid, 2u, g_unitGuidSlotTag_1427D3570, 0x3Fu);
    if (obj == nullptr) {
        return false;
    }
    u8 posBuf[16] = {};
    if (!sub_141329BF0(obj, posBuf)) {
        return false;
    }
    const u32 idx = *slotIdx;
    for (u32 i = 0u; i < 9u; ++i) {
        if (table->slots[i].lo == guid->lo && table->slots[i].hi == guid->hi) {
            return false;
        }
    }
    table->slots[idx] = *guid;
    return true;
}

// 0x1413E9BB0 (199B) - Unit_HasRecentMatchingAura
bool Unit_HasRecentMatchingAura(UnitAuraHolder* holder, const void* filter) {
    void* worldMgr = sub_1402133E0();
    i32 nowMs = 0;
    sub_141A4D9B0(&nowMs, worldMgr);
    if (sub_14036B3B0(filter)) {
        if (holder->head != nullptr && nowMs < holder->head->expireMs + 2000) {
            return true;
        }
        return sub_14137D150(holder->fallbackList, filter);
    }
    for (UnitAuraNode* node = holder->head; node != nullptr; node = node->next) {
        if (sub_141406CA0(node->auraInfo, filter) && nowMs < node->expireMs + 2000) {
            return true;
        }
    }
    return sub_14137D150(holder->fallbackList, filter);
}
