// 0x141A59AB0 (471B) - UI_SetFrameHandleState  [real=0x141A5A6B0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1404E1F20(void* cs); // 0x1404E1F20
extern void sub_1404E1F60(void* cs); // 0x1404E1F60
extern void sub_141A5C860(void* table, uint64_t newCap); // 0x141A5C860
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0

extern uint8_t g_uiHandleLock_1432471E8[]; // 0x1432471E8
extern uint64_t g_uiHandleCap_142BC25A0; // 0x142BC25A0
extern uint8_t* g_uiHandleBuckets_142BC25A8; // 0x142BC25A8
extern uint64_t g_uiHandleCount_142BC25B0; // 0x142BC25B0
extern float g_uiHandleLoad_142BC25B8; // 0x142BC25B8
extern const char g_uiHandleNodeTag_142C3C9D0[]; // 0x142C3C9D0
}

namespace {

struct HandleNode {
    HandleNode* next;
    uint64_t    key;
    int32_t     state;
    uint32_t    pad14;
};

static uint64_t HashPtr(uint64_t key) {
    uint64_t h = key;
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

} // namespace

// 0x141A59AB0 (471B) - UI_SetFrameHandleState
extern "C" void UI_SetFrameHandleState(uint64_t key, int32_t state) {
    sub_1404E1F20(g_uiHandleLock_1432471E8);

    auto** buckets = reinterpret_cast<HandleNode**>(g_uiHandleBuckets_142BC25A8);
    if (!buckets) {
        sub_141A5C860(&g_uiHandleCap_142BC25A0, g_uiHandleCap_142BC25A0);
        buckets = reinterpret_cast<HandleNode**>(g_uiHandleBuckets_142BC25A8);
    }

    uint64_t idx = HashPtr(key) & (g_uiHandleCap_142BC25A0 - 1ULL);
    HandleNode** slot = &buckets[idx];
    while (*slot && (*slot)->key != key) {
        slot = &(*slot)->next;
    }

    HandleNode* node = *slot;
    if (!node) {
        uint32_t hash = 0x811C9DC5u;
        for (const char* p = g_uiHandleNodeTag_142C3C9D0; *p; ++p) {
            hash = (hash ^ static_cast<uint8_t>(*p)) * 0x01000193u;
        }
        (void)hash;

        node = static_cast<HandleNode*>(w98d_alloc_z_14020b0a0(static_cast<int32_t>(sizeof(HandleNode)), 11, g_uiHandleNodeTag_142C3C9D0, hash, -6, 0));
        if (node) {
            node->next = *slot;
            node->key = key;
            node->state = 0;
            *slot = node;
        }
        g_uiHandleCount_142BC25B0++;
        float load = static_cast<float>(g_uiHandleCount_142BC25B0) / static_cast<float>(g_uiHandleCap_142BC25A0);
        if (load > g_uiHandleLoad_142BC25B8) {
            sub_141A5C860(&g_uiHandleCap_142BC25A0, g_uiHandleCap_142BC25A0 * 2ULL);
        }
    }

    node->state = state;
    sub_1404E1F60(g_uiHandleLock_1432471E8);
}
