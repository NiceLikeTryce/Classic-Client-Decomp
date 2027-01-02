#include "wow/ui.h"

namespace {

struct PetStatGuid {
    uint64_t lo;
    uint64_t hi;
};

} // namespace

// 0x1431AE288
extern uint32_t g_petGuidCount_1431AE288;
// 0x1431AE290
extern const uint64_t* g_petGuids_1431AE290;
// 0x142CDDAD0
extern uint8_t g_petStatsDb_142CDDAD0[];

// 0x141484770
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
// 0x1412B7D40
extern "C" bool sub_1412B7D40(const void* obj);
// 0x1412C90E0
extern "C" int32_t sub_1412C90E0(void* unit);
// 0x1408638B0
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
// 0x1415D1A10
extern "C" int32_t sub_1415D1A10(void* recField);
// 0x14058FB00
extern "C" void sub_14058FB00(void* luaState, int32_t value);
// 0x14058FBD0
extern "C" void sub_14058FBD0(void* luaState);

// 0x1416eb840 (193B) - ui_lua_get_pet_stat_bonus
extern "C" int32_t sub_1416EB840(void* luaState) {
    PetStatGuid guid{};
    if (g_petGuidCount_1431AE288 > 0) {
        guid.lo = g_petGuids_1431AE290[0];
        guid.hi = g_petGuids_1431AE290[1];
    }
    void* pet = sub_141484770(
        &guid, 8u,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PetInfo.cpp",
        0x83Eu);
    if (pet != nullptr && sub_1412B7D40(pet)) {
        int32_t entryId = sub_1412C90E0(pet);
        uint32_t handle = 0;
        uint8_t* rec = sub_1408638B0(g_petStatsDb_142CDDAD0, entryId, 0u, &handle);
        if (rec != nullptr) {
            sub_14058FB00(luaState, sub_1415D1A10(rec + 4));
            return 1;
        }
    }
    sub_14058FBD0(luaState);
    return 1;
}
