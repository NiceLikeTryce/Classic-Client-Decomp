// 0x1417fe360 (301B) - ui_lua_get_container_num_slots  [real=0x1417fe360]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct PlayerBagCountData {
    uint8_t head[0x21a2];
    uint8_t backpackSlots;
};

struct PlayerBagOwner {
    uint8_t head[0x11eb8];
    PlayerBagCountData* bagData;
};

struct BagGuidPair {
    uint64_t lo;
    uint64_t hi;
};

struct BagObjectVtbl {
    uint8_t head[0x350];
    const int32_t* (*getNumSlotsPtr)(void* bagObj);
};

struct BagObject {
    BagObjectVtbl* vtbl;
};

extern BagGuidPair g_equippedBagGuids[];

int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
void* sub_141268AF0();
double sub_1405909C0(void* luaState, int32_t idx);
uint8_t sub_1413CE6D0();
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, int32_t line);
void sub_14058FBF0(void* luaState, double value);
}

namespace {

static_assert(offsetof(PlayerBagCountData, backpackSlots) == 0x21a2, "backpackSlots offset");
static_assert(offsetof(PlayerBagOwner, bagData) == 0x11eb8, "bagData offset");

} // namespace

int32_t ui_lua_get_container_num_slots(void* luaState) {
    if (!sub_14058F500(luaState, 1)) {
        sub_140591520(luaState, "Usage: GetContainerNumSlots(index)");
        return 0;
    }

    auto* player = static_cast<PlayerBagOwner*>(sub_141268AF0());
    double slotCount = 0.0;

    if (player) {
        const int32_t bagIdx = static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1;
        if (bagIdx == -1) {
            slotCount = static_cast<double>(player->bagData->backpackSlots);
        } else if (bagIdx == -2) {
            slotCount = 24.0;
        } else if (bagIdx == -3) {
            slotCount = 32.0;
        } else if (static_cast<uint32_t>(bagIdx) <= 9u) {
            BagGuidPair guid = { 0, 0 };
            if (bagIdx < 4 || sub_1413CE6D0()) {
                guid = g_equippedBagGuids[bagIdx];
            }
            static const char kSourceFile[] =
                "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ContainerFrame.cpp";
            auto* bag = static_cast<BagObject*>(
                sub_141484770(&guid, 4u, kSourceFile, 0x37a));
            if (bag) {
                slotCount = static_cast<double>(*bag->vtbl->getNumSlotsPtr(bag));
            }
        }
    }

    sub_14058FBF0(luaState, slotCount);
    return 1;
}
