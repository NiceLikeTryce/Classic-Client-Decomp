// 0x14160ddc0 (518B) - ui_notify_channel_mode_changes  [real=0x14160ddc0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiChanGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiChanEntry {
    uint8_t head[0x40];
    uint32_t channelId;
};

struct UiChanEventPayload {
    const char* name;
    uint32_t flags08;
    uint32_t pad0C;
    const char* playerName;
    uint64_t zero18;
    uint64_t zero20;
    uint64_t zero28;
    uint64_t zero30;
    uint64_t zero38;
    uint64_t zero40;
    uint64_t zero48;
    uint64_t zero50;
    uint64_t zero58;
    uint32_t channelId;
    uint32_t pad64;
    uint64_t zero68;
    uint64_t zero70;
    uint8_t zero78;
    uint8_t pad79[7];
    uint64_t zero80;
    uint32_t modeTag;
    uint8_t zero8C;
    uint8_t pad8D[3];
    uint32_t zero90;
    uint32_t pad94;
    uint64_t zero98;
    uint64_t zeroA0;
    uint64_t zeroA8;
    uint64_t zeroB0;
};

extern uint8_t g_uiChannelHashMap[];
extern uint8_t g_uiChannelLocalActive;
extern const char g_uiChannelSelfName[];

void* sub_1409BC490(void* mapPtr, const void* key, uint32_t cmpFnOff, uint32_t zeroFlag);
const UiChanGuid* sub_141268770();
int32_t sub_14020B8F0(const char* lhs, const char* rhs, int32_t maxLen);
void sub_141608E90(const UiChanGuid* guid, uint8_t newFlags);
void sub_1416068E0(const char* eventName, uint32_t eventId, const void* payload);
}

namespace {

static_assert(offsetof(UiChanEntry, channelId) == 0x40, "channelId offset");
static_assert(offsetof(UiChanEventPayload, playerName) == 0x10, "playerName offset");
static_assert(offsetof(UiChanEventPayload, channelId) == 0x60, "channelId offset");
static_assert(offsetof(UiChanEventPayload, modeTag) == 0x88, "modeTag offset");

inline void emit_mode_event(const char* modeName, const UiChanEntry* entry, const char* playerName) {
    UiChanEventPayload payload = {};
    payload.name = reinterpret_cast<const char*>(entry) + 1;
    payload.playerName = playerName;
    payload.channelId = entry->channelId;
    payload.modeTag = 0x100u;
    sub_1416068E0(modeName, 0x16u, &payload);
}

} // namespace

void ui_notify_channel_mode_changes(
    const void* guidPtr,
    uint8_t oldFlags,
    uint8_t newFlags,
    const char* playerName) {
    const auto* guid = static_cast<const UiChanGuid*>(guidPtr);
    const auto* entry = static_cast<const UiChanEntry*>(
        sub_1409BC490(g_uiChannelHashMap, guid, 0u, 0u));
    if (entry == nullptr) {
        return;
    }

    const UiChanGuid* const selfGuid = sub_141268770();
    if (selfGuid->lo == guid->lo &&
        selfGuid->hi == guid->hi &&
        g_uiChannelLocalActive == 1u &&
        playerName != nullptr &&
        sub_14020B8F0(playerName, g_uiChannelSelfName, 0x7fffffff) == 0) {
        sub_141608E90(guid, newFlags);
    }

    const bool oldMod = (oldFlags & 2u) != 0u;
    const bool newMod = (newFlags & 2u) != 0u;
    if (oldMod != newMod) {
        emit_mode_event(newMod ? "SET_MODERATOR" : "UNSET_MODERATOR", entry, playerName);
    }

    const bool oldVoice = (oldFlags & 4u) != 0u;
    const bool newVoice = (newFlags & 4u) != 0u;
    if (oldVoice != newVoice) {
        emit_mode_event(newVoice ? "SET_VOICE" : "UNSET_VOICE", entry, playerName);
    }
}
