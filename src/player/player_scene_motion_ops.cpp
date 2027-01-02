#include "wow/player.h"

#include <cmath>
#include <cstdint>
#include <cstring>

struct PlayerDeferredEvent;
struct PlayerTravelState;
struct PlayerVec3;
struct MotionController;

extern "C" {
extern PlayerDeferredEvent* sub_1411ACDF0(uint32_t timestamp, uint32_t kind); // 0x1411acdf0
extern void sub_1411AC830(void* queue, PlayerDeferredEvent* ev); // 0x1411ac830
extern void sub_14119A650(void* self); // 0x14119a650
extern void sub_14117CEA0(void* mgr, void* node); // 0x14117cea0
extern void sub_141189530(void* node); // 0x141189530
extern void sub_14117CBB0(void* ref); // 0x14117cbb0
extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020b0a0
extern void sub_141194CD0(void* self); // 0x141194cd0
extern uint8_t sub_1411BB990(void* self, uint32_t a, uint8_t b); // 0x1411bb990
extern void sub_141191D80(void* self); // 0x141191d80
extern void sub_14119B600(void* self, uint32_t a, uint32_t b, void* c); // 0x14119b600
extern void sub_1411955D0(MotionController* ctrl); // 0x1411955d0
extern void sub_14150C090(void* item); // 0x14150c090
extern void* sub_14150BE60(uint32_t bytes, const char* file, uint32_t line, uint32_t tag, uint32_t flags); // 0x14150be60
extern void sub_141169980(void* sub, uint32_t flag); // 0x141169980
extern void sub_1411144F0(void* handle); // 0x1411144f0
extern void sub_14118A9F0(void* node); // 0x14118a9f0
extern void sub_14117FAC0(void* node); // 0x14117fac0
extern void sub_14118ABF0(void* self, void* node, void* argA, uint32_t argB, uint8_t flagA, uint8_t flagB); // 0x14118abf0
extern void sub_141195390(void* self); // 0x141195390
extern void sub_1412866E0(void* target, void* src, uint8_t flag); // 0x1412866e0
extern float sub_141598B50(float angle); // 0x141598b50
extern void sub_141195740(void* state, uint32_t a, uint8_t b); // 0x141195740
extern void sub_14118E340(PlayerTravelState* state, PlayerVec3* outPos, const void* relPos); // 0x14118e340
extern void sub_1401FE520(const void* guid); // 0x1401fe520

extern uint64_t g_playerSelfGuidLo_142F42010; // 0x142f42010
extern uint64_t g_playerSelfGuidHi_142F42018; // 0x142f42018
extern uint64_t g_playerRingHead_142F44C28; // 0x142f44c28
extern uint64_t g_playerRingCount_142F44C30; // 0x142f44c30
extern uint32_t g_playerRingSkip_142F44C90; // 0x142f44c90
extern uint8_t** g_playerRingBuf_142F44C18; // 0x142f44c18
extern uint64_t g_playerRingCap_142F44C20; // 0x142f44c20
extern uint8_t g_playerAltFlag_142BABE44; // 0x142babe44
extern uint64_t g_playerAltPtrA_142F41DB0; // 0x142f41db0
extern uint64_t g_playerAltPtrB_142F41DB8; // 0x142f41db8
extern int32_t g_playerTypeMap_1427B8A30[]; // 0x1427b8a30
extern uint32_t g_playerTypeVal_142BA5F48[]; // 0x142ba5f48
extern uint32_t g_playerModeA_142F41F08; // 0x142f41f08
extern uint32_t g_playerModeB_142F41F18; // 0x142f41f18
}

namespace {

struct MoveDeferredEvt {
    uint8_t pad00[0x30];
    uint8_t payload[0x10];  // 0x30
    uint8_t pad40[0x0C];
    uint8_t flags4C;        // 0x4C
    uint8_t pad4D;
    uint8_t tag;            // 0x4E
    uint8_t pad4F[0x3D];
    uint32_t mask;          // 0x8C
};

struct MoveStateFull {
    void* prev;             // 0x00
    uintptr_t nextTagged;   // 0x08
    uint8_t guid[0x10];     // 0x10
    uint8_t relPos[0x10];   // 0x20
    float facing;           // 0x30
    uint32_t pad34;
    void* transport;        // 0x38
    uint8_t pad40[0x18];
    uint32_t moveFlags;     // 0x58
    uint32_t extFlags;      // 0x5C
    uint8_t pad60[0x98];
    uint8_t tagF8;          // 0xF8
    uint8_t padF9[0x17];
    float speed;            // 0x110
    float slopeRatio;       // 0x114
    uint8_t pad118[0x78];
    uint8_t eventQueue[0x18]; // 0x190
};

struct SceneEntryNode {
    void** prev;            // 0x00
    void** next;            // 0x08
    uint8_t pad10[0x28];
    void* refs[3];          // 0x38, 0x40, 0x48
};

struct SkillDataBlock {
    uint8_t pad00[0x884];
    uint16_t skillIds[0x100]; // 0x884
    uint8_t padA84[0x200];
    uint16_t baseRanks[0x100]; // 0xC84
    uint8_t padE84[0x400];
    int16_t mods[0x100];    // 0x1284
    uint16_t tempRanks[0x100]; // 0x1484
};

struct SkillPlayerObj {
    uint8_t pad00[0x11EB8];
    const SkillDataBlock* data; // 0x11EB8
};

struct BoneFlagHdr {
    uint16_t count;
    uint16_t pad02[3];
    uint16_t mapCount;
    uint16_t mapHi;
    uint32_t mapLo;

    inline const uint16_t* slotMap() const noexcept {
        return reinterpret_cast<const uint16_t*>((static_cast<uint64_t>(mapHi) << 32) | mapLo);
    }
};

struct BoneFlagModel {
    uint8_t pad00[0x1A8];
    const struct {
        uint8_t pad00[0x10];
        const BoneFlagHdr* hdr;
    }* anim;
};

struct BoneFlagEntry {
    uint8_t pad00[0x58];
    uint32_t flags;         // 0x58
    uint8_t pad5C[0x34];
};
static_assert(sizeof(BoneFlagEntry) == 0x90, "BoneFlagEntry size");

struct BoneFlagOwner {
    uint8_t pad00[0x28];
    uint8_t readyFlags;     // 0x28
    uint8_t pad29[0x0F];
    const BoneFlagModel* model; // 0x38
    uint8_t pad40[0x48];
    BoneFlagEntry* entries; // 0x88
};

struct M2SceneBufObj {
    uint8_t pad00[0xD6C8];
    void* buffer;           // 0xD6C8
    uint64_t padD6D0;
    uint32_t cap;           // 0xD6D4 (note: padD6D0 overlaps if 8B)
};

struct SceneChildLight {
    void** vtable;
    uint8_t pad08[0x06];
    uint16_t refFlag;       // 0x0E
};

struct SceneParentObj {
    uint8_t pad00[0x60];
    SceneChildLight* child; // 0x60
    uint64_t pad68;
    void* lightNode;        // 0x70
    uint8_t pad78[0xEC8];
    uint8_t subF40[0x10];   // 0xF40
};

struct RingEntry {
    uint32_t key;           // 0x00
    uint32_t flags;         // 0x04
    uint64_t pad08;
    uint32_t timestamp;     // 0x10
};

struct DualTargetChild {
    uint8_t pad00[0x10];
    uint32_t flags;         // 0x10
};

struct DualTargetOwner {
    uint8_t pad00[0x38];
    DualTargetChild* a;     // 0x38
    DualTargetChild* b;     // 0x40
};

struct Vec3Elem {
    uint32_t x;
    uint32_t y;
    uint32_t z;
};
static_assert(sizeof(Vec3Elem) == 0x0C, "Vec3Elem size");

struct Vec3ArrayDesc {
    uint8_t pad00[0x0C];
    uint32_t count;         // 0x0C
    uint64_t pad10;
    const Vec3Elem* data;   // 0x18
};

struct AltModeObj {
    uint8_t pad00[0x314];
    uint8_t altFlag;        // 0x314
};

} // namespace

// 0x14119a0e0 (138B) - player_queue_move_deferred_event_1
extern "C" void sub_14119A0E0(MoveStateFull* self, uint32_t timestamp, uint32_t kind, uint8_t flagBit,
                              const void* payload16, uint8_t tag) {
    if ((self->moveFlags & 0x40000000u) != 0u) {
        return;
    }
    auto* ev = reinterpret_cast<MoveDeferredEvt*>(sub_1411ACDF0(timestamp, kind));
    ev->flags4C = static_cast<uint8_t>((ev->flags4C & 0xfdu) | ((flagBit & 1u) << 1));
    ev->tag = tag;
    memcpy(ev->payload, payload16, 16u);
    ev->mask |= 0x4420u;
    sub_1411AC830(self->eventQueue, reinterpret_cast<PlayerDeferredEvent*>(ev));
    sub_14119A650(self);
}

// 0x1411877f0 (137B) - player_unlink_and_release_scene_entry
extern "C" void sub_1411877F0(SceneEntryNode* self) {
    if (self->prev != nullptr) {
        *self->prev = self->next;
    }
    if (self->next != nullptr) {
        *self->next = self->prev;
    }
    self->prev = nullptr;
    self->next = nullptr;
    if (self->refs[0] != nullptr) {
        sub_14117CEA0(self->refs[0], self);
        sub_141189530(self);
        sub_14117CBB0(self->refs[0]);
        self->refs[0] = nullptr;
    }
    for (int i = 1; i < 3; ++i) {
        if (self->refs[i] != nullptr) {
            sub_14117CBB0(self->refs[i]);
            self->refs[i] = nullptr;
        }
    }
}

// 0x14126a470 (137B) - player_lookup_skill_rank_and_bonus
extern "C" bool sub_14126A470(const SkillPlayerObj* self, uint32_t skillId, uint32_t* outTotal, int32_t* outMod) {
    const SkillDataBlock* data = self->data;
    int32_t idx = -1;
    for (uint32_t i = 0; i < 0x100u; ++i) {
        if (data->skillIds[i] == skillId) {
            idx = static_cast<int32_t>(i);
            break;
        }
    }
    if (idx < 0) {
        return false;
    }
    const uint16_t base = data->baseRanks[idx];
    const uint16_t temp = (base != 0u) ? data->tempRanks[idx] : 0u;
    *outTotal = base + temp;
    *outMod = self->data->mods[idx];
    return true;
}

// 0x14118ad50 (136B) - player_set_model_bone_flags
extern "C" void sub_14118AD50(BoneFlagOwner* self, int32_t boneIdx, uint32_t value, uint32_t mask) {
    if ((self->readyFlags & 1u) == 0u) {
        return;
    }
    const BoneFlagHdr* hdr = self->model->anim->hdr;
    uint16_t slot = 0u;
    if (boneIdx != -1) {
        slot = (static_cast<uint32_t>(boneIdx) < hdr->mapCount) ? hdr->slotMap()[boneIdx] : 0xffffu;
    }
    if (slot < hdr->count) {
        uint32_t& flags = self->entries[slot].flags;
        flags = (flags & ~mask) | (value & mask);
    }
}

// 0x1411c24a0 (134B) - player_dav1d_aligned_alloc
extern "C" void* sub_1411C24A0(size_t size, size_t align) {
    if (align < 8u) {
        align = 8u;
    }
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\MoviePlayerOld\\VideoDecoderDav1d.cpp";
    uint32_t hash = 0x811c9dc5u;
    for (const char* p = kFile; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x1000193u;
    }
    uint8_t* raw = static_cast<uint8_t*>(sub_14020B0A0(size + align + 7u, 1u, kFile, hash, 0x25u, 0u));
    uint8_t* aligned = reinterpret_cast<uint8_t*>((reinterpret_cast<uintptr_t>(raw) + align + 7u) & ~(align - 1u));
    *reinterpret_cast<void**>(aligned - 8) = raw;
    return aligned;
}

// 0x141199a90 (133B) - player_apply_motion_mode
extern "C" bool sub_141199A90(MoveStateFull* self, uint32_t mode, void* ctx, uint8_t flag) {
    if (((self->moveFlags >> 11) & 1u) != 0u) {
        sub_141194CD0(self);
        const bool ok = sub_1411BB990(self, mode, flag) != 0u;
        sub_141191D80(self);
        sub_14119B600(self, mode, 0u, ctx);
        return ok;
    }
    sub_1411955D0(reinterpret_cast<MotionController*>(self));
    return sub_1411BB990(self, mode, flag) != 0u;
}

// 0x141153f80 (132B) - player_m2scene_grow_buffer
extern "C" void sub_141153F80(uint8_t* rawSelf, uint32_t needed) {
    struct SceneBufLayout {
        uint8_t pad00[0xD6C8];
        void* buffer;
        uint32_t padD6D0;
        uint32_t cap;
    };
    auto* self = reinterpret_cast<SceneBufLayout*>(rawSelf);
    uint32_t cap = 0x40u;
    if (self->buffer != nullptr) {
        sub_14150C090(self->buffer);
        cap = self->cap;
    } else {
        self->cap = cap;
    }
    while (cap < needed) {
        cap += 0x40u;
    }
    self->cap = cap;
    self->buffer = sub_14150BE60(
        cap << 6,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Scene.cpp",
        0x1266u, 0x12u, 0u);
}

// 0x141160420 (132B) - player_clear_scene_children_and_lights
extern "C" void sub_141160420(SceneParentObj* self) {
    sub_141169980(self->subF40, 0u);
    while (SceneChildLight* obj = self->child) {
        using VoidFn = void (*)(void*);
        using DtorFn = void (*)(void*, uint32_t);
        reinterpret_cast<VoidFn>(obj->vtable[0x148 / 8])(obj);
        if (obj->refFlag == 0u) {
            sub_1411144F0(obj);
        } else {
            reinterpret_cast<DtorFn>(obj->vtable[0])(obj, 1u);
        }
    }
    while (void* node = self->lightNode) {
        sub_14118A9F0(node);
        sub_14117FAC0(node);
    }
}

// 0x1411d1ba0 (131B) - player_mark_old_ring_entries
extern "C" void sub_1411D1BA0(uint32_t now, const uint32_t* stopKey, uint32_t maxAge) {
    uint64_t idx = g_playerRingHead_142F44C28;
    const uint64_t end = idx + g_playerRingCount_142F44C30;
    const uint64_t mask = g_playerRingCap_142F44C20 - 1u;
    for (; idx != end; ++idx) {
        auto* entry = reinterpret_cast<RingEntry*>(g_playerRingBuf_142F44C18[idx & mask]);
        if (entry->key == *stopKey) {
            break;
        }
        if ((entry->flags & 0x20u) != 0u) {
            continue;
        }
        if (maxAge != 0u && entry->key == g_playerRingSkip_142F44C90) {
            continue;
        }
        if (now - entry->timestamp >= maxAge) {
            entry->flags |= 0x20u;
        }
    }
}

// 0x1411890a0 (130B) - player_update_primary_and_secondary_target
extern "C" void sub_1411890A0(DualTargetOwner* self, void* argA, uint32_t argB, uint8_t flag) {
    sub_14118ABF0(self, self->a, argA, argB, flag, static_cast<uint8_t>(((self->a->flags >> 3) ^ 1u) & 1u));
    if (self->b != nullptr) {
        sub_14118ABF0(self, self->b, argA, argB, flag, static_cast<uint8_t>(((self->b->flags >> 3) ^ 1u) & 1u));
    }
}

// 0x141193e90 (130B) - player_detach_motion_node
extern "C" float sub_141193E90(MoveStateFull* self, float unused, float retVal) {
    (void)unused;
    sub_141195390(self);
    auto* prev = static_cast<uint8_t*>(self->prev);
    if (prev != nullptr) {
        const uintptr_t nxtVal = self->nextTagged;
        uint8_t** slot = nullptr;
        if ((nxtVal & 1u) == 0u && nxtVal != 0u) {
            const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(self)) -
                                  *reinterpret_cast<int32_t*>(prev + 8);
            slot = reinterpret_cast<uint8_t**>(nxtVal + delta);
        } else {
            slot = reinterpret_cast<uint8_t**>(nxtVal & ~1ULL);
        }
        *slot = prev;
        *reinterpret_cast<uintptr_t*>(prev + 8) = nxtVal;
        self->prev = nullptr;
        self->nextTagged = 0u;
    }
    sub_1412866E0(self->transport, self->guid, self->tagF8);
    self->extFlags &= ~0x10000u;
    return retVal;
}

// 0x1411944f0 (130B) - player_set_facing_angle
extern "C" bool sub_1411944F0(MoveStateFull* self, float angle, uint8_t clearFlags) {
    bool changed = false;
    if (std::fabs(angle - self->facing) >= 0.0001f) {
        changed = true;
        self->facing = sub_141598B50(angle);
        if (((self->moveFlags >> 11) & 1u) == 0u || ((self->extFlags >> 10) & 1u) != 0u) {
            sub_141195740(self, 0u, 1u);
        }
    }
    if (clearFlags != 0u) {
        self->moveFlags &= ~0x30u;
    }
    return changed;
}

// 0x141236890 (130B) - player_stub_always_true
extern "C" int32_t sub_141236890(void* a, void* b, uint32_t c, void* d) {
    (void)a; (void)b; (void)c; (void)d;
    return 1;
}

// 0x1411f1a70 (129B) - player_compare_vec3_array
extern "C" bool sub_1411F1A70(const Vec3ArrayDesc* self, void* unused, const Vec3Elem* other,
                              const Vec3Elem** outOther, const Vec3Elem** outSelf, uint32_t* outStride) {
    (void)unused;
    for (uint32_t i = 0; i < self->count; ++i) {
        if (self->data[i].x != other[i].x || self->data[i].y != other[i].y || self->data[i].z != other[i].z) {
            *outOther = &other[i];
            *outSelf = &self->data[i];
            *outStride = 12u;
            return false;
        }
    }
    return true;
}

// 0x141164820 (128B) - player_query_alt_mode_info
extern "C" void sub_141164820(const AltModeObj* self, int32_t row, int32_t col,
                              uint64_t* outPtr, uint32_t* outType, uint32_t* outMode) {
    *outPtr = (g_playerAltFlag_142BABE44 != 0u) ? g_playerAltPtrB_142F41DB8 : g_playerAltPtrA_142F41DB0;
    const int32_t mapped = g_playerTypeMap_1427B8A30[row * 8 + col];
    *outType = g_playerTypeVal_142BA5F48[mapped];
    *outMode = (self->altFlag != 0u) ? g_playerModeB_142F41F18 : g_playerModeA_142F41F08;
}

// 0x1411a7da0 (128B) - player_queue_move_deferred_event_2
extern "C" void sub_1411A7DA0(MoveStateFull* self, uint32_t timestamp) {
    const auto* guid = static_cast<const uint64_t*>(self->transport);
    const uint8_t flagBit = (guid[0] == g_playerSelfGuidLo_142F42010 && guid[1] == g_playerSelfGuidHi_142F42018) ? 2u : 0u;
    if ((self->moveFlags & 0x40000000u) == 0u) {
        auto* ev = reinterpret_cast<MoveDeferredEvt*>(sub_1411ACDF0(timestamp, 9u));
        ev->flags4C = static_cast<uint8_t>((ev->flags4C & 0xfdu) | flagBit);
        ev->mask |= 0x400u;
        sub_1411AC830(self->eventQueue, reinterpret_cast<PlayerDeferredEvent*>(ev));
        sub_14119A650(self);
    }
}

// 0x1411a8a90 (128B) - player_update_slope_speed_and_pos
extern "C" void sub_1411A8A90(MoveStateFull* self, float speed, float num, float den,
                              uint8_t forceSpeed, uint8_t scaleByNum) {
    self->slopeRatio = (std::fabs(den) >= 0.000001f) ? (num / den) : 1.0f;
    if (forceSpeed != 0u || ((self->extFlags >> 25) & 1u) == 0u) {
        self->speed = (scaleByNum != 0u) ? (speed * num) : speed;
    }
    uint8_t pos[16] = {};
    sub_14118E340(reinterpret_cast<PlayerTravelState*>(self), reinterpret_cast<PlayerVec3*>(pos), self->relPos);
    sub_1401FE520(pos);
}
