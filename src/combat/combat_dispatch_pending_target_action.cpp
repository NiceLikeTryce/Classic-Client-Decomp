// 0x1410dc9c0 (255B) - combat_dispatch_pending_target_action  [real=0x1410dc9c0]
// Matches 0x1410dc9c0: resolves the queued target GUID, checks optional pet/owner link, invokes sub_1410C7140, and clears the pending GUID.

#include "wow/combat.h"

#include <cstdint>

namespace {

struct CombatGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(CombatGuid128) == 0x10, "CombatGuid128 size");

struct CombatTargetObj {
    uint8_t pad00[0x18];
    CombatGuid128 ownerGuid;
    uint8_t pad28[0x20];
    uint32_t actionId;
    uint8_t pad4C[0x54];
    uint8_t contextData[8];
};
static_assert(offsetof(CombatTargetObj, ownerGuid) == 0x18, "ownerGuid offset");
static_assert(offsetof(CombatTargetObj, actionId) == 0x48, "actionId offset");
static_assert(offsetof(CombatTargetObj, contextData) == 0xA0, "contextData offset");

struct CombatOwnerObj {
    uint8_t pad00[0x20];
    uint8_t typeId;
};
static_assert(offsetof(CombatOwnerObj, typeId) == 0x20, "typeId offset");

} // namespace

struct UnitTargetMover;
struct UnitTargetGuid128;

extern "C" uint8_t sub_1412D5B70(void* ctx);
extern "C" UnitTargetMover* sub_141102100(const UnitTargetGuid128* guid);
extern "C" void* sub_141484770(const void* guid, uint32_t kind, const char* file, uint32_t line);
extern "C" uint8_t sub_1410C7140(
    void* ctx,
    uint32_t actionId,
    CombatOwnerObj* owner,
    void* contextData,
    void* pendingMeta,
    CombatTargetObj* target);

extern "C" CombatGuid128 g_combat_pending_target_guid;
extern "C" uint8_t g_combat_pending_target_meta[];
extern "C" const uint32_t g_unit_type_flags_table[];

extern "C" uint8_t combat_dispatch_pending_target_action(void* ctx) {
    if (static_cast<uint8_t>(g_combat_pending_target_guid.hi >> 58) == 0u ||
        sub_1412D5B70(ctx) == 0u) {
        g_combat_pending_target_guid = {};
        return 0u;
    }

    CombatTargetObj* target = reinterpret_cast<CombatTargetObj*>(
        sub_141102100(reinterpret_cast<const UnitTargetGuid128*>(&g_combat_pending_target_guid)));
    if (target == nullptr) {
        g_combat_pending_target_guid = {};
        return 0u;
    }

    CombatOwnerObj* owner = nullptr;
    if (static_cast<uint8_t>(target->ownerGuid.hi >> 58) != 0u) {
        owner = static_cast<CombatOwnerObj*>(
            sub_141484770(&target->ownerGuid, 1u, __FILE__, 0x3246u));
        if (owner != nullptr && ((g_unit_type_flags_table[owner->typeId] >> 1) & 1u) == 0u) {
            owner = nullptr;
        }
    }

    uint8_t ok = sub_1410C7140(
        ctx,
        target->actionId,
        owner,
        target->contextData,
        g_combat_pending_target_meta,
        target);
    g_combat_pending_target_guid = {};
    return ok;
}
