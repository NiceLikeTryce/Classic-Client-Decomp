#include "wow/combat.h"

namespace {

struct AuraEntry {
    uint8_t pad00[0x08];
    AuraEntry* next;
    uint32_t spellId;
    uint8_t stackCount;
    uint8_t pad15[3];
    float scale;
    int32_t expireTime;
};

struct AuraHost {
    uint8_t pad00[0x40];
    uint64_t headEncoded;
};

} // namespace

// 0x141810BE0
extern "C" bool sub_141810BE0(uint32_t queryId, void* outCount, void* outExpire);
// 0x14097AA80
extern "C" uint32_t sub_14097AA80();

// 0x1411084c0 (218B) - combat_query_aura_stacks_and_expiry
extern "C" int32_t sub_1411084C0(void* rawHost, uint32_t spellId, uint32_t queryId,
                                 int32_t* outExpire, float* outScale) {
    auto* host = static_cast<AuraHost*>(rawHost);
    int32_t totalStacks = 0;
    float bestScale = 1.0f;

    if (sub_141810BE0(queryId, &totalStacks, outExpire)) {
        return totalStacks;
    }

    int32_t bestExpire = 0;
    uint64_t raw = host->headEncoded;
    AuraEntry* cur = ((raw & 1u) == 0 && raw != 0) ? reinterpret_cast<AuraEntry*>(raw) : nullptr;
    while (cur != nullptr && (reinterpret_cast<uint64_t>(cur) & 1u) == 0) {
        if (cur->spellId == spellId) {
            totalStacks += cur->stackCount;
            if (bestExpire == 0 || cur->expireTime < bestExpire) {
                bestExpire = cur->expireTime;
                bestScale = cur->scale;
            }
        }
        cur = cur->next;
    }

    int32_t now = sub_14097AA80();
    if (bestExpire != 0 && bestExpire < now) {
        bestExpire = now;
    }
    if (outExpire != nullptr) {
        *outExpire = bestExpire;
    }
    if (outScale != nullptr) {
        *outScale = bestScale;
    }
    return totalStacks;
}
