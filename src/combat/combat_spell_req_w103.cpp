#include "wow/combat.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct TargetHashNode {
    uint8_t pad0[0x28];
    uint32_t hash;
    uint32_t pad1;
    Guid128 guid;
    uint8_t flag;
    uint8_t pad2[3];
    uint32_t priority;
};
static_assert(sizeof(TargetHashNode) == 0x48, "TargetHashNode size");

using TouchGuidFn = void (*)(const void* guid);
using InternalNewFn = TargetHashNode* (*)(void* table, uint32_t hash, uint32_t a, uint32_t b);
using GetUnitFlagsFn = uint32_t (*)(uint8_t* unit);
using GetSpellEquipFn = uint8_t* (*)(uint32_t spellId, uint32_t flags);
using GetU8Fn = uint8_t (*)(uint8_t* rec);
using GetU32Fn = uint32_t (*)(uint8_t* rec);
using HasEquipTypeFn = uint8_t (*)(uint8_t* unit, uint32_t equipType);
using CheckFailFn = uint8_t (*)(uint8_t* unit, uint32_t spellId);
using HasAuraItemFn = uint8_t (*)(uint8_t* unit, uint32_t itemId, uint64_t* out, uint64_t zero);

const auto fn_touchGuid = reinterpret_cast<TouchGuidFn>(0x1401FF120ULL);
const auto fn_internalNew = reinterpret_cast<InternalNewFn>(0x1410C0610ULL);
const auto fn_getUnitFlags = reinterpret_cast<GetUnitFlagsFn>(0x14110CEE0ULL);
const auto fn_getSpellEquip = reinterpret_cast<GetSpellEquipFn>(0x142374760ULL);
const auto fn_getU8_A = reinterpret_cast<GetU8Fn>(0x1410AF9D0ULL);
const auto fn_getU8_B = reinterpret_cast<GetU8Fn>(0x1410B0BE0ULL);
const auto fn_getU8_C = reinterpret_cast<GetU8Fn>(0x1410B02B0ULL);
const auto fn_getU8_D = reinterpret_cast<GetU8Fn>(0x1410B0DB0ULL);
const auto fn_getU32_A = reinterpret_cast<GetU32Fn>(0x1410B6580ULL);
const auto fn_getU32_B = reinterpret_cast<GetU32Fn>(0x1410B6F10ULL);
const auto fn_getU32_C = reinterpret_cast<GetU32Fn>(0x1410B6940ULL);
const auto fn_getU32_D = reinterpret_cast<GetU32Fn>(0x1410B74E0ULL);
const auto fn_hasEquipType = reinterpret_cast<HasEquipTypeFn>(0x1412BC070ULL);
const auto fn_checkFail = reinterpret_cast<CheckFailFn>(0x1412D4510ULL);
const auto fn_hasItem = reinterpret_cast<HasAuraItemFn>(0x1412D3EA0ULL);

static void* const g_targetHash = reinterpret_cast<void*>(0x142BA5B40ULL);
static uint8_t** const g_buckets = reinterpret_cast<uint8_t**>(0x142BA5B70ULL);
static uint32_t* const g_bucketCount = reinterpret_cast<uint32_t*>(0x142BA5B88ULL);

inline uint32_t HashGuid(const Guid128& g) {
    uint64_t h = g.lo * 0xD6D018F5ULL + g.hi * 0xA2AA033BULL;
    return static_cast<uint32_t>((h >> 32) + h);
}

} // namespace

// 0x1410C4E20 (337B) - SpellTargetHash_Insert
void SpellTargetHash_Insert(const Guid128* guid, uint8_t flag, uint32_t priority) {
    fn_touchGuid(guid);
    Guid128 key = *guid;
    uint32_t hash = HashGuid(key);
    uint32_t cap = *g_bucketCount;
    if (cap != 0xFFFFFFFFu) {
        uint8_t* slot = *g_buckets + static_cast<size_t>(hash % cap) * 0x18;
        int32_t nextOff = *reinterpret_cast<const int32_t*>(slot);
        TargetHashNode* node = *reinterpret_cast<TargetHashNode**>(slot + 0x10);
        while (node && (reinterpret_cast<uintptr_t>(node) & 1u) == 0) {
            if (node->hash == hash && node->guid.lo == key.lo && node->guid.hi == key.hi) {
                node->flag = flag;
                node->priority = priority + 10000u;
                return;
            }
            node = *reinterpret_cast<TargetHashNode**>(reinterpret_cast<uint8_t*>(node) + nextOff + 8);
        }
    }
    fn_touchGuid(guid);
    key = *guid;
    hash = HashGuid(key);
    TargetHashNode* node = fn_internalNew(g_targetHash, hash, 0, 0);
    node->hash = hash;
    fn_touchGuid(&key);
    node->guid = key;
    node->flag = flag;
    node->priority = priority + 10000u;
}

// 0x1410C4F80 (645B) - Spell_CheckReagentsAndEquip
bool Spell_CheckReagentsAndEquip(uint8_t* caster, uint32_t spellId, uint8_t* target) {
    uint8_t* rec = fn_getSpellEquip(spellId, fn_getUnitFlags(caster));
    if (!rec) {
        return true;
    }
    if (fn_getU8_A(rec) && !fn_hasEquipType(caster, fn_getU8_A(rec)) && !fn_checkFail(caster, spellId)) {
        return false;
    }
    if (fn_getU8_B(rec) && fn_hasEquipType(caster, fn_getU8_B(rec)) && !fn_checkFail(caster, spellId)) {
        return false;
    }
    uint64_t tmp[2]{};
    uint32_t reqA = fn_getU32_A(rec);
    if (reqA && !fn_hasItem(caster, reqA, tmp, 0) && !fn_checkFail(caster, spellId)) {
        return false;
    }
    uint32_t reqB = fn_getU32_B(rec);
    if (reqB && fn_hasItem(caster, reqB, tmp, 0) && !fn_checkFail(caster, spellId)) {
        return false;
    }
    uint32_t tgtReqA = fn_getU32_C(rec);
    uint32_t tgtReqB = fn_getU32_D(rec);
    if (!fn_getU8_C(rec) && !fn_getU8_D(rec) && !tgtReqA && !tgtReqB) {
        return true;
    }
    if (!target) {
        return !(fn_getU8_C(rec) || tgtReqA);
    }
    if (fn_getU8_C(rec) && !fn_hasEquipType(target, fn_getU8_C(rec)) && !fn_checkFail(caster, spellId)) {
        return false;
    }
    if (fn_getU8_D(rec) && fn_hasEquipType(target, fn_getU8_D(rec)) && !fn_checkFail(caster, spellId)) {
        return false;
    }
    if (tgtReqA && !fn_hasItem(target, tgtReqA, tmp, 0) && !fn_checkFail(caster, spellId)) {
        return false;
    }
    if (tgtReqB && fn_hasItem(target, tgtReqB, tmp, 0) && !fn_checkFail(caster, spellId)) {
        return false;
    }
    return true;
}

} // namespace wow
