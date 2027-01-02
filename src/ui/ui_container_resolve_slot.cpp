// 0x141804840 (364B) - ContainerResolveBagAndSlot
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern bool sub_1413CF2D0(); // 0x1413CF2D0
extern int32_t sub_1413D1280(void* inv); // 0x1413D1280
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern uint8_t g_bagGuids_1431C1EF0[]; // 0x1431C1EF0
extern char g_containerFile_14280B090[]; // 0x14280B090
}

namespace {

struct BagGuid {
    uint64_t lo;
    uint64_t hi;
};

struct BagVtbl {
    uint8_t pad00[0x350];
    int32_t* (*GetSlots)(void* self);
};

} // namespace

// 0x141804840 (364B) - ContainerResolveBagAndSlot
extern "C" uint8_t ContainerResolveBagAndSlot(int32_t bag, int32_t slot, int32_t** outContainer, int32_t* outSlot, int32_t* outKind) {
    *outContainer = nullptr;
    *outSlot = -1;
    *outKind = 2;
    uint8_t* player = w98b_active_player_141268af0();
    if (!player) {
        return 0;
    }
    *outSlot = slot;
    if (bag < 0) {
        auto* inv = reinterpret_cast<int32_t*>(player + 0x28FE0);
        *outContainer = inv;
        if (bag == -1) {
            *outSlot += 0x17;
            if (*outSlot > sub_1413D1280(inv) + 0x17) {
                return 0;
            }
        } else if (bag == -2) {
            *outSlot += 0x4B;
            if (*outSlot > 0x50) {
                return 0;
            }
        } else if (bag == -3) {
            *outSlot += 0x5E;
            if (*outSlot > 0x7D) {
                return 0;
            }
        } else if (bag == -5) {
            *outSlot += 0x2F;
            if (*outSlot > 0x46) {
                return 0;
            }
        }
    } else if (bag < 10) {
        BagGuid guid{};
        if (bag < 4 || sub_1413CF2D0()) {
            guid = reinterpret_cast<const BagGuid*>(g_bagGuids_1431C1EF0)[bag];
        }
        uint8_t* obj = w98a_obj_lookup_141484770(&guid, 4, g_containerFile_14280B090, 0x266);
        if (!obj) {
            return 0;
        }
        auto* vtbl = *reinterpret_cast<BagVtbl**>(obj);
        *outContainer = vtbl->GetSlots(obj);
        if (bag >= 4) {
            *outKind = 3;
        }
    }
    int32_t* cont = *outContainer;
    if (!cont || *outSlot < 0 || *outSlot >= cont[0]) {
        return 0;
    }
    return 1;
}
