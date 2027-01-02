// 0x1419f07e0 (260B) - ui_lua_tooltip_set_pet_action  [real=0x1419f07e0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct PetActionTooltipVtbl {
    uint64_t pad00;
    const char* (*getName)(void* self);
};

struct PetActionTooltip {
    PetActionTooltipVtbl* vtbl;
};

struct PetActionGuid {
    uint64_t lo;
    uint64_t hi;
};

extern uint32_t g_petActionIds[10];

uint32_t sub_141A16B30();
void* sub_140963720(const char** outErr, void* luaState, uint32_t typeId, uint32_t argIdx, uint8_t opt0, uint8_t opt1);
void sub_140591520(void* luaState, const char* fmt, ...);
int32_t sub_14058F500(void* luaState, int32_t idx);
uint32_t sub_1405908A0(void* luaState, int32_t idx);
PetActionGuid* sub_1416F3610(PetActionGuid* outGuid, uint32_t index);
uint8_t sub_141A20C90(void* tooltip, const uint32_t* actionIdPtr);
void sub_14058F940(void* luaState, int32_t value);
}

int32_t ui_lua_tooltip_set_pet_action(void* luaState) {
    const char* err = nullptr;
    auto* tooltip = static_cast<PetActionTooltip*>(
        sub_140963720(&err, luaState, sub_141A16B30(), 1u, 0u, 0u));
    if (err) {
        sub_140591520(luaState, err);
        tooltip = nullptr;
    }

    int32_t ok = 0;
    if (!sub_14058F500(luaState, 2)) {
        const char* name = tooltip->vtbl->getName(tooltip);
        sub_140591520(luaState, "Usage: %s:SetPetAction(slot)", name ? name : "<unnamed>");
    } else {
        const uint32_t slotIdx = sub_1405908A0(luaState, 2) - 1u;
        PetActionGuid guid = { 0, 0 };
        PetActionGuid* res = sub_1416F3610(&guid, 0u);
        if ((res->hi >> 58) != 0 && slotIdx < 10u) {
            const uint32_t* actionPtr = &g_petActionIds[slotIdx];
            if (*actionPtr != 0) {
                ok = sub_141A20C90(tooltip, actionPtr);
            }
        }
    }

    sub_14058F940(luaState, ok);
    return 1;
}
