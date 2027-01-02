#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1406DB640(void*); // 0x1406DB640
extern void sub_140C4A3E0(void*); // 0x140C4A3E0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void sub_14190EF60(void*, const void*); // 0x14190EF60
extern void sub_14190F5C0(void*, const void*); // 0x14190F5C0
extern void sub_1419174C0(void*, uint32_t, uint8_t*); // 0x1419174C0
extern void sub_141919110(); // 0x141919110
extern void sub_141C465E0(uint8_t*); // 0x141C465E0
extern uint8_t g_data_142C202C8[]; // 0x142C202C8
extern uint8_t g_data_1431F5490[]; // 0x1431F5490
extern uint8_t g_data_1431F5498[]; // 0x1431F5498
}

namespace wow {

struct SrcItemD8_w399 {
    uint32_t id;
    uint8_t  pad04[0x20];
    uint32_t val24;
    uint8_t  pad28[0xB0];
};
static_assert(sizeof(SrcItemD8_w399) == 0xD8, "SrcItemD8_w399");

struct DstItemE0_w399 {
    uint32_t id;
    uint8_t  pad04[0x20];
    uint32_t val24;
    uint8_t  pad28[0xB0];
    uint8_t  tailD8;
    uint8_t  padD9[7];
};
static_assert(sizeof(DstItemE0_w399) == 0xE0, "DstItemE0_w399");

struct ItemPkt_w399 {
    uint8_t         pad00[0x20];
    SrcItemD8_w399* items;
    uint64_t        count;
};

// 0x141911AC0 (461B) - UI_SyncItemListE0
void UI_SyncItemListE0_w399(const ItemPkt_w399* pkt) {
    using GetPlayerFn = void*(__fastcall*)();
    using InitA_Fn    = void(__fastcall*)(void*);
    using InitB_Fn    = void(__fastcall*)(void*);
    using CopyInFn    = void(__fastcall*)(void*, const SrcItemD8_w399*);
    using GrowFn      = void(__fastcall*)(void*, uint32_t, uint8_t*);
    using CopyOutFn   = void(__fastcall*)(DstItemE0_w399*, const void*);
    using DtorFn      = void(__fastcall*)(void*);
    using SMemFreeFn  = void(__fastcall*)(void*, const char*, int, int);
    using NotifyFn    = void(__fastcall*)();

    if (!reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0)()) {
        return;
    }

    auto* listCount = reinterpret_cast<uint32_t*>(g_data_1431F5490);
    auto** listArr  = reinterpret_cast<DstItemE0_w399**>(g_data_1431F5498);

    for (uint32_t i = 0; i < pkt->count; ++i) {
        const SrcItemD8_w399* src = &pkt->items[i];
        bool isNew = true;
        for (uint32_t j = 0; j < *listCount; ++j) {
            if ((*listArr)[j].id == src->id) {
                (*listArr)[j].val24 = src->val24;
                isNew = false;
                break;
            }
        }
        if (isNew) {
            uint8_t tmp[0xF0]{};
            reinterpret_cast<InitA_Fn>(&sub_141C465E0)(tmp + 0x04);
            reinterpret_cast<InitB_Fn>(&sub_140C4A3E0)(tmp + 0x50);
            tmp[0xC8] = 0;
            reinterpret_cast<CopyInFn>(&sub_14190F5C0)(tmp, src);
            tmp[0xD8] = 0;
            reinterpret_cast<GrowFn>(&sub_1419174C0)(listCount, 1, tmp + 0xE8);
            uint32_t idx = (*listCount)++;
            DstItemE0_w399* dst = &(*listArr)[idx];
            reinterpret_cast<CopyOutFn>(&sub_14190EF60)(dst, tmp);
            dst->tailD8 = tmp[0xD8];
            reinterpret_cast<DtorFn>(&sub_1406DB640)(tmp + 0x50);
            if ((*reinterpret_cast<const int64_t*>(tmp + 0x48)) >= 0) {
                reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                    *reinterpret_cast<void**>(tmp + 0x38),
                    reinterpret_cast<const char*>(g_data_142C202C8), -6, 0);
            }
        }
    }
    reinterpret_cast<NotifyFn>(&sub_141919110)();
}

} // namespace wow
