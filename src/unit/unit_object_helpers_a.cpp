#include "wow/unit.h"

#include <cstdint>
#include <cstring>

using u64 = uint64_t;

struct UnitGuid128;

extern "C" {
extern int32_t sub_1413F8580(void* obj); // 0x1413f8580
extern bool sub_141A569B0(void* model); // 0x141a569b0
extern u64 sub_141A565B0(void* render_obj, u64 a2, u64 a3); // 0x141a565b0
extern void sub_141041920(const void* guid); // 0x141041920
extern void sub_1415F2C00(void* obj); // 0x1415f2c00
extern UnitGuid128* sub_1413A81D0(UnitGuid128* out, UnitGuid128* src); // 0x1413a81d0
extern uint8_t* g_unitGuidCheckCvar_143171900; // 0x143171900
}

namespace {

struct UnitMatrixHolder {
    uint8_t pad00[0x28];
    void* model;          // 0x28
};

struct UnitTransformObj {
    void** vtable;
};

struct UnitWorldMatObj {
    uint8_t pad00[0x18];
    uint8_t flags;        // 0x18
    uint8_t pad19[0x07];
    UnitMatrixHolder* holder; // 0x20
    uint64_t pad28;
    UnitTransformObj* transform; // 0x30
};

struct UnitProgressEntry {
    uint8_t pad00[0x30];
    uint8_t guid[0x10];   // 0x30
    uint8_t stage;        // 0x40
    uint8_t pct;          // 0x41
    uint8_t pad42[0x06];
    int64_t current;      // 0x48
};

struct UnitProgressOwner {
    uint8_t pad00[0x10];
    void* notifyObj;      // 0x10
    uint8_t pad18[0x1950];
    uint32_t dirtyFlags;  // 0x1968
};

struct UnitCvarInt {
    uint8_t pad00[0x5C];
    int32_t ival;         // 0x5C
};

} // namespace

// 0x141295e50 (173B) - unit_get_world_matrix_or_fallback
extern "C" void sub_141295E50(UnitWorldMatObj* unit, uint8_t* outMat) {
    if (((unit->flags >> 2) & 1) != 0) {
        void* model = (unit->holder != nullptr) ? unit->holder->model : nullptr;
        if (sub_1413F8580(unit) != 0 && model != nullptr && sub_141A569B0(model)) {
            const auto* m = reinterpret_cast<const uint8_t*>(sub_141A565B0(model, 0u, 0u));
            memcpy(outMat, m, 0x40u);
            return;
        }
    }
    uint8_t tmp[0x40];
    using GetMatFn = void (*)(void*, void*);
    reinterpret_cast<GetMatFn>(unit->transform->vtable[0x50 / 8])(unit->transform, tmp);
    memcpy(outMat, tmp, 0x40u);
}

// 0x1412f88c0 (170B) - unit_update_progress_percent_state
extern "C" bool sub_1412F88C0(UnitProgressOwner* owner, UnitProgressEntry* entry, int64_t total, uint8_t notify) {
    uint8_t pct = 0u;
    if (total == 0) {
        pct = 100u;
    } else if (entry->current > 0) {
        const int64_t raw = (entry->current * 100) / total;
        pct = (raw < 250) ? static_cast<uint8_t>(raw) : 250u;
    }
    bool changed = false;
    if (pct != entry->pct) {
        entry->pct = pct;
        const uint8_t stage = (pct >= 100u) ? 2u : 1u;
        if (stage != entry->stage) {
            entry->stage = stage;
            uint8_t guid[16];
            memcpy(guid, entry->guid, 16u);
            sub_141041920(guid);
            changed = true;
        }
        if (notify != 0u) {
            owner->dirtyFlags &= ~8u;
            sub_1415F2C00(owner->notifyObj);
        }
    }
    return changed;
}

// 0x141419780 (170B) - unit_check_target_guid_and_cvar
extern "C" bool sub_141419780(const uint8_t* self, const uint64_t* otherGuid, uint8_t* outMatch) {
    const auto* selfGuid = reinterpret_cast<const uint64_t*>(self - 0x118);
    if (static_cast<uint8_t>(otherGuid[1] >> 0x3a) != 0u) {
        *outMatch = (selfGuid[0] == otherGuid[0] && selfGuid[1] == otherGuid[1]) ? 1u : 0u;
    } else {
        *outMatch = 1u;
    }
    uint64_t hi = selfGuid[1];
    const uint32_t kind = static_cast<uint32_t>(hi >> 0x3a);
    if (kind != 0u && kind != 0x14u) {
        uint64_t zeroGuid[2] = {0u, 0u};
        uint64_t outGuid[2] = {0u, 0u};
        sub_1413A81D0(reinterpret_cast<UnitGuid128*>(outGuid), reinterpret_cast<UnitGuid128*>(zeroGuid));
        hi = outGuid[1];
    }
    if (static_cast<uint16_t>(hi >> 0x2a) == 6u) {
        return reinterpret_cast<UnitCvarInt*>(g_unitGuidCheckCvar_143171900)->ival == 0;
    }
    return false;
}
