#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101ug_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

static uint32_t fnv1aHash(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<uint8_t>(*s++));
    }
    return h;
}

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

using InitItemKeyFn = void (__fastcall*)(void* keyBuf, const int32_t* itemSpec);
using LookupItemSparseFn = uintptr_t (__fastcall*)(void* keyBuf);
using SMemAllocFn = uintptr_t (__fastcall*)(uint32_t size, uint32_t tag, const char* file, uint32_t hash, int32_t line, uint32_t flags);
using CloneLootEventFn = uintptr_t (__fastcall*)(uintptr_t mem, uintptr_t srcEvent);
using QueueDb2CbFn = uint64_t (__fastcall*)(uintptr_t cache, int32_t itemId, void* cbPair, uint64_t a4, uint64_t a5);
using GetDb2RecFn = uintptr_t (__fastcall*)(uintptr_t db2, uint32_t id, uint64_t a3, void* outFlag);
using FindObjByGuidFn = uintptr_t (__fastcall*)(const Guid128* guid, uint64_t mask, const char* file, uint64_t line);
using NotifyPlayerLootFn = void (__fastcall*)(uintptr_t unit, uint32_t itemId, uint32_t count, uint32_t flag);
using GetItemQualityFn = uint32_t (__fastcall*)(const int32_t* itemSpec, uint64_t arg);
using LogLootTelemetryFn = void (__fastcall*)(uint32_t bagFlag, uint32_t quality);
using NotifyLootToastFn = void (__fastcall*)(uint32_t itemId, uintptr_t sparse, const int32_t* itemSpec, uint32_t quality);
using GetGlobalStrFn = const char* (__fastcall*)(const char* name, uint32_t idx, uint64_t arg);
using BuildItemLinkFn = const char* (__fastcall*)(uint64_t a1, uint64_t a2, const int32_t* itemSpec);
using BuildPetLinkFn = const char* (__fastcall*)(uint32_t speciesId, uint32_t lvl, uint8_t qual, uint32_t hp);
using FormatEventVarFn = void (__cdecl*)(char* dst, int32_t cap, const char* fmt, ...);
using PostChatEventFn = void (__fastcall*)(const char* msg, uint64_t chatType, const void* chatMeta);
using TriggerTutorialFn = uint64_t (__fastcall*)(uint64_t tutId);
using LookupMountSlotsFn = void (__fastcall*)(void* outVec, int32_t itemId, int32_t flag);
using VecCountFn = uint32_t (__fastcall*)(void* vec);
using VecAtFn = uint32_t (__fastcall*)(void* vec, uint32_t idx);
using GetDb2U8Fn = uint8_t (__fastcall*)(uintptr_t rec);
using NotifyLootSoundFn = void (__fastcall*)(uint64_t a1, uint32_t itemId);
using NotifyBoundItemFn = void (__fastcall*)(const void* guid);
using DestroyVecFn = void (__fastcall*)(void* vec);
using GetUnitDisplayNameFn = const char* (__fastcall*)(uintptr_t unit, const char** outRealm, uint64_t a3, uint64_t a4);

struct SortEntry32 {
    Guid128 guid;
    int32_t role;
    int32_t score;
    uint64_t pad18;
};

struct GuildSortCtx {
    Guid128 selfGuid;
    const SortEntry32* entries;
    uint8_t pad18[204];
    int32_t count;
};

static inline bool compareGuildIdx(uint8_t lhs, uint8_t rhs, const GuildSortCtx* ctx) {
    const SortEntry32* a = (static_cast<int32_t>(lhs) >= ctx->count) ? nullptr : &ctx->entries[lhs];
    const SortEntry32* b = (static_cast<int32_t>(rhs) >= ctx->count) ? nullptr : &ctx->entries[rhs];
    const int32_t* roleRank = reinterpret_cast<const int32_t*>(0x142811428ULL);
    int32_t ra = roleRank[a->role];
    int32_t rb = roleRank[b->role];
    bool aIsSelf = (ctx->selfGuid.lo == a->guid.lo && ctx->selfGuid.hi == a->guid.hi);
    bool bIsSelf = (ctx->selfGuid.lo == b->guid.lo && ctx->selfGuid.hi == b->guid.hi);
    if (aIsSelf || bIsSelf) {
        return aIsSelf;
    }
    if (ra != rb) {
        return ra > rb;
    }
    if (a->score != b->score) {
        return a->score > b->score;
    }
    return lhs < rhs;
}

using Median3U8Fn = uint8_t* (__fastcall*)(uint8_t* a, uint8_t* b, uint8_t* c, const GuildSortCtx* ctx);
using MakeHeapU8Fn = void (__fastcall*)(uint8_t* first, uint8_t* last, const GuildSortCtx* ctx);
using SortHeapU8Fn = uint8_t (__fastcall*)(uint8_t* first, uint8_t* last, const GuildSortCtx* ctx);

} // namespace

// 0x1415E79F0 (2003B) - GameUIRecordLootItemChat
uint64_t __fastcall GameUIRecordLootItemChat(uintptr_t lootEvt) {
    static const char kGameUiSrc[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GameUI.cpp";

    const int32_t* itemSpec = reinterpret_cast<const int32_t*>(lootEvt + 64);
    Guid128 looterGuid = w101ug_at<Guid128>(lootEvt + 32);

    uint8_t keyBuf[72] = {};
    reinterpret_cast<InitItemKeyFn>(0x1409A6250ULL)(keyBuf, itemSpec);
    uintptr_t sparse = reinterpret_cast<LookupItemSparseFn>(0x1409AB0E0ULL)(keyBuf);

    auto salloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);
    auto cloneEvt = reinterpret_cast<CloneLootEventFn>(0x1415CED10ULL);

    if (!sparse) {
        uintptr_t mem = salloc(232, 29, kGameUiSrc, fnv1aHash(kGameUiSrc), 13541, 0);
        uintptr_t cbPair[2] = { 0x1427F6110ULL, cloneEvt(mem, lootEvt) };
        return reinterpret_cast<QueueDb2CbFn>(0x1409ABBC0ULL)(0x142CFD0B0ULL, *itemSpec, cbPair, 0, 0);
    }

    uint64_t db2Out = 0;
    uintptr_t itemDb2 = reinterpret_cast<GetDb2RecFn>(0x1408644B0ULL)(0x142CD47F0ULL, static_cast<uint32_t>(*itemSpec), 0, &db2Out);
    if (!itemDb2) {
        uintptr_t mem = salloc(232, 29, kGameUiSrc, fnv1aHash(kGameUiSrc), 13556, 0);
        uintptr_t cbPair[2] = { 0x1427F6140ULL, cloneEvt(mem, lootEvt) };
        return reinterpret_cast<QueueDb2CbFn>(0x141345610ULL)(0x142CD47F0ULL, *itemSpec, cbPair, 0, 0);
    }

    uintptr_t unit = reinterpret_cast<FindObjByGuidFn>(0x141485370ULL)(&looterGuid, 16, kGameUiSrc, 13569);
    if (!unit) {
        return 0;
    }

    uint32_t objMask = w101ug_at<uint32_t>(0x1427BDFC0ULL + 4ULL * w101ug_at<uint8_t>(unit + 32));
    uint32_t count = w101ug_at<uint32_t>(lootEvt + 188);
    uint8_t isCreated = w101ug_at<uint8_t>(lootEvt + 49);
    uint8_t isBonusRoll = w101ug_at<uint8_t>(lootEvt + 56);
    uint8_t isPushed = w101ug_at<uint8_t>(lootEvt + 48);

    auto getGlobalStr = reinterpret_cast<GetGlobalStrFn>(0x140963600ULL);
    auto buildItemLink = reinterpret_cast<BuildItemLinkFn>(0x141A16DC0ULL);
    auto fmtVar = reinterpret_cast<FormatEventVarFn>(0x14020CF90ULL);
    auto postChat = reinterpret_cast<PostChatEventFn>(0x1416074E0ULL);
    auto triggerTut = reinterpret_cast<TriggerTutorialFn>(0x14167ABA0ULL);

    auto emitLootChat = [&](const char* msgText) {
        uint8_t meta[192] = {};
        std::memcpy(meta + 104, &looterGuid, 16);
        *reinterpret_cast<uint32_t*>(meta + 144) = 256;
        postChat(msgText, 27, meta);
    };

    char msgBuf[3016];
    if ((objMask & 0x20u) != 0) {
        if (!isPushed) {
            uint32_t dispId = w101ug_at<uint32_t>(lootEvt + 184);
            if (!dispId) dispId = static_cast<uint32_t>(*itemSpec);
            reinterpret_cast<NotifyPlayerLootFn>(0x141266840ULL)(unit, dispId, count, w101ug_at<uint32_t>(lootEvt + 192));
        }

        uint32_t bagIdx;
        if (w101ug_at<uint8_t>(lootEvt + 58) == 0xFFu) {
            bagIdx = (static_cast<uint32_t>(w101ug_at<int32_t>(lootEvt + 60) - 94) <= 31u) ? static_cast<uint32_t>(-3) : static_cast<uint32_t>(-1);
        } else {
            bagIdx = w101ug_at<uint8_t>(lootEvt + 58);
        }

        uint32_t quality = reinterpret_cast<GetItemQualityFn>(0x14132C6F0ULL)(itemSpec, 0);
        reinterpret_cast<LogLootTelemetryFn>(0x14109B760ULL)(bagIdx, quality);
        reinterpret_cast<NotifyLootToastFn>(0x14186E990ULL)(static_cast<uint32_t>(*itemSpec), sparse, itemSpec, quality);

        if (w101ug_at<uint32_t>(lootEvt + 52)) {
            if (count > 1) {
                const char* key = isCreated ? "LOOT_ITEM_CREATED_SELF_MULTIPLE"
                                : isBonusRoll ? "LOOT_ITEM_BONUS_ROLL_SELF_MULTIPLE"
                                : isPushed ? "LOOT_ITEM_PUSHED_SELF_MULTIPLE"
                                : "LOOT_ITEM_SELF_MULTIPLE";
                const char* fmt = getGlobalStr(key, 0xFFFFFFFFu, 0);
                const char* link = buildItemLink(0, 0, itemSpec);
                fmtVar(msgBuf, 3000, fmt, link, count);
            } else {
                const char* key = isCreated ? "LOOT_ITEM_CREATED_SELF"
                                : isBonusRoll ? "LOOT_ITEM_BONUS_ROLL_SELF"
                                : isPushed ? "LOOT_ITEM_PUSHED_SELF"
                                : "LOOT_ITEM_SELF";
                const char* fmt = getGlobalStr(key, 0xFFFFFFFFu, 0);
                uint32_t petSpecies = w101ug_at<uint32_t>(lootEvt + 200);
                const char* link = petSpecies
                    ? reinterpret_cast<BuildPetLinkFn>(0x14031C4B0ULL)(
                          petSpecies, w101ug_at<uint32_t>(lootEvt + 204),
                          w101ug_at<uint8_t>(lootEvt + 208), w101ug_at<uint32_t>(lootEvt + 212))
                    : buildItemLink(0, 0, itemSpec);
                fmtVar(msgBuf, 3000, fmt, link);
            }
            emitLootChat(msgBuf);
        }

        triggerTut(7);
        uint64_t mountVec[6] = {};
        reinterpret_cast<LookupMountSlotsFn>(0x1409A5DD0ULL)(mountVec, *itemSpec, 0);
        uint32_t mCnt = reinterpret_cast<VecCountFn>(0x1409ABBB0ULL)(mountVec);
        for (uint32_t i = 0; i < mCnt; ++i) {
            if (reinterpret_cast<VecAtFn>(0x1409AB090ULL)(mountVec, i) &&
                !reinterpret_cast<VecAtFn>(0x1409AB0B0ULL)(mountVec, i)) {
                triggerTut(8);
                break;
            }
        }

        int8_t invType = w101ug_at<int8_t>(sparse + 351);
        uint32_t invBits = w101ug_at<uint32_t>(0x142954F80ULL + 4LL * invType);
        for (uint32_t slot = 0; slot < 23; ++slot) {
            if ((invBits >> slot) & 1u) {
                triggerTut(23);
                break;
            }
        }

        if (reinterpret_cast<GetDb2U8Fn>(0x14070BFD0ULL)(itemDb2) == 1) {
            triggerTut(9);
        }
        if (w101ug_at<uint8_t>(lootEvt + 58) == 0xFFu &&
            static_cast<uint32_t>(w101ug_at<int32_t>(lootEvt + 60) - 94) <= 31u) {
            triggerTut(49);
        }
        if (*itemSpec == 6948) {
            triggerTut(30);
        }
        reinterpret_cast<NotifyLootSoundFn>(0x1415490F0ULL)(1, static_cast<uint32_t>(*itemSpec));
        if (w101ug_at<uint64_t>(lootEvt + 224) >> 58) {
            reinterpret_cast<NotifyBoundItemFn>(0x141804280ULL)(reinterpret_cast<const void*>(lootEvt + 216));
        }
        if (w101ug_at<uint32_t>(0x1431C2A50ULL)) {
            w101ug_at<uint8_t>(0x1431C2A69ULL) = 1;
        }
        reinterpret_cast<DestroyVecFn>(0x1409A6340ULL)(mountVec);
    } else if (w101ug_at<uint32_t>(lootEvt + 52)) {
        const char* realm = nullptr;
        const char* name = reinterpret_cast<GetUnitDisplayNameFn>(0x1412D0760ULL)(unit, &realm, 1, 0);
        char fullName[320];
        if (realm) {
            const char* fmt = getGlobalStr("FULL_PLAYER_NAME", 0xFFFFFFFFu, 0);
            fmtVar(fullName, 306, fmt, name, realm);
        } else {
            std::strncpy(fullName, name ? name : "", 305);
            fullName[305] = '\0';
        }

        if (count > 1) {
            const char* key = isCreated ? "CREATED_ITEM_MULTIPLE"
                            : isBonusRoll ? "LOOT_ITEM_BONUS_ROLL_MULTIPLE"
                            : isPushed ? "LOOT_ITEM_PUSHED_MULTIPLE"
                            : "LOOT_ITEM_MULTIPLE";
            const char* fmt = getGlobalStr(key, 0xFFFFFFFFu, 0);
            const char* link = buildItemLink(0, 0, itemSpec);
            fmtVar(msgBuf, 3000, fmt, fullName, link, count);
        } else {
            const char* key = isCreated ? "CREATED_ITEM"
                            : isBonusRoll ? "LOOT_ITEM_BONUS_ROLL"
                            : isPushed ? "LOOT_ITEM_PUSHED"
                            : "LOOT_ITEM";
            const char* fmt = getGlobalStr(key, 0xFFFFFFFFu, 0);
            const char* link = buildItemLink(0, 0, itemSpec);
            fmtVar(msgBuf, 3000, fmt, fullName, link);
        }
        emitLootChat(msgBuf);
    }

    uint8_t objType = w101ug_at<uint8_t>(unit + 32);
    if ((w101ug_at<uint32_t>(0x1427BDFC0ULL + 4ULL * objType) & 0x20u) != 0 &&
        w101ug_at<uint8_t>(sparse + 351) == 15) {
        uintptr_t desc = w101ug_at<uintptr_t>(unit + 392);
        if (w101ug_at<uint8_t>(desc + 181) != 3) {
            return triggerTut(43);
        }
        return desc;
    }
    return objType;
}

// 0x1418840B0 (1990B) - GuildRankIntrosort
uint8_t __fastcall GuildRankIntrosort(
    uint8_t* first,
    uint8_t* last,
    int64_t depthLimit,
    const GuildSortCtx* ctx
) {
    uint8_t* curFirst = first;
    uint8_t* curLast = last;
    int64_t depth = depthLimit;
    auto median3 = reinterpret_cast<Median3U8Fn>(0x1418849F0ULL);

    while (curLast - curFirst > 32) {
        if (depth <= 0) {
            break;
        }
        uint8_t* eqLeft = curFirst;
        uint8_t* pivotPtr = curLast - 1;
        uint8_t* eqRight = curLast - 1;
        uint8_t* scanLeft = curFirst;
        uint8_t* scanRight = curLast - 1;
        uint8_t* mid = curFirst + (curLast - curFirst) / 2;
        int64_t step = (curLast - curFirst) / 8;

        uint8_t* m1 = median3(curFirst, curFirst + step, curFirst + 2 * step, ctx);
        uint8_t* m2 = median3(mid - step, mid, mid + step, ctx);
        uint8_t* m3 = median3(pivotPtr - 2 * step, pivotPtr - step, pivotPtr, ctx);
        uint8_t* pivot = median3(m1, m2, m3, ctx);

        uint8_t tmp = *pivot;
        *pivot = *pivotPtr;
        *pivotPtr = tmp;

        for (;;) {
            uint8_t pivVal = *pivotPtr;
            while (compareGuildIdx(*scanLeft, pivVal, ctx)) {
                ++scanLeft;
            }
            do {
                --scanRight;
            } while (compareGuildIdx(pivVal, *scanRight, ctx) && scanRight != curFirst);

            if (scanLeft >= scanRight) {
                break;
            }

            uint8_t lv = *scanLeft;
            uint8_t rv = *scanRight;
            *scanLeft = rv;
            *scanRight = lv;

            if (!compareGuildIdx(*scanLeft, pivVal, ctx) && !compareGuildIdx(pivVal, *scanLeft, ctx)) {
                uint8_t s = *eqLeft;
                *eqLeft = *scanLeft;
                *scanLeft = s;
                ++eqLeft;
            }
            if (!compareGuildIdx(pivVal, *scanRight, ctx) && !compareGuildIdx(*scanRight, pivVal, ctx)) {
                --eqRight;
                uint8_t s = *eqRight;
                *eqRight = *scanRight;
                *scanRight = s;
            }
            ++scanLeft;
        }

        uint8_t savedLeft = *scanLeft;
        *scanLeft = *pivotPtr;
        *pivotPtr = savedLeft;

        uint8_t* leftEnd = scanLeft - 1;
        uint8_t* rightStart = scanLeft + 1;
        for (uint8_t* p = curFirst; p + 1 < eqLeft; ++p, --leftEnd) {
            uint8_t s = *p;
            *p = *leftEnd;
            *leftEnd = s;
        }
        for (uint8_t* p = pivotPtr - 1; p > eqRight; --p, ++rightStart) {
            uint8_t s = *rightStart;
            *rightStart = *p;
            *p = s;
        }

        depth >>= 1;
        GuildRankIntrosort(curFirst, leftEnd + 1, depth, ctx);
        curFirst = rightStart;
    }

    uint8_t res = static_cast<uint8_t>(curLast - curFirst);
    if (curLast - curFirst <= 32) {
        if (curLast > curFirst) {
            for (uint8_t* it = curFirst + 1; it != curLast; ++it) {
                uint8_t val = *it;
                uint8_t* hole = it;
                while (hole != curFirst) {
                    uint8_t prev = *(hole - 1);
                    if (!compareGuildIdx(val, prev, ctx)) {
                        res = 0;
                        break;
                    }
                    res = 1;
                    *hole = prev;
                    --hole;
                }
                *hole = val;
            }
        }
        return res;
    }

    reinterpret_cast<MakeHeapU8Fn>(0x141884F90ULL)(curFirst, curLast, ctx);
    return reinterpret_cast<SortHeapU8Fn>(0x141885230ULL)(curFirst, curLast, ctx);
}

} // namespace wow
