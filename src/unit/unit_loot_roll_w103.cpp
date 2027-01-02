// 0x141376800 (1436B) - LootRoll_HandleStartRoll
// Reconstructed from orig/wow_world_module.exe (LootRoll.cpp)

#include "wow/unit.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FnGetLocalPlayerGuid = uint32_t (*)();
using FnDb2CacheLookup = void* (*)(void* cache, uint32_t id, uint32_t flag, void* outCtx);
using FnRefAdd = void (*)(void* obj);
using FnRefRelease = void (*)(void* obj);
using FnSMemAlloc = void* (*)(size_t size, uint32_t flags, const char* file, int32_t line, uint32_t tag);
using FnItemCacheInitSub = void (*)(void* sub);
using FnItemCacheCopyFromPkt = void (*)(void* cache, const void* pkt);
using FnDb2CacheInsert = void (*)(void* cache, uint32_t id, const void* entryPair, void* cb, uint32_t flag);
using FnExtractItemGuid = void (*)(void* outKey, const void* idPtr);
using FnLookupItemDb2 = void* (*)(void* key);
using FnInitExitGuard = void* (*)(void* guard);
using FnRollNodeCtor = void* (*)(void* mem);
using FnRollNodeCopyItem = void (*)(void* dst, const void* src);
using FnGetServerTimeMs = uint32_t (*)();
using FnUiPushLootRoll = void (*)(const void* guid16AndFlags, uint32_t rollToken, const void* itemEntry, uint32_t rollType);
using FnGetLocalPlayer = void* (*)();
using FnCanEquipItem = bool (*)(void* inv, uint32_t itemId, void** outDb2, uint32_t slotOrSub, bool flag);
using FnDb2ItemHasFlag = bool (*)(void* itemDb2, uint32_t flag);
using FnLootNotifySlot = void (*)(uint32_t rollToken, uint32_t duration, const void* info);
using FnFormatItemLink = const char* (*)(uint32_t a, uint32_t b, const void* itemEntry);
using FnFormatCurrencyLink = const char* (*)(uint32_t id, uint32_t amt);
using FnLootRollChatNotify = void (*)(const char* msg, uint32_t packedGuid);
using FnGetGlobalStr = const char* (*)(const char* name, int32_t idx, uint32_t a, uint32_t b);
using FnSprintf = int (*)(char* buf, size_t size, const char* fmt, ...);
using FnFireUiEvent = void (*)(const char* msg, uint32_t eventId, uint32_t flag);
using FnLootRollPostShow = void (*)(const void* guidAndFlags);

struct IntrusiveNode {
    IntrusiveNode* next;
    uint64_t prevRaw;
};

struct IntrusiveListHead {
    IntrusiveNode* head;
    uint64_t tail;
};

inline uint32_t Fnv1aHash(const char* s) {
    uint32_t h = 0x811c9dc5u;
    while (*s) {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x1000193u;
    }
    return h;
}

inline void UnlinkNode(IntrusiveNode* node) {
    if (!node->next) {
        return;
    }
    uint64_t prevRaw = node->prevRaw;
    IntrusiveNode** prevPtr = nullptr;
    if ((prevRaw & 1) == 0 && prevRaw != 0) {
        intptr_t diff = static_cast<intptr_t>(static_cast<int32_t>(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node)) -
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(node->next) + 8)));
        prevPtr = reinterpret_cast<IntrusiveNode**>(static_cast<uintptr_t>(prevRaw) + diff);
    } else {
        prevPtr = reinterpret_cast<IntrusiveNode**>(prevRaw & ~1ULL);
    }
    *prevPtr = node->next;
    node->next->prevRaw = node->prevRaw;
    node->next = nullptr;
    node->prevRaw = 0;
}

} // namespace

void LootRoll_HandleStartRoll(const uint8_t* pkt) {
    const auto getExpected = reinterpret_cast<FnGetLocalPlayerGuid>(0x141484AB0);
    if (reinterpret_cast<const UnitLootRoll_PktLayout*>(pkt)->off_0x30_uint32_t != getExpected()) {
        return;
    }

    const auto db2Lookup = reinterpret_cast<FnDb2CacheLookup>(0x140885B80);
    const auto refAdd = reinterpret_cast<FnRefAdd>(0x1407E5860);
    const auto refRelease = reinterpret_cast<FnRefRelease>(0x1407E5A60);
    const auto smemAlloc = reinterpret_cast<FnSMemAlloc>(0x14020BCA0);
    const auto itemCacheInitSub = reinterpret_cast<FnItemCacheInitSub>(0x140AEB850);
    const auto itemCacheCopy = reinterpret_cast<FnItemCacheCopyFromPkt>(0x140B22550);
    const auto db2Insert = reinterpret_cast<FnDb2CacheInsert>(0x1409ABBC0);
    const auto extractKey = reinterpret_cast<FnExtractItemGuid>(0x1409A6250);
    const auto lookupItemDb2 = reinterpret_cast<FnLookupItemDb2>(0x1409AB0E0);
    const auto initExitGuard = reinterpret_cast<FnInitExitGuard>(0x140217EA0);
    const auto rollNodeCtor = reinterpret_cast<FnRollNodeCtor>(0x14136EB20);
    const auto rollNodeCopyItem = reinterpret_cast<FnRollNodeCopyItem>(0x14136EBC0);
    const auto getServerTime = reinterpret_cast<FnGetServerTimeMs>(0x14097B680);
    const auto uiPushLootRoll = reinterpret_cast<FnUiPushLootRoll>(0x141885CE0);
    const auto getLocalPlayer = reinterpret_cast<FnGetLocalPlayer>(0x1412696F0);
    const auto canEquipItem = reinterpret_cast<FnCanEquipItem>(0x1413D14D0);
    const auto db2ItemHasFlag = reinterpret_cast<FnDb2ItemHasFlag>(0x1407E5CC0);
    const auto lootNotifySlot = reinterpret_cast<FnLootNotifySlot>(0x14109B8C0);
    const auto formatItemLink = reinterpret_cast<FnFormatItemLink>(0x141A16DC0);
    const auto formatCurrencyLink = reinterpret_cast<FnFormatCurrencyLink>(0x14031C4B0);
    const auto lootRollChatNotify = reinterpret_cast<FnLootRollChatNotify>(0x14109B7D0);
    const auto getGlobalStr = reinterpret_cast<FnGetGlobalStr>(0x140963600);
    const auto fmtSprintf = reinterpret_cast<FnSprintf>(0x14020CF90);
    const auto fireUiEvent = reinterpret_cast<FnFireUiEvent>(0x1416074E0);
    const auto lootRollPostShow = reinterpret_cast<FnLootRollPostShow>(0x1418858D0);

    void* itemCache = reinterpret_cast<void*>(0x142CFD0B0);
    void* db2Obj = nullptr;
    void* itemInfo = nullptr;

    if (reinterpret_cast<const UnitLootRoll_PktLayout*>(pkt)->off_0x38_uint32_t == 0) {
        uint8_t lookupCtx[8] = {};
        uint32_t itemId = reinterpret_cast<const UnitLootRoll_PktLayout*>(pkt)->off_0x48_uint32_t;
        void* found = db2Lookup(itemCache, itemId, 0, lookupCtx);
        if (found) {
            refAdd(found);
        }
        if (db2Obj != found) {
            if (db2Obj) {
                refRelease(db2Obj);
            }
            db2Obj = found;
            if (found) {
                refAdd(found);
                refRelease(found);
            }
        } else if (found) {
            refRelease(found);
        }

        if (!db2Obj) {
            static const char kFile[] =
                "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\LootRoll.cpp";
            (void)Fnv1aHash(kFile);
            uint8_t* entry = static_cast<uint8_t*>(smemAlloc(0xC8, 3, kFile, 0x149, 0));
            reinterpret_cast<UnitLootRoll_EntryLayout*>(entry)->off_0x0_uint64_t = 0x1425F4840;
            reinterpret_cast<UnitLootRoll_EntryLayout*>(entry)->off_0x8_uint64_t = reinterpret_cast<const UnitLootRoll_PktLayout*>(pkt)->off_0x8_uint64_t;
            reinterpret_cast<UnitLootRoll_EntryLayout*>(entry)->off_0x10_uint64_t = reinterpret_cast<const UnitLootRoll_PktLayout*>(pkt)->off_0x10_uint64_t;
            reinterpret_cast<UnitLootRoll_EntryLayout*>(entry)->off_0x18_uint32_t = reinterpret_cast<const UnitLootRoll_PktLayout*>(pkt)->off_0x18_uint32_t;
            reinterpret_cast<UnitLootRoll_EntryLayout*>(entry)->off_0x0_uint64_t = 0x14278EB50;
            itemCacheInitSub(entry + 0x38);
            itemCacheCopy(entry, pkt);

            struct InsertPair {
                const void* tag;
                void* obj;
            } pair{reinterpret_cast<const void*>(0x1427CF8A8), entry};
            db2Insert(itemCache, itemId, &pair, reinterpret_cast<void*>(0x141376800), 0);
            if (db2Obj) {
                refRelease(db2Obj);
            }
            return;
        }
    }

    uint8_t keyBuf[0x50] = {};
    extractKey(keyBuf, pkt + 0x48);
    itemInfo = lookupItemDb2(keyBuf);

    auto* list = reinterpret_cast<IntrusiveListHead*>(0x142BAAC10);
    uint64_t* guardSlot = reinterpret_cast<uint64_t*>(0x142F92488);
    if ((list->tail & 1) == 0 && list->tail == 0) {
        struct GuardInit {
            uint64_t vtable;
            uint64_t fn;
        } guard{0x1427C2280, 0x14136EEC0};
        *guardSlot = reinterpret_cast<uint64_t>(initExitGuard(&guard));
    }

    uint8_t* mem = static_cast<uint8_t*>(
        smemAlloc(0xE8, 8, reinterpret_cast<const char*>(0x142C2A3E0), -2, 8));
    uint8_t* node = static_cast<uint8_t*>(rollNodeCtor(mem));
    IntrusiveNode* link = node ? reinterpret_cast<IntrusiveNode*>(node) : reinterpret_cast<IntrusiveNode*>(list);
    UnlinkNode(link);

    link->next = list->head;
    link->prevRaw = list->head->prevRaw;
    list->head->prevRaw = reinterpret_cast<uintptr_t>(node);
    list->head = link;

    uint32_t* nextToken = reinterpret_cast<uint32_t*>(0x142F92490);
    uint32_t token = (*nextToken)++;
    if (token == 0) {
        token = (*nextToken)++;
    }
    reinterpret_cast<UnitLootRoll_NodeLayout*>(node)->off_0x10_uint32_t = token;
    std::memcpy(node + 0x18, pkt + 0x20, 0x10);
    node[0xB4] = 0;
    reinterpret_cast<UnitLootRoll_NodeLayout*>(node)->off_0xCD_uint16_t = 0;
    node[0xCC] = 0;
    rollNodeCopyItem(node + 0x28, pkt + 0x38);

    uint32_t rollTime = reinterpret_cast<const UnitLootRoll_PktLayout*>(pkt)->off_0xC0_uint32_t;
    reinterpret_cast<UnitLootRoll_NodeLayout*>(node)->off_0xD0_uint32_t = rollTime;
    node[0xD4] = pkt[0xC4];
    reinterpret_cast<UnitLootRoll_NodeLayout*>(node)->off_0xE0_uint32_t = pkt[0xC5];
    reinterpret_cast<UnitLootRoll_NodeLayout*>(node)->off_0xB0_uint32_t = getServerTime() + rollTime;
    reinterpret_cast<UnitLootRoll_NodeLayout*>(node)->off_0xD8_uint32_t = 0;

    uint8_t uiBuf[0x18] = {};
    std::memcpy(uiBuf, node + 0x18, 0x10);
    uiBuf[0x10] = node[0x35];
    uiPushLootRoll(uiBuf, token, node + 0x28, reinterpret_cast<const UnitLootRoll_NodeLayout*>(node)->off_0xE0_uint32_t);

    uint32_t itemKind = reinterpret_cast<const UnitLootRoll_NodeLayout*>(node)->off_0x28_uint32_t;
    if (itemInfo || itemKind != 1) {
        node[0xDD] = 0;
        void* localPlayer = getLocalPlayer();
        bool cannotEquip = false;
        if (localPlayer && itemKind == 0) {
            cannotEquip = !canEquipItem(
                static_cast<uint8_t*>(localPlayer) + 0x28FE0,
                reinterpret_cast<const UnitLootRoll_NodeLayout*>(node)->off_0x38_uint32_t,
                &db2Obj,
                reinterpret_cast<const UnitLootRoll_NodeLayout*>(node)->off_0x30_uint32_t,
                false);
        }

        if ((node[0xD4] & 2) != 0) {
            node[0xDE] = 0;
        } else if (cannotEquip) {
            node[0xDE] = 2;
        } else if (db2Obj && db2ItemHasFlag(db2Obj, 0x100)) {
            node[0xDE] = 3;
        } else {
            node[0xDE] = 1;
        }

        node[0xDF] = static_cast<uint8_t>((~(node[0xD4] >> 1)) & 2);

        uint32_t* activeRolls = reinterpret_cast<uint32_t*>(0x142F92494);
        if (*activeRolls < 4) {
            ++(*activeRolls);
            node[0xCC] = 1;
            uint8_t infoBuf[8] = {};
            uint32_t packed = static_cast<uint32_t>(
                ((reinterpret_cast<const UnitLootRoll_NodeLayout*>(node)->off_0x18_uint64_t << 5) & 0xFFFFFF00ULL) | node[0x35]);
            *reinterpret_cast<uint32_t*>(infoBuf) = packed;
            infoBuf[4] = 1;
            lootNotifySlot(token, rollTime, infoBuf);

            const char* linkStr = reinterpret_cast<const char*>(0x1425E2615);
            if (itemKind == 0) {
                linkStr = formatItemLink(0, 0, node + 0x38);
            } else if (itemKind == 1) {
                linkStr = formatCurrencyLink(
                    reinterpret_cast<const UnitLootRoll_NodeLayout*>(node)->off_0x38_uint32_t,
                    reinterpret_cast<const UnitLootRoll_NodeLayout*>(node)->off_0x30_uint32_t);
            }
            lootRollChatNotify(linkStr, packed);
        } else {
            node[0xCD] = 1;
        }

        void* cvar = *reinterpret_cast<void**>(0x143172478);
        if (*reinterpret_cast<const uint32_t*>(static_cast<uint8_t*>(cvar) + 0x5C) != 0) {
            const char* linkStr = reinterpret_cast<const char*>(0x1425E2615);
            if (itemKind == 0) {
                linkStr = formatItemLink(0, 0, node + 0x38);
            } else if (itemKind == 1) {
                linkStr = formatCurrencyLink(
                    reinterpret_cast<const UnitLootRoll_NodeLayout*>(node)->off_0x38_uint32_t,
                    reinterpret_cast<const UnitLootRoll_NodeLayout*>(node)->off_0x30_uint32_t);
            }
            const char* fmt = getGlobalStr("LOOT_ROLL_STARTED", -1, 0, 0);
            char msgBuf[0xBB8];
            fmtSprintf(msgBuf, sizeof(msgBuf), fmt, token, linkStr);
            fireUiEvent(msgBuf, 0x1B, 0);
        }

        if (itemKind != 1 && itemInfo && static_cast<uint8_t*>(itemInfo)[0x14F] == 1) {
            uint8_t postBuf[0x18] = {};
            std::memcpy(postBuf, node + 0x18, 0x10);
            postBuf[0x10] = node[0x35];
            lootRollPostShow(postBuf);
        }
    }

    if (db2Obj) {
        refRelease(db2Obj);
    }
}

} // namespace wow
