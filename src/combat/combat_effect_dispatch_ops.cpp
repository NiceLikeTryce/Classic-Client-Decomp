#include "wow/combat.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern uint8_t* sub_1411F6DE0(uint32_t pool_id, uint32_t* out_idx, uint32_t flags); // 0x1411f6de0
extern int32_t sub_14132ECF0(void* obj, uint32_t flag); // 0x14132ecf0
extern bool sub_1411085A0(void* dispatcher, int32_t effectId, uint32_t spellId,
                          void* argA, void* argE, void* argB, void* argC,
                          uint64_t zeroPtr, uint8_t flagA, uint8_t flagB); // 0x1411085a0
extern void sub_141113170(void* self); // 0x141113170
extern void sub_14112B030(void* node); // 0x14112b030
extern void sub_14117FE30(uint32_t tick); // 0x14117fe30
extern void sub_1411131E0(void* self, uint32_t flag); // 0x1411131e0
extern void* sub_1414BB640(); // 0x1414bb640
extern void* sub_14109BF00(void* outBuf, void* a, uint32_t b, uint8_t c, void* d, void* e); // 0x14109bf00
extern void* sub_14109B8A0(void* outBuf, void* a, void* b, const void* guid, uint32_t flag); // 0x14109b8a0
extern void sub_14022DC70(void* obj); // 0x14022dc70
extern void sub_141288D10(void* dst, const void* src); // 0x141288d10
extern const char* sub_1410BE690(uint32_t id); // 0x1410be690
extern void sub_14020C530(char* dst, size_t size, const char* fmt, ...); // 0x14020c530
extern void sub_140962D40(const char* key, char* dst, uint32_t size, int32_t a, uint32_t b, uint8_t c); // 0x140962d40
extern void sub_1415D8E00(uint32_t errorCode); // 0x1415d8e00

extern uint8_t* g_combatMatPool_142F41C88; // 0x142f41c88
extern uint8_t g_combatDisp_142F35380[]; // 0x142f35380
extern uint32_t g_combatTickReset_142F41C00; // 0x142f41c00
}

namespace {

struct CombatPoolHeader {
    uint8_t pad00[0x08];
    uint32_t tagOffset;   // 0x08
    uint32_t pad0C;
    volatile int64_t liveCount;  // 0x10
    volatile int64_t allocCount; // 0x18
    uint8_t pad20[0x08];
    uint32_t poolId;      // 0x28
};

struct CombatSpellInfo {
    uint8_t pad00[0x10];
    uint32_t spellId;     // 0x10
};

struct CombatSpellObj {
    uint8_t pad00[0x10];
    CombatSpellInfo* info; // 0x10
};

struct CombatSceneTickList {
    uint8_t pad00[0x60];
    uint32_t tick;        // 0x60
    uint32_t pad64;
    int32_t linkOffset;   // 0x68
    uint8_t pad6C[0x0C];
    uintptr_t headRaw;    // 0x78
};

using CombatScriptCb = void (*)(uint64_t, void*);

struct CombatScriptMgr {
    uint8_t pad00[0x12B80];
    CombatScriptCb event2Cb; // 0x12B80
    uint8_t pad12B88[0x2BA8];
    CombatScriptCb event1Cb; // 0x15730
};

struct CombatChildEntry {
    void** vtable;
    uint8_t pad08[0x03];
    uint8_t flags;        // 0x0B
    uint8_t pad0C[0x44];
    CombatChildEntry* next; // 0x50
    uint8_t pad58[0x1C];
    uint32_t id;          // 0x74
};

struct CombatChildOwner {
    void** vtable;
    uint8_t pad08[0x38];
    CombatChildEntry* children; // 0x40
};

struct CombatPackedSlotHdr {
    uint8_t pad00[0x24];
    uint16_t count;       // 0x24
    uint16_t hi;          // 0x26
    uint32_t lo;          // 0x28

    inline const uint8_t* entries() const noexcept {
        return reinterpret_cast<const uint8_t*>((static_cast<uint64_t>(hi) << 32) | lo) + 4;
    }
};

struct CombatPackedSlotGroup {
    CombatPackedSlotHdr* hdr;
    const uint8_t* table;
    uint8_t pad10[0x38];
};
static_assert(sizeof(CombatPackedSlotGroup) == 0x48, "CombatPackedSlotGroup size");

struct CombatPackedSlotOwner {
    uint8_t pad00[0x268];
    CombatPackedSlotGroup groups[1]; // 0x268
};

struct CombatPackedSlotRow {
    uint8_t pad00[0x0A];
    uint16_t lo;          // 0x0A
    uint8_t pad0C[0x05];
    uint8_t hi;           // 0x11
    uint8_t pad12[0x1E];
};
static_assert(sizeof(CombatPackedSlotRow) == 0x30, "CombatPackedSlotRow size");

struct CombatCastInfo {
    uint64_t linkA;       // 0x00
    uint64_t linkB;       // 0x08
    uint8_t blockA[0x14]; // 0x10
    uint32_t pad24;
    uint8_t blockB[0x14]; // 0x28
    uint8_t subA[0x04];   // 0x3C
    uint8_t subB[0x08];   // 0x40
    uint8_t extra[0xF8];  // 0x48
    uint64_t tailPtr;     // 0x140
};

} // namespace

// 0x1411460f0 (138B) - combat_alloc_identity_mat4
extern "C" float* sub_1411460F0() {
    auto* pool = reinterpret_cast<CombatPoolHeader*>(g_combatMatPool_142F41C88);
    uint32_t tag = 0u;
    uint8_t* slot = sub_1411F6DE0(pool->poolId, &tag, 0u);
    if (slot != nullptr) {
        *reinterpret_cast<uint32_t*>(slot + pool->tagOffset - 4) = tag;
        pool->liveCount += 1;
        pool->allocCount += 1;
    }
    auto* m = reinterpret_cast<float*>(slot);
    memset(m, 0, 64u);
    m[0] = 1.0f;
    m[5] = 1.0f;
    m[10] = 1.0f;
    m[15] = 1.0f;
    return m;
}

// 0x1410cb910 (136B) - combat_dispatch_spell_effect_from_obj
extern "C" bool sub_1410CB910(CombatSpellObj* obj, void* argA, void* argB, void* argC, void* argE) {
    if (obj == nullptr) {
        return false;
    }
    const int32_t effectId = sub_14132ECF0(obj, 0u);
    return sub_1411085A0(g_combatDisp_142F35380, effectId, obj->info->spellId, argA, argE, argB, argC, 0u, 0u, 0u);
}

// 0x141116110 (136B) - combat_update_scene_tick_list
extern "C" void sub_141116110(CombatSceneTickList* self, uint32_t tick) {
    sub_141113170(self);
    self->tick = tick;
    const uintptr_t raw = self->headRaw;
    uint8_t* node = ((raw & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(raw);
    const int32_t linkOff = self->linkOffset;
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        uint8_t* next = *reinterpret_cast<uint8_t**>(node + linkOff + 8);
        sub_14112B030(node);
        node = next;
    }
    sub_14117FE30(tick);
    sub_1411131E0(self, 0u);
    g_combatTickReset_142F41C00 = 0u;
}

// 0x1410684a0 (135B) - combat_fire_script_event_1
extern "C" void sub_1410684A0(void* a, uint32_t b, uint8_t c, void* d, void* e) {
    auto* mgr = static_cast<CombatScriptMgr*>(sub_1414BB640());
    if (mgr->event1Cb != nullptr) {
        uint8_t buf[0x30] = {};
        void* payload = sub_14109BF00(buf, a, b, c, d, e);
        mgr->event1Cb(0x455ccca62b29c927ULL, payload);
    }
}

// 0x141061420 (130B) - combat_fire_script_event_2
extern "C" void sub_141061420(void* a, void* b, const void* guidPtr, uint32_t flag) {
    auto* mgr = static_cast<CombatScriptMgr*>(sub_1414BB640());
    if (mgr->event2Cb != nullptr) {
        uint8_t guid[16];
        memcpy(guid, guidPtr, 16u);
        uint8_t buf[0x30] = {};
        void* payload = sub_14109B8A0(buf, a, b, guid, flag);
        mgr->event2Cb(0xc0b8411a76c3efcfULL, payload);
    }
}

// 0x14112caf0 (129B) - combat_propagate_flag_to_children
extern "C" void sub_14112CAF0(CombatChildOwner* self, uint32_t a, uint32_t b) {
    using CheckFn = bool (*)(void*, uint32_t);
    using ApplyFn = void (*)(void*, uint32_t, uint32_t);
    for (CombatChildEntry* child = self->children; child != nullptr; child = child->next) {
        bool ok = false;
        if (child->id != 0xffffu) {
            ok = reinterpret_cast<CheckFn>(self->vtable[0x140 / 8])(self, child->id);
        } else {
            ok = (child->flags & 1u) != 0u;
        }
        if (ok) {
            reinterpret_cast<ApplyFn>(child->vtable[0x118 / 8])(child, a, b);
        }
    }
}

// 0x1411262c0 (133B) - combat_sum_packed_slot_weights
extern "C" uint32_t sub_1411262C0(const CombatPackedSlotOwner* self, uint32_t idx) {
    const CombatPackedSlotGroup& grp = self->groups[idx];
    const uint16_t count = grp.hdr->count;
    if (count == 0u) {
        return 0u;
    }
    const uint8_t* entries = grp.hdr->entries();
    const auto* rows = reinterpret_cast<const CombatPackedSlotRow*>(grp.table);
    uint32_t sum = 0u;
    for (uint16_t i = 0; i < count; ++i) {
        const uint16_t slot = *reinterpret_cast<const uint16_t*>(entries + static_cast<size_t>(i) * 0x18u);
        const CombatPackedSlotRow& row = rows[slot];
        const uint32_t val = static_cast<uint32_t>(row.lo) | (static_cast<uint32_t>(row.hi) << 16);
        sum += val / 3u;
    }
    return sum;
}

// 0x1410f5120 (131B) - combat_move_ctor_cast_info
extern "C" CombatCastInfo* sub_1410F5120(CombatCastInfo* dst, CombatCastInfo* src) {
    dst->linkA = 0u;
    dst->linkB = 0u;
    memcpy(dst->blockA, src->blockA, sizeof(dst->blockA));
    memcpy(dst->blockB, src->blockB, sizeof(dst->blockB));
    sub_14022DC70(dst->subA);
    sub_14022DC70(dst->subB);
    sub_141288D10(dst->extra, src->extra);
    src->tailPtr = 0u;
    return dst;
}

// 0x1410dd8e0 (128B) - combat_report_indexed_error
extern "C" void sub_1410DD8E0(char* outBuf, uint32_t bufSize, int32_t index) {
    const char* prefix = sub_1410BE690(0xd3u);
    char key[0x40] = {};
    sub_14020C530(key, sizeof(key), "%s_%d", prefix, index);
    sub_140962D40(key, outBuf, bufSize, -1, 0u, 0u);
    sub_1415D8E00(0x31u);
}
