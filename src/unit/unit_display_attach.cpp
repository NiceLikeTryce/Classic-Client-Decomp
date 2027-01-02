#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern void* w98b_obj_model_141295540(void* d); // 0x141296140
extern void sub_1413152F0(void*, uint8_t, uint32_t, void*, void*, uint32_t); // 0x1413152F0
extern uint8_t sub_141344CF0(void*); // 0x141344CF0
extern void sub_141393220(void*, void*, uint8_t, void*, void*, uint32_t); // 0x141393220
extern void* sub_141485300(const uint8_t*, int32_t, const char*, uint32_t); // 0x141485300
extern void sub_141A56220(uint64_t*); // 0x141A56220
extern void sub_141A575D0(uint64_t*, uint64_t, int32_t, uint32_t); // 0x141A575D0
extern uint8_t g_data_1413E2F90[]; // 0x1413E2F90
extern uint8_t g_data_1427D23A0[]; // 0x1427D23A0
extern uint8_t g_data_142CD4600[]; // 0x142CD4600
}

namespace wow {

struct Guid128_w378 {
    uint64_t lo;
    uint64_t hi;
};

struct AttachEvt_w378 {
    uint32_t     pad00;
    uint32_t     param4;
    uint64_t     pad08[2];
    Guid128_w378 guid;
};

struct AttachNode_w378 {
    int8_t           slot;
    uint8_t          pad01[7];
    AttachNode_w378* next;
};

struct AttachHolder_w378 {
    uint8_t          pad00[0x38];
    AttachNode_w378* head;
};

struct ChildUnit_w378 {
    uint8_t*        owner;
    uint8_t         pad08[0x34];
    uint32_t        dispId3C;
    uint8_t         pad40[0x28];
    uint32_t        flags68;
    uint8_t         pad6C[0x194];
    ChildUnit_w378* next;
};
static_assert(offsetof(ChildUnit_w378, dispId3C) == 0x3C, "dispId3C");
static_assert(offsetof(ChildUnit_w378, flags68) == 0x68, "flags68");
static_assert(offsetof(ChildUnit_w378, next) == 0x200, "next");

struct UnitDisp_w378 {
    uint8_t            pad000[0x08];
    Guid128_w378       guid;
    uint8_t            pad018[0x98];
    ChildUnit_w378*    children;
    uint8_t            pad0B8[0x08];
    int8_t             childCount;
    uint8_t            pad0C1[0xF7];
    void*              model;
    uint8_t            pad1C0[0x48];
    AttachHolder_w378* attach;
};
static_assert(offsetof(UnitDisp_w378, children) == 0xB0, "children");
static_assert(offsetof(UnitDisp_w378, childCount) == 0xC0, "childCount");
static_assert(offsetof(UnitDisp_w378, model) == 0x1B8, "model");
static_assert(offsetof(UnitDisp_w378, attach) == 0x208, "attach");

// 0x1413E2F90 (476B) - UnitDisplay_OnModelAttach
void UnitDisplay_OnModelAttach_w378(void* target, const AttachEvt_w378* evt) {
    using FindUnitFn  = UnitDisp_w378*(__fastcall*)(Guid128_w378*, uint32_t, const char*, uint32_t);
    using GetKeyFn    = uint64_t(__fastcall*)(UnitDisp_w378*);
    using BeginIterFn = void(__fastcall*)(uint64_t*, uint64_t, int32_t, uint32_t);
    using NextIterFn  = void(__fastcall*)(uint64_t*);
    using GetDbRecFn  = void*(__fastcall*)(void*, uint32_t, uint32_t, void*);
    using GetFlagFn   = uint8_t(__fastcall*)(ChildUnit_w378*);
    using MatchCBFn   = void(__fastcall*)(void*, void*, uint8_t, void*, Guid128_w378*, uint32_t);
    using ChildCBFn   = void(__fastcall*)(void*, uint8_t, uint32_t, void*, Guid128_w378*, uint32_t);

    Guid128_w378 g = evt->guid;
    UnitDisp_w378* unit = reinterpret_cast<FindUnitFn>(&sub_141485300)(
        &g, 7, reinterpret_cast<const char*>(g_data_1427D23A0), 0x1C2D);
    if (!unit) {
        return;
    }
    uint32_t p4 = evt->param4;
    uint64_t key = reinterpret_cast<GetKeyFn>(&w98b_obj_model_141295540)(unit);
    void* model = unit->model;

    if (unit->attach) {
        for (AttachNode_w378* n = unit->attach->head; n; n = n->next) {
            uint64_t it[4]{};
            int32_t slot = n->slot;
            reinterpret_cast<BeginIterFn>(&sub_141A575D0)(it, key, slot, 0);
            while (it[1]) {
                if (reinterpret_cast<void*>(it[1]) == target) {
                    Guid128_w378 ug = unit->guid;
                    reinterpret_cast<ChildCBFn>(&sub_1413152F0)(
                        model, static_cast<uint8_t>(slot), 0,
                        reinterpret_cast<void*>(g_data_1413E2F90), &ug, p4);
                    return;
                }
                reinterpret_cast<NextIterFn>(&sub_141A56220)(it);
            }
        }
    }

    if (unit->childCount > 0) {
        for (ChildUnit_w378* ch = unit->children; ch; ch = ch->next) {
            uint64_t dummy = 0;
            void* rec = reinterpret_cast<GetDbRecFn>(&w98b_db2_get_1408638b0)(
                reinterpret_cast<void*>(g_data_142CD4600), ch->dispId3C, 0, &dummy);
            if (*reinterpret_cast<uint64_t*>(ch->owner + 0x18) == key &&
                rec && ((ch->flags68 >> 0x13) & 1)) {
                Guid128_w378 ug = unit->guid;
                uint8_t fl = reinterpret_cast<GetFlagFn>(&sub_141344CF0)(ch);
                reinterpret_cast<MatchCBFn>(&sub_141393220)(
                    ch->owner, model, fl,
                    reinterpret_cast<void*>(g_data_1413E2F90), &ug, p4);
            }
        }
    }
}

} // namespace wow
