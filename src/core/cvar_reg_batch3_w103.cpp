#include "wow/core.h"
#include <cstdint>

namespace {
using CvarRegFn = std::int64_t(__fastcall*)(
    const char* name, const char* desc, std::int32_t flags, const char* defVal,
    std::int64_t cb, std::int32_t cat, std::int32_t r7, std::int64_t r8, std::int32_t r9);
using Fn2 = std::int64_t(__fastcall*)(std::int64_t, std::int64_t);
using Fn4 = std::int64_t(__fastcall*)(std::int64_t, std::int64_t, std::int64_t, std::int64_t);

inline std::int64_t RegCvar(const char* name, const char* desc, std::int32_t flags, const char* defVal,
                            std::uint64_t cb, std::int32_t cat, std::int32_t r7, std::int64_t r8, std::int32_t r9) {
    return reinterpret_cast<CvarRegFn>(0x1406CD240ULL)(
        name, desc, flags, defVal, static_cast<std::int64_t>(cb), cat, r7, r8, r9);
}
inline std::int64_t& G64(std::uint64_t va) { return *reinterpret_cast<std::int64_t*>(va); }
} // namespace

// 0x1409DA230 (529B) - Player_TargetPriority_InitAndRegisterCvars
extern "C" std::int64_t __fastcall Player_TargetPriority_InitAndRegisterCvars(std::uint32_t* a1) {
    G64(0x142D24878ULL) = RegCvar("TargetPriorityAllowAnyOnScreen",
        "If set, and no 100% correct target is available, allow selecting any valid in-range target (2 = also out-of-range)",
        1088, "0", 0, 4, 0, 0, 0);
    G64(0x142D24880ULL) = RegCvar("TargetPriorityHoldHighlightDelay",
        "Delay in Milliseconds before priority target highlight starts when holding the button",
        1088, reinterpret_cast<const char*>(0x14277C2B4ULL), 0, 4, 0, 0, 0);
    G64(0x142D24888ULL) = RegCvar("TargetPriorityCombatLock",
        "1=Lock to in-combat targets when starting from an in-combat target. 2=Further restrict to in-combat with player.",
        1024, "1", 0, 4, 0, 0, 0);
    G64(0x142D24890ULL) = RegCvar("TargetPriorityCombatLockHighlight",
        "1=Lock to in-combat targets when starting from an in-combat target. 2=Further restrict to in-combat with player. (while doing hold-to-target)",
        1024, "0", 0, 4, 0, 0, 0);
    G64(0x142D24898ULL) = RegCvar("TargetPriorityCombatLockContextualRelaxation",
        "1=Enables relaxation of combat lock based on context (eg. no in-combat target infront)",
        1024, "1", 0, 4, 0, 0, 0);
    G64(0x142D248A0ULL) = RegCvar("TargetPriorityPvp",
        "When in pvp, give higher priority to players and important pvp targets (1 = players & npc bosses, 2 = all pvp targets, 3 = players only)",
        1024, "1", 0, 4, 0, 0, 0);
    G64(0x142D248A8ULL) = RegCvar("TargetPriorityPvpLock",
        "Lock to important pvp targets when starting from a pvp target.",
        1088, "0", 0, 4, 0, 0, 0);
    G64(0x142D248B0ULL) = RegCvar("TargetPriorityPvpLockHighlight",
        "Lock to players when starting from a player target in pvp. (while doing hold-to-target)",
        1088, "0", 0, 4, 0, 0, 0);
    G64(0x142D248B8ULL) = RegCvar("TargetPriorityValueBank",
        "Selects the active targeting values bank for calculating target priority order",
        1024, "1", 0, 4, 0, 0, 0);
    G64(0x142D248C0ULL) = RegCvar("TargetPriorityContinueFromManualTarget",
        "If a target is manually selected (eg. clicked), continue priority targeting from that target.",
        1088, "1", 0, 4, 0, 0, 0);
    G64(0x142D248C8ULL) = RegCvar("TargetPriorityAutoTargetIgnoreWindow",
        "Number of MS a non-user selected target should be ignored For priority order purposes",
        1088, reinterpret_cast<const char*>(0x14277C2B8ULL), 0, 4, 0, 0, 0);
    G64(0x142D248D0ULL) = RegCvar("TargetPriorityFrustumPullInSides",
        "Percentage towards center to pull in side edges of the screen for in-view checks",
        1088, reinterpret_cast<const char*>(0x14277C2BCULL), 0, 4, 0, 0, 0);
    G64(0x142D248D8ULL) = RegCvar("TargetPriorityFrustumPullInTop",
        "Percentage towards center to pull in top edge of the screen for in-view checks",
        1088, reinterpret_cast<const char*>(0x14277C2BCULL), 0, 4, 0, 0, 0);
    G64(0x142D248E0ULL) = RegCvar("TargetPriorityFrustumPullInBot",
        "Percentage towards center to pull in bottom edge of the screen for in-view checks",
        1088, reinterpret_cast<const char*>(0x14277C2BCULL), 0, 4, 0, 0, 0);
    G64(0x142D248E8ULL) = RegCvar("TargetPriorityUpdateDelay",
        "Delay in Milliseconds between updates of target priority list.",
        1088, "100", 0, 4, 0, 0, 0);

    std::int64_t res = reinterpret_cast<Fn2>(0x1409D9E90ULL)(
        reinterpret_cast<std::int64_t>(a1 + 2), 0);
    a1[8] = 64;
    std::uint32_t need = a1[2] + 256u;
    if (need > a1[6]) {
        res = reinterpret_cast<Fn4>(0x1409DB080ULL)(
            reinterpret_cast<std::int64_t>(a1 + 2), need, 0x14277C2E0LL, 0);
    }
    a1[10] = 0;
    a1[16] = 64;
    if (a1[14] < 0x20u) {
        res = reinterpret_cast<Fn4>(0x1409DB160ULL)(
            reinterpret_cast<std::int64_t>(a1 + 10), 32, 0x14277C330LL, 0);
    }
    a1[18] = 0;
    a1[24] = 64;
    if (a1[22] < 0x20u) {
        res = reinterpret_cast<Fn4>(0x1409DB160ULL)(
            reinterpret_cast<std::int64_t>(a1 + 18), 32, 0x14277C330LL, 0);
    }
    return res;
}
