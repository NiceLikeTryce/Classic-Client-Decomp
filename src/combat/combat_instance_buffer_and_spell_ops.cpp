#include "wow/combat.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

extern "C" {
char g_va_142c25ad0; // 0x142c25ad0

void* sub_14020B0A0(size_t size, int32_t align, const char* typeName, uint32_t hash, int32_t tag, int32_t flags);
uint32_t sub_1410B8460(void* obj);
uint32_t sub_14027DF70(void* obj, uint32_t slot);
}

struct InstanceListHeader {
    int32_t linkOffset;
    uint32_t pad04;
    uint8_t* prev;
    uint8_t* next;
};

struct InstanceBufferHdr {
    uint64_t zero00;
    uint64_t zero08;
    uint64_t zero10;
    uint64_t zero18;
    uint64_t zero20;
    uint32_t zero28;
};

} // namespace

// 0x141111cd0 (256B) - sub_141111CD0
extern "C" void* sub_141111CD0(void* unused, InstanceListHeader* list, uint32_t extraSize) {
    (void)unused;
    InstanceBufferHdr* obj = static_cast<InstanceBufferHdr*>(
        sub_14020B0A0(static_cast<size_t>(extraSize) + 0x40, 8, &g_va_142c25ad0, 0, -2, 8));
    obj->zero00 = 0;
    obj->zero08 = 0;
    obj->zero10 = 0;
    obj->zero18 = 0;
    obj->zero20 = 0;
    obj->zero28 = 0;

    uint8_t* nodeLink = reinterpret_cast<uint8_t*>(obj) + list->linkOffset;
    uintptr_t prevRaw = 0;
    std::memcpy(&prevRaw, nodeLink, sizeof(prevRaw));
    if (prevRaw != 0) {
        uintptr_t nextRaw = 0;
        std::memcpy(&nextRaw, nodeLink + 8, sizeof(nextRaw));
        uint8_t** slot = nullptr;
        if ((nextRaw & 1u) == 0 && nextRaw != 0) {
            uint32_t linkAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(nodeLink));
            uint32_t prevOff = *reinterpret_cast<const uint32_t*>(prevRaw + 8);
            slot = reinterpret_cast<uint8_t**>(nextRaw + static_cast<int32_t>(linkAddr - prevOff));
        } else {
            slot = reinterpret_cast<uint8_t**>(nextRaw & ~static_cast<uintptr_t>(1));
        }
        *slot = reinterpret_cast<uint8_t*>(prevRaw);
        *reinterpret_cast<uintptr_t*>(prevRaw + 8) = nextRaw;
        std::memset(nodeLink, 0, 16);
    }

    uint8_t* headPtr = reinterpret_cast<uint8_t*>(&list->prev);
    uint8_t* oldNext = list->next;
    std::memcpy(nodeLink, &headPtr, sizeof(headPtr));
    std::memcpy(nodeLink + 8, &oldNext, sizeof(oldNext));
    uintptr_t oldNextRaw = reinterpret_cast<uintptr_t>(oldNext);
    if ((oldNextRaw & 1u) == 0 && oldNextRaw != 0) {
        int32_t off = list->linkOffset;
        if (off < 0) {
            uint32_t headAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(headPtr));
            uint32_t baseOff = *reinterpret_cast<const uint32_t*>(headPtr + 8);
            off = static_cast<int32_t>(headAddr - baseOff);
        }
        *reinterpret_cast<uint8_t**>(oldNextRaw + off) = nodeLink;
    } else {
        *reinterpret_cast<uint8_t**>(oldNextRaw & ~static_cast<uintptr_t>(1)) = nodeLink;
    }
    list->next = reinterpret_cast<uint8_t*>(obj);
    return obj;
}

// 0x1410ca030 (238B) - sub_1410CA030
extern "C" uint32_t sub_1410CA030(void* obj) {
    if (!obj) {
        return 0;
    }
    uint32_t kind = sub_1410B8460(obj);
    uint32_t slot = 0;
    if (kind == 0x18) {
        slot = 0;
    } else if (kind == 0x9d) {
        slot = 1;
    } else {
        return 0;
    }
    return (sub_14027DF70(obj, slot) < 0x59u) ? sub_14027DF70(obj, slot) : 0;
}
