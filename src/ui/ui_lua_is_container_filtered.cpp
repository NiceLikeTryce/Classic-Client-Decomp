#include "wow/ui.h"

#include <cstdint>

namespace {

constexpr const char* kContainerFrameFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ContainerFrame.cpp";

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct BagSlotRange {
    int32_t begin;
    int32_t end;
};

struct BagItemArray {
    uint32_t count;
};

struct BagContainerVtbl {
    uint8_t pad00[0x350];
    BagItemArray* (*getItemArray)(void* self);
};

struct BagContainerObj {
    BagContainerVtbl* vtbl;
};

}  // namespace

extern "C" {
extern uint64_t g_containerFilterReady;  // 0x1431C1390
extern WowGuid128 g_bagSlotGuids[10];    // 0x1431C12F0
extern uint64_t g_playerBankFlags;       // 0x1431EE4B8

int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
uint8_t* sub_141268AF0();
int32_t sub_1405908A0(void* luaState, int32_t idx);
bool sub_1413CE6D0();
BagContainerObj* sub_141484770(const WowGuid128* guid, uint32_t flags, const char* file, uint32_t line);
void* sub_1413D0430(void* container, int32_t slot);
bool sub_141804770(void* itemObj);
void sub_1413CFED0(void* inv, BagSlotRange* outRange);
void sub_14058F940(void* luaState, int32_t value);
}

// 0x1417FEB20 (562B) - ui_lua_is_container_filtered
int32_t ui_lua_is_container_filtered(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: IsContainerFiltered(index)");
        return 0;
    }

    int32_t allFiltered = 0;
    if (g_containerFilterReady != 0) {
        uint8_t* player = sub_141268AF0();
        if (player != nullptr) {
            const int32_t idx = sub_1405908A0(luaState, 1) - 1;
            uint8_t* inv = player + 0x28FE0;

            if (idx == -3) {
                allFiltered = 1;
                for (int32_t slot = 0x5E; slot <= 0x7D; ++slot) {
                    void* item = sub_1413D0430(inv, slot);
                    if (item != nullptr && !sub_141804770(item)) {
                        allFiltered = 0;
                        break;
                    }
                }
            } else if (idx == -2) {
                if (((g_playerBankFlags >> 58) & 1ULL) != 0) {
                    allFiltered = 1;
                    for (int32_t slot = 0x2F; slot <= 0x46; ++slot) {
                        void* item = sub_1413D0430(inv, slot);
                        if (item != nullptr && !sub_141804770(item)) {
                            allFiltered = 0;
                            break;
                        }
                    }
                }
            } else if (idx == -1) {
                BagSlotRange range = {};
                sub_1413CFED0(inv, &range);
                if (range.end != range.begin) {
                    allFiltered = 1;
                    for (int32_t slot = range.begin; slot != range.end; ++slot) {
                        void* item = sub_1413D0430(inv, slot);
                        if (item != nullptr && !sub_141804770(item)) {
                            allFiltered = 0;
                            break;
                        }
                    }
                }
            } else if (static_cast<uint32_t>(idx) <= 9U) {
                WowGuid128 guid = {};
                if (idx < 4 || sub_1413CE6D0()) {
                    guid = g_bagSlotGuids[idx];
                }
                BagContainerObj* bag = sub_141484770(&guid, 4, kContainerFrameFile, 0x491);
                if (bag != nullptr) {
                    BagItemArray* items = bag->vtbl->getItemArray(bag);
                    if (items != nullptr && items->count != 0) {
                        allFiltered = 1;
                        for (uint32_t slot = 0; slot < items->count; ++slot) {
                            void* item = sub_1413D0430(items, static_cast<int32_t>(slot));
                            if (item != nullptr && !sub_141804770(item)) {
                                allFiltered = 0;
                                break;
                            }
                        }
                    }
                }
            }
        }
    }

    sub_14058F940(luaState, allFiltered);
    return 1;
}
