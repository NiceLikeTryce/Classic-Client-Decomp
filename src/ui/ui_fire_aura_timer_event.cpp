#include "wow/ui.h"

#include <cstring>

extern "C" {
extern uint8_t g_uiFocusState_1431a5ec0[]; // 0x1431a5ec0
extern int32_t sub_1411CE3D0(); // 0x1411ce3d0
extern uint8_t sub_1406D93C0(uint32_t id); // 0x1406d93c0
extern uint32_t sub_14097AA80(); // 0x14097aa80
extern void sub_14179A9D0(void* guid, const void* payload, uint8_t flag); // 0x14179a9d0
extern const void* sub_141268770(); // 0x141268770
extern void sub_141768EF0(); // 0x141768ef0
extern void sub_14109AD40(); // 0x14109ad40
extern uint8_t sub_1416868D0(void* state); // 0x1416868d0
extern void sub_14109AD20(const void* guid); // 0x14109ad20
}

namespace {
struct UiAuraTimerObj {
    uint8_t pad00[0x20];
    uint64_t selfGuid[2];  // +0x20
    uint32_t spellId;      // +0x30
    uint32_t auraSlot;     // +0x34
    uint32_t casterLevel;  // +0x38
    uint32_t pad3c;        // +0x3c
    uint8_t casterGuid[16];// +0x40
    uint32_t durationMs;   // +0x50
    uint32_t remainMs;     // +0x54
    uint32_t auraFlags;    // +0x58
};
} // namespace

// 0x14179ace0 (252B) - ui_fire_aura_timer_event
extern "C" void sub_14179ACE0(uint8_t* selfRaw) {
    auto* self = reinterpret_cast<UiAuraTimerObj*>(selfRaw);
    uint32_t auraFlags = self->auraFlags;
    uint32_t durationMs = self->durationMs;
    uint32_t endTime = static_cast<uint32_t>(sub_1411CE3D0()) + self->remainMs;
    uint32_t spellId = self->spellId;
    uint32_t casterLevel = self->casterLevel;
    uint32_t auraSlot = self->auraSlot;

    if (spellId != 0u && sub_1406D93C0(spellId) != 0u && endTime != 0u &&
        static_cast<int32_t>(sub_14097AA80()) < static_cast<int32_t>(endTime)) {
        struct Payload {
            uint32_t spellId;
            uint32_t casterLevel;
            uint8_t guid[16];
            uint32_t endTime;
            uint32_t durationMs;
            uint64_t unk;
            uint32_t auraSlot;
            uint32_t auraFlags;
        } p{};
        p.spellId = spellId;
        p.casterLevel = casterLevel;
        std::memcpy(p.guid, self->casterGuid, 16);
        p.endTime = endTime;
        p.durationMs = durationMs;
        p.unk = 0xFFFFFFFFFFFFFFFFULL;
        p.auraSlot = auraSlot;
        p.auraFlags = auraFlags;
        sub_14179A9D0(self->selfGuid, &p, 1u);
    }

    const uint64_t* active = static_cast<const uint64_t*>(sub_141268770());
    if (active[0] == self->selfGuid[0] && active[1] == self->selfGuid[1]) {
        sub_141768EF0();
        sub_14109AD40();
    } else if (sub_1416868D0(g_uiFocusState_1431a5ec0) != 0u) {
        uint8_t guidCopy[16];
        std::memcpy(guidCopy, self->selfGuid, 16);
        sub_14109AD20(guidCopy);
    }
}
