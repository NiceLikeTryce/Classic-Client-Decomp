#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1404DA910(char*, size_t, const char*, uint32_t); // 0x1404DA910
extern uint8_t sub_14130CEC0(void*); // 0x14130CEC0
extern uint32_t sub_14130E900(void*); // 0x14130E900
extern uint32_t sub_14130ECB0(void*); // 0x14130ECB0
extern int sub_14130F130(void*, void*, uint32_t, int32_t, int, int); // 0x14130F130
extern float sub_141310300(void*, void*); // 0x141310300
extern int32_t sub_141310520(void*, void*); // 0x141310520
extern uint32_t sub_141311F00(void*); // 0x141311F00
extern void sub_14131C4A0(void*, void*); // 0x14131C4A0
}

namespace wow {

struct AnimEntry_w289 {
    uint8_t  pad00[0x18];
    void*    db2Rec;   // +0x18
    uint8_t  pad20[0x18];
    uint8_t  flags38;  // +0x38
};
static_assert(offsetof(AnimEntry_w289, db2Rec) == 0x18, "db2Rec");
static_assert(offsetof(AnimEntry_w289, flags38) == 0x38, "flags38");

struct AnimKit_w289 {
    uint8_t          pad00[0x48];
    void**           ownerRef;    // +0x48
    uint32_t         flags50;     // +0x50
    uint8_t          pad54[0x1C];
    void*            owner;       // +0x70
    void*            kitRec;      // +0x78
    uint32_t         kitId;       // +0x80
    uint8_t          pad84[0x0C];
    uint32_t         entryCount;  // +0x90
    uint32_t         pad94;
    AnimEntry_w289** entries;     // +0x98
    uint8_t          padA0[0x10];
    int32_t          inlineMode;  // +0xB0
};
static_assert(offsetof(AnimKit_w289, flags50) == 0x50, "flags50");
static_assert(offsetof(AnimKit_w289, owner) == 0x70, "owner");
static_assert(offsetof(AnimKit_w289, entries) == 0x98, "entries");
static_assert(offsetof(AnimKit_w289, inlineMode) == 0xB0, "inlineMode");

// 0x141318830 (443B) - AnimKit_Release
void AnimKit_Release_w289(AnimKit_w289* kit) {
    using SnprintfFn  = void(__fastcall*)(char*, size_t, const char*, uint32_t);
    using GetU32Fn    = uint32_t(__fastcall*)(void*);
    using GetU8Fn     = uint8_t(__fastcall*)(void*);
    using GetDurFn    = float(__fastcall*)(void*, AnimEntry_w289*);
    using GetStartFn  = int32_t(__fastcall*)(void*, AnimEntry_w289*);
    using StartFn     = int(__fastcall*)(void*, AnimEntry_w289*, uint32_t, int32_t, int, int);
    using DetachFn    = void(__fastcall*)(void*, AnimKit_w289*);

    if (kit->ownerRef) {
        char buf[0x100]{};
        reinterpret_cast<SnprintfFn>(&sub_1404DA910)(
            buf, sizeof(buf), "Error, Releasing referenced AnimKit, ID: %d", kit->kitId);
        *kit->ownerRef = nullptr;
    }

    if ((kit->flags50 & (1u << 19)) != 0) {
        return;
    }
    kit->flags50 &= ~(1u << 12);
    if ((kit->flags50 & (4u << 12)) != 0) {
        return;
    }

    if (((kit->flags50 >> 12) & 0x88u) == 0 &&
        reinterpret_cast<GetU32Fn>(&sub_14130ECB0)(kit->kitRec) == 0) {
        kit->flags50 |= 0x10000u;
        uint32_t baseTime = reinterpret_cast<GetU32Fn>(&sub_141311F00)(kit->owner);
        uint32_t count = (kit->inlineMode != -1) ? static_cast<uint32_t>(kit->inlineMode) : kit->entryCount;
        for (uint32_t i = 0; i < count; ++i) {
            AnimEntry_w289* e = (kit->inlineMode == -1)
                ? kit->entries[i]
                : reinterpret_cast<AnimEntry_w289**>(&kit->entryCount)[i];
            if (!e) continue;
            uint32_t mode = reinterpret_cast<GetU8Fn>(&sub_14130CEC0)(e->db2Rec);
            if ((e->flags38 & 1u) == 0 || mode > 1u) continue;
            float dur = reinterpret_cast<GetDurFn>(&sub_141310300)(kit->owner, e);
            (void)dur;
            int32_t startTime = reinterpret_cast<GetStartFn>(&sub_141310520)(kit->owner, e);
            if (mode == 0) {
                startTime += static_cast<int32_t>(reinterpret_cast<GetU32Fn>(&sub_14130E900)(e->db2Rec));
            }
            if (!reinterpret_cast<StartFn>(&sub_14130F130)(kit->owner, e, baseTime, startTime, 1, 1)) {
                return;
            }
        }
    }

    if ((kit->flags50 & 0x88000u) != 0) {
        reinterpret_cast<DetachFn>(&sub_14131C4A0)(kit->owner, kit);
    }
}

} // namespace wow
