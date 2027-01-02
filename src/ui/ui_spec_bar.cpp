#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint8_t sub_1409D5BE0(const uint8_t*); // 0x1409D5BE0
extern uint32_t sub_1410B5150(const uint8_t*); // 0x1410B5150
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void sub_14165BB90(uint8_t, uint32_t, uint32_t); // 0x14165BB90
extern void sub_1416E0EC0(uint8_t*, uint32_t); // 0x1416E0EC0
extern void sub_1416E3A00(void*, uint8_t); // 0x1416E3A00
extern void sub_1416E6500(void*, uint32_t); // 0x1416E6500
extern void sub_1416FA430(); // 0x1416FA430
extern void sub_1417C7ED0(); // 0x1417C7ED0
extern uint8_t g_data_142C329D0[]; // 0x142C329D0
extern uint8_t g_data_142CCA390[]; // 0x142CCA390
extern uint8_t g_data_142D082A0[]; // 0x142D082A0
extern uint8_t g_data_143171652[]; // 0x143171652
extern uint8_t g_data_1431AEC34[]; // 0x1431AEC34
extern uint8_t g_data_1431AEC38[]; // 0x1431AEC38
extern uint8_t g_data_1431AEC3C[]; // 0x1431AEC3C
extern uint8_t g_data_1431AEC98[]; // 0x1431AEC98
extern uint8_t g_data_1431AECD8[]; // 0x1431AECD8
extern uint8_t g_data_1431AECE0[]; // 0x1431AECE0
extern uint8_t g_data_1431AED18[]; // 0x1431AED18
}

namespace wow {

struct SlotCacheRec_w362 {
    uint32_t id;
    void*    ptr;
    uint32_t cap;
    uint32_t pad14;
    uint64_t pad18;
    uint32_t val20;
    uint32_t pad24;
    uint64_t pairLo;
    uint64_t pairHi;
    uint32_t active;
    uint32_t pad3C;
};
static_assert(sizeof(SlotCacheRec_w362) == 0x40, "SlotCacheRec_w362");

struct SpecEntry_w362 {
    uint32_t  specId;
    uint32_t  pad04;
    uint16_t* spellIds;
    uint64_t  spellCount;
    uint64_t  pad18;
    uint8_t*  extraArr;
    uint64_t  extraCount;
    uint64_t  pad30;
};
static_assert(sizeof(SpecEntry_w362) == 0x38, "SpecEntry_w362");

struct SpecState_w362 {
    uint8_t         pad00[0x20];
    uint8_t         activeIdx;
    uint8_t         pad21[3];
    uint32_t        field24;
    SpecEntry_w362* entries;
};

// 0x1416E19C0 (483B) - UI_RefreshSpecBar
void UI_RefreshSpecBar_w362(SpecState_w362* state) {
    using SMemFreeFn  = void(__fastcall*)(void*, const char*, int, int);
    using AddSpellFn  = void(__fastcall*)(uint8_t*, uint32_t);
    using GetDbRecFn  = uint8_t*(__fastcall*)(void*, uint32_t, uint32_t, void*);
    using ReadU32Fn   = uint32_t(__fastcall*)(const uint8_t*);
    using ReadU8Fn    = uint8_t(__fastcall*)(const uint8_t*);
    using GetPlayerFn = uint8_t*(__fastcall*)();
    using ResetUiFn   = void(__fastcall*)(void*, uint32_t);
    using SetClassFn  = void(__fastcall*)(void*, uint8_t);
    using NotifyFn    = void(__fastcall*)(uint8_t, uint32_t, uint32_t);
    using PostFn      = void(__fastcall*)();

    SlotCacheRec_w362* cache = reinterpret_cast<SlotCacheRec_w362*>(g_data_1431AECE0);
    for (int i = 0; i < 5; ++i) {
        if (cache[i].active) {
            cache[i].active = 0;
            if (cache[i].ptr) {
                reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                    cache[i].ptr, reinterpret_cast<const char*>(g_data_142C329D0), -2, 0);
            }
            cache[i].cap = 0;
            cache[i].id = 0;
            cache[i].ptr = nullptr;
            cache[i].val20 = 0;
            cache[i].pairLo = 0;
            cache[i].pairHi = 0;
        }
    }
    *reinterpret_cast<uint32_t*>(g_data_1431AEC38) = 0;
    *reinterpret_cast<uint32_t*>(g_data_1431AEC34) = 0;

    SpecEntry_w362* cur = &state->entries[state->activeIdx];
    uint32_t* activeId = reinterpret_cast<uint32_t*>(g_data_1431AED18);
    bool changed = false;
    if (*activeId != cur->specId) {
        *activeId = cur->specId;
        changed = true;
    }

    uint8_t* base = reinterpret_cast<uint8_t*>(g_data_1431AECE0);
    for (uint32_t i = 0; i < cur->spellCount; ++i) {
        reinterpret_cast<AddSpellFn>(&sub_1416E0EC0)(base, cur->spellIds[i]);
    }
    for (uint32_t i = 0; i < cur->extraCount; ++i) {
        uint8_t* item = cur->extraArr + i * 4;
        uint32_t recId = *reinterpret_cast<uint16_t*>(item);
        uint8_t slot = item[2];
        uint64_t dummy = 0;
        uint8_t* rec = reinterpret_cast<GetDbRecFn>(&w98b_db2_get_1408638b0)(
            reinterpret_cast<void*>(g_data_142D082A0), recId, 0, &dummy);
        if (rec && reinterpret_cast<ReadU32Fn>(&sub_1410B5150)(rec + 4)) {
            *reinterpret_cast<uint32_t*>(base + 0x28 + slot * 4) = recId;
        }
    }

    *reinterpret_cast<uint32_t*>(g_data_1431AEC3C) = state->field24;
    uint8_t* player = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0)();
    if (changed && *reinterpret_cast<const uint8_t*>(g_data_143171652) && player) {
        void* uiCtx = reinterpret_cast<void*>(g_data_1431AEC98);
        reinterpret_cast<ResetUiFn>(&sub_1416E6500)(uiCtx, 0);
        *reinterpret_cast<uint64_t*>(g_data_1431AECD8) = 0;
        uint64_t dummy = 0;
        uint8_t* rec = reinterpret_cast<GetDbRecFn>(&w98b_db2_get_1408638b0)(
            reinterpret_cast<void*>(g_data_142CCA390), cur->specId, 0, &dummy);
        if (rec) {
            reinterpret_cast<ReadU8Fn>(&sub_1409D5BE0)(rec + 0xC);
        }
        uint8_t* pData = *reinterpret_cast<uint8_t**>(player + 0x188);
        reinterpret_cast<SetClassFn>(&sub_1416E3A00)(uiCtx, pData[0xB5]);
        reinterpret_cast<NotifyFn>(&sub_14165BB90)(1, 0, 0);
    }
    reinterpret_cast<PostFn>(&sub_1416FA430)();
    reinterpret_cast<PostFn>(&sub_1417C7ED0)();
}

} // namespace wow
