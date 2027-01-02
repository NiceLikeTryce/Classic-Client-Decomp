#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1402296D0(void*, uint32_t); // 0x1402296D0
extern void sub_141931D50(void*); // 0x141931D50
extern uint8_t g_data_142BE7C80[]; // 0x142BE7C80
extern uint8_t g_data_142BE7D00[]; // 0x142BE7D00
extern uint8_t g_data_142CAAB08[]; // 0x142CAAB08
}

namespace wow {

struct HashNodeU32_w425 {
    HashNodeU32_w425* next;
    uint32_t          key;
    uint32_t          pad0C;
};

struct ObjOwner_w425 {
    uint8_t  pad00[0x88];
    uint8_t  map88[0x20];
    uint8_t  mapA8[0x20];
    uint8_t  mapC8[0x20];
    uint32_t keyE8;
    uint32_t keyEC;
};
static_assert(offsetof(ObjOwner_w425, map88) == 0x88, "map88");
static_assert(offsetof(ObjOwner_w425, mapA8) == 0xA8, "mapA8");
static_assert(offsetof(ObjOwner_w425, mapC8) == 0xC8, "mapC8");
static_assert(offsetof(ObjOwner_w425, keyE8) == 0xE8, "keyE8");
static_assert(offsetof(ObjOwner_w425, keyEC) == 0xEC, "keyEC");

struct GlobalMgr_w425 {
    uint8_t            pad0000[0xF5F8];
    uint64_t           cap1;
    HashNodeU32_w425** buckets1;
    uint64_t           size1;
    uint64_t           padF610;
    uint64_t           cap2;
    HashNodeU32_w425** buckets2;
    uint64_t           size2;
};
static_assert(offsetof(GlobalMgr_w425, cap1) == 0xF5F8, "cap1");
static_assert(offsetof(GlobalMgr_w425, cap2) == 0xF618, "cap2");

static uint64_t hashU32_w425(uint32_t key) {
    uint64_t h = static_cast<uint64_t>(key) * 0xFF51AFD7ED558CCDULL;
    h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    return h ^ (h >> 33);
}

// 0x141923570 (445B) - UI_UnregisterAndClearObj
void UI_UnregisterAndClearObj_w425(ObjOwner_w425* obj) {
    using NodeDtorFn = void(__fastcall*)(void*, uint32_t);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);
    using ClearMapFn = void(__fastcall*)(void*);

    GlobalMgr_w425* mgr = *reinterpret_cast<GlobalMgr_w425**>(g_data_142CAAB08);
    if (!mgr) {
        return;
    }

    if (mgr->buckets1) {
        uint64_t idx = hashU32_w425(obj->keyE8) & (mgr->cap1 - 1);
        HashNodeU32_w425** link = &mgr->buckets1[idx];
        while (*link && (*link)->key != obj->keyE8) {
            link = &(*link)->next;
        }
        if (*link) {
            HashNodeU32_w425* node = *link;
            HashNodeU32_w425* next = node->next;
            reinterpret_cast<NodeDtorFn>(&sub_1402296D0)(node, 0);
            reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                node, reinterpret_cast<const char*>(g_data_142BE7C80), -6, 0);
            *link = next;
            --mgr->size1;
        }
    }

    mgr = *reinterpret_cast<GlobalMgr_w425**>(g_data_142CAAB08);
    if (mgr->buckets2) {
        uint64_t idx = hashU32_w425(obj->keyEC) & (mgr->cap2 - 1);
        HashNodeU32_w425** link = &mgr->buckets2[idx];
        while (*link && (*link)->key != obj->keyEC) {
            link = &(*link)->next;
        }
        if (*link) {
            HashNodeU32_w425* node = *link;
            HashNodeU32_w425* next = node->next;
            reinterpret_cast<NodeDtorFn>(&sub_1402296D0)(node, 0);
            reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                node, reinterpret_cast<const char*>(g_data_142BE7D00), -6, 0);
            *link = next;
            --mgr->size2;
        }
    }

    reinterpret_cast<ClearMapFn>(&sub_141931D50)(obj->map88);
    reinterpret_cast<ClearMapFn>(&sub_141931D50)(obj->mapA8);
    reinterpret_cast<ClearMapFn>(&sub_141931D50)(obj->mapC8);
}

} // namespace wow
