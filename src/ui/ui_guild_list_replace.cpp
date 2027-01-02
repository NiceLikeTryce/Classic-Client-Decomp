#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1402250A0(void*, void*); // 0x1402250A0
extern void sub_140AC8BD0(void*, const void*); // 0x140AC8BD0
extern void sub_1410432E0(); // 0x1410432E0
extern void sub_1416AB160(void*, uint32_t, const char*); // 0x1416AB160
extern uint8_t g_data_142BE7368[]; // 0x142BE7368
extern uint8_t g_data_142C31F40[]; // 0x142C31F40
extern uint8_t g_data_142C31F80[]; // 0x142C31F80
extern uint8_t g_data_1431A7528[]; // 0x1431A7528
extern uint8_t g_data_1431A7530[]; // 0x1431A7530
extern uint8_t g_data_1431A7538[]; // 0x1431A7538
extern uint8_t g_data_1431A7540[]; // 0x1431A7540
}

namespace wow {

struct Guid128_w344 {
    uint64_t lo;
    uint64_t hi;
};

struct GuildListItem_w344 {
    Guid128_w344 guid;      // +0x00
    uint32_t     d10;       // +0x10
    uint32_t     pad14;
    void*        strPtr;    // +0x18
    uint64_t     strLen;    // +0x20
    int64_t      strCap;    // +0x28
    uint32_t     d30;       // +0x30
    uint32_t     pad34;
    uint64_t     q38;       // +0x38
};
static_assert(sizeof(GuildListItem_w344) == 0x40, "GuildListItem_w344");

struct GuildListReq_w344 {
    uint8_t             pad00[0x20];
    GuildListItem_w344* items; // +0x20
    uint32_t            count; // +0x28
};

// 0x1416A91D0 (506B) - GuildList_ReplaceAll
void GuildList_ReplaceAll_w344(const GuildListReq_w344* req) {
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);
    using ReserveFn  = void(__fastcall*)(void*, uint32_t, const char*);
    using ResolveFn  = void(__fastcall*)(Guid128_w344*, Guid128_w344*);
    using AssignFn   = void(__fastcall*)(void*, const void*);
    using NotifyFn   = void(__fastcall*)();

    const auto smemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
    auto* countPtr  = reinterpret_cast<uint32_t*>(g_data_1431A7528);
    auto** dataPtr  = reinterpret_cast<GuildListItem_w344**>(g_data_1431A7530);
    auto* capPtr    = reinterpret_cast<uint32_t*>(g_data_1431A7538);
    auto* chunkPtr  = reinterpret_cast<uint32_t*>(g_data_1431A7540);

    for (uint32_t i = 0; i < *countPtr; ++i) {
        GuildListItem_w344& it = (*dataPtr)[i];
        if (it.strCap >= 0) {
            smemFree(it.strPtr, reinterpret_cast<const char*>(g_data_142BE7368), -6, 0);
            it.strPtr = nullptr;
        }
    }
    if (*dataPtr) {
        smemFree(*dataPtr, reinterpret_cast<const char*>(g_data_142C31F80), -2, 0);
    }
    *capPtr   = 0;
    *countPtr = 0;
    *dataPtr  = nullptr;

    const auto reserve = reinterpret_cast<ReserveFn>(&sub_1416AB160);
    const char* tag    = reinterpret_cast<const char*>(g_data_142C31F40);
    if (req->count != 0) {
        reserve(countPtr, req->count, tag);
    }

    for (uint32_t i = 0; i < req->count; ++i) {
        const GuildListItem_w344& src = req->items[i];
        uint32_t need = *countPtr + 1;
        if (need > *capPtr) {
            uint32_t chunk = *chunkPtr;
            if (chunk == 0) {
                if (need >= 8u) {
                    chunk = 8u;
                } else {
                    chunk = need;
                    uint32_t p = need - 1;
                    while ((p & chunk) != 0) {
                        chunk = p;
                        p &= (p - 1);
                    }
                    if (chunk < 1u) chunk = 1u;
                }
                *chunkPtr = chunk;
            }
            uint32_t rem    = need % chunk;
            uint32_t newCap = (rem == 0) ? need : (need + (chunk - rem));
            reserve(countPtr, newCap, tag);
        }

        GuildListItem_w344& dst = (*dataPtr)[(*countPtr)++];
        dst.guid = src.guid;
        uint32_t kind = static_cast<uint32_t>(dst.guid.hi >> 0x3A);
        if (kind != 2u && kind != 0u) {
            Guid128_w344 zero{};
            Guid128_w344 resolved{};
            reinterpret_cast<ResolveFn>(&sub_1402250A0)(&resolved, &zero);
            dst.guid = resolved;
        }
        dst.d10 = src.d10;
        reinterpret_cast<AssignFn>(&sub_140AC8BD0)(&dst.strPtr, &src.strPtr);
        dst.d30 = src.d30;
        dst.q38 = src.q38;
    }

    reinterpret_cast<NotifyFn>(&sub_1410432E0)();
}

} // namespace wow
