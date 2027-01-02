#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1406DB310(void*, void*); // 0x1406DB310
extern void sub_1406EF440(void*, void*, const void*); // 0x1406EF440
extern void* sub_1409BD090(void*, const void*, uint32_t, uint32_t); // 0x1409BD090
extern void sub_14191FC30(void*, void*, uint64_t, uint8_t, uint8_t); // 0x14191FC30
extern void sub_141D909C0(void*); // 0x141D909C0
extern void sub_141D90A00(void*); // 0x141D90A00
extern uint8_t g_data_141920B20[]; // 0x141920B20
extern uint8_t g_data_142B8EA90[]; // 0x142B8EA90
extern uint8_t g_data_142B8EA98[]; // 0x142B8EA98
}

namespace wow {

struct Guid128_w301 {
    uint64_t lo;
    uint64_t hi;
};

struct ClubRec_w301 {
    uint8_t      pad00[0x58];
    Guid128_w301 clubGuid;  // +0x58 (relative to +0x18)
    uint64_t     memberId;  // +0x68
    uint8_t      pad70[0x50];
    uint8_t      state;     // +0xC0
};
static_assert(offsetof(ClubRec_w301, clubGuid) == 0x58, "clubGuid");
static_assert(offsetof(ClubRec_w301, memberId) == 0x68, "memberId");
static_assert(offsetof(ClubRec_w301, state) == 0xC0, "state");

struct ClubOuter_w301 {
    uint8_t      pad00[0x18];
    ClubRec_w301 inner;   // +0x18
    uint8_t      padD8;   // +0xD8
};

// 0x14191F930 (265B) - BnetClub_SetMemberFlagByGuid
void BnetClub_SetMemberFlagByGuid_w301(void** self, const Guid128_w301* guid, uint8_t flag) {
    using LockFn     = void(__fastcall*)(void*);
    using UnlockFn   = void(__fastcall*)(void*);
    using FindFn     = void(__fastcall*)(void*, ClubOuter_w301**, const Guid128_w301*);
    using ResolveFn  = void(__fastcall*)(Guid128_w301*, Guid128_w301*);
    using SetFlagFn  = void(__fastcall*)(void*, Guid128_w301*, uint64_t, uint8_t, uint8_t);
    using FallbackFn = void(__fastcall*)(void*, const Guid128_w301*, void*, uint8_t);

    if (guid->lo == 0 && guid->hi == 0) {
        return;
    }

    uint8_t lockBuf[0x30]{};
    reinterpret_cast<LockFn>(&sub_141D909C0)(lockBuf);

    ClubOuter_w301* outer = nullptr;
    reinterpret_cast<FindFn>(&sub_1406EF440)(
        reinterpret_cast<void*>(g_data_142B8EA98), &outer, guid);

    if (outer && (outer->padD8 & 1u) != 0 && (outer->inner.state & 1u) != 0) {
        Guid128_w301 g = outer->inner.clubGuid;
        uint32_t kind = static_cast<uint32_t>(g.hi >> 0x3A);
        if (kind != 0x1Eu && kind != 0u) {
            Guid128_w301 zero{};
            Guid128_w301 resolved{};
            reinterpret_cast<ResolveFn>(&sub_1406DB310)(&resolved, &zero);
            g = resolved;
        }
        reinterpret_cast<SetFlagFn>(&sub_14191FC30)(*self, &g, outer->inner.memberId, 1, flag);
    } else {
        reinterpret_cast<FallbackFn>(&sub_1409BD090)(
            reinterpret_cast<void*>(g_data_142B8EA90),
            guid,
            reinterpret_cast<void*>(g_data_141920B20),
            flag);
    }

    reinterpret_cast<UnlockFn>(&sub_141D90A00)(lockBuf);
}

} // namespace wow
