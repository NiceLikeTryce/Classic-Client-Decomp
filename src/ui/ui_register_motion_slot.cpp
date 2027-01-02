// 0x1418D3080 (328B) - Ui_RegisterMotionSlot  [real=0x1418D3C80]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t sub_1418D4B00(void* item); // 0x1418D4B00
extern void sub_1418D5EA0(void* item, float dx, float dy); // 0x1418D5EA0
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern void sub_1418D3530(void* map, void* outIter, const uint8_t* key, void* item); // 0x1418D3530

extern uint32_t g_uiMotionStepScale_142BBEF14; // 0x142BBEF14
}

namespace {

struct MotionMapNode {
    MotionMapNode* next;
    uint8_t key;
};

struct MotionItem {
    uint8_t  pad00[0x120];
    uint8_t  key;
    uint8_t  pad121[0x3B];
    uint32_t expireTime;
};

struct MotionOwner {
    uint8_t         pad00[0x190];
    float           startX;
    float           startY;
    float           endX;
    float           endY;
    uint8_t         pad1A0[0x20];
    float           duration;
    uint8_t         pad1C4[0x144];
    uint32_t        nextWakeTime;
    uint8_t         pad30C[0x4C];
    uint64_t        bucketCount;
    MotionMapNode** buckets;
    uint32_t        slotCount;
};

static uint64_t MixByteKey(uint8_t key) {
    uint64_t h = static_cast<uint64_t>(key) * 0xFF51AFD7ED558CCDULL;
    h ^= (h >> 33);
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= (h >> 33);
    return h;
}

} // namespace

// 0x1418D3080 (328B) - Ui_RegisterMotionSlot
extern "C" void Ui_RegisterMotionSlot(MotionOwner* owner, MotionItem* item) {
    if (!owner->buckets) {
        return;
    }

    uint8_t key = item->key;
    uint64_t idx = MixByteKey(key) & (owner->bucketCount - 1ULL);
    MotionMapNode* cur = owner->buckets[idx];
    while (cur && cur->key != key) {
        cur = cur->next;
    }
    if (cur) {
        return;
    }

    if (!sub_1418D4B00(item)) {
        return;
    }

    float invDur = 1.0f / owner->duration;
    float dx = (owner->endX - owner->startX) * invDur;
    float dy = (owner->endY - owner->startY) * invDur;
    sub_1418D5EA0(item, dx, dy);

    uint32_t now = w98b_now_ms_14097aa80();
    item->expireTime = now + (owner->slotCount + 1u) * g_uiMotionStepScale_142BBEF14;

    uint8_t iterBuf[0x20]{};
    sub_1418D3530(&owner->bucketCount, iterBuf, &item->key, item);

    owner->nextWakeTime = w98b_now_ms_14097aa80() + g_uiMotionStepScale_142BBEF14;
}
