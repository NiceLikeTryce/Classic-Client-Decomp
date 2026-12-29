#include "wow/client_spell_cast_dtor.h"

#include <cstdint>

namespace wow {

struct ClientSpellHashNode {
    ClientSpellHashNode* next;
    ClientSpellGuid      key;
    ClientSpellCastDtorObj*  cast;
};

struct ClientSpellHashMap {
    uint64_t              bucketCount;
    ClientSpellHashNode** buckets;
    uint64_t              entryCount;
};

struct ClientSpellEqualRange {
    ClientSpellHashNode*  curNode;
    ClientSpellHashNode** curBucket;
    ClientSpellHashNode** bucketsEnd;
    ClientSpellHashNode*  rangeEnd;
};

extern const void*        g_clientSpellCastVtable;
extern ClientSpellHashMap g_clientSpellParentMapA;
extern ClientSpellHashMap g_clientSpellParentMapB;
extern ClientSpellHashMap g_clientSpellByGuidMap;
extern void*              g_clientSpellByIdMap;
extern void*              g_clientSpellSubObjPool;
extern void*              g_clientSpellCastPool;
extern void*              g_clientSpellEffectPool;

extern const char g_clientSpellCastHashNodeTag[];
extern const char g_clientSpellGuidHashNodeTag[];
extern const char g_clientSpellTargetArrTag[];
extern const char g_clientSpellStateVisTag[];

extern void    ClientSpellNormalizeCastGuid(ClientSpellGuid* outGuid, const ClientSpellGuid* zeroGuid);
extern void    ClientSpellMapEqualRange(ClientSpellHashMap* map, ClientSpellEqualRange* outRange, const ClientSpellGuid* key);
extern void    ClientSpellFreeMem(void* ptr, const char* tag, uint64_t line);
extern void    ClientSpellEraseById(void* idMap, void* idKey);
extern void    ClientSpellPoolFree(void* pool, void* obj, uint64_t a3, uint64_t a4);
extern void    ClientSpellDestroyMissileHead(ClientSpellMissileEntry* missile);
extern void    ClientSpellDestroyMissilePayload(void* payload);
extern void    ClientSpellClearMissileVec(void* missileVec);
extern uint8_t ClientSpellGetLookupMask(void);
extern void*   ClientSpellLookupUnitByGuid(const ClientSpellGuid* guid, uint32_t mask, const char* file, int64_t line);
extern void    ClientSpellDetachListFromCaster(void** casterUnitPtr, ClientSpellIntrusiveNode* listHead);
extern void    ClientSpellRemoveUnitVisual(void* unit, uint64_t* visualHandle);
extern bool    ClientSpellHandleIsValid(const uint32_t* handle);
extern void    ClientSpellStopGlobalVisual(uint32_t visualId);
extern void    ClientSpellResetHandle(uint32_t* handle);
extern void    ClientSpellStopUnitEffect(void* unit, uint32_t* effectId);
extern void    ClientSpellDestroyMissileStorage(void* missileVec);
extern void    ClientSpellDestroyEmbeddedState(void* state);

namespace {

static ClientSpellGuid NormalizeGuidForMap(const ClientSpellGuid& raw) {
    uint32_t type = static_cast<uint32_t>(raw.hi >> 58);
    if (type != 47u && type != 0u) {
        ClientSpellGuid zero = {0, 0};
        ClientSpellGuid out = {0, 0};
        ClientSpellNormalizeCastGuid(&out, &zero);
        return out;
    }
    return raw;
}

static void AdvanceRange(ClientSpellEqualRange& r) {
    r.curNode = r.curNode->next;
    if (!r.curNode) {
        for (++r.curBucket; r.curBucket < r.bucketsEnd; ++r.curBucket) {
            r.curNode = *r.curBucket;
            if (r.curNode) {
                break;
            }
        }
    }
}

static void EraseRangeNode(ClientSpellHashMap& map, ClientSpellEqualRange& r) {
    ClientSpellHashNode** prevSlot = r.curBucket;
    ClientSpellHashNode* walk = *prevSlot;
    while (walk && walk != r.curNode) {
        prevSlot = &walk->next;
        walk = walk->next;
    }
    if (!walk) {
        r.curNode = nullptr;
        r.curBucket = map.buckets + map.bucketCount;
        r.bucketsEnd = r.curBucket;
        return;
    }

    ClientSpellHashNode* nextNode = walk->next;
    ClientSpellHashNode** nextBucket = r.curBucket;
    ClientSpellHashNode** bucketsEnd = map.buckets + map.bucketCount;
    if (!nextNode) {
        for (++nextBucket; nextBucket < bucketsEnd; ++nextBucket) {
            nextNode = *nextBucket;
            if (nextNode) {
                break;
            }
        }
    }

    *prevSlot = walk->next;
    ClientSpellFreeMem(walk, g_clientSpellCastHashNodeTag, 0xFFFFFFFAu);
    --map.entryCount;

    r.curNode = nextNode;
    r.curBucket = nextBucket;
    r.bucketsEnd = bucketsEnd;
}

static void RemoveCastFromParentMap(ClientSpellHashMap& map, const ClientSpellGuid& parentGuid, ClientSpellCastDtorObj* targetCast) {
    ClientSpellGuid key = NormalizeGuidForMap(parentGuid);
    ClientSpellEqualRange range = {};
    ClientSpellMapEqualRange(&map, &range, &key);
    while (range.curNode != range.rangeEnd) {
        if (range.curNode->cast == targetCast) {
            EraseRangeNode(map, range);
        } else {
            AdvanceRange(range);
        }
    }
}

static void DestroyChildCastsInMap(ClientSpellHashMap& map, ClientSpellCastDtorObj* parentCast) {
    ClientSpellGuid key = NormalizeGuidForMap(parentCast->castGuid);
    ClientSpellEqualRange range = {};
    ClientSpellMapEqualRange(&map, &range, &key);
    while (range.curNode != range.rangeEnd) {
        ClientSpellCastDtorObj* child = range.curNode->cast;
        if (child != parentCast &&
            child->parentCastGuid.lo == parentCast->castGuid.lo &&
            child->parentCastGuid.hi == parentCast->castGuid.hi) {
            EraseRangeNode(map, range);
            auto* sub = reinterpret_cast<ClientSpellSubObject*>(child);
            sub->vtable->destroy(sub, 0);
            ClientSpellPoolFree(g_clientSpellCastPool, child, 0, 0);
        } else {
            AdvanceRange(range);
        }
    }
}

static void ClearIntrusiveList(ClientSpellIntrusiveNode& head) {
    ClientSpellIntrusiveNode* cur = head.next;
    while (cur != &head) {
        ClientSpellIntrusiveNode* next = cur->next;
        cur->prevNext = nullptr;
        cur->next = nullptr;
        cur = next;
    }
    head.prevNext = nullptr;
    head.next = nullptr;
}

}  // namespace

void ClientSpellCastDestruct(ClientSpellCastDtorObj* cast) {
    static constexpr const char kSrcFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\ClientSpellCast.cpp";

    cast->vtable = g_clientSpellCastVtable;

    if ((cast->destructFlags & 1u) == 0) {
        cast->destructFlags |= 1u;

        if (cast->parentCastGuid.lo != 0 || cast->parentCastGuid.hi != 0) {
            RemoveCastFromParentMap(g_clientSpellParentMapA, cast->parentCastGuid, cast);
            RemoveCastFromParentMap(g_clientSpellParentMapB, cast->parentCastGuid, cast);
        }

        ClientSpellGuid selfKey = NormalizeGuidForMap(cast->castGuid);
        if (g_clientSpellByGuidMap.buckets) {
            uint64_t hash = 3603962101ULL * selfKey.lo + 2729050939ULL * selfKey.hi;
            uint64_t bucketIdx = (g_clientSpellByGuidMap.bucketCount - 1ULL) & hash;
            ClientSpellHashNode** slot = &g_clientSpellByGuidMap.buckets[bucketIdx];
            while (*slot && ((*slot)->key.lo != selfKey.lo || (*slot)->key.hi != selfKey.hi)) {
                slot = &(*slot)->next;
            }
            if (*slot) {
                ClientSpellHashNode* toFree = *slot;
                *slot = toFree->next;
                ClientSpellFreeMem(toFree, g_clientSpellGuidHashNodeTag, 0xFFFFFFFAu);
                --g_clientSpellByGuidMap.entryCount;
            }
        }

        ClientSpellEraseById(g_clientSpellByIdMap, cast->castIdKey);

        if (cast->visualSubObj) {
            cast->visualSubObj->vtable->destroy(cast->visualSubObj, 0);
            ClientSpellPoolFree(g_clientSpellSubObjPool, cast->visualSubObj, 0, 0);
            cast->visualSubObj = nullptr;
        }

        for (uint64_t i = 0; i < cast->missileCount; ++i) {
            ClientSpellDestroyMissileHead(&cast->missiles[i]);
            ClientSpellDestroyMissilePayload(cast->missiles[i].payload);
        }
        ClientSpellClearMissileVec(&cast->missiles);

        DestroyChildCastsInMap(g_clientSpellParentMapA, cast);
        DestroyChildCastsInMap(g_clientSpellParentMapB, cast);

        void* casterUnit = ClientSpellLookupUnitByGuid(&cast->casterGuid, ClientSpellGetLookupMask(), kSrcFile, 275);
        ClientSpellDetachListFromCaster(&casterUnit, &cast->auxListA);
        ClientSpellDetachListFromCaster(&casterUnit, &cast->auxListB);
        ClientSpellDetachListFromCaster(&casterUnit, &cast->auxListC);

        for (uint64_t i = 0; i < cast->stateVisualCount; ++i) {
            ClientSpellStateVisualInst& inst = cast->stateVisuals[i];
            void* targetUnit = ClientSpellLookupUnitByGuid(&inst.unitGuid, ClientSpellGetLookupMask(), kSrcFile, 295);
            if (targetUnit) {
                ClientSpellRemoveUnitVisual(targetUnit, &inst.visualHandle);
            }
        }
        cast->stateVisualCount = 0;

        auto* eff = reinterpret_cast<ClientSpellActiveEffectNode*>(cast->activeEffectsList.next);
        auto* effEnd = reinterpret_cast<ClientSpellActiveEffectNode*>(&cast->activeEffectsList);
        while (eff != effEnd) {
            ClientSpellActiveEffectNode* nextEff = eff->next;
            if (eff->next) {
                *eff->prevNext = nextEff;
                nextEff->prevNext = eff->prevNext;
            }
            eff->next = nullptr;
            eff->prevNext = nullptr;

            if (ClientSpellHandleIsValid(&eff->spellVisualId)) {
                ClientSpellStopGlobalVisual(eff->spellVisualId);
                ClientSpellResetHandle(&eff->spellVisualId);
            }
            if (ClientSpellHandleIsValid(&eff->unitEffectId)) {
                void* effUnit = ClientSpellLookupUnitByGuid(&eff->unitGuid, ClientSpellGetLookupMask(), kSrcFile, 3760);
                if (effUnit) {
                    ClientSpellStopUnitEffect(effUnit, &eff->unitEffectId);
                    ClientSpellResetHandle(&eff->unitEffectId);
                }
            }

            ClientSpellPoolFree(g_clientSpellEffectPool, eff, 0, 0);
            eff = nextEff;
        }
    }

    ClearIntrusiveList(cast->auxListC);
    ClearIntrusiveList(cast->auxListB);
    ClearIntrusiveList(cast->auxListA);
    ClientSpellDestroyMissileStorage(&cast->missiles);
    ClearIntrusiveList(cast->activeEffectsList);

    if (cast->targetGuidArray) {
        ClientSpellFreeMem(cast->targetGuidArray, g_clientSpellTargetArrTag, 0xFFFFFFFEu);
    }
    if (cast->stateVisualCapFlag >= 0) {
        ClientSpellFreeMem(cast->stateVisuals, g_clientSpellStateVisTag, 0xFFFFFFFAu);
        cast->stateVisuals = nullptr;
    }

    ClientSpellDestroyEmbeddedState(cast->embeddedState);

    if (cast->globalLink.next) {
        *cast->globalLink.prevNext = cast->globalLink.next;
        cast->globalLink.next->prevNext = cast->globalLink.prevNext;
    }
    cast->globalLink.next = nullptr;
    cast->globalLink.prevNext = nullptr;
}

}  // namespace wow
