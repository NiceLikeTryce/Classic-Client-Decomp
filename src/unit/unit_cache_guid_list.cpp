#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_140500610(void*, int, size_t); // 0x140500610
extern void* w98a_guild_enemy_1416b4470(void* gm, void* g, int32_t z); // 0x1416B5070
extern uint8_t* w98a_guild_mgr_1416b4720(); // 0x1416B5320
extern uint8_t g_data_142BAABF8[]; // 0x142BAABF8
extern uint8_t g_data_142BE79F0[]; // 0x142BE79F0
extern uint8_t g_data_142C2A440[]; // 0x142C2A440
}

namespace wow {

struct Guid128_w276 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(Guid128_w276) == 0x10, "Guid128_w276");

struct GuidListNode_w276 {
    GuidListNode_w276* prev;   // +0x00
    GuidListNode_w276* next;   // +0x08
    Guid128_w276       key;    // +0x10
    uint32_t           count;  // +0x20
    uint32_t           pad24;
    Guid128_w276*      data;   // +0x28
    uint32_t           cap;    // +0x30
    uint32_t           pad34;
    uint32_t           chunk;  // +0x38
    uint32_t           pad3C;
};
static_assert(sizeof(GuidListNode_w276) == 0x40, "GuidListNode_w276");
static_assert(offsetof(GuidListNode_w276, count) == 0x20, "count");
static_assert(offsetof(GuidListNode_w276, data) == 0x28, "data");
static_assert(offsetof(GuidListNode_w276, chunk) == 0x38, "chunk");

struct GuidListReq_w276 {
    uint8_t       pad00[0x20];
    Guid128_w276  key;    // +0x20
    Guid128_w276* src;    // +0x30
    uint32_t      count;  // +0x38
};
static_assert(offsetof(GuidListReq_w276, src) == 0x30, "src");
static_assert(offsetof(GuidListReq_w276, count) == 0x38, "count");

// 0x1413765C0 (573B) - UnitCache_SetGuidList
void UnitCache_SetGuidList_w276(GuidListReq_w276* req) {
    using SMemAlloc  = void*(__fastcall*)(size_t, int, const char*, int, int);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);
    using MemsetFn   = void(__fastcall*)(void*, int, size_t);
    using GetMapFn   = void*(__fastcall*)();
    using LookupFn   = void*(__fastcall*)(void*, Guid128_w276*, int);

    auto* head = reinterpret_cast<GuidListNode_w276*>(g_data_142BAABF8);
    uintptr_t rawNext = reinterpret_cast<uintptr_t>(head->next);
    GuidListNode_w276* node = ((rawNext & 1u) == 0 && rawNext != 0) ? head->next : nullptr;
    while (node && (reinterpret_cast<uintptr_t>(node) & 1u) == 0) {
        if (req->key.lo == node->key.lo && req->key.hi == node->key.hi) {
            break;
        }
        node = node->next;
    }

    const auto smemAlloc = reinterpret_cast<SMemAlloc>(&w98d_alloc_z_14020b0a0);
    if (!node || (reinterpret_cast<uintptr_t>(node) & 1u) != 0) {
        node = static_cast<GuidListNode_w276*>(
            smemAlloc(sizeof(GuidListNode_w276), 8, reinterpret_cast<const char*>(g_data_142C2A440), -2, 8));
        node->prev  = head->prev;
        node->next  = head->prev->next;
        node->count = 0;
        node->data  = nullptr;
        node->cap   = 0;
        node->chunk = 0;
        head->prev->next = node;
        head->prev = node;
        node->key = req->key;
    }

    uint32_t need = req->count;
    if (need > node->count && need > node->cap) {
        uint32_t chunk = node->chunk;
        if (chunk == 0) {
            if (need >= 0x10u) {
                chunk = 0x10u;
            } else {
                chunk = need;
                uint32_t p = need - 1;
                while ((p & chunk) != 0) {
                    chunk = p;
                    p &= (p - 1);
                }
                if (chunk < 1u) chunk = 1u;
            }
            node->chunk = chunk;
        }
        uint32_t rem = need % chunk;
        uint32_t newCap = (rem == 0) ? need : (need + (chunk - rem));

        Guid128_w276* oldBuf = node->data;
        node->data = nullptr;
        node->cap  = newCap;
        if (newCap != 0) {
            node->data = static_cast<Guid128_w276*>(
                smemAlloc(static_cast<size_t>(newCap) * sizeof(Guid128_w276), 8, nullptr, -7, 0));
        }
        if (oldBuf) {
            uint32_t toCopy = (newCap < node->count) ? newCap : node->count;
            for (uint32_t i = 0; i < toCopy; ++i) {
                node->data[i] = oldBuf[i];
            }
            reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                oldBuf, reinterpret_cast<const char*>(g_data_142BE79F0), -2, 0);
        }
    }

    node->count = need;
    reinterpret_cast<MemsetFn>(&sub_140500610)(node->data, 0, static_cast<size_t>(need) * sizeof(Guid128_w276));

    void* map = reinterpret_cast<GetMapFn>(&w98a_guild_mgr_1416b4720)();
    for (uint32_t i = 0; i < need; ++i) {
        Guid128_w276 g = req->src[i];
        if (!map || reinterpret_cast<LookupFn>(&w98a_guild_enemy_1416b4470)(map, &g, 0) != nullptr) {
            node->data[i] = g;
        }
    }
}

} // namespace wow
