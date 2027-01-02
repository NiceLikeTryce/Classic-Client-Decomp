// 0x1417B1FD0 (412B) - ScriptGetQuestFactionGroup
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int32_t sub_140590100(void* L, int32_t idx); // 0x140590100
extern void sub_140590700(void* L, uint64_t v); // 0x140590700
extern int32_t sub_1405914A0(void* L, int32_t idx); // 0x1405914A0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern void* sub_1406DCAF0(void* map, int32_t* key); // 0x1406DCAF0
extern uint64_t g_questCacheMask_142B8EC18; // 0x142B8EC18
extern uint8_t** g_questCacheBuckets_142B8EC20; // 0x142B8EC20
extern void (*g_questCacheFetch_142B8EC38)(const int32_t* questId, void* cb); // 0x142B8EC38
extern char g_usageQuestFactionGroup_142808F18[]; // 0x142808F18
}

namespace {

struct QuestCacheNode {
    QuestCacheNode* next;
    int32_t questId;
    uint32_t pad0C;
    uint8_t entry[1];
};

static uint64_t hashQuestId(int32_t k) {
    uint64_t x = static_cast<uint64_t>(static_cast<int64_t>(k));
    x ^= x >> 33;
    x *= 0xff51afd7ed558ccdULL;
    x ^= x >> 33;
    x *= 0xc4ceb9fe1a85ec53ULL;
    x ^= x >> 33;
    return x;
}

} // namespace

// 0x1417B1FD0 (412B) - ScriptGetQuestFactionGroup
extern "C" int32_t ScriptGetQuestFactionGroup(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, g_usageQuestFactionGroup_142808F18);
        return 0;
    }
    int32_t questId = sub_1405914A0(L, 1);
    uint64_t cb[2]{0, 0};
    if (questId < 1) {
        return 0;
    }

    uint8_t* entry = nullptr;
    if (g_questCacheBuckets_142B8EC20) {
        uint64_t idx = hashQuestId(questId) & (g_questCacheMask_142B8EC18 - 1);
        auto* node = reinterpret_cast<QuestCacheNode*>(g_questCacheBuckets_142B8EC20[idx]);
        while (node && node->questId != questId) {
            node = node->next;
        }
        if (node) {
            entry = node->entry;
        }
    }
    if (!entry) {
        entry = static_cast<uint8_t*>(sub_1406DCAF0(&g_questCacheMask_142B8EC18, &questId));
        *reinterpret_cast<int32_t*>(entry + 0x2F58) = questId;
    }

    uint32_t flags = *reinterpret_cast<uint32_t*>(entry + 0x2F90);
    if (flags & 1) {
        uint64_t raceMask = *reinterpret_cast<const uint64_t*>(entry + 0x2E38);
        uint64_t horde = raceMask & 0xAA2AAAAA4E0AB3B2ULL;
        uint64_t alliance = raceMask & 0x55155555B1354C4DULL;
        if (alliance && !horde) {
            sub_140590700(L, 1);
            return 1;
        }
        if (horde && !alliance) {
            sub_140590700(L, 2);
            return 1;
        }
    } else if ((flags & 2) == 0) {
        g_questCacheFetch_142B8EC38(&questId, cb);
        *reinterpret_cast<uint32_t*>(entry + 0x2F90) |= 2;
    }
    return 0;
}
