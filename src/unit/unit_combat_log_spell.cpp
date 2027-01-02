#include "wow/unit.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void* sub_1406DC510(void*, uint32_t*); // 0x1406DC510
extern void sub_141275550(void*, uint32_t); // 0x141275550
extern void* sub_141277CA0(uint32_t, const void*, const void*, uint32_t, uint8_t); // 0x141277CA0
extern void sub_141280F20(void*, const void*, const void*); // 0x141280F20
extern void* sub_1412CDD60(void*); // 0x1412CDD60
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern uint8_t g_data_1427C3720[]; // 0x1427C3720
extern uint8_t g_data_142B8EB28[]; // 0x142B8EB28
}


namespace {

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(WowGuid128) == 0x10, "WowGuid128 size");

struct CreatureCacheEntry {
    uint8_t pad00[0xE8];
    uint32_t typeFlags;
    uint8_t padEC[0x8C];
    uint32_t entryId;
    uint8_t pad17C[0x34];
    uint32_t cacheFlags;
};
static_assert(offsetof(CreatureCacheEntry, typeFlags) == 0xE8, "CreatureCacheEntry::typeFlags");
static_assert(offsetof(CreatureCacheEntry, entryId) == 0x178, "CreatureCacheEntry::entryId");
static_assert(offsetof(CreatureCacheEntry, cacheFlags) == 0x1B0, "CreatureCacheEntry::cacheFlags");

struct CreatureHashNode {
    CreatureHashNode* next;
    uint32_t key;
    uint32_t pad0C;
    CreatureCacheEntry entry;
};
static_assert(offsetof(CreatureHashNode, key) == 0x08, "CreatureHashNode::key");
static_assert(offsetof(CreatureHashNode, entry) == 0x10, "CreatureHashNode::entry");

struct CreatureHashMap {
    uint64_t bucketCount;
    CreatureHashNode** buckets;
    uint64_t pad10;
    uint64_t pad18;
    void(__cdecl* requestQuery)(uint32_t*, const WowGuid128*);
};
static_assert(offsetof(CreatureHashMap, buckets) == 0x08, "CreatureHashMap::buckets");
static_assert(offsetof(CreatureHashMap, requestQuery) == 0x20, "CreatureHashMap::requestQuery");

struct UnitSpellEvent {
    WowGuid128 srcGuid;
    WowGuid128 dstGuid;
    uint32_t eventFlags;
    int32_t amount;
    int32_t rawAmount;
    int32_t overkill;
    uint8_t pad30[0x14];
    uint32_t schoolMask;
    uint8_t pad48[0x74];
    int32_t absorbed;
    uint8_t padC0[0x24];
    int32_t resisted;
    uint8_t padE8[0x30];
    int32_t blocked;
};
static_assert(offsetof(UnitSpellEvent, dstGuid) == 0x10, "UnitSpellEvent::dstGuid");
static_assert(offsetof(UnitSpellEvent, eventFlags) == 0x20, "UnitSpellEvent::eventFlags");
static_assert(offsetof(UnitSpellEvent, amount) == 0x24, "UnitSpellEvent::amount");
static_assert(offsetof(UnitSpellEvent, rawAmount) == 0x28, "UnitSpellEvent::rawAmount");
static_assert(offsetof(UnitSpellEvent, overkill) == 0x2C, "UnitSpellEvent::overkill");
static_assert(offsetof(UnitSpellEvent, schoolMask) == 0x44, "UnitSpellEvent::schoolMask");
static_assert(offsetof(UnitSpellEvent, absorbed) == 0xBC, "UnitSpellEvent::absorbed");
static_assert(offsetof(UnitSpellEvent, resisted) == 0xE4, "UnitSpellEvent::resisted");
static_assert(offsetof(UnitSpellEvent, blocked) == 0x118, "UnitSpellEvent::blocked");

struct SpellCombatLogEntry {
    uint8_t pad00[0xC4];
    uint32_t flags;
    uint8_t padC8[0x90];
    void* targetUnit;
    uint8_t pad160[0x04];
    int32_t amount;
    int32_t rawAmount;
    int32_t overkill;
    uint32_t schoolMask;
    int32_t absorbed;
    int32_t resisted;
    int32_t blocked;
    uint32_t extraFlags;
};
static_assert(offsetof(SpellCombatLogEntry, flags) == 0xC4, "SpellCombatLogEntry::flags");
static_assert(offsetof(SpellCombatLogEntry, targetUnit) == 0x158, "SpellCombatLogEntry::targetUnit");
static_assert(offsetof(SpellCombatLogEntry, amount) == 0x164, "SpellCombatLogEntry::amount");
static_assert(offsetof(SpellCombatLogEntry, extraFlags) == 0x180, "SpellCombatLogEntry::extraFlags");

}  // namespace

// 0x141281F70 (369B) - UnitCombatLog_ResolveCreatureGuid
extern "C" WowGuid128* __cdecl UnitCombatLog_ResolveCreatureGuid(WowGuid128* out, const WowGuid128* guid) {
    using GetOrCreateFn = CreatureCacheEntry*(__cdecl*)(CreatureHashMap*, uint32_t*);

    const auto getOrCreate = reinterpret_cast<GetOrCreateFn>(&sub_1406DC510);
    auto* const cacheMap = reinterpret_cast<CreatureHashMap*>(g_data_142B8EB28);

    const uint32_t highType = static_cast<uint32_t>(guid->hi >> 58);
    if ((highType - 8U) <= 2U) {
        uint32_t entryId = static_cast<uint32_t>((guid->hi >> 6) & 0x7FFFFFULL);
        if (entryId != 0U) {
            CreatureCacheEntry* entry = nullptr;
            if (cacheMap->buckets != nullptr) {
                uint64_t h = static_cast<uint64_t>(entryId) * 0xFF51AFD7ED558CCDULL;
                h ^= h >> 33;
                h *= 0xC4CEB9FE1A85EC53ULL;
                h ^= h >> 33;
                CreatureHashNode* node = cacheMap->buckets[h & (cacheMap->bucketCount - 1ULL)];
                while (node != nullptr && node->key != entryId) {
                    node = node->next;
                }
                if (node != nullptr) {
                    entry = &node->entry;
                }
            }
            if (entry == nullptr) {
                entry = getOrCreate(cacheMap, &entryId);
                entry->entryId = entryId;
            }
            if ((entry->cacheFlags & 1U) != 0U) {
                if ((entry->typeFlags & 0x4000U) != 0U) {
                    out->lo = guid->lo & 0xFFFFFF0000000000ULL;
                    out->hi = guid->hi;
                    return out;
                }
            } else if ((entry->cacheFlags & 2U) == 0U) {
                cacheMap->requestQuery(&entryId, guid);
                entry->cacheFlags |= 2U;
            }
        }
    }

    *out = *guid;
    return out;
}

// 0x1412820F0 (299B) - UnitCombatLog_LogSpellEvent
extern "C" void __cdecl UnitCombatLog_LogSpellEvent(const UnitSpellEvent* evt, const void* extraData) {
    using AllocEntryFn = SpellCombatLogEntry*(__cdecl*)(uint32_t, const WowGuid128*, const WowGuid128*, uint32_t, uint8_t);
    using FillExtraFn = void(__cdecl*)(SpellCombatLogEntry*, const void*, const WowGuid128*);
    using FindObjFn = void*(__cdecl*)(const WowGuid128*, uint32_t, const char*, uint32_t);
    using WrapUnitFn = void*(__cdecl*)(void*);
    using CommitEntryFn = void(__cdecl*)(SpellCombatLogEntry*, uint32_t);

    const auto allocEntry = reinterpret_cast<AllocEntryFn>(&sub_141277CA0);
    const auto fillExtra = reinterpret_cast<FillExtraFn>(&sub_141280F20);
    const auto findObj = reinterpret_cast<FindObjFn>(&w98a_obj_lookup_141484770);
    const auto wrapUnit = reinterpret_cast<WrapUnitFn>(&sub_1412CDD60);
    const auto commitEntry = reinterpret_cast<CommitEntryFn>(&sub_141275550);
    const char* fileTag = reinterpret_cast<const char*>(g_data_1427C3720);

    SpellCombatLogEntry* entry = allocEntry(0x32U, &evt->srcGuid, &evt->dstGuid, 0U, 0U);
    const uint32_t ef = evt->eventFlags;
    entry->extraFlags &= ~0x0FU;
    entry->flags |= 0x10U;
    entry->amount = evt->amount;
    entry->rawAmount = evt->rawAmount;
    entry->overkill = evt->overkill;
    entry->schoolMask = evt->schoolMask;
    entry->absorbed = evt->absorbed;
    entry->resisted = evt->resisted;
    entry->blocked = evt->blocked;

    uint32_t packed = ((ef >> 2) & 1U) << 3;
    packed |= ((ef >> 17) & 1U) << 2;
    packed |= ((ef >> 16) & 1U) << 1;
    packed |= (ef >> 9) & 1U;
    entry->extraFlags |= packed;

    fillExtra(entry, extraData, &evt->dstGuid);
    void* obj = findObj(&evt->dstGuid, 8U, fileTag, 0xCC4U);
    entry->targetUnit = (obj != nullptr) ? wrapUnit(obj) : nullptr;
    commitEntry(entry, 0U);
}
