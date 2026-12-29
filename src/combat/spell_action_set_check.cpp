#include "wow/spell_action_set_check.h"

namespace wow {

extern "C" {
uint32_t               SpellActionResolveOverrideSpell(uint32_t spellId, uint64_t flags);
int32_t                SpellActionFindKnownSlot(uint32_t spellId);
int32_t                SpellActionFindPetOrPassiveSlot(uint32_t spellId, uint64_t flags);
uint32_t               SpellActionGetBaseSpellId(uint32_t spellId, uint64_t flags, uint8_t includeOverride);
void                   SpellActionDb2BeginQuery(SpellActionDb2Iter* query, SpellActionDb2Iter* outIter);
SpellActionDb2Storage* GetSpellActionDb2Storage();
int32_t                SpellActionDb2GetBitfield64(SpellActionDb2Storage* db, const void* record);
uint32_t               SpellActionDb2GetExpectedSpellId(const void* record);
void                   SpellActionFreeTagged(void* ptr, const char* file, uint64_t line);
void                   SpellActionFireUiEvent(uint64_t eventId, uint64_t arg);

extern SpellActionRbNode*   g_SpellActionRbBegin;
extern SpellActionRbNode    g_SpellActionRbEnd;
extern int32_t              g_ActiveSpellActionSetId;
extern SpellActionDb2Table* g_SpellActionDb2Table;
}

static constexpr const char* kDbcTypesPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

struct SpellActionCommonEntry {
    int32_t  key;
    uint32_t value;
};

static uint32_t DecodeSpellActionCol0U32(const void* record) {
    SpellActionDb2Storage* db = GetSpellActionDb2Storage();
    SpellActionDb2Section* sec = db->section;
    uintptr_t recAddr = reinterpret_cast<uintptr_t>(record);
    const uint8_t* recBytes = static_cast<const uint8_t*>(record);

    if (sec != nullptr &&
        (recAddr - sec->dataStart) < static_cast<uint64_t>(sec->recordCount * sec->recordSize))
    {
        const uint32_t compType = *reinterpret_cast<const uint32_t*>(db->columnTable + 8);
        const uint32_t bitOffOrDef = *reinterpret_cast<const uint32_t*>(db->columnTable + 12);
        const uint32_t bitWidth = *reinterpret_cast<const uint32_t*>(db->columnTable + 16);

        switch (compType) {
        case 1: {
            uint64_t raw = *reinterpret_cast<const uint64_t*>(recBytes + (bitOffOrDef >> 3));
            uint8_t w = static_cast<uint8_t>(bitWidth);
            return static_cast<uint32_t>(static_cast<int64_t>(raw << (64u - w - (bitOffOrDef & 7u))) >> (64u - w));
        }
        case 2: {
            int64_t idKey = static_cast<int64_t>(SpellActionDb2GetBitfield64(db, record));
            uint64_t h = static_cast<uint64_t>(idKey);
            h ^= h >> 33;
            h *= 0xFF51AFD7ED558CCDuLL;
            h ^= h >> 33;
            h *= 0xC4CEB9FE1A85EC53uLL;
            h ^= h >> 33;

            uint64_t cap = db->commonTable[0];
            const auto* entries = reinterpret_cast<const SpellActionCommonEntry*>(db->commonTable[1]);
            uint64_t hasTombstones = db->commonTable[3];

            uint64_t mask = cap - 1;
            uint64_t slot = h & mask;
            uint64_t probe = 0;
            const SpellActionCommonEntry* found = entries + cap;

            while (entries[slot].key != -2) {
                if (!(hasTombstones != 0 && entries[slot].key == -3) &&
                    entries[slot].key == static_cast<int32_t>(idKey))
                {
                    found = &entries[slot];
                    break;
                }
                slot = (slot + (++probe)) & mask;
            }
            return (found == entries + cap) ? bitOffOrDef : found->value;
        }
        case 3: {
            uint64_t raw = *reinterpret_cast<const uint64_t*>(recBytes + (bitOffOrDef >> 3));
            uint8_t w = static_cast<uint8_t>(bitWidth);
            uint32_t idx = static_cast<uint32_t>(static_cast<int64_t>(raw << (64u - w - (bitOffOrDef & 7u))) >> (64u - w));
            const uint32_t* pallet = *reinterpret_cast<const uint32_t* const*>(db->palletTable);
            return pallet[idx];
        }
        case 5: {
            uint64_t raw = *reinterpret_cast<const uint64_t*>(recBytes + (bitOffOrDef >> 3));
            uint64_t shifted = (raw << (64u - bitWidth - (bitOffOrDef & 7u))) >> (64u - static_cast<uint8_t>(bitWidth));
            uint32_t signBit = 1u << (bitWidth - 1u);
            return static_cast<uint32_t>((signBit ^ shifted) - signBit);
        }
        default:
            return 0;
        }
    }

    uint32_t off = db->meta->fieldOffsets[0];
    return *reinterpret_cast<const uint32_t*>(recBytes + off);
}

static SpellActionRbNode* NextActionRbNode(SpellActionRbNode* node) {
    if (node->right != nullptr) {
        node = node->right;
        while (node->left != nullptr) node = node->left;
        return node;
    }
    SpellActionRbNode* parent = node->parent;
    while (node == parent->right) {
        node = parent;
        parent = parent->parent;
    }
    if (node->right != parent) {
        node = parent;
    }
    return node;
}

uint8_t SpellActionSetCheckAvailability(int32_t setId) {
    if (setId == 0) {
        int32_t bestSlot = 0x7FFFFFFF;
        for (SpellActionRbNode* cur = g_SpellActionRbBegin; cur != &g_SpellActionRbEnd; cur = NextActionRbNode(cur)) {
            uint32_t resolvedId = SpellActionResolveOverrideSpell(cur->spellId, 0);
            int32_t slot = SpellActionFindKnownSlot(resolvedId);
            if (slot < 0) {
                slot = SpellActionFindPetOrPassiveSlot(resolvedId, 0);
            }
            if (slot >= 0 && cur->spellId == SpellActionGetBaseSpellId(resolvedId, 0, 1)) {
                if (slot < bestSlot) {
                    bestSlot = slot;
                }
            }
        }
        if (bestSlot != 0x7FFFFFFF) {
            g_ActiveSpellActionSetId = 0;
            return 1;
        }
        g_ActiveSpellActionSetId = -1;
        return 0;
    }

    SpellActionDb2Iter query{};
    query.index = -1;
    query.filterKey = setId;
    query.bufferPtr = query.inlineStorage;
    query.count = 0;
    query.capacityAndFlags = static_cast<int64_t>(0x8000000000000400uLL);
    query.table = g_SpellActionDb2Table;
    query.queryKey = setId;

    SpellActionDb2Iter it{};
    SpellActionDb2BeginQuery(&query, &it);

    SpellActionDb2Iter endIter{};
    endIter.index = -1;
    endIter.filterKey = -1;
    endIter.bufferPtr = endIter.inlineStorage;
    endIter.count = 0;
    endIter.capacityAndFlags = static_cast<int64_t>(0x8000000000000400uLL);
    endIter.table = nullptr;
    endIter.queryKey = -1;

    bool foundMismatch = false;
    bool matched = false;

    while (it.index != endIter.index) {
        void* rec = it.table->vtbl->getRecord(it.table, &it);
        uint32_t colSpellId = DecodeSpellActionCol0U32(rec);

        bool usable = (SpellActionGetBaseSpellId(colSpellId, 0, 1) == colSpellId) ||
                      (SpellActionResolveOverrideSpell(colSpellId, 0) == colSpellId);
        if (usable) {
            uint32_t resolved = SpellActionResolveOverrideSpell(colSpellId, 0);
            if (SpellActionFindKnownSlot(resolved) >= 0 || SpellActionFindPetOrPassiveSlot(resolved, 0) >= 0) {
                uint32_t baseSpell = SpellActionGetBaseSpellId(resolved, 0, 1);
                if (baseSpell == SpellActionDb2GetExpectedSpellId(rec)) {
                    matched = true;
                    break;
                }
                foundMismatch = true;
            }
        }
        it.table->vtbl->nextRecord(it.table, &it);
    }

    if (endIter.capacityAndFlags >= 0) {
        SpellActionFreeTagged(endIter.bufferPtr, kDbcTypesPath, 255);
        endIter.bufferPtr = nullptr;
    }
    if (it.capacityAndFlags >= 0) {
        SpellActionFreeTagged(it.bufferPtr, kDbcTypesPath, 255);
        it.bufferPtr = nullptr;
    }
    if (query.capacityAndFlags >= 0) {
        SpellActionFreeTagged(query.bufferPtr, kDbcTypesPath, 255);
    }

    if (matched) {
        g_ActiveSpellActionSetId = setId;
        return 1;
    }
    if (foundMismatch) {
        SpellActionFireUiEvent(1030, 0);
    }
    g_ActiveSpellActionSetId = -1;
    return 0;
}

} // namespace wow
