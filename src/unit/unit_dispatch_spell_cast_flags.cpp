#include "wow/unit.h"

#include <cstdint>

extern "C" {
bool sub_1413E9D90(void* unit); // 0x1413E9D90
bool sub_141296CA0(void* unit, uint8_t flag); // 0x141296CA0
void* sub_141424FE0(uint32_t spellId); // 0x141424FE0
uint32_t sub_141185260(void* spellInfo, uint32_t idx); // 0x141185260
void sub_1413EFC40(void* unit, uint32_t slot, uint32_t* outSpellId, uint8_t* outFlag); // 0x1413EFC40
void* sub_141315F70(void* mgr, uint32_t eventId, uint32_t spellId, uint32_t extra); // 0x141315F70
void sub_14131A620(void* visual, uint32_t mode); // 0x14131A620
void sub_141317C30(void* visual); // 0x141317C30
}

namespace {

struct UnitNotifySink {
    using NotifyFn = void (*)(UnitNotifySink*, uint32_t, uint8_t);
    NotifyFn* vtbl; // +0x00
};

struct UnitCastObj {
    uint8_t pad00[0x1B8];
    void* visualMgr; // +0x1B8
    uint8_t pad1C0[0x40];
    UnitNotifySink* notifySink; // +0x200
};

} // namespace

// 0x1414288E0 (241B) - unit_dispatch_spell_cast_flags
void unit_dispatch_spell_cast_flags(UnitCastObj* unit, uint32_t spellId, uint32_t slot,
                                    uint32_t useAlt, uint32_t notifyArg) {
    bool ok = sub_141296CA0(unit, static_cast<uint8_t>(sub_1413E9D90(unit)));
    UnitCastObj* active = ok ? unit : nullptr;

    uint32_t eventId;
    if (useAlt != 0) {
        eventId = 0x7Du;
    } else {
        void* info = sub_141424FE0(spellId);
        bool hasBit = (info != nullptr && ((sub_141185260(info, 0u) >> 0x10) & 1u) != 0);
        eventId = hasBit ? 0x51u : 0x4907u;
    }

    uint8_t modeFlag = 0;
    uint32_t resolvedSpellId = spellId;
    if (active != nullptr) {
        sub_1413EFC40(active, slot, &resolvedSpellId, &modeFlag);
    }

    void* visual = sub_141315F70(unit->visualMgr, eventId, resolvedSpellId, 0u);
    if (visual == nullptr) {
        return;
    }

    if (modeFlag != 0) {
        sub_14131A620(visual, 0u);
    }
    sub_141317C30(visual);

    if (active != nullptr) {
        UnitNotifySink* sink = active->notifySink;
        sink->vtbl[0x88 / 8](sink, notifyArg, 1u);
    }
}
