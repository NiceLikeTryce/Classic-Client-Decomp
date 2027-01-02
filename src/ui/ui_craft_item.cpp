#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern double sub_1405915C0(void*, int32_t); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern void* sub_1407CF590(uint32_t); // 0x1407CF590
extern void* sub_140964320(const void*, void*, uint32_t, uint32_t, uint8_t, uint8_t); // 0x140964320
extern int16_t sub_1410ADFB0(void*, int64_t); // 0x1410ADFB0
extern uint32_t sub_1410AE140(void*, int64_t); // 0x1410AE140
extern void sub_1419FC510(void*, uint32_t, uint64_t*, uint64_t*); // 0x1419FC510
extern void sub_141A107C0(void*); // 0x141A107C0
extern uint32_t sub_141A17730(); // 0x141A17730
extern void sub_141A1E050(void*, void*); // 0x141A1E050
extern uint8_t g_data_1431C1FD8[]; // 0x1431C1FD8
extern uint8_t g_data_1431C2028[]; // 0x1431C2028
}

namespace wow {

struct CraftFrame_w268 {
    uint8_t  pad000[0x608];
    uint8_t  sub608[0x264]; // +0x608
    int32_t  reagentIdx;    // +0x86C
};
static_assert(offsetof(CraftFrame_w268, sub608) == 0x608, "sub608");
static_assert(offsetof(CraftFrame_w268, reagentIdx) == 0x86C, "reagentIdx");

struct CraftSlot_w268 {
    uint32_t spellId;
    uint32_t pad[4];
};
static_assert(sizeof(CraftSlot_w268) == 0x14, "CraftSlot_w268");

struct CraftCb_w268 {
    uintptr_t vtableOrTag;
    uint8_t   pad08[0x98];
    uint8_t   readyFlag; // +0xA0
    uint8_t   padA1[0x07];
};

// 0x1419F3A40 (578B) - Script_SetCraftItem
int Script_SetCraftItem_w268(void* luaState) {
    using GetTagFn      = uint32_t(__fastcall*)();
    using GetFrameFn    = CraftFrame_w268*(__fastcall*)(const char**, void*, uint32_t, int, uint8_t, uint8_t);
    using ErrorFn       = void(__fastcall*)(void*, const char*);
    using IsNumFn       = int(__fastcall*)(void*, int);
    using ToNumFn       = double(__fastcall*)(void*, int);
    using GetSpellFn    = void*(__fastcall*)(uint32_t);
    using GetReagentFn  = uint32_t(__fastcall*)(void*, int64_t);
    using GetReagIdxFn  = int16_t(__fastcall*)(void*, int64_t);
    using ResetSubFn    = void(__fastcall*)(void*);
    using BuildCbFn     = void(__fastcall*)(CraftCb_w268*, uint32_t, uint64_t*, uint64_t*);
    using AttachCbFn    = void(__fastcall*)(CraftFrame_w268*, CraftCb_w268*);
    using DestroyFn     = void(__fastcall*)(CraftCb_w268*, int);
    using SMemFreeFn    = void(__fastcall*)(void*, void*, int, int);

    const char* err = nullptr;
    uint32_t tag = reinterpret_cast<GetTagFn>(&sub_141A17730)();
    CraftFrame_w268* frame = reinterpret_cast<GetFrameFn>(&sub_140964320)(&err, luaState, tag, 1, 0, 0);
    if (err) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(luaState, err);
        frame = nullptr;
    }

    const auto isNum = reinterpret_cast<IsNumFn>(&sub_140590100);
    const auto toNum = reinterpret_cast<ToNumFn>(&sub_1405915C0);
    if (!isNum(luaState, 2) || !isNum(luaState, 3)) {
        return 0;
    }

    uint32_t idx = static_cast<uint32_t>(static_cast<int>(toNum(luaState, 2)) - 1);
    if (idx >= *reinterpret_cast<const uint32_t*>(g_data_1431C1FD8)) {
        return 0;
    }

    CraftSlot_w268* slot = *reinterpret_cast<CraftSlot_w268**>(g_data_1431C2028) + idx;
    if (!slot) {
        return 0;
    }

    int targetReagent = static_cast<int>(toNum(luaState, 3));
    void* spell = reinterpret_cast<GetSpellFn>(&sub_1407CF590)(slot->spellId);
    if (!spell) {
        return 0;
    }

    int seen = 0;
    int64_t found = -1;
    for (int i = 0; i < 8; ++i) {
        if (reinterpret_cast<GetReagentFn>(&sub_1410AE140)(spell, i) != 0) {
            ++seen;
            if (seen == targetReagent) {
                found = i;
                break;
            }
        }
    }

    if (found < 0) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(luaState, "Invalid craft item in SetCraftItem(index, reagent)");
        return 0;
    }

    reinterpret_cast<ResetSubFn>(&sub_141A107C0)(frame->sub608);
    frame->reagentIdx = reinterpret_cast<GetReagIdxFn>(&sub_1410ADFB0)(spell, found);

    uint64_t zeroGuid[2]{ 0, 0 };
    uint64_t keyGuid[2]{ slot->spellId, 0x8800000000000000ULL };
    uint32_t reagentId = reinterpret_cast<GetReagentFn>(&sub_1410AE140)(spell, found);

    CraftCb_w268 cb{};
    reinterpret_cast<BuildCbFn>(&sub_1419FC510)(&cb, reagentId, keyGuid, zeroGuid);
    cb.readyFlag = 1;
    reinterpret_cast<AttachCbFn>(&sub_141A1E050)(frame, &cb);

    if ((cb.vtableOrTag & 1u) != 0) {
        uintptr_t p = cb.vtableOrTag & ~uintptr_t(1);
        if (p != 0) {
            using Vtbl0 = void(__fastcall*)(CraftCb_w268*, int);
            auto** vt = reinterpret_cast<Vtbl0**>(&cb);
            (*vt)[0](&cb, 0);
            if ((cb.vtableOrTag & 1u) != 0) {
                reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                    reinterpret_cast<void*>(cb.vtableOrTag & ~uintptr_t(1)), nullptr, -6, 0);
            }
        }
    }
    (void)reinterpret_cast<DestroyFn>(nullptr);
    return 0;
}

} // namespace wow
