#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern uint8_t* w98b_pguid_141268770(); // 0x141269370
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_141683F90(void* a, void* b, void* c); // 0x141683F90
extern uint8_t* sub_141685780(void* a, uint32_t b, uint32_t c); // 0x141685780
extern void sub_141689EF0(void*, const void*, uint8_t); // 0x141689EF0
extern uint8_t* sub_14194B840(); // 0x14194B840
extern float sub_14194B870(void*); // 0x14194B870
extern void* sub_141A2D1F0(void* a, const char* b, uint32_t c); // 0x141A2D1F0
extern uint8_t g_data_1427FD750[]; // 0x1427FD750
extern uint8_t g_data_142BE55A0[]; // 0x142BE55A0
extern uint8_t g_data_1431A6AC0[]; // 0x1431A6AC0
extern uint8_t g_data_1432545F8[]; // 0x1432545F8
}


namespace {

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(WowGuid128) == 0x10, "WowGuid128 size");

struct CommentatorSlot {
    float lastTime;
    uint8_t pad04[0x4C];
    WowGuid128 guidA;
    WowGuid128 guidB;
    uint8_t pad70[0x0C];
    float healthPct;
};
static_assert(offsetof(CommentatorSlot, guidA) == 0x50, "CommentatorSlot::guidA");
static_assert(offsetof(CommentatorSlot, guidB) == 0x60, "CommentatorSlot::guidB");
static_assert(offsetof(CommentatorSlot, healthPct) == 0x7C, "CommentatorSlot::healthPct");

struct CommentatorSmallStr {
    char* ptr;
    uint64_t len;
    int64_t cap;
};
static_assert(offsetof(CommentatorSmallStr, cap) == 0x10, "CommentatorSmallStr::cap");

struct CommentatorMember {
    WowGuid128 guid;
    uint8_t pad10[0x1A0];
};
static_assert(sizeof(CommentatorMember) == 0x1B0, "CommentatorMember size");

struct CommentatorTeam {
    CommentatorMember* members;
    uint32_t count;
    uint32_t pad0C;
    uint64_t pad10;
};
static_assert(sizeof(CommentatorTeam) == 0x18, "CommentatorTeam size");

struct CommentatorMatch {
    uint8_t pad00[0x20];
    CommentatorTeam teams[2];
};
static_assert(offsetof(CommentatorMatch, teams) == 0x20, "CommentatorMatch::teams");

struct CommentatorObjDesc {
    WowGuid128 guidA;
    WowGuid128 guidB;
};

struct CommentatorObj {
    uint8_t pad00[0x188];
    const CommentatorObjDesc* desc;
};
static_assert(offsetof(CommentatorObj, desc) == 0x188, "CommentatorObj::desc");

}  // namespace

// 0x141682FD0 (104B) - Commentator_ResetSlotTarget
extern "C" void __cdecl Commentator_ResetSlotTarget(
    CommentatorSlot* slot,
    uint32_t teamIdx,
    uint32_t memberIdx,
    uint8_t* flags) {
    using GetSlotTargetFn = const WowGuid128*(__cdecl*)(CommentatorSlot*, uint32_t, uint32_t);
    using ApplyTargetFn = void(__cdecl*)(CommentatorSlot*, const WowGuid128*, uint8_t);

    const auto getTarget = reinterpret_cast<GetSlotTargetFn>(&sub_141685780);
    const auto applyTarget = reinterpret_cast<ApplyTargetFn>(&sub_141689EF0);
    const auto* activeState = *reinterpret_cast<const void* const*>(g_data_1432545F8);

    const WowGuid128* target = getTarget(slot, teamIdx, memberIdx);
    if (target == nullptr || activeState == nullptr) {
        return;
    }

    WowGuid128 zero{0ULL, 0ULL};
    slot->guidA = zero;
    slot->guidB = zero;
    const uint8_t immediate = (flags[1] == 0U || flags[0] == 0U) ? 1U : 0U;
    applyTarget(slot, target, immediate);
    flags[1] = 0U;
}

// 0x141683041 (212B) - Commentator_ClearByName
extern "C" void __cdecl Commentator_ClearByName(CommentatorSlot* slot, CommentatorSmallStr* name) {
    using ResolveGuidFn = WowGuid128*(__cdecl*)(WowGuid128*, const char*, uint32_t);
    using GetPlayerGuidFn = const WowGuid128*(__cdecl*)();
    using ApplyTargetFn = void(__cdecl*)(CommentatorSlot*, const WowGuid128*, uint8_t);
    using GetClockFn = void*(__cdecl*)();
    using GetTimeFn = float(__cdecl*)(void*);
    using SMemFreeFn = void(__cdecl*)(void*, const char*, int32_t, uint32_t);

    const auto resolveGuid = reinterpret_cast<ResolveGuidFn>(&sub_141A2D1F0);
    const auto getPlayerGuid = reinterpret_cast<GetPlayerGuidFn>(&w98b_pguid_141268770);
    const auto applyTarget = reinterpret_cast<ApplyTargetFn>(&sub_141689EF0);
    const auto getClock = reinterpret_cast<GetClockFn>(&sub_14194B840);
    const auto getTime = reinterpret_cast<GetTimeFn>(&sub_14194B870);
    const auto smemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
    const auto* activeState = *reinterpret_cast<const void* const*>(g_data_1432545F8);
    const char* allocTag = reinterpret_cast<const char*>(g_data_142BE55A0);

    if (activeState != nullptr) {
        WowGuid128 guid{0ULL, 0ULL};
        resolveGuid(&guid, name->ptr, 0U);
        const WowGuid128* player = getPlayerGuid();
        const bool isPlayer = (player->lo == guid.lo && player->hi == guid.hi);
        const bool isSpecial = (guid.hi == 0x0400000000000000ULL && (guid.lo == 0x0BULL || guid.lo == 0x0CULL));
        if (isPlayer || isSpecial) {
            WowGuid128 zero{0ULL, 0ULL};
            slot->guidA = zero;
            slot->guidB = zero;
            applyTarget(slot, &zero, 1U);
            slot->lastTime = getTime(getClock());
        }
    }

    if (name->cap >= 0) {
        smemFree(name->ptr, allocTag, -6, 0U);
    }
}

// 0x141683150 (300B) - Commentator_GetMemberHealthPct
extern "C" float __cdecl Commentator_GetMemberHealthPct(CommentatorSlot* slot, const WowGuid128* targetGuid) {
    using FindMatchFn = void(__cdecl*)(void*, CommentatorMatch**, uint32_t*);
    using FindObjFn = CommentatorObj*(__cdecl*)(const WowGuid128*, uint32_t, const char*, uint32_t);
    using GetMemberSlotFn = const CommentatorSlot*(__cdecl*)(CommentatorSlot*, uint32_t, uint32_t);

    const auto findMatch = reinterpret_cast<FindMatchFn>(&sub_141683F90);
    const auto findObj = reinterpret_cast<FindObjFn>(&w98a_obj_lookup_141484770);
    const auto getMemberSlot = reinterpret_cast<GetMemberSlotFn>(&sub_141685780);
    auto* const registry = reinterpret_cast<void*>(g_data_1431A6AC0);
    const char* fileTag = reinterpret_cast<const char*>(g_data_1427FD750);

    CommentatorMatch* match = nullptr;
    uint32_t dummy = 0U;
    findMatch(registry, &match, &dummy);
    if (match == nullptr) {
        return 0.0f;
    }

    uint32_t foundTeam = 0U;
    uint32_t foundIdx = 0U;
    bool found = false;

    for (uint32_t t = 0U; t < 2U && !found; ++t) {
        const CommentatorTeam& team = match->teams[t];
        for (uint32_t m = 0U; m < team.count; ++m) {
            const CommentatorMember* member = &team.members[m];
            if (member->guid.lo == targetGuid->lo && member->guid.hi == targetGuid->hi) {
                foundTeam = t;
                foundIdx = m;
                found = true;
                break;
            }
            const CommentatorObj* obj = findObj(&member->guid, 8U, fileTag, 0x84FU);
            if (obj == nullptr) {
                continue;
            }
            const WowGuid128* owner =
                ((obj->desc->guidA.hi >> 58) != 0U) ? &obj->desc->guidA : &obj->desc->guidB;
            if (owner->lo == targetGuid->lo && owner->hi == targetGuid->hi) {
                foundTeam = t;
                foundIdx = m;
                found = true;
                break;
            }
        }
    }

    if (!found) {
        return 0.0f;
    }
    const CommentatorSlot* foundSlot = getMemberSlot(slot, foundTeam, foundIdx);
    return (foundSlot != nullptr) ? foundSlot->healthPct : 0.0f;
}
