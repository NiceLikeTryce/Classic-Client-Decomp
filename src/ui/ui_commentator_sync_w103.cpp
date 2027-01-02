#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

struct RosterKey {
    uint64_t guidLo;
    uint32_t kind;
    uint32_t a;
    int32_t b;
    uint32_t c;
};

using SyncRosterFn = void (*)(void* mgr, const void* dst, const void* msg);
using GetMatchStateFn = void (*)(void* mgr, uint64_t* outA, uint8_t** outState);
using FindUnitFn = uint8_t* (*)(const void* guid, uint32_t mask, const char* file, int32_t line);
using RefreshUnitAFn = void (*)(uint8_t* unit, uint32_t flag);
using RefreshUnitBFn = void (*)(uint8_t* unit, uint32_t flag);
using UpdateSlotFn = void (*)(void* mgr, uint32_t team, uint32_t idx);
using NotifyDoneFn = void (*)();

const auto fn_syncRoster = reinterpret_cast<SyncRosterFn>(0x1416820E0ULL);
const auto fn_getMatchState = reinterpret_cast<GetMatchStateFn>(0x141683F90ULL);
const auto fn_findUnit = reinterpret_cast<FindUnitFn>(0x141485370ULL);
const auto fn_refreshUnitA = reinterpret_cast<RefreshUnitAFn>(0x1412F46C0ULL);
const auto fn_refreshUnitB = reinterpret_cast<RefreshUnitBFn>(0x1412E8B70ULL);
const auto fn_updateSlot = reinterpret_cast<UpdateSlotFn>(0x141687D00ULL);
const auto fn_notifyDone = reinterpret_cast<NotifyDoneFn>(0x141099B60ULL);

static void* const g_commMgr = reinterpret_cast<void*>(0x1431A6AC0ULL);
static const uint32_t* const g_groupCount = reinterpret_cast<const uint32_t*>(0x1431A6B98ULL);
static const uint8_t* const* const g_groups = reinterpret_cast<const uint8_t* const*>(0x1431A6BA0ULL);
static uint8_t* const g_activeKey = reinterpret_cast<uint8_t*>(0x1431A6BB8ULL);
static uint8_t* const g_prevKey = reinterpret_cast<uint8_t*>(0x1431A6C00ULL);
static const char* const g_commFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\CommentatorFrame.cpp";

inline void RefreshStateUnits(uint8_t* state, bool useB, int32_t lineA, int32_t lineB) {
    if (!state) {
        return;
    }
    uint8_t* team = state + 0x28;
    for (uint32_t t = 0; t < 2; ++t, team += 0x18) {
        uint32_t count = *reinterpret_cast<const uint32_t*>(team);
        uint8_t* base = *reinterpret_cast<uint8_t* const*>(team - 8);
        for (uint32_t i = 0; i < count; ++i) {
            uint8_t* guid = base + static_cast<size_t>(i) * 0x1B0;
            uint8_t* unit = fn_findUnit(guid, 8, g_commFile, lineA);
            if (!unit) {
                continue;
            }
            if (useB) {
                fn_refreshUnitB(unit, 0x400u);
            } else {
                fn_refreshUnitA(unit, 0x400u);
            }
            uint8_t* pd = reinterpret_cast<uint8_t*>(reinterpret_cast<UiCommentatorSync_UnitLayout*>(unit)->off_0x188_void);
            const uint8_t* petGuid = ((reinterpret_cast<const UiCommentatorSync_PdLayout*>(pd)->off_0x8_uint64_t >> 58) != 0) ? pd : (pd + 0x10);
            if (*reinterpret_cast<const uint64_t*>(petGuid) != 0 ||
                reinterpret_cast<const UiCommentatorSync_PetguidLayout*>(petGuid)->off_0x8_uint64_t != 0) {
                if (fn_findUnit(petGuid, 8, g_commFile, lineB)) {
                    if (useB) {
                        fn_refreshUnitB(unit, 0x400u);
                    } else {
                        fn_refreshUnitA(unit, 0x400u);
                    }
                }
            }
        }
    }
}

} // namespace

// 0x141681C00 (964B) - CommentatorFrame_HandleRosterUpdate
void CommentatorFrame_HandleRosterUpdate(const uint8_t* msg) {
    uint32_t kind = reinterpret_cast<const UiCommentatorSync_MsgLayout*>(msg)->off_0x20_uint32_t;
    uint32_t a = reinterpret_cast<const UiCommentatorSync_MsgLayout*>(msg)->off_0x24_uint32_t;
    int32_t b = reinterpret_cast<const UiCommentatorSync_MsgLayout*>(msg)->off_0x28_int32_t;
    uint32_t c = reinterpret_cast<const UiCommentatorSync_MsgLayout*>(msg)->off_0x2C_uint32_t;
    uint64_t guid = reinterpret_cast<const UiCommentatorSync_MsgLayout*>(msg)->off_0x30_uint64_t;

    for (uint32_t g = 0; g < *g_groupCount; ++g) {
        const uint8_t* grp = *g_groups + static_cast<size_t>(g) * 0x38;
        uint32_t cnt = reinterpret_cast<const UiCommentatorSync_GrpLayout*>(grp)->off_0x18_uint32_t;
        const uint8_t* items = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiCommentatorSync_GrpLayout*>(grp)->off_0x20_void);
        for (uint32_t i = 0; i < cnt; ++i) {
            const uint8_t* ent = items + static_cast<size_t>(i) * 0x50;
            if (reinterpret_cast<const UiCommentatorSync_EntLayout*>(ent)->off_0x8_uint32_t == kind &&
                reinterpret_cast<const UiCommentatorSync_EntLayout*>(ent)->off_0xC_uint32_t == a &&
                reinterpret_cast<const UiCommentatorSync_EntLayout*>(ent)->off_0x10_int32_t == b &&
                reinterpret_cast<const UiCommentatorSync_EntLayout*>(ent)->off_0x14_uint32_t == c &&
                *reinterpret_cast<const uint64_t*>(ent) == guid) {
                fn_syncRoster(g_commMgr, ent, msg);
                break;
            }
        }
    }

    if (!msg[0x50]) {
        return;
    }

    uint64_t tmp = 0;
    uint8_t* state = nullptr;
    fn_getMatchState(g_commMgr, &tmp, &state);
    RefreshStateUnits(state, false, 0x86B, 0x86F);

    *reinterpret_cast<uint64_t*>(g_activeKey) = guid;
    reinterpret_cast<UiCommentatorSync_GActivekeyLayout*>(g_activeKey)->off_0x8_uint32_t = kind;
    reinterpret_cast<UiCommentatorSync_GActivekeyLayout*>(g_activeKey)->off_0xC_uint32_t = a;
    reinterpret_cast<UiCommentatorSync_GActivekeyLayout*>(g_activeKey)->off_0x10_int32_t = b;
    reinterpret_cast<UiCommentatorSync_GActivekeyLayout*>(g_activeKey)->off_0x14_uint32_t = c;
    fn_syncRoster(g_commMgr, g_activeKey, msg);

    reinterpret_cast<UiCommentatorSync_GPrevkeyLayout*>(g_prevKey)->off_0x8_uint32_t = kind;
    reinterpret_cast<UiCommentatorSync_GPrevkeyLayout*>(g_prevKey)->off_0xC_uint32_t = a;
    reinterpret_cast<UiCommentatorSync_GPrevkeyLayout*>(g_prevKey)->off_0x10_int32_t = b;
    reinterpret_cast<UiCommentatorSync_GPrevkeyLayout*>(g_prevKey)->off_0x14_uint32_t = c;
    fn_getMatchState(g_commMgr, &tmp, &state);
    RefreshStateUnits(state, true, 0x87D, 0x881);

    fn_getMatchState(g_commMgr, &tmp, &state);
    if (state) {
        uint8_t* team = state + 0x28;
        for (uint32_t t = 0; t < 2; ++t, team += 0x18) {
            uint32_t cnt = *reinterpret_cast<const uint32_t*>(team);
            uint8_t* base = *reinterpret_cast<uint8_t* const*>(team - 8);
            for (uint32_t i = 0; i < cnt; ++i) {
                if (base + static_cast<size_t>(i) * 0x1B0) {
                    fn_updateSlot(g_commMgr, t, i);
                }
            }
        }
    }
    fn_notifyDone();
}

} // namespace wow
