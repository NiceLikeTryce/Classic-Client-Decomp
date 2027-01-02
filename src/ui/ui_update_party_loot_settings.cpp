// 0x1416b8930 (410B) - ui_update_party_loot_settings  [real=0x1416b8930]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiLootGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiPartyLootSettings {
    uint8_t method;
    uint8_t pad01[7];
    UiLootGuid masterGuid;
    uint8_t threshold;
    uint8_t pad19[7];
};

struct UiPartyLootMsg {
    uint8_t head[0x88];
    UiPartyLootSettings incoming;
    uint8_t hasLoot;
};

struct UiPartyLootState {
    uint8_t head[0x1c0];
    UiPartyLootSettings current;
};

extern uint8_t g_uiLootPlayerCache[];

void sub_1415D8E00(uint32_t msgId, const char* arg);
void* sub_1409BC490(void* cache, const void* guid, uint32_t cbOff, uint32_t zeroFlag);
const char* sub_1409BC3A0(void* entry, char* outBuf, uint32_t maxLen, uint32_t zeroFlag);
void sub_14020C530(char* dst, uint32_t maxLen, const char* fmt, uint32_t value);
const char* sub_140962A00(const char* key, int32_t mode, uint32_t zeroA, uint32_t zeroB);
uint8_t sub_140B8DDD0(const void* lhs, const void* rhs);
void sub_14109B230();
}

namespace {

static_assert(sizeof(UiPartyLootSettings) == 0x20, "loot settings size");
static_assert(offsetof(UiPartyLootSettings, masterGuid) == 0x08, "masterGuid offset");
static_assert(offsetof(UiPartyLootSettings, threshold) == 0x18, "threshold offset");
static_assert(offsetof(UiPartyLootMsg, incoming) == 0x88, "incoming offset");
static_assert(offsetof(UiPartyLootMsg, hasLoot) == 0xa8, "hasLoot offset");
static_assert(offsetof(UiPartyLootState, current) == 0x1c0, "current offset");

} // namespace

void ui_update_party_loot_settings(void* statePtr, const void* msgPtr) {
    auto* state = static_cast<UiPartyLootState*>(statePtr);
    const auto* msg = static_cast<const UiPartyLootMsg*>(msgPtr);
    UiPartyLootSettings* const cur = &state->current;

    if (msg->hasLoot == 0u) {
        cur->method = 3u;
        cur->masterGuid.lo = 0u;
        cur->masterGuid.hi = 0u;
        cur->threshold = 2u;
        return;
    }

    const UiPartyLootSettings prev = *cur;
    *cur = msg->incoming;

    if (prev.method != cur->method) {
        uint32_t msgId = 0u;
        switch (cur->method) {
            case 0u: msgId = 0x10cu; break;
            case 1u: msgId = 0x10du; break;
            case 2u: msgId = 0x10eu; break;
            case 3u: msgId = 0x10fu; break;
            case 4u: msgId = 0x110u; break;
            default: break;
        }
        if (msgId != 0u) {
            sub_1415D8E00(msgId, nullptr);
        }
    }

    if (cur->method == 2u &&
        (cur->masterGuid.lo != prev.masterGuid.lo || cur->masterGuid.hi != prev.masterGuid.hi)) {
        UiLootGuid lookupGuid = cur->masterGuid;
        void* const entry = sub_1409BC490(g_uiLootPlayerCache, &lookupGuid, 0u, 0u);
        if (entry != nullptr) {
            char nameBuf[0x132];
            sub_1415D8E00(0x112u, sub_1409BC3A0(entry, nameBuf, sizeof(nameBuf), 0u));
        }
    }

    if (prev.threshold != cur->threshold) {
        char keyBuf[0x20];
        sub_14020C530(keyBuf, sizeof(keyBuf), "ITEM_QUALITY%d_DESC", cur->threshold);
        sub_1415D8E00(0x111u, sub_140962A00(keyBuf, -1, 0u, 0u));
    }

    if (sub_140B8DDD0(&prev, cur) == 0u) {
        sub_14109B230();
    }
}
