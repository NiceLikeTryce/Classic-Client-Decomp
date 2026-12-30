#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr u32 kAllocLineFree = 4294967290u;
constexpr u32 kAllocLineGrow = 4294967294u;
constexpr const char* kSmallStrTag = ".D";
constexpr const char* kPendingListTag =
    ".?AV?$TSList@UPendingCombatLogData@@V?$TSGetLink@UPendingCombatLogData@@@@$07@@";
constexpr const char* kNameCbTag =
    ".?AU?$list_node@UCallbackNode@?$DataCache@VNameCachedData@@UDataCacheGuidKeyTraits@@@@@blz@@";
constexpr const char* kPetNameCbTag =
    ".?AU?$list_node@UCallbackNode@?$DataCache@VPetNameCachedData@@UDataCacheGuidKeyTraits@@@@@blz@@";
constexpr const char* kCreatureCbTag =
    ".?AU?$list_node@UCallbackNode@?$DataCache@VCreatureStats_C@@UDataCacheIDKeyTraits@@@@@blz@@";
constexpr const char* kGoCbTag =
    ".?AU?$list_node@UCallbackNode@?$DataCache@VGameObjectStats_C@@UDataCacheIDKeyTraits@@@@@blz@@";
constexpr const char* kD3dPairTag =
    ".?AU?$pair@$$CBIV?$ComPtr@UID3D11RasterizerState@@@WRL@Microsoft@@@blz@@";
constexpr const char* kTooltipSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Tooltip.cpp";

struct IntrusiveLink {
    IntrusiveLink* next;
    u64 prevTagged;
};
static_assert(sizeof(IntrusiveLink) == 16, "IntrusiveLink size mismatch");

struct PendingCbEntry {
    IntrusiveLink listLink;
    void* owner;
    u64 guidLo;
    u64 guidHi;
    u32 id;
    i32 kind;
};
static_assert(offsetof(PendingCbEntry, owner) == 16, "PendingCbEntry::owner offset mismatch");
static_assert(offsetof(PendingCbEntry, guidLo) == 24, "PendingCbEntry::guidLo offset mismatch");
static_assert(offsetof(PendingCbEntry, id) == 40, "PendingCbEntry::id offset mismatch");
static_assert(offsetof(PendingCbEntry, kind) == 44, "PendingCbEntry::kind offset mismatch");

struct D3dComVtbl {
    void* pad00[2];
    u64(__fastcall* release)(void*);
};
static_assert(offsetof(D3dComVtbl, release) == 16, "D3dComVtbl::release offset mismatch");

struct D3dRasterSlot {
    u32 key;
    u32 pad04;
    void* statePtr;
};
static_assert(sizeof(D3dRasterSlot) == 16, "D3dRasterSlot size mismatch");

struct D3dRasterMap {
    u64 bucketCount;
    D3dRasterSlot* buckets;
    u64 size;
    u64 tombstoneCount;
    float maxLoad;
};
static_assert(offsetof(D3dRasterMap, buckets) == 8, "D3dRasterMap::buckets offset mismatch");
static_assert(offsetof(D3dRasterMap, size) == 16, "D3dRasterMap::size offset mismatch");
static_assert(offsetof(D3dRasterMap, tombstoneCount) == 24, "D3dRasterMap::tombstoneCount offset mismatch");
static_assert(offsetof(D3dRasterMap, maxLoad) == 32, "D3dRasterMap::maxLoad offset mismatch");

struct ClubRoleList {
    u8 pad00[48];
    const u32* roleIds;
    i32 roleCount;
};
static_assert(offsetof(ClubRoleList, roleIds) == 48, "ClubRoleList::roleIds offset mismatch");
static_assert(offsetof(ClubRoleList, roleCount) == 56, "ClubRoleList::roleCount offset mismatch");

struct ClubRoleNode {
    ClubRoleNode* next;
    u32 memberId;
    u32 pad0C;
    ClubRoleList roles;
};
static_assert(offsetof(ClubRoleNode, memberId) == 8, "ClubRoleNode::memberId offset mismatch");
static_assert(offsetof(ClubRoleNode, roles) == 16, "ClubRoleNode::roles offset mismatch");

struct ClubStreamNode {
    ClubStreamNode* next;
    u64 streamId;
    u8 protoBytes[1];
};
static_assert(offsetof(ClubStreamNode, streamId) == 8, "ClubStreamNode::streamId offset mismatch");
static_assert(offsetof(ClubStreamNode, protoBytes) == 16, "ClubStreamNode::protoBytes offset mismatch");

struct ClubObj {
    u8 pad00[544];
    u64 memberBucketCount;
    ClubRoleNode** memberBuckets;
    u8 pad230[112];
    u64 streamBucketCount;
    ClubStreamNode** streamBuckets;
};
static_assert(offsetof(ClubObj, memberBucketCount) == 544, "ClubObj::memberBucketCount offset mismatch");
static_assert(offsetof(ClubObj, memberBuckets) == 552, "ClubObj::memberBuckets offset mismatch");
static_assert(offsetof(ClubObj, streamBucketCount) == 672, "ClubObj::streamBucketCount offset mismatch");
static_assert(offsetof(ClubObj, streamBuckets) == 680, "ClubObj::streamBuckets offset mismatch");

struct ClubStreamView {
    u8 pad00[24];
    const u32* requiredRoles;
    i32 requiredCount;
};
static_assert(offsetof(ClubStreamView, requiredRoles) == 24, "ClubStreamView::requiredRoles offset mismatch");
static_assert(offsetof(ClubStreamView, requiredCount) == 32, "ClubStreamView::requiredCount offset mismatch");

struct ClubStreamDefault {
    u8 pad00[80];
    ClubStreamView* view;
};
static_assert(offsetof(ClubStreamDefault, view) == 80, "ClubStreamDefault::view offset mismatch");

struct ClubStreamInfo {
    u8 pad00[8];
    char* strA;
    u64 lenA;
    u64 capA;
    u8 pad20[16];
    char* strB;
    u64 lenB;
    u64 capB;
};
static_assert(offsetof(ClubStreamInfo, strA) == 8, "ClubStreamInfo::strA offset mismatch");
static_assert(offsetof(ClubStreamInfo, capA) == 24, "ClubStreamInfo::capA offset mismatch");
static_assert(offsetof(ClubStreamInfo, strB) == 48, "ClubStreamInfo::strB offset mismatch");
static_assert(offsetof(ClubStreamInfo, capB) == 64, "ClubStreamInfo::capB offset mismatch");

struct ClubGuid128 {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(ClubGuid128) == 16, "ClubGuid128 size mismatch");

struct AuctionItemDyn {
    u8 pad00[92];
    u32 flags;
};
static_assert(offsetof(AuctionItemDyn, flags) == 92, "AuctionItemDyn::flags offset mismatch");

struct AuctionItemIdWrap {
    u8 pad00[16];
    i32 entryId;
};
static_assert(offsetof(AuctionItemIdWrap, entryId) == 16, "AuctionItemIdWrap::entryId offset mismatch");

struct AuctionItemObj {
    u8 pad00[16];
    AuctionItemIdWrap* idWrap;
    u8 pad18[368];
    AuctionItemDyn* dyn;
    u8 pad190[1944];
    u8* extFlags;
};
static_assert(offsetof(AuctionItemObj, idWrap) == 16, "AuctionItemObj::idWrap offset mismatch");
static_assert(offsetof(AuctionItemObj, dyn) == 392, "AuctionItemObj::dyn offset mismatch");
static_assert(offsetof(AuctionItemObj, extFlags) == 2344, "AuctionItemObj::extFlags offset mismatch");

struct TooltipItemParams {
    u64 fnBuf[5];
    ClubGuid128 guidA;
    ClubGuid128 guidB;
    u64 z0;
    u64 z1;
    u64 z2;
    u64 z3;
    u64 z4;
    i32 entryId;
    u8 pad7C[24];
    i32 negOneA;
    i32 zeroA;
    i32 itemSubId;
    i32 negOneB;
    u32 modeLo;
    u32 modeHi;
    u32 tailZero;
    u8 tailByte;
    u8 padB1[7];
};
static_assert(offsetof(TooltipItemParams, guidA) == 40, "TooltipItemParams::guidA offset mismatch");
static_assert(offsetof(TooltipItemParams, guidB) == 56, "TooltipItemParams::guidB offset mismatch");
static_assert(offsetof(TooltipItemParams, entryId) == 112, "TooltipItemParams::entryId offset mismatch");
static_assert(offsetof(TooltipItemParams, negOneA) == 140, "TooltipItemParams::negOneA offset mismatch");
static_assert(offsetof(TooltipItemParams, itemSubId) == 148, "TooltipItemParams::itemSubId offset mismatch");
static_assert(offsetof(TooltipItemParams, modeLo) == 156, "TooltipItemParams::modeLo offset mismatch");

struct WeatherVolMgr {
    u8 pad00[56];
    void** freeList;
    u64 freeCount;
    u64 freeCap;
    void** activeList;
    u64 activeCount;
};
static_assert(offsetof(WeatherVolMgr, freeList) == 56, "WeatherVolMgr::freeList offset mismatch");
static_assert(offsetof(WeatherVolMgr, freeCount) == 64, "WeatherVolMgr::freeCount offset mismatch");
static_assert(offsetof(WeatherVolMgr, freeCap) == 72, "WeatherVolMgr::freeCap offset mismatch");
static_assert(offsetof(WeatherVolMgr, activeList) == 80, "WeatherVolMgr::activeList offset mismatch");
static_assert(offsetof(WeatherVolMgr, activeCount) == 88, "WeatherVolMgr::activeCount offset mismatch");

} // namespace

extern "C" {
extern IntrusiveLink* g_w54b_pendingCbHead;                                         // 0x142BA7FC8
extern u8 g_w54b_nameCache[];                                                       // 0x142B8EA98
extern u8 g_w54b_petNameCache[];                                                    // 0x142B8ED08
extern u8 g_w54b_creatureCache[];                                                   // 0x142B8EB28
extern u8 g_w54b_gameObjCache[];                                                    // 0x142B8EB78
extern u8 g_w54b_db2Cache[];                                                        // 0x142CFD0B0
extern ClubStreamDefault* g_w54b_defaultClubStream;                                 // 0x14329AE20
extern ClubGuid128 g_w54b_auctionItemGuid;                                          // 0x1431F0678

void* w54b_SMemAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 flags); // 0x14020BCA0
void w54b_FreeTagged(void* ptr, const char* tag, u32 line);                         // 0x14020BD90

void w54b_CacheLookupGuid(void* cache, void** outNode, const u64* guid);            // 0x1406EF440
void w54b_CacheLookupId(void* cache, void** outNode, const u32* id);                // 0x1406F1C70
void w54b_Db2CancelId(void* db2Cache, u32 id);                                      // 0x140863270
void w54b_LogCancelIgnored(u32 level, const char* msg);                             // 0x1406CFA20
void w54b_NameCbFn();                                                               // 0x14127CCB0
void w54b_OtherCbFn();                                                              // 0x14127CF20

ClubObj* w54b_ClubFind(void* mgr, const void* clubId);                              // 0x141926D20
void* w54b_GetBnetClient();                                                         // 0x141BB3330
void w54b_GetLocalMemberId(void* client, u32* outId, const void* clubId);           // 0x141BD97C0
u32 w54b_HashU32(const u32* id);                                                    // 0x1401FF830
void w54b_ClubStreamProtoInit(u8* buf, const u8* src);                              // 0x141DC7300
void w54b_ClubStreamProtoDtor(u8* buf);                                             // 0x141DC7E30
ClubStreamInfo* w54b_ClubStreamToInfo(ClubStreamInfo* outInfo, const u8* protoBuf); // 0x1419218D0
void w54b_ClubStreamVecPush(void* outVec, const ClubStreamInfo* info);              // 0x14191CE70

u32 w54b_LuaGetArgCount(void* L);                                                   // 0x141A17730
void* w54b_LuaGetTooltip(const char** outErr, void* L, u32 arg, i32 a4, i32 a5, i32 a6); // 0x140964320
void w54b_LuaError(void* L, const char* msg);                                       // 0x140591520
AuctionItemObj* w54b_FindItemByGuid(const ClubGuid128* g, i32 typeMask, const char* file, i32 line); // 0x141485370
i32 w54b_ItemGetField(AuctionItemObj* item, i32 field);                             // 0x141804B00
void w54b_LuaPushBool(void* L, i32 val);                                            // 0x140590540
i32 w54b_TooltipPushItemLink(void* L, i32 a, i32 b, i32 c, i32 d);                  // 0x141A0E760
i32 w54b_GetAuctionSubId();                                                         // 0x14110CEE0
u8 w54b_TooltipApplyItem(void* tip, const TooltipItemParams* params);               // 0x141A1E050

void w54b_VolumeDeactivate(void* vol, void* scene, u64 unused, u8 flag);            // 0x141B33A80
}

namespace {

u32 Fnv1aHash(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s; *p != '\0'; ++p) {
        h = (h ^ static_cast<u8>(*p)) * 0x01000193u;
    }
    return h;
}

void UnlinkIntrusive(IntrusiveLink* link, std::int64_t selfAddr) {
    IntrusiveLink* next = link->next;
    if (next == nullptr) {
        return;
    }
    const u64 prevTagged = link->prevTagged;
    IntrusiveLink** backPtr = nullptr;
    if ((prevTagged & 1ULL) != 0 || prevTagged == 0) {
        backPtr = reinterpret_cast<IntrusiveLink**>(prevTagged & ~1ULL);
    } else {
        const i32 nextBackOff = static_cast<i32>(next->prevTagged & 0xFFFFFFFFu);
        backPtr = reinterpret_cast<IntrusiveLink**>(
            static_cast<std::int64_t>(prevTagged) + selfAddr - nextBackOff);
    }
    *backPtr = next;
    next->prevTagged = prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

void CancelMatchingCacheList(u8* entry, u64 flagsOff, u64 listHeadOff, u64 countOff,
                             u64 fnOff, u64 ctxOff, void* targetFn, void* matchCtx,
                             const char* nodeTag) {
    if ((entry[flagsOff] & 4u) != 0) {
        w54b_LogCancelIgnored(0, "DBCache::CancelCallback ignored");
        return;
    }
    u8* head = entry + listHeadOff;
    u8* cur = *reinterpret_cast<u8**>(head + 8);
    while (cur != head) {
        u8* next = *reinterpret_cast<u8**>(cur + 8);
        void* cbFn = *reinterpret_cast<void**>(cur + fnOff);
        void* cbCtx = *reinterpret_cast<void**>(cur + ctxOff);
        if (cbFn == targetFn && cbCtx == matchCtx) {
            u8* prevNode = *reinterpret_cast<u8**>(cur);
            *reinterpret_cast<u8**>(prevNode + 8) = next;
            *reinterpret_cast<u8**>(next) = prevNode;
            IntrusiveLink* aux = reinterpret_cast<IntrusiveLink*>(cur + 16);
            UnlinkIntrusive(aux, reinterpret_cast<std::int64_t>(aux));
            w54b_FreeTagged(cur, nodeTag, kAllocLineFree);
            --(*reinterpret_cast<u64*>(entry + countOff));
        }
        cur = next;
    }
}

float U64ToFloat(u64 v) {
    if (static_cast<std::int64_t>(v) < 0) {
        const float half = static_cast<float>(static_cast<i32>((v & 1ULL) | (v >> 1)));
        return half + half;
    }
    return static_cast<float>(static_cast<i32>(v));
}

} // namespace

// 0x141275D60 (1328B)
void DBCacheCancelPendingCallbacks(void* rawOwner) {
    u64 headVal = reinterpret_cast<u64>(g_w54b_pendingCbHead);
    if ((headVal & 1ULL) != 0 || headVal == 0) {
        return;
    }
    PendingCbEntry* cur = reinterpret_cast<PendingCbEntry*>(g_w54b_pendingCbHead);
    while ((reinterpret_cast<u64>(cur) & 1ULL) == 0 && cur != nullptr) {
        PendingCbEntry* next = reinterpret_cast<PendingCbEntry*>(cur->listLink.prevTagged);
        if (cur->owner == rawOwner) {
            void* node = nullptr;
            if (cur->kind == 1) {
                w54b_CacheLookupGuid(g_w54b_nameCache, &node, &cur->guidLo);
                if (node != nullptr) {
                    CancelMatchingCacheList(static_cast<u8*>(node), 216, 168, 184, 64, 72,
                                            reinterpret_cast<void*>(w54b_NameCbFn), cur, kNameCbTag);
                }
            } else if (cur->kind == 2) {
                w54b_CacheLookupGuid(g_w54b_petNameCache, &node, &cur->guidLo);
                if (node != nullptr) {
                    CancelMatchingCacheList(static_cast<u8*>(node), 256, 208, 224, 64, 72,
                                            reinterpret_cast<void*>(w54b_OtherCbFn), cur, kPetNameCbTag);
                }
            } else if (cur->kind == 3) {
                w54b_CacheLookupId(g_w54b_creatureCache, &node, &cur->id);
                if (node != nullptr) {
                    CancelMatchingCacheList(static_cast<u8*>(node), 448, 400, 416, 56, 64,
                                            reinterpret_cast<void*>(w54b_OtherCbFn), cur, kCreatureCbTag);
                }
            } else if (cur->kind == 4) {
                w54b_CacheLookupId(g_w54b_gameObjCache, &node, &cur->id);
                if (node != nullptr) {
                    CancelMatchingCacheList(static_cast<u8*>(node), 328, 280, 296, 56, 64,
                                            reinterpret_cast<void*>(w54b_OtherCbFn), cur, kGoCbTag);
                }
            } else if (cur->kind == 5) {
                w54b_Db2CancelId(g_w54b_db2Cache, cur->id);
            }
            UnlinkIntrusive(&cur->listLink, reinterpret_cast<std::int64_t>(&cur->listLink));
            w54b_FreeTagged(cur, kPendingListTag, kAllocLineGrow);
        }
        cur = next;
    }
}

// 0x140403040 (660B)
u64 D3D11RasterizerStateMapRehash(void* rawMap, u64 minBuckets) {
    D3dRasterMap* map = static_cast<D3dRasterMap*>(rawMap);
    const float liveCountF = U64ToFloat(map->size - map->tombstoneCount);
    const float maxLoad = map->maxLoad;
    float targetF = liveCountF / maxLoad;
    u64 hi = 0;
    if (targetF >= 9.223372e18f) {
        targetF -= 9.223372e18f;
        if (targetF < 9.223372e18f) {
            hi = 0x8000000000000000ULL;
        }
    }
    const u64 truncVal = hi + static_cast<u64>(static_cast<i32>(targetF));
    u64 needed = liveCountF <= (U64ToFloat(truncVal) * maxLoad) ? truncVal : (truncVal + 1);
    if (needed < minBuckets) {
        needed = minBuckets;
    }
    u64 newCap = 8;
    while (newCap < needed) {
        newCap *= 2;
    }
    if (newCap == map->bucketCount && map->tombstoneCount == 0) {
        return needed;
    }

    D3dRasterSlot* newBuf = static_cast<D3dRasterSlot*>(
        w54b_SMemAlloc(sizeof(D3dRasterSlot) * static_cast<u32>(newCap),
                       11, kD3dPairTag, Fnv1aHash(kD3dPairTag), -6, 0));
    for (u64 i = 0; i < newCap; ++i) {
        newBuf[i].key = 0;
    }

    const u64 mask = newCap - 1;
    D3dRasterSlot* oldBuf = map->buckets;
    for (u64 i = 0; i < map->bucketCount; ++i) {
        if (oldBuf[i].key == 0) {
            continue;
        }
        u64 h = 0xFF51AFD7ED558CCDULL * oldBuf[i].key;
        h ^= h >> 33;
        h *= 0xC4CEB9FE1A85EC53ULL;
        h ^= h >> 33;
        u64 idx = h & mask;
        u64 step = 0;
        while (newBuf[idx].key != 0) {
            idx = (idx + ++step) & mask;
        }
        newBuf[idx].statePtr = oldBuf[i].statePtr;
        oldBuf[i].statePtr = nullptr;
        newBuf[idx].key = oldBuf[i].key;
    }

    for (u64 i = 0; i < map->bucketCount; ++i) {
        if (oldBuf[i].key != 0 && oldBuf[i].statePtr != nullptr) {
            void* ptr = oldBuf[i].statePtr;
            oldBuf[i].statePtr = nullptr;
            (*static_cast<D3dComVtbl**>(ptr))->release(ptr);
        }
    }
    w54b_FreeTagged(oldBuf, kD3dPairTag, kAllocLineFree);
    map->size -= map->tombstoneCount;
    map->tombstoneCount = 0;
    map->buckets = newBuf;
    map->bucketCount = newCap;
    return newCap;
}

// 0x141929A80 (652B)
void* ClubFilterStreamsByRole(void* rawMgr, void* rawOutVec, const void* rawClubId) {
    u64* outVec = static_cast<u64*>(rawOutVec);
    outVec[0] = 0;
    outVec[1] = 0;
    outVec[2] = 0;

    ClubObj* club = w54b_ClubFind(rawMgr, rawClubId);
    if (club == nullptr) {
        return outVec;
    }

    u32 localMemberId = 0;
    w54b_GetLocalMemberId(w54b_GetBnetClient(), &localMemberId, rawClubId);
    if (club->memberBuckets == nullptr) {
        return outVec;
    }

    const u64 memIdx = w54b_HashU32(&localMemberId) & (club->memberBucketCount - 1);
    ClubRoleNode* member = club->memberBuckets[memIdx];
    while (member != nullptr && member->memberId != localMemberId) {
        member = member->next;
    }
    if (member == nullptr || club->streamBuckets == nullptr) {
        return outVec;
    }

    ClubStreamNode** endBucket = club->streamBuckets + club->streamBucketCount;
    for (ClubStreamNode** bucket = club->streamBuckets; bucket < endBucket; ++bucket) {
        for (ClubStreamNode* node = *bucket; node != nullptr; node = node->next) {
            u8 protoBuf[88]{};
            w54b_ClubStreamProtoInit(protoBuf, node->protoBytes);
            ClubStreamView* view = *reinterpret_cast<ClubStreamView**>(protoBuf + 80);
            if (view == nullptr) {
                view = g_w54b_defaultClubStream->view;
            }
            bool matched = false;
            for (i32 r = 0; r < view->requiredCount && !matched; ++r) {
                for (i32 m = 0; m < member->roles.roleCount; ++m) {
                    if (view->requiredRoles[r] == member->roles.roleIds[m]) {
                        matched = true;
                        break;
                    }
                }
            }
            if (matched) {
                ClubStreamInfo info{};
                w54b_ClubStreamToInfo(&info, protoBuf);
                w54b_ClubStreamVecPush(outVec, &info);
                if (static_cast<std::int64_t>(info.capB) >= 0) {
                    w54b_FreeTagged(info.strB, kSmallStrTag, kAllocLineFree);
                }
                if (static_cast<std::int64_t>(info.capA) >= 0) {
                    w54b_FreeTagged(info.strA, kSmallStrTag, kAllocLineFree);
                }
            }
            w54b_ClubStreamProtoDtor(protoBuf);
        }
    }
    return outVec;
}

// 0x1419F6530 (555B)
i32 TooltipSetAuctionItem(void* luaState) {
    const char* errMsg = nullptr;
    const u32 arg = w54b_LuaGetArgCount(luaState);
    void* tooltip = w54b_LuaGetTooltip(&errMsg, luaState, arg, 1, 0, 0);
    if (errMsg != nullptr) {
        w54b_LuaError(luaState, errMsg);
        tooltip = nullptr;
    }

    i32 ok = 0;
    const ClubGuid128 itemGuid = g_w54b_auctionItemGuid;
    if ((itemGuid.hi >> 58) != 0) {
        AuctionItemObj* item = w54b_FindItemByGuid(&itemGuid, 2, kTooltipSrcPath, 14748);
        if (item != nullptr) {
            if ((item->dyn->flags & 8u) == 0 && (*item->extFlags & 8u) != 0) {
                const i32 f3 = w54b_ItemGetField(item, 3);
                const i32 f5 = w54b_ItemGetField(item, 5);
                const i32 f4 = w54b_ItemGetField(item, 4);
                w54b_LuaPushBool(luaState, 0);
                return w54b_TooltipPushItemLink(luaState, f3, f5, f4 & 0xFFFFFF, f4 >> 24) + 1;
            }
            TooltipItemParams params{};
            params.fnBuf[0] = 1;
            params.guidA = itemGuid;
            params.guidB = itemGuid;
            params.entryId = item->idWrap->entryId;
            params.negOneA = -1;
            params.itemSubId = w54b_GetAuctionSubId();
            params.negOneB = -1;
            params.modeLo = 16777472u;
            params.modeHi = 0u;
            ok = w54b_TooltipApplyItem(tooltip, &params);
            if ((params.fnBuf[0] & 1ULL) != 0) {
                void* obj = reinterpret_cast<void*>(params.fnBuf[0] & ~1ULL);
                if (obj != nullptr) {
                    void(__fastcall** dtor)(void*, i32) =
                        reinterpret_cast<void(__fastcall**)(void*, i32)>(obj);
                    (*dtor)(dtor, 0);
                    w54b_FreeTagged(obj, nullptr, kAllocLineFree);
                }
            } else {
                void(__fastcall** dtor)(void*, i32) =
                    reinterpret_cast<void(__fastcall**)(void*, i32)>(params.fnBuf);
                (*dtor)(dtor, 0);
            }
        }
    }

    w54b_LuaPushBool(luaState, ok);
    return 1;
}

// 0x141AA0E20 (519B)
u64 MapWeatherRecycleVolumes(void* rawWeather, void* rawScene, u64 unusedA, u64 unusedB) {
    (void)unusedA;
    (void)unusedB;
    WeatherVolMgr* mgr = static_cast<WeatherVolMgr*>(rawWeather);
    if (mgr->activeCount == 0) {
        return 0;
    }

    u64 result = 0;
    for (u64 i = 0; i < mgr->activeCount; ++i) {
        void* vol = mgr->activeList[i];
        w54b_VolumeDeactivate(vol, rawScene, 0, 1);

        const u64 cap = mgr->freeCap & 0x7FFFFFFFFFFFFFFFULL;
        const u64 aliasIdx = static_cast<u64>(&mgr->activeList[i] - mgr->freeList);
        if (mgr->freeCount == cap && cap + 1 >= cap) {
            const u64 half = (mgr->freeCap >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            const u64 newCap = cap + (half >= 1 ? half : 1);
            mgr->freeCap = (mgr->freeCap & ~0x7FFFFFFFFFFFFFFFULL) | (newCap & 0x7FFFFFFFFFFFFFFFULL);
            void** newBuf = static_cast<void**>(
                w54b_SMemAlloc(sizeof(void*) * static_cast<u32>(newCap),
                               11, ".PEAVCParticulateVolume@@",
                               Fnv1aHash(".PEAVCParticulateVolume@@"), -6, 0));
            for (u64 j = 0; j < mgr->freeCount; ++j) {
                newBuf[j] = mgr->freeList[j];
            }
            if (static_cast<std::int64_t>(mgr->freeCap) >= 0) {
                w54b_FreeTagged(mgr->freeList, ".PEAVCParticulateVolume@@", kAllocLineFree);
            }
            mgr->freeList = newBuf;
            mgr->freeCap &= 0x7FFFFFFFFFFFFFFFULL;
        }
        mgr->freeList[mgr->freeCount] = aliasIdx < mgr->freeCount ? mgr->freeList[aliasIdx] : vol;
        result = reinterpret_cast<u64>(mgr->freeList[mgr->freeCount]);
        ++mgr->freeCount;
    }
    mgr->activeCount = 0;
    return result;
}

} // namespace wow
