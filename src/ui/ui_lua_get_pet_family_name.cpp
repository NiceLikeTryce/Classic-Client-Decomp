#include "wow/ui.h"

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct PetUnitState {
    uint8_t pad00[0x1AD];
    uint8_t activeFlag;
};

struct PetUnitObj {
    uint8_t pad00[0x188];
    const PetUnitState* state;
};

} // namespace

// 0x1431AE288
extern uint32_t g_activePetGuidCount_1431AE288;
// 0x1431AE290
extern const void* g_activePetGuidList_1431AE290;
// 0x142CD6880
extern uint8_t g_petNameTable_142CD6880[];

// 0x141484770
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
// 0x1412B7D40
extern "C" bool sub_1412B7D40(const void* obj);
// 0x1408638B0
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
// 0x14058FC10
extern "C" void sub_14058FC10(void* luaState, const char* text);
// 0x14058FBD0
extern "C" void sub_14058FBD0(void* luaState);

// 0x1416f19e0 (208B) - ui_lua_get_pet_family_name
extern "C" int32_t sub_1416F19E0(void* luaState) {
    Guid128 petGuid{0, 0};
    if (g_activePetGuidCount_1431AE288 > 0) {
        petGuid = static_cast<const Guid128*>(g_activePetGuidList_1431AE290)[0];
    }

    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PetInfo.cpp";
    auto* pet = static_cast<PetUnitObj*>(sub_141484770(&petGuid, 8u, kFile, 0x7D7u));
    if (pet != nullptr && sub_1412B7D40(pet) && pet->state->activeFlag != 0) {
        void* handle = nullptr;
        uint8_t* row = sub_1408638B0(g_petNameTable_142CD6880, pet->state->activeFlag, 0, &handle);
        if (row != nullptr) {
            int32_t relOffset = *reinterpret_cast<const int32_t*>(row);
            const char* name = (relOffset != 0) ? reinterpret_cast<const char*>(row + relOffset) : "";
            sub_14058FC10(luaState, name);
            return 1;
        }
    }

    sub_14058FBD0(luaState);
    return 1;
}
