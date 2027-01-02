#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_1404E1F20(void*); // 0x1404E1F20
extern void sub_1404E1F60(void*); // 0x1404E1F60
extern void sub_141A5C860(void*, uint64_t); // 0x141A5C860
extern uint8_t g_data_142BC25B8[]; // 0x142BC25B8
extern uint8_t g_data_142BC25C0[]; // 0x142BC25C0
extern uint8_t g_data_142BC25C8[]; // 0x142BC25C8
extern uint8_t g_data_142BC25D0[]; // 0x142BC25D0
extern uint8_t g_data_142C3CA80[]; // 0x142C3CA80
extern uint8_t g_data_1432471F8[]; // 0x1432471F8
}

namespace wow {

struct PtrIntNode_w383 {
    PtrIntNode_w383* next;
    uint64_t         key;
    int32_t          val;
    uint32_t         pad14;
};
static_assert(sizeof(PtrIntNode_w383) == 0x18, "PtrIntNode_w383");

// 0x141A5A6B0 (471B) - UI_PtrMapB_Set
void UI_PtrMapB_Set_w383(uint64_t key, int32_t val) {
    using LockFn      = void(__fastcall*)(void*);
    using RehashFn    = void(__fastcall*)(void*, uint64_t);
    using SMemAllocFn = void*(__fastcall*)(size_t, uint32_t, const char*, int, uint32_t);

    void* lock = reinterpret_cast<void*>(g_data_1432471F8);
    void* map  = reinterpret_cast<void*>(g_data_142BC25B8);
    auto* bucketCount = reinterpret_cast<uint64_t*>(g_data_142BC25B8);
    auto** bucketsPtr = reinterpret_cast<PtrIntNode_w383***>(g_data_142BC25C0);
    auto* sizeSlot    = reinterpret_cast<uint64_t*>(g_data_142BC25C8);
    auto* maxLoad     = reinterpret_cast<const float*>(g_data_142BC25D0);

    reinterpret_cast<LockFn>(&sub_1404E1F20)(lock);
    if (!*bucketsPtr) {
        reinterpret_cast<RehashFn>(&sub_141A5C860)(map, *bucketCount);
    }

    uint64_t h = key;
    h = (h ^ (h >> 33)) * 0xFF51AFD7ED558CCDULL;
    h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    h = h ^ (h >> 33);
    PtrIntNode_w383** head = &(*bucketsPtr)[h & (*bucketCount - 1)];
    PtrIntNode_w383* cur = *head;
    while (cur && cur->key != key) {
        cur = cur->next;
    }

    if (!cur) {
        const char* file = reinterpret_cast<const char*>(g_data_142C3CA80);
        uint32_t fh = 0x811c9dc5U;
        for (const char* p = file; *p; ++p) {
            fh = (fh ^ static_cast<uint8_t>(*p)) * 0x1000193U;
        }
        cur = static_cast<PtrIntNode_w383*>(
            reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0)(0x18, 0xB, file, -6, 0));
        if (cur) {
            cur->next = *head;
            cur->key = key;
            cur->val = 0;
        }
        *head = cur;
        ++(*sizeSlot);
        float load = static_cast<float>(*sizeSlot) / static_cast<float>(*bucketCount);
        if (load > *maxLoad) {
            reinterpret_cast<RehashFn>(&sub_141A5C860)(map, *bucketCount * 2);
        }
    }
    cur->val = val;
    reinterpret_cast<LockFn>(&sub_1404E1F60)(lock);
}

} // namespace wow
