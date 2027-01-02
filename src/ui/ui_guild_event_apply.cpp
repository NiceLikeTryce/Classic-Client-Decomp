#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void* sub_1409BD090(void*, const void*, uint32_t, uint32_t); // 0x1409BD090
extern void sub_140B01080(void*, const void*); // 0x140B01080
extern void sub_14109B660(uint32_t); // 0x14109B660
extern void sub_141796670(void*); // 0x141796670
extern uint8_t g_data_141798B90[]; // 0x141798B90
extern uint8_t g_data_142B8EA90[]; // 0x142B8EA90
extern uint8_t g_data_1431B7851[]; // 0x1431B7851
}


namespace {

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct GuildEventState {
    uint8_t pad00[0x20];
    uint32_t version;
    uint32_t f24;
    uint32_t f28;
    char text200[0x201];
    char text100[0x101];
    char text80[0x81];
    uint8_t f3AF;
    uint8_t f3B0;
    uint8_t pad3B1[0x17];
    WowGuid128 ownerGuid;
    uint8_t tagBuf[0x10];
    uint8_t tag200[0x10];
    uint8_t tag100[0x10];
    uint8_t tag80[0x10];
    uint32_t f418;
    uint32_t f41C;
    uint32_t f420;
    uint8_t pad424[0x4C];
    uint8_t sv470[0x18];
    uint32_t f488;
    uint8_t pad48C[0x3C];
    uint32_t eventId;
    uint8_t hasFlag4CC;
    uint8_t flag4CD;
    uint8_t dirtyMask;
};
static_assert(offsetof(GuildEventState, text200) == 0x2C, "GuildEventState::text200");
static_assert(offsetof(GuildEventState, text100) == 0x22D, "GuildEventState::text100");
static_assert(offsetof(GuildEventState, text80) == 0x32E, "GuildEventState::text80");
static_assert(offsetof(GuildEventState, ownerGuid) == 0x3C8, "GuildEventState::ownerGuid");
static_assert(offsetof(GuildEventState, tagBuf) == 0x3D8, "GuildEventState::tagBuf");
static_assert(offsetof(GuildEventState, f418) == 0x418, "GuildEventState::f418");
static_assert(offsetof(GuildEventState, sv470) == 0x470, "GuildEventState::sv470");
static_assert(offsetof(GuildEventState, f488) == 0x488, "GuildEventState::f488");
static_assert(offsetof(GuildEventState, eventId) == 0x4C8, "GuildEventState::eventId");
static_assert(offsetof(GuildEventState, dirtyMask) == 0x4CE, "GuildEventState::dirtyMask");

struct GuildEventUpdate {
    uint8_t pad00[0x20];
    uint32_t version;
    uint32_t pad24;
    WowGuid128 ownerGuid;
    uint8_t hasOwner;
    uint8_t pad39[0x07];
    uint32_t f40;
    uint8_t hasOwner2;
    uint8_t pad45[0x03];
    uint32_t f48;
    uint8_t has48;
    uint8_t pad4D[0x03];
    uint8_t f50;
    uint8_t has50;
    uint8_t pad52[0x02];
    uint32_t f54;
    uint8_t has54;
    uint8_t pad59[0x07];
    uint8_t sv60[0x08];
    uint64_t sv68Count;
    uint8_t pad70[0x08];
    uint8_t has78;
    uint8_t f79;
    uint8_t pad7A[0x1E];
    uint8_t tag200[0x10];
    uint8_t has200;
    uint8_t padA9[0x07];
    uint8_t tag100[0x10];
    uint8_t has100;
    uint8_t padC1[0x07];
    uint8_t tag80[0x10];
    uint8_t has80;
    uint8_t padD9[0x07];
    uint32_t fE0;
    uint32_t fE4;
    char text200[0x201];
    char text100[0x101];
    char text80[0x81];
    uint8_t f46B;
    uint8_t f46C;
    uint8_t pad46D[0x17];
    uint8_t hasE0;
    uint8_t has46B;
    uint8_t hasE4;
    uint8_t has46C;
};
static_assert(offsetof(GuildEventUpdate, ownerGuid) == 0x28, "GuildEventUpdate::ownerGuid");
static_assert(offsetof(GuildEventUpdate, sv60) == 0x60, "GuildEventUpdate::sv60");
static_assert(offsetof(GuildEventUpdate, has78) == 0x78, "GuildEventUpdate::has78");
static_assert(offsetof(GuildEventUpdate, text200) == 0xE8, "GuildEventUpdate::text200");
static_assert(offsetof(GuildEventUpdate, text100) == 0x2E9, "GuildEventUpdate::text100");
static_assert(offsetof(GuildEventUpdate, text80) == 0x3EA, "GuildEventUpdate::text80");
static_assert(offsetof(GuildEventUpdate, hasE0) == 0x484, "GuildEventUpdate::hasE0");
static_assert(offsetof(GuildEventUpdate, has46C) == 0x487, "GuildEventUpdate::has46C");

inline void CopyBounded(char* dst, const char* src, size_t maxLen) {
    size_t i = 0U;
    for (; i < maxLen; ++i) {
        dst[i] = src[i];
        if (src[i] == '\0') {
            return;
        }
    }
    dst[maxLen] = '\0';
}

}  // namespace

// 0x141796410 (606B) - GuildEvent_ApplyUpdate
extern "C" void __cdecl GuildEvent_ApplyUpdate(GuildEventState* state, const GuildEventUpdate* upd) {
    using CopySvFn = void(__cdecl*)(void*, const void*);
    using LookupNameFn = void(__cdecl*)(void*, const WowGuid128*, const void*, uint32_t);
    using RebuildFn = void(__cdecl*)(GuildEventState*);
    using NotifyFn = void(__cdecl*)(uint32_t);

    const auto copySv = reinterpret_cast<CopySvFn>(&sub_140B01080);
    const auto lookupName = reinterpret_cast<LookupNameFn>(&sub_1409BD090);
    const auto rebuild = reinterpret_cast<RebuildFn>(&sub_141796670);
    const auto notify = reinterpret_cast<NotifyFn>(&sub_14109B660);
    auto* const nameCache = reinterpret_cast<void*>(g_data_142B8EA90);
    const auto* nameCb = reinterpret_cast<const void*>(g_data_141798B90);
    const uint8_t suppressNotify = *reinterpret_cast<const uint8_t*>(g_data_1431B7851);

    if (upd->version < state->version) {
        return;
    }
    state->version = upd->version;

    if (upd->has78 != 0U) {
        state->hasFlag4CC = 1U;
        state->flag4CD = upd->f79;
    }
    if (upd->sv68Count != 0ULL) {
        copySv(state->sv470, upd->sv60);
    }
    if (upd->hasOwner != 0U && upd->hasOwner2 != 0U) {
        state->ownerGuid = upd->ownerGuid;
        state->f418 = upd->f40;
        if ((state->ownerGuid.hi >> 58) != 0U) {
            lookupName(nameCache, &state->ownerGuid, nameCb, state->eventId);
        }
    }
    if (upd->has48 != 0U) {
        state->f41C = upd->f48;
    }
    if (upd->has50 != 0U) {
        state->f420 = upd->f50;
    }
    if (upd->has54 != 0U) {
        state->f488 = upd->f54;
    }
    if (upd->has80 != 0U) {
        for (size_t i = 0U; i < 0x10U; ++i) {
            state->tag80[i] = upd->tag80[i];
            state->tagBuf[i] = upd->tag80[i];
        }
        CopyBounded(state->text80, upd->text80, 0x80U);
        state->dirtyMask |= 4U;
    }
    if (upd->has100 != 0U) {
        for (size_t i = 0U; i < 0x10U; ++i) {
            state->tag100[i] = upd->tag100[i];
            state->tagBuf[i] = upd->tag100[i];
        }
        CopyBounded(state->text100, upd->text100, 0x100U);
        state->dirtyMask |= 2U;
    }
    if (upd->has200 != 0U) {
        for (size_t i = 0U; i < 0x10U; ++i) {
            state->tag200[i] = upd->tag200[i];
            state->tagBuf[i] = upd->tag200[i];
        }
        CopyBounded(state->text200, upd->text200, 0x200U);
        state->dirtyMask |= 1U;
    }

    rebuild(state);

    if (upd->hasE0 != 0U) {
        state->f24 = upd->fE0;
    }
    if (upd->hasE4 != 0U) {
        state->f28 = upd->fE4;
    }
    if (upd->has46B != 0U) {
        state->f3AF = upd->f46B;
    }
    if (upd->has46C != 0U) {
        state->f3B0 = upd->f46C;
    }
    if (suppressNotify == 0U) {
        notify(state->eventId);
    }
}
