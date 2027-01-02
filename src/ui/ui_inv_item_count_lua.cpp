#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1405907F0(void*, double); // 0x1405907F0
extern const char* sub_140591520(void*, int32_t, size_t*); // 0x140591520
extern int32_t sub_1405916D0(void*, int32_t); // 0x1405916D0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern uint8_t* sub_1407911C0(int32_t, int32_t); // 0x1407911C0
extern const char* sub_14095E710(void*, char*, uint32_t); // 0x14095E710
extern int32_t sub_14132B710(void*); // 0x14132B710
extern int32_t sub_14132F3B0(void*); // 0x14132F3B0
extern void* sub_1413D1030(void*, int32_t); // 0x1413D1030
extern int32_t sub_1413D11F0(void*, uint32_t, uint32_t); // 0x1413D11F0
extern uint8_t sub_1417AC440(uint8_t*); // 0x1417AC440
extern int32_t sub_1417AD430(void* L, int32_t* outSlot, int32_t argIdx); // 0x1417AD430
extern void* sub_141A2DCA0(const char*, int); // 0x141A2DCA0
extern uint8_t g_data_1427BDFC0[]; // 0x1427BDFC0
}

namespace wow {

struct InvUnitData_w353 {
    uint8_t  pad000[0x40];
    uint32_t ammoCount; // +0x40
};

struct InvPlayerData_w353 {
    uint8_t  pad0000[0x1F34];
    uint32_t hasAmmo; // +0x1F34
};

struct InvUnit_w353 {
    uintptr_t*          vtbl;
    uint8_t             pad00008[0x18];
    uint8_t             typeId;     // +0x20
    uint8_t             pad00021[0x167];
    InvUnitData_w353*   data;       // +0x188
    uint8_t             pad00190[0x11D28];
    InvPlayerData_w353* playerData; // +0x11EB8
    uint8_t             pad11EC0[0x28FE0 - 0x11EC0];
    uint8_t             bagBase;    // +0x28FE0
};
static_assert(offsetof(InvUnit_w353, playerData) == 0x11EB8, "playerData");
static_assert(offsetof(InvUnit_w353, bagBase) == 0x28FE0, "bagBase");

// 0x1417A99B0 (494B) - Script_GetInventoryItemCount
int Script_GetInventoryItemCount_w353(void* luaState) {
    using TypeFn       = int(__fastcall*)(void*, int);
    using GetFnNameFn  = const char*(__fastcall*)(void*, char*, uint32_t);
    using ErrorFn      = void(__fastcall*)(void*, const char*, const char*);
    using ToLStrFn     = const char*(__fastcall*)(void*, int, size_t*);
    using GetSlotFn    = int(__fastcall*)(void*, int*, int);
    using FindUnitFn   = InvUnit_w353*(__fastcall*)(const char*, int);
    using GetCountFn   = int32_t(__fastcall*)(void*, int32_t, int);
    using GetItemFn    = InvUnit_w353*(__fastcall*)(void*, int32_t);
    using GetClassFn   = int32_t(__fastcall*)(InvUnit_w353*);
    using GetSubClsFn  = int32_t(__fastcall*)(InvUnit_w353*);
    using FindDb2Fn    = uint8_t*(__fastcall*)(int32_t, int32_t);
    using GetU8Fn      = uint8_t(__fastcall*)(uint8_t*);
    using GetBagFn     = void*(__fastcall*)(InvUnit_w353*);
    using PushNumFn    = void(__fastcall*)(void*, double);

    if (reinterpret_cast<TypeFn>(&sub_1405916D0)(luaState, 1) != 4) {
        char nameBuf[0x400]{};
        const char* fnName = reinterpret_cast<GetFnNameFn>(&sub_14095E710)(
            luaState, nameBuf, sizeof(nameBuf));
        reinterpret_cast<ErrorFn>(&sub_140592120)(luaState, "Usage: %s(unit, slot)", fnName);
        return 0;
    }

    const char* unitTok = reinterpret_cast<ToLStrFn>(&sub_140591520)(luaState, 1, nullptr);
    int slot = 0;
    if (!reinterpret_cast<GetSlotFn>(&sub_1417AD430)(luaState, &slot, 2)) {
        return 0;
    }

    double result = 1.0;
    InvUnit_w353* unit = reinterpret_cast<FindUnitFn>(&sub_141A2DCA0)(unitTok, 0);
    const auto* typeMasks = reinterpret_cast<const uint32_t*>(g_data_1427BDFC0);
    if (unit && ((typeMasks[unit->typeId] >> 5) & 1u) != 0) {
        if (slot == -1) {
            uint32_t ammoId = unit->playerData->hasAmmo;
            if (ammoId != 0) {
                int32_t cnt = reinterpret_cast<GetCountFn>(&sub_1413D11F0)(&unit->bagBase, ammoId, 0);
                result = static_cast<double>(cnt);
            }
        } else {
            InvUnit_w353* item = reinterpret_cast<GetItemFn>(&sub_1413D1030)(&unit->bagBase, slot);
            if (item) {
                if (((typeMasks[item->typeId] >> 2) & 1u) != 0) {
                    int32_t count = 0;
                    if (slot <= 0x16) {
                        int32_t sub = reinterpret_cast<GetSubClsFn>(&sub_14132F3B0)(item);
                        int32_t cls = reinterpret_cast<GetClassFn>(&sub_14132B710)(item);
                        uint8_t* rec = reinterpret_cast<FindDb2Fn>(&sub_1407911C0)(cls, sub);
                        if (rec && (reinterpret_cast<GetU8Fn>(&sub_1417AC440)(rec + 8) & 4u) != 0) {
                            void* bag = reinterpret_cast<GetBagFn>(item->vtbl[0x350 / 8])(item);
                            int32_t cnt = reinterpret_cast<GetCountFn>(&sub_1413D11F0)(bag, -1, 0);
                            if (cnt > 0) {
                                count = cnt;
                            }
                        }
                    }
                    result = static_cast<double>(count);
                } else {
                    result = static_cast<double>(item->data->ammoCount);
                }
            }
        }
    }

    reinterpret_cast<PushNumFn>(&sub_1405907F0)(luaState, result);
    return 1;
}

} // namespace wow
