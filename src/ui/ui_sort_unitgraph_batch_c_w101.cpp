#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101uc_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

struct PriorityNode {
    PriorityNode* next;
    uint32_t key;
    int32_t priority;
};

struct PriorityMap {
    uint64_t bucketCount;
    PriorityNode** buckets;
};

static inline int32_t lookupPriority(const PriorityMap* map, uint32_t key) {
    if (!map->buckets) {
        return *reinterpret_cast<const int32_t*>(static_cast<uintptr_t>(12));
    }
    uint64_t h = static_cast<uint64_t>(key) * 0xFF51AFD7ED558CCDULL;
    h ^= (h >> 33);
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= (h >> 33);
    uint64_t idx = (map->bucketCount - 1ULL) & h;
    PriorityNode** slot = &map->buckets[idx];
    for (PriorityNode* node = *slot; node; node = node->next) {
        if (node->key == key) {
            return node->priority;
        }
        slot = &node->next;
    }
    PriorityNode* found = *slot;
    return found->priority;
}

using Median3Fn = uint32_t* (__fastcall*)(uint32_t* a, uint32_t* b, uint32_t* c, const PriorityMap* map);
using MakeHeapFn = void (__fastcall*)(uint32_t* first, uint32_t* last, const PriorityMap* map);
using SortHeapFn = int64_t (__fastcall*)(uint32_t* first, uint32_t* last);

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

using GetActivePlayerFn = uintptr_t (__fastcall*)(const char* token, uint32_t mode);
using GetTargetGuidFn = const Guid128* (__fastcall*)(uintptr_t mgr);
using GetGroupMgrFn = uintptr_t (__fastcall*)();
using GetPlayerGuidFallbackFn = const Guid128* (__fastcall*)(Guid128* out);
using UnitHasVehicleFn = uint32_t (__fastcall*)(uintptr_t unit);
using ParseTokenIdxFn = int32_t (__fastcall*)(char** pStr);
using GetMemberPetGuidFn = const Guid128* (__fastcall*)(uintptr_t member, Guid128* out);
using GetBossGuidFn = const Guid128* (__fastcall*)(Guid128* out, uint32_t idx);
using GetArenaPetGuidFn = const Guid128* (__fastcall*)(Guid128* out, uint32_t idx);
using GetCommentatorGuidFn = const Guid128* (__fastcall*)(uintptr_t mgr, Guid128* out, uint32_t idx);
using GetSpectatedGuidFn = const Guid128* (__fastcall*)(uintptr_t mgr, Guid128* out, uint64_t team, uint32_t idx);
using GetObjectMaskFn = uint8_t (__fastcall*)();
using FindUnitByGuidFn = uintptr_t (__fastcall*)(const Guid128* guid, uint32_t mask, const char* file, uint64_t line);
using GroupHasMemberFn = uint8_t (__fastcall*)(uintptr_t grpMgr, const Guid128* guid, uint64_t flag);
using GroupHasPetFn = uint8_t (__fastcall*)(uintptr_t grpMgr, const Guid128* guid);
using ResolveUnitSuffixFn = uint8_t (__fastcall*)(const char* suffix);
using ResolveUnitFallbackFn = uint8_t (__fastcall*)(char** pStr, uint32_t mode, Guid128* outGuid, uint8_t flag);

} // namespace

// 0x14169DE30 (2070B) - HashPriorityIntrosort
int64_t __fastcall HashPriorityIntrosort(
    uint32_t* first,
    uint32_t* last,
    int64_t depthLimit,
    const PriorityMap* map
) {
    uint32_t* curFirst = first;
    uint32_t* curLast = last;
    int64_t depth = depthLimit;

    auto median3 = reinterpret_cast<Median3Fn>(0x1416A03D0ULL);

    while ((reinterpret_cast<const char*>(curLast) - reinterpret_cast<const char*>(curFirst)) > 128) {
        if (depth <= 0) {
            break;
        }
        uint32_t* eqLeft = curFirst;
        uint32_t* pivotPtr = curLast - 1;
        uint32_t* eqRight = curLast - 1;
        uint32_t* scanLeft = curFirst;
        uint32_t* scanRight = curLast - 1;
        uint32_t* mid = curFirst + (curLast - curFirst) / 2;
        int64_t step = (curLast - curFirst) / 8;

        uint32_t* m1 = median3(curFirst, curFirst + step, curFirst + 2 * step, map);
        uint32_t* m2 = median3(mid - step, mid, mid + step, map);
        uint32_t* m3 = median3(curLast - 1 - 2 * step, curLast - 1 - step, curLast - 1, map);
        uint32_t* pivot = median3(m1, m2, m3, map);

        uint32_t tmp = *pivot;
        *pivot = *pivotPtr;
        *pivotPtr = tmp;

        for (;;) {
            uint32_t pivotKey = *pivotPtr;
            int32_t pivotPrio = lookupPriority(map, pivotKey);
            while (lookupPriority(map, *scanLeft) > pivotPrio) {
                ++scanLeft;
            }
            do {
                --scanRight;
            } while (pivotPrio > lookupPriority(map, *scanRight) && scanRight != curFirst);

            if (scanLeft >= scanRight) {
                break;
            }

            uint32_t lv = *scanLeft;
            uint32_t rv = *scanRight;
            *scanLeft = rv;
            *scanRight = lv;

            int32_t newLeftPrio = lookupPriority(map, *scanLeft);
            if (newLeftPrio <= pivotPrio && pivotPrio <= newLeftPrio) {
                uint32_t s = *eqLeft;
                *eqLeft = *scanLeft;
                *scanLeft = s;
                ++eqLeft;
            }

            int32_t newRightPrio = lookupPriority(map, *scanRight);
            if (pivotPrio <= newRightPrio && newRightPrio <= pivotPrio) {
                --eqRight;
                uint32_t s = *eqRight;
                *eqRight = *scanRight;
                *scanRight = s;
            }
            ++scanLeft;
        }

        uint32_t savedLeft = *scanLeft;
        *scanLeft = *pivotPtr;
        *pivotPtr = savedLeft;

        uint32_t* leftEnd = scanLeft - 1;
        uint32_t* rightStart = scanLeft + 1;
        for (uint32_t* p = curFirst; p + 1 < eqLeft; ++p, --leftEnd) {
            uint32_t s = *p;
            *p = *leftEnd;
            *leftEnd = s;
        }
        for (uint32_t* p = pivotPtr - 1; p > eqRight; --p, ++rightStart) {
            uint32_t s = *rightStart;
            *rightStart = *p;
            *p = s;
        }

        depth >>= 1;
        HashPriorityIntrosort(curFirst, leftEnd + 1, depth, map);
        curFirst = rightStart;
    }

    int64_t remBytes = (reinterpret_cast<const char*>(curLast) - reinterpret_cast<const char*>(curFirst)) & ~3LL;
    if (remBytes <= 128) {
        if (curLast > curFirst) {
            for (uint32_t* it = curFirst + 1; it != curLast; ++it) {
                uint32_t val = *it;
                int32_t valPrio = lookupPriority(map, val);
                uint32_t* hole = it;
                while (hole != curFirst) {
                    uint32_t prev = *(hole - 1);
                    int32_t prevPrio = lookupPriority(map, prev);
                    remBytes = static_cast<uint32_t>(prevPrio);
                    if (valPrio <= prevPrio) {
                        break;
                    }
                    *hole = prev;
                    --hole;
                }
                *hole = val;
            }
        }
        return remBytes;
    }

    reinterpret_cast<MakeHeapFn>(0x1416A1450ULL)(curFirst, curLast, map);
    return reinterpret_cast<SortHeapFn>(0x1416A1BA0ULL)(curFirst, curLast);
}

// 0x141A2D230 (2047B) - UnitTokenResolveGuid
uint8_t __fastcall UnitTokenResolveGuid(
    char* token,
    uint32_t mode,
    Guid128* outGuid,
    uint8_t allowEmptyTarget,
    uint8_t fallbackFlag
) {
    char* cur = token;
    uintptr_t player = reinterpret_cast<GetActivePlayerFn>(0x1412696F0ULL)(token, mode);
    if (!cur || !*cur) {
        if (allowEmptyTarget) {
            *outGuid = *reinterpret_cast<GetTargetGuidFn>(0x1409C6250ULL)(0x142D25320ULL);
            return 1;
        }
        return 0;
    }

    bool isCommentator = player && (w101uc_at<uint32_t>(w101uc_at<uintptr_t>(player + 59808) + 48) & 0x80480000u) != 0;
    char* origToken = cur;
    Guid128 tmpGuid = { 0, 0 };
    *outGuid = tmpGuid;

    uintptr_t grpMgr = reinterpret_cast<GetGroupMgrFn>(0x1416B5320ULL)();
    auto parseIdx = reinterpret_cast<ParseTokenIdxFn>(0x14020D7D0ULL);

    if (!_strnicmp(cur, "player", 6)) {
        cur += 6;
        if (player) {
            *outGuid = *w101uc_at<const Guid128*>(player + 16);
        } else {
            *outGuid = *reinterpret_cast<GetPlayerGuidFallbackFn>(0x1402BB9C0ULL)(&tmpGuid);
        }
    } else if (!_strnicmp(cur, "vehicle", 7)) {
        cur += 7;
        if (player && reinterpret_cast<UnitHasVehicleFn>(0x1413BF8A0ULL)(player)) {
            *outGuid = w101uc_at<Guid128>(player + 5616);
        } else {
            *outGuid = { 0, 0 };
        }
    } else if (!_strnicmp(cur, "pet", 3)) {
        cur += 3;
        if (player) {
            const Guid128* petGuids = w101uc_at<const Guid128*>(player + 392);
            if (!(petGuids->hi >> 58)) {
                ++petGuids;
            }
            *outGuid = *petGuids;
        } else {
            *outGuid = { 0, 0 };
        }
    } else if (!_strnicmp(cur, "target", 6)) {
        cur += 6;
        *outGuid = *reinterpret_cast<GetTargetGuidFn>(0x1409C6250ULL)(0x142D25320ULL);
    } else if (!_strnicmp(cur, "partypet", 8)) {
        cur += 8;
        uint32_t idx = static_cast<uint32_t>(parseIdx(&cur) - 1);
        if (grpMgr && idx < w101uc_at<uint32_t>(grpMgr + 380) && idx < 4u) {
            uintptr_t member = w101uc_at<uintptr_t>(grpMgr + 320 + 8ULL * idx);
            if (member) {
                *outGuid = *reinterpret_cast<GetMemberPetGuidFn>(0x1416B5CB0ULL)(member, &tmpGuid);
            }
        }
    } else if (!_strnicmp(cur, "party", 5)) {
        cur += 5;
        uint32_t idx = static_cast<uint32_t>(parseIdx(&cur) - 1);
        if (grpMgr && idx < w101uc_at<uint32_t>(grpMgr + 380) && idx < 4u) {
            uintptr_t member = w101uc_at<uintptr_t>(grpMgr + 320 + 8ULL * idx);
            if (member) {
                *outGuid = w101uc_at<Guid128>(member + 16);
            }
        }
    } else if (!_strnicmp(cur, "raidpet", 7)) {
        cur += 7;
        uint32_t idx = static_cast<uint32_t>(parseIdx(&cur) - 1);
        if (grpMgr && (w101uc_at<uint32_t>(grpMgr + 400) & 2u) != 0 &&
            idx < w101uc_at<uint32_t>(grpMgr + 376) && idx < 40u) {
            uintptr_t member = w101uc_at<uintptr_t>(grpMgr + 8ULL * idx);
            if (member) {
                *outGuid = *reinterpret_cast<GetMemberPetGuidFn>(0x1416B5CB0ULL)(member, &tmpGuid);
            }
        }
    } else if (!_strnicmp(cur, "raid", 4)) {
        cur += 4;
        uint32_t idx = static_cast<uint32_t>(parseIdx(&cur) - 1);
        if (grpMgr && (w101uc_at<uint32_t>(grpMgr + 400) & 2u) != 0 &&
            idx < w101uc_at<uint32_t>(grpMgr + 376) && idx < 40u) {
            uintptr_t member = w101uc_at<uintptr_t>(grpMgr + 8ULL * idx);
            if (member) {
                *outGuid = w101uc_at<Guid128>(member + 16);
            }
        }
    } else if (!_strnicmp(cur, "boss", 4)) {
        cur += 4;
        uint32_t idx = static_cast<uint32_t>(parseIdx(&cur) - 1);
        *outGuid = *reinterpret_cast<GetBossGuidFn>(0x1418113D0ULL)(&tmpGuid, idx);
    } else if (!_strnicmp(cur, "arenapet", 8)) {
        cur += 8;
        uint32_t idx = static_cast<uint32_t>(parseIdx(&cur) - 1);
        *outGuid = *reinterpret_cast<GetArenaPetGuidFn>(0x1416D6890ULL)(&tmpGuid, idx);
    } else if (!_strnicmp(cur, "arena", 5)) {
        cur += 5;
        uint32_t idx = static_cast<uint32_t>(parseIdx(&cur) - 1);
        if (idx < 15u) {
            *outGuid = w101uc_at<Guid128>(0x1431AE460ULL + 16ULL * idx);
        } else {
            *outGuid = { 0, 0 };
        }
    } else if (!_strnicmp(cur, "nameplate", 9)) {
        cur += 9;
        if (mode != 1u) {
            uint32_t idx = static_cast<uint32_t>(parseIdx(&cur) - 1);
            if (idx < 40u) {
                uintptr_t plate = w101uc_at<uintptr_t>(0x1431A5510ULL + 8ULL * idx);
                if (plate) {
                    *outGuid = w101uc_at<Guid128>(plate + 768);
                }
            }
        } else {
            outGuid->lo = 11ULL;
            outGuid->hi = 0x0400000000000000ULL;
        }
    } else if (isCommentator && !_strnicmp(cur, "commentator", 11)) {
        cur += 11;
        uint32_t idx = static_cast<uint32_t>(parseIdx(&cur) - 1);
        *outGuid = *reinterpret_cast<GetCommentatorGuidFn>(0x141683880ULL)(0x1431A6AC0ULL, &tmpGuid, idx);
    } else if (isCommentator && !_strnicmp(cur, "spectatedpeta", 13)) {
        cur += 13;
        uint32_t idx = static_cast<uint32_t>(parseIdx(&cur) - 1);
        *outGuid = *reinterpret_cast<GetSpectatedGuidFn>(0x141684B90ULL)(0x1431A6AC0ULL, &tmpGuid, 1, idx);
    } else if (isCommentator && !_strnicmp(cur, "spectatedpetb", 13)) {
        cur += 13;
        uint32_t idx = static_cast<uint32_t>(parseIdx(&cur) - 1);
        *outGuid = *reinterpret_cast<GetSpectatedGuidFn>(0x141684B90ULL)(0x1431A6AC0ULL, &tmpGuid, 0, idx);
    } else if (isCommentator && !_strnicmp(cur, "spectateda", 10)) {
        cur += 10;
        uint32_t idx = static_cast<uint32_t>(parseIdx(&cur) - 1);
        *outGuid = *reinterpret_cast<GetSpectatedGuidFn>(0x141685640ULL)(0x1431A6AC0ULL, &tmpGuid, 1, idx);
    } else if (isCommentator && !_strnicmp(cur, "spectatedb", 10)) {
        cur += 10;
        uint32_t idx = static_cast<uint32_t>(parseIdx(&cur) - 1);
        *outGuid = *reinterpret_cast<GetSpectatedGuidFn>(0x141685640ULL)(0x1431A6AC0ULL, &tmpGuid, 0, idx);
    } else if (!_strnicmp(cur, "mouseover", 9)) {
        cur += 9;
        *outGuid = w101uc_at<Guid128>(0x143172788ULL);
        uint32_t mask = reinterpret_cast<GetObjectMaskFn>(0x1413EA990ULL)();
        bool valid = reinterpret_cast<FindUnitByGuidFn>(0x141485300ULL)(
            outGuid, mask,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\UnitGraph.cpp",
            408) != 0;
        if (!valid && !(grpMgr && (reinterpret_cast<GroupHasMemberFn>(0x1416B5070ULL)(grpMgr, outGuid, 0) ||
                                   reinterpret_cast<GroupHasPetFn>(0x1416B5EE0ULL)(grpMgr, outGuid)))) {
            *outGuid = { 0, 0 };
        }
    } else if (!_strnicmp(cur, "focus", 5)) {
        cur += 5;
        *outGuid = *reinterpret_cast<GetTargetGuidFn>(0x1409C61C0ULL)(0x142D25320ULL);
    } else if (!_stricmp(cur, "npc")) {
        cur += 3;
        *outGuid = *reinterpret_cast<GetTargetGuidFn>(0x1409C61D0ULL)(0x142D25320ULL);
    } else if (!_stricmp(cur, "questnpc")) {
        cur += 8;
        const Guid128* q = reinterpret_cast<const Guid128*>(0x1431EE440ULL);
        const Guid128* qAlt = reinterpret_cast<const Guid128*>(0x1431EE450ULL);
        *outGuid = (qAlt->hi >> 58) ? *qAlt : *q;
    } else if (!_stricmp(cur, "none")) {
        cur += 4;
        outGuid->lo = 12ULL;
        outGuid->hi = 0x0400000000000000ULL;
    }

    auto resolveSuffix = reinterpret_cast<ResolveUnitSuffixFn>(0x141A2E690ULL);
    auto resolveFallback = reinterpret_cast<ResolveUnitFallbackFn>(0x141A2E8C0ULL);

    if (((!(outGuid->hi >> 58) && *cur != '\0') || !resolveSuffix(cur)) &&
        ((outGuid->hi >> 58) || !resolveFallback(&origToken, mode, outGuid, fallbackFlag) || !resolveSuffix(origToken))) {
        return 0;
    }

    if (!(outGuid->hi >> 58)) {
        outGuid->lo = 11ULL;
        outGuid->hi = 0x0400000000000000ULL;
    }
    return 1;
}

} // namespace wow
