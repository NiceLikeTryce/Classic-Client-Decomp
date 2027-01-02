#include "wow/combat.h"
#include <cstdint>

extern "C" {
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
void* sub_1408638B0(void* dbTable, uint32_t id, uint32_t zero, uint32_t* outIdx);
const uint64_t* sub_141268770();
uint32_t sub_1410EF9E0(const void* recBody);
uint32_t sub_1410EF5C0(const void* recBody);
void* sub_141268AF0();
int32_t sub_1412F2550(void* a, void* b);
}

namespace {

struct Guid16 {
    uint64_t low;
    uint64_t high;
};

struct CasterState {
    uint8_t pad00[0x30];
    Guid16 guidA;
    Guid16 guidB;
    Guid16 guidC;
    uint8_t pad60[0x104];
    uint32_t flags164;
    uint32_t flags168;
};

struct CasterUnit {
    uint8_t pad00[0x20];
    uint8_t typeId;
    uint8_t pad21[0x167];
    CasterState* state;
};

struct CasterRefHolder {
    uint8_t pad00[0x08];
    Guid16 guid;
};

struct SpellVisualRec {
    uint8_t pad00[0x18];
    uint8_t body[1];
};

constexpr const char* kSpellVisualsFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\SpellVisuals.cpp";

} // namespace

extern uint8_t g_spellVisualDb[];     // 0x142CD3FD0
extern uint32_t g_objectTypeFlags[];  // 0x1427BD3C0

// 0x1410f1760 (544B) - combat_resolve_spell_visual
SpellVisualRec* combat_resolve_spell_visual(
    uint32_t visualId,
    const CasterRefHolder* casterRef,
    uint32_t* outVisualId) {
    uint32_t idx = 0;
    if (casterRef == nullptr) {
        *outVisualId = visualId;
        return static_cast<SpellVisualRec*>(sub_1408638B0(g_spellVisualDb, visualId, 0, &idx));
    }

    CasterUnit* unit = static_cast<CasterUnit*>(
        sub_141484770(&casterRef->guid, 8, kSpellVisualsFile, 0x8D));
    *outVisualId = visualId;
    SpellVisualRec* rec = static_cast<SpellVisualRec*>(
        sub_1408638B0(g_spellVisualDb, visualId, 0, &idx));
    if (unit == nullptr) {
        return nullptr;
    }

    bool useAlt = ((g_objectTypeFlags[unit->typeId] >> 5) & 1u) != 0;
    if (!useAlt) {
        CasterState* st = unit->state;
        Guid16 targetGuid = { 0, 0 };
        if (((st->guidA.high >> 58) & 0xFFu) != 0) {
            targetGuid = st->guidA;
        } else if (((st->guidB.high >> 58) & 0xFFu) != 0) {
            targetGuid = st->guidB;
        } else if (((st->flags164 >> 3) & 1u) != 0) {
            targetGuid = st->guidC;
        }
        const uint64_t* activeGuid = sub_141268770();
        useAlt = (activeGuid[0] == targetGuid.low && activeGuid[1] == targetGuid.high);
    }

    if (rec == nullptr) {
        return nullptr;
    }

    if (useAlt) {
        const uint32_t altId = sub_1410EF9E0(rec->body);
        if (altId != 0) {
            uint32_t altIdx = 0;
            SpellVisualRec* altRec = static_cast<SpellVisualRec*>(
                sub_1408638B0(g_spellVisualDb, altId, 0, &altIdx));
            if (altRec != nullptr) {
                *outVisualId = altId;
                rec = altRec;
            }
        }
    }

    const uint32_t hostileId = sub_1410EF5C0(rec->body);
    if (hostileId == 0) {
        return nullptr;
    }

    CasterUnit* player = static_cast<CasterUnit*>(sub_141268AF0());
    if (player == nullptr) {
        return nullptr;
    }
    if (sub_1412F2550(player, unit) >= 4 || sub_1412F2550(unit, player) >= 4) {
        return nullptr;
    }
    if (((player->state->flags168 >> 20) & 1u) != 0 &&
        ((unit->state->flags164 >> 3) & 1u) != 0) {
        return nullptr;
    }

    uint32_t hIdx = 0;
    SpellVisualRec* hRec = static_cast<SpellVisualRec*>(
        sub_1408638B0(g_spellVisualDb, hostileId, 0, &hIdx));
    if (hRec == nullptr) {
        return nullptr;
    }
    *outVisualId = hostileId;
    return hRec;
}
