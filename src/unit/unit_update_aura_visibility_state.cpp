// 0x1413403a0 (330B) - unit_update_aura_visibility_state  [real=0x1413403a0]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UnitAuraVisDesc {
    uint8_t head[0x08];
    uint32_t flags;
};

struct UnitAuraVisOwner {
    uint8_t head[0x18];
    void* handle;
    void* extra;
    uint8_t pad28[0x08];
    UnitAuraVisDesc* desc;
};

struct UnitAuraVisNode {
    UnitAuraVisOwner* owner;
    uint8_t linkData[0x34];
    uint32_t spellId;
    uint8_t pad40[0x24];
    uint32_t stateFlags64;
    uint32_t stateFlags68;
    uint8_t pad6C[0x1c];
    UnitAuraVisDesc* fallbackDesc;
};

extern uint8_t g_unitAuraVisDb[];

uint8_t sub_141296D60(void* target);
uint8_t sub_141296DC0(void* target);
const void* sub_1408638B0(void* db2, uint32_t id, uint32_t zeroFlag, void* outIndex);
uint32_t sub_140605BF0(const void* rec, uint32_t zeroFlag);
void sub_141A56530(void* outId, void* handle);
int32_t sub_141428FC0(void* linkData, const void* idObj, uint32_t zeroFlag, uint32_t* outStatus);
void* sub_1404B87E0(void* handle);
void sub_141392F50(void* owner, uint8_t visible);
void sub_141349070(void* node);
}

namespace {

static_assert(offsetof(UnitAuraVisOwner, handle) == 0x18, "handle offset");
static_assert(offsetof(UnitAuraVisOwner, extra) == 0x20, "extra offset");
static_assert(offsetof(UnitAuraVisOwner, desc) == 0x30, "desc offset");
static_assert(offsetof(UnitAuraVisNode, spellId) == 0x3c, "spellId offset");
static_assert(offsetof(UnitAuraVisNode, stateFlags64) == 0x64, "stateFlags64 offset");
static_assert(offsetof(UnitAuraVisNode, stateFlags68) == 0x68, "stateFlags68 offset");
static_assert(offsetof(UnitAuraVisNode, fallbackDesc) == 0x88, "fallbackDesc offset");

} // namespace

uint8_t unit_update_aura_visibility_state(void* nodePtr, void* target) {
    auto* node = static_cast<UnitAuraVisNode*>(nodePtr);
    UnitAuraVisOwner* const owner = node->owner;

    UnitAuraVisDesc* desc = nullptr;
    if (owner != nullptr) {
        desc = owner->desc;
    } else if ((node->stateFlags68 & 0x4000000u) != 0u) {
        desc = node->fallbackDesc;
    }

    uint8_t visible = 0u;
    if ((node->stateFlags64 & 2u) == 0u) {
        if (desc == nullptr) {
            return 0u;
        }
        const uint32_t dflags = desc->flags;
        if ((dflags & 0x700u) != 0u && ((dflags >> 24) & 1u) == 0u) {
            return 0u;
        }
    }

    if (owner == nullptr || owner->extra == nullptr) {
        return 0u;
    }

    if (target == nullptr || sub_141296D60(target) == 0u) {
        uint8_t outIdx = 0u;
        const void* const rec = sub_1408638B0(g_unitAuraVisDb, node->spellId, 0u, &outIdx);
        if (rec != nullptr && ((sub_140605BF0(rec, 0u) >> 23) & 1u) != 0u) {
            visible = sub_141296DC0(target);
        } else {
            uint8_t idBuf[0x10];
            uint32_t status = 0u;
            sub_141A56530(idBuf, owner->handle);
            visible = (sub_141428FC0(node->linkData, idBuf, 0u, &status) != 0) ? 1u : 0u;
        }
    }

    if (sub_1404B87E0(owner->handle) != nullptr) {
        return visible;
    }

    sub_141392F50(owner, visible);
    if (target != nullptr && sub_141296D60(target) == 0u && sub_141296DC0(target) != 0u) {
        sub_141349070(node);
    }
    return visible;
}
