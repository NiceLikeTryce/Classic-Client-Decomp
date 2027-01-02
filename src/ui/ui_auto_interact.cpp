#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern const void* sub_1409C61D0(void*); // 0x1409C61D0
extern float w98b_unit_dist2_1410bfef0(const void* a, const void* b); // 0x1410C0AF0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern bool sub_1412B86F0(void*, void*); // 0x1412B86F0
extern bool sub_1412B89A0(void*, void*); // 0x1412B89A0
extern bool sub_1412B8BA0(void*, void*); // 0x1412B8BA0
extern bool sub_141357150(void*); // 0x141357150
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_1415D88E0(const void*, uint32_t); // 0x1415D88E0
extern uint8_t g_data_1425E89FC[]; // 0x1425E89FC
extern uint8_t g_data_1427BDFC0[]; // 0x1427BDFC0
extern uint8_t g_data_1427E9470[]; // 0x1427E9470
extern uint8_t g_data_142D25320[]; // 0x142D25320
extern uint8_t g_data_1431715E0[]; // 0x1431715E0
}

namespace wow {

struct Guid128_w414 {
    uint64_t lo;
    uint64_t hi;
};

struct ObjBase_w414 {
    uintptr_t*    vtbl;
    uint64_t      pad08;
    Guid128_w414* guidPtr10;
    uint64_t      pad18;
    uint8_t       typeId20;
    uint8_t       pad21[0x12B];
    uint32_t      flags14C;
};
static_assert(offsetof(ObjBase_w414, guidPtr10) == 0x10, "guidPtr10");
static_assert(offsetof(ObjBase_w414, typeId20) == 0x20, "typeId20");
static_assert(offsetof(ObjBase_w414, flags14C) == 0x14C, "flags14C");

// 0x1415F4100 (446B) - UI_UpdateAutoInteract
void UI_UpdateAutoInteract_w414() {
    using GetGuidFn   = const Guid128_w414*(__fastcall*)(void*);
    using GetPlayerFn = ObjBase_w414*(__fastcall*)();
    using FindObjFn   = ObjBase_w414*(__fastcall*)(const Guid128_w414*, uint32_t, const char*, uint32_t);
    using CheckPairFn = bool(__fastcall*)(ObjBase_w414*, ObjBase_w414*);
    using CheckOneFn  = bool(__fastcall*)(ObjBase_w414*);
    using GetPosFn    = const float*(__fastcall*)(ObjBase_w414*, float*);
    using DistFn      = float(__fastcall*)(ObjBase_w414*, const float*);
    using InteractFn  = void(__fastcall*)(const Guid128_w414*, uint32_t);

    const Guid128_w414* g = reinterpret_cast<GetGuidFn>(&sub_1409C61D0)(
        reinterpret_cast<void*>(g_data_142D25320));
    if (((g->hi >> 0x3A) & 0xFF) == 0) {
        return;
    }
    float maxRange = *reinterpret_cast<const float*>(g_data_1431715E0);
    if (maxRange <= 0.0f) {
        return;
    }

    ObjBase_w414* player = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0)();
    ObjBase_w414* obj = reinterpret_cast<FindObjFn>(&w98a_obj_lookup_141484770)(
        g, 1, reinterpret_cast<const char*>(g_data_1427E9470), 0x3CA2);
    if (!obj || (obj->flags14C & 0x10000U) != 0) {
        return;
    }

    const uint32_t* typeMask = reinterpret_cast<const uint32_t*>(g_data_1427BDFC0);
    uint32_t mask = typeMask[obj->typeId20];
    if ((mask >> 1) & 1) {
        reinterpret_cast<InteractFn>(&sub_1415D88E0)(g, 0);
        return;
    }
    if (!player) {
        return;
    }

    bool shouldInteract = false;
    if ((mask >> 6) & 1) {
        if (reinterpret_cast<CheckPairFn>(&sub_1412B8BA0)(player, obj) &&
            reinterpret_cast<CheckOneFn>(&sub_141357150)(obj)) {
            reinterpret_cast<InteractFn>(&sub_1415D88E0)(g, 0);
        }
        return;
    }
    if ((mask >> 3) & 1) {
        if ((mask >> 4) & 1) {
            if ((player->guidPtr10->lo != obj->guidPtr10->lo ||
                 player->guidPtr10->hi != obj->guidPtr10->hi) &&
                !reinterpret_cast<CheckPairFn>(&sub_1412B86F0)(player, obj)) {
                shouldInteract = true;
            }
        } else if (((typeMask[obj->typeId20] >> 4) & 1) == 0) {
            if (!reinterpret_cast<CheckPairFn>(&sub_1412B89A0)(player, obj)) {
                shouldInteract = true;
            }
        }
    }

    float posBuf[4]{};
    const float* pos = reinterpret_cast<GetPosFn>(obj->vtbl[0x1C0 / 8])(obj, posBuf);
    float dist = reinterpret_cast<DistFn>(&w98b_unit_dist2_1410bfef0)(player, pos);
    if (dist <= maxRange * *reinterpret_cast<const float*>(g_data_1425E89FC) && !shouldInteract) {
        reinterpret_cast<InteractFn>(&sub_1415D88E0)(g, 0);
    }
}

} // namespace wow
