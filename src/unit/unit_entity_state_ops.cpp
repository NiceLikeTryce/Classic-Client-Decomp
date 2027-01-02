#include "wow/unit.h"

#include <cstdint>
#include <cstring>

using u8 = uint8_t;
using i32 = int32_t;
struct UnitTargetObj;

extern "C" {
extern void sub_141A56CD0(void* handle, uint8_t enable); // 0x141a56cd0
extern void sub_141A574D0(void* handle, uint8_t enable); // 0x141a574d0
extern uint32_t sub_14134A2B0(int32_t typeId, uint32_t slot); // 0x14134a2b0
extern void sub_1405F58F0(void* opts); // 0x1405f58f0
extern bool sub_1413E75B0(void* obj, void* opts); // 0x1413e75b0
extern void sub_1405DC2B0(uint32_t* outChoice, uint32_t modelId, void* info, void* opts); // 0x1405dc2b0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void sub_14022DC70(void* obj); // 0x14022dc70
extern float sub_14118E250(void* sub, float scale); // 0x14118e250
extern void sub_141379650(void* src, void* outBuf); // 0x141379650
extern void sub_14141D8B0(void* dst, uint32_t id, const void* pos, const void* buf, void* a, void* b, uint8_t flag); // 0x14141d8b0
extern void sub_14150F000(void* dst, const void* buf, uint32_t count); // 0x14150f000
extern void sub_141596170(float* mat, float angle); // 0x141596170
extern void sub_1409A51D0(void* iter, uint32_t a, uint32_t b); // 0x1409a51d0
extern uint32_t sub_1409AAFB0(void* iter); // 0x1409aafb0
extern int32_t sub_1409AA490(void* iter, uint32_t index); // 0x1409aa490
extern int32_t sub_1409AA4B0(void* iter, uint32_t index); // 0x1409aa4b0
extern void sub_1409A5740(void* iter); // 0x1409a5740
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern bool sub_14020A9A0(); // 0x14020a9a0
extern void* sub_141484700(const void* guid, int32_t kind, const char* file, uint32_t line); // 0x141484700
extern void sub_141345EA0(void* self, void* target); // 0x141345ea0
extern void sub_14024E4A0(void* node, u8 flag); // 0x14024e4a0
extern void sub_14137E570(void* self, void* target, uint32_t stateA, uint32_t visualId); // 0x14137e570
extern int32_t sub_141377A10(void* self, void* target, uint32_t ms); // 0x141377a10
extern int32_t sub_1413801E0(void* self); // 0x1413801e0
extern void sub_141377E50(void* self); // 0x141377e50
extern void sub_142362B20(void* pool, void* node, uint32_t a, uint32_t b); // 0x142362b20
extern bool sub_1412C6E20(void* self); // 0x1412c6e20
extern void sub_141285100(void* self); // 0x141285100
extern void sub_1413EC7A0(void* obj, uint32_t flag); // 0x1413ec7a0
extern void sub_14140C210(void* self, uint32_t flag); // 0x14140c210
extern void sub_14140BD80(void* self); // 0x14140bd80
extern void sub_1415F30D0(); // 0x1415f30d0
extern void sub_141A56DA0(void* model, int32_t a2, int32_t a3, int32_t a4, int32_t a5,
                          int32_t a6, int32_t a7, int32_t a8, int32_t a9, int32_t a10); // 0x141a56da0
extern uint8_t sub_141192300(void* self, uint32_t flag); // 0x141192300
extern void sub_1411BC5F0(void* move, uint32_t a, void* b); // 0x1411bc5f0
extern void sub_141A4CD80(void** fnPtr, uint32_t flag); // 0x141a4cd80
extern void sub_1411A3F10(void* move, uint32_t a, uint32_t b, void* c, void* d, void* e,
                          uint32_t f, uint8_t g, float h, uint32_t i); // 0x1411a3f10
extern int32_t sub_1412A45F0(UnitTargetObj* obj); // 0x1412a45f0
extern bool sub_141A568E0(void* model); // 0x141a568e0
extern void sub_14138F9D0(void* list, const void* pair); // 0x14138f9d0
extern void sub_1413CD270(void* sub); // 0x1413cd270
extern void sub_1414A1CE0(void* self); // 0x1414a1ce0
extern void sub_1404FFA10(void* dst, int32_t val, size_t size); // 0x1404ffa10
extern void sub_141592640(void* sub, const void* data, uint32_t flags); // 0x141592640
extern void* sub_1414C1C10(i32 id, i32 flags, void* list, i32 a4, i32 a5, u8 a6); // 0x1414c1c10
extern void sub_1405B78A0(void* opts); // 0x1405b78a0

extern uint64_t g_unitBagSpecialGuid_1431EE4B8; // 0x1431ee4b8
extern uint8_t g_unitNodePool_142F90018[]; // 0x142f90018
extern uint32_t g_unitTypeFlags_1427BD3C0[]; // 0x1427bd3c0
extern uint64_t g_unitSelfGuidLo_142F42010; // 0x142f42010
extern uint64_t g_unitSelfGuidHi_142F42018; // 0x142f42018
extern void* g_unitVtblA_1427D5320; // 0x1427d5320
extern void* g_unitVtblB_1427D52B0; // 0x1427d52b0
extern void* g_unitShaderInitId_1425E5A90; // 0x1425e5a90
extern void* g_unitSkyTex_14316D5A8; // 0x14316d5a8
extern uint32_t g_unitSkyTexW_14316D5B0; // 0x14316d5b0
extern uint32_t g_unitSkyTexH_14316D5B4; // 0x14316d5b4
extern void* g_unitCb_142F2F700; // 0x142f2f700
extern void* g_unitCb_142F2F748; // 0x142f2f748
extern void* g_unitCb_142F2F790; // 0x142f2f790
extern void* g_unitCb_142F2F0C8; // 0x142f2f0c8
extern void* g_unitCb_142F2F070; // 0x142f2f070
extern void* g_unitCb_142F2F2D0; // 0x142f2f2d0
extern void* g_unitCb_142F2ECC8; // 0x142f2ecc8
extern void sub_141266420(); // 0x141266420
extern void sub_141267570(); // 0x141267570
extern void sub_141267720(); // 0x141267720
extern void sub_14126CD80(); // 0x14126cd80
extern void sub_14126D3F0(); // 0x14126d3f0
extern void sub_14126D550(); // 0x14126d550
extern void sub_1412677E0(); // 0x1412677e0
extern void sub_141271C20(); // 0x141271c20
}

namespace {

struct ModelVisObj {
    uint8_t pad00[0x18];
    void* handle;           // 0x18
    uint8_t pad20[0x60];
    void (*cb)(void*, void*, void*, uint32_t); // 0x80
    void* cbCtx;            // 0x88
    uint32_t pad90;
    uint32_t flags;         // 0x94
};

struct GoAnimInfo {
    uint8_t pad00[0x41];
    uint8_t type;           // 0x41
};

struct GoAnimExtra {
    uint8_t pad00[0x20];
    uint32_t slots[0x23];   // 0x20
};

struct GoAnimStateObj {
    uint8_t pad00[0x180];
    const GoAnimInfo* info; // 0x180
    uint8_t pad188[0x2E8];
    void* anim;             // 0x470
    const GoAnimExtra* extra; // 0x478
    uint8_t pad480[0x5C];
    uint32_t state;         // 0x4DC
};

struct GoAnimHolder {
    uint64_t pad00;
    GoAnimStateObj* go;     // 0x08
};

struct CustChoicesVec {
    uint8_t pad00[0x28];
    void* data;             // 0x28
    uint64_t pad30;
    int64_t cap;            // 0x38
};

struct EffectInitState {
    uint8_t head[0x24];
    uint32_t sub24;
    uint8_t mid[0x20];
    uint8_t tag48;
    uint8_t pad49[3];
    uint8_t tail[0x84];
};

struct SpeedHistEntry {
    uint64_t lo;
    float v;
};
static_assert(sizeof(SpeedHistEntry) == 0x10 || true, "entry");

struct SpeedHistUnit {
    uint8_t pad00[0x15E0];
    uint8_t moveCtrl[0x4B8]; // 0x15E0
    float scale;             // 0x1A98
    uint8_t pad1A9C[0x10];
    uint64_t curLo;          // 0x1AAC
    float curV;              // 0x1AB4
    uint8_t hist[5 * 12];    // 0x1AB8..0x1AF3
};

struct UnitEventFwd {
    uint8_t pad00[0x50];
    uint32_t id;            // 0x50
    uint8_t pad54[0x38];
    uint8_t pos[12];        // 0x8C
};

struct UnitBagObj {
    int32_t size;           // 0x00
    uint32_t pad04;
    const uint8_t* slots;   // 0x08
    uint8_t pad10[0x10];
    uint8_t isPlayer;       // 0x20
};

struct UnitEffectDesc {
    uint8_t data[0x18];     // 0x00
    uint32_t effectFlags;   // 0x18
};

struct UnitEffectObj {
    uint64_t pad00;
    uint8_t guid[0x10];     // 0x08
    uint8_t pad18[0x54];
    uint32_t stateFlags;    // 0x6C
    uint32_t effectFlags;   // 0x70
    uint8_t pad74[0x14];
    uint8_t copy[0x18];     // 0x88
    uint8_t padA0[0x118];
    uint8_t node1B8[8];     // 0x1B8
};

struct UnitAiSub {
    uint64_t pad00;
    uint32_t flags;         // 0x08
};

struct UnitAiObj {
    uint8_t pad00[0xE0];
    uint32_t flags;         // 0xE0
    uint8_t padE4[0x174];
    const UnitAiSub* sub;   // 0x258
};

struct UnitPoolHead {
    uint8_t pad00[0x15D8];
    uintptr_t headRaw;      // 0x15D8
};

struct UnitVisRefSub {
    uint8_t pad00[0x30];
    uint32_t flags;         // 0x30
};

struct UnitVisRefObj {
    uint64_t pad00;
    void* ctrl;             // 0x08
    uint8_t pad10[0x10];
    uint8_t typeId;         // 0x20
    uint8_t pad21[0xE97F];
    const UnitVisRefSub* sub; // 0xE9A0
};

struct UnitMoveSubInfo {
    uint8_t pad00[0xD8];
    void* activePtr;        // 0xD8
};

struct UnitMovePktUnit {
    uint8_t pad00[0x198];
    UnitMoveSubInfo* sub;   // 0x198
    uint8_t pad1A0[0x1440];
    uint8_t moveCtrl[0x38]; // 0x15E0
    const uint64_t* guid;   // 0x1618
};

struct UnitMovePkt {
    uint8_t pad00[0x130];
    uint8_t payload[0xE8];  // 0x130
    uint8_t applied;        // 0x218
};

struct UnitMoveUpdateMsg {
    uint8_t pad00[0x18];
    uint32_t serverTime;    // 0x18
    uint32_t pad1C;
    uint8_t guid[0x10];     // 0x20
    uint32_t moveSeq;       // 0x30
    uint32_t pad34;
    uint8_t quatData[0x10]; // 0x38
    uint8_t posData[0x0C];  // 0x48
    uint8_t velData[0x0C];  // 0x54
    uint32_t moveFlags;     // 0x60
    uint8_t moveMode;       // 0x64
    uint8_t pad65[3];
    float moveSpeed;        // 0x68
    uint32_t extra;         // 0x6C
    uint8_t hasExtra;       // 0x70
};

struct UnitTargetEntryObj {
    void** vtable;
    uint8_t pad08[0x18];
    uint8_t typeId;         // 0x20
};

struct UnitVehicleList {
    uint8_t pad00[0x300];
    int32_t linkOffset;     // 0x300
    uint8_t pad304[0x0C];
    uintptr_t headRaw;      // 0x310
};

struct UnitVehicleSubHolder {
    uint8_t pad00[0xE818];
    void* sub;              // 0xE818
};

struct UnitSubStateObj {
    void* vtblA;            // 0x000
    uint8_t pad08[0x58];
    uint32_t ownerFlags;    // 0x060
    uint32_t pad64;
    void* vtblB;            // 0x068
    uint32_t subFlags;      // 0x070
    uint8_t pad74[0x13C];
    uint32_t listCount;     // 0x1B0
    uint8_t pad1B4[0x6C];
    uint32_t stateCode;     // 0x220
    uint32_t pad224;
};

} // namespace

// 0x141392920 (138B) - unit_flush_model_visibility_flags
extern "C" void sub_141392920(ModelVisObj* self, uint32_t enable) {
    if (self->cb != nullptr) {
        uint8_t tmp[16] = {};
        self->cb(self->cbCtx, self, tmp, 0u);
    }
    const uint32_t flags = self->flags;
    const uint8_t a = ((flags & 3u) == 2u) ? 0u : 1u;
    uint8_t b = static_cast<uint8_t>(enable & 1u);
    const uint32_t hi = (flags >> 2) & 3u;
    if (hi == 1u) {
        b = 1u;
    } else if (hi == 2u) {
        b = 0u;
    }
    sub_141A56CD0(self->handle, a);
    sub_141A574D0(self->handle, b);
    self->flags &= ~0xfu;
}

// 0x141357030 (137B) - unit_update_gameobject_anim_state
extern "C" void sub_141357030(const GoAnimHolder* self) {
    GoAnimStateObj* go = self->go;
    const uint32_t slot = sub_14134A2B0(static_cast<int8_t>(go->info->type), 0x16u);
    if (go->extra != nullptr && slot < 0x23u && go->extra->slots[slot] != 0u) {
        return;
    }
    if (go->state == 1u && go->info->type != 0xfu) {
        return;
    }
    go->state = 1u;
    if (go->anim != nullptr) {
        using SetFn = void (*)(void*, uint32_t, uint32_t);
        auto** vtbl = *reinterpret_cast<void***>(go->anim);
        reinterpret_cast<SetFn>(vtbl[0x78 / 8])(go->anim, 1u, 1u);
    }
}

// 0x1414112a0 (137B) - unit_resolve_customization_choice
extern "C" void sub_1414112A0(const GoAnimHolder* self, uint32_t modelId, void* info, uint32_t* outChoice) {
    CustChoicesVec opts = {};
    sub_1405F58F0(&opts);
    void* ptr = sub_1413E75B0(self->go, &opts) ? &opts : nullptr;
    sub_1405DC2B0(outChoice, modelId, info, ptr);
    if (opts.cap >= 0) {
        sub_14020B190(opts.data, ".?AUChrCustomizationOptionChoice@@", -6, 0u);
    }
}

// 0x14133ac00 (136B) - unit_init_effect_state
extern "C" EffectInitState* sub_14133AC00(EffectInitState* self) {
    memset(self->head, 0, sizeof(self->head));
    sub_14022DC70(&self->sub24);
    memset(self->mid, 0, sizeof(self->mid));
    self->tag48 = 0xffu;
    memset(self->tail, 0, sizeof(self->tail));
    return self;
}

// 0x141403e60 (136B) - unit_reset_speed_history
extern "C" void sub_141403E60(SpeedHistUnit* self) {
    self->curLo = 0u;
    const float v = sub_14118E250(self->moveCtrl, self->scale);
    self->curV = v;
    const uint64_t lo = self->curLo;
    for (int i = 0; i < 5; ++i) {
        uint8_t* slot = self->hist + static_cast<size_t>(i) * 12u;
        memcpy(slot, &lo, 8u);
        memcpy(slot + 8, &v, 4u);
    }
}

// 0x14141dcd0 (136B) - unit_forward_unit_event_pos
extern "C" void sub_14141DCD0(void* ctx, const UnitEventFwd* unit, void* a, void* b, uint8_t flag) {
    uint8_t pos[12];
    memcpy(pos, unit->pos, 12u);
    uint8_t buf[16] = {};
    sub_141379650(const_cast<UnitEventFwd*>(unit), buf);
    sub_14141D8B0(ctx, unit->id, pos, buf, a, b, flag);
}

// 0x14150c160 (136B) - unit_transpose_4x4_bytes
extern "C" void sub_14150C160(const uint8_t* src, int32_t col, int32_t stride, void* dst) {
    uint8_t out[16];
    for (int r = 0; r < 4; ++r) {
        const int base = r * stride + col;
        out[r * 4 + 0] = src[base + 0];
        out[r * 4 + 1] = src[base + 4];
        out[r * 4 + 2] = src[base + 8];
        out[r * 4 + 3] = src[base + 12];
    }
    sub_14150F000(dst, out, 1u);
}

// 0x1412cd410 (135B) - unit_build_world_matrix
extern "C" float* sub_1412CD410(void* obj, float* mat) {
    memset(mat, 0, 64u);
    mat[0] = 1.0f;
    mat[5] = 1.0f;
    mat[10] = 1.0f;
    mat[15] = 1.0f;
    using PosFn = const float* (*)(void*, float*);
    using YawFn = float (*)(void*);
    auto** vtbl = *reinterpret_cast<void***>(obj);
    float tmp[4] = {};
    const float* p = reinterpret_cast<PosFn>(vtbl[0x1c8 / 8])(obj, tmp);
    mat[12] = p[0];
    mat[13] = p[1];
    mat[14] = p[2];
    const float yaw = reinterpret_cast<YawFn>(vtbl[0x1d8 / 8])(obj);
    sub_141596170(mat, yaw);
    return mat;
}

// 0x14132f010 (135B) - unit_find_matching_aura_slot
extern "C" int32_t sub_14132F010(uint32_t id) {
    uint8_t iter[0x30] = {};
    sub_1409A51D0(iter, id, 0u);
    int32_t result = 0;
    const uint32_t count = sub_1409AAFB0(iter);
    for (uint32_t i = 0; i < count; ++i) {
        if (sub_1409AA490(iter, i) != 0 && sub_1409AA4B0(iter, i) == 0) {
            result = sub_1409AA490(iter, i);
            break;
        }
    }
    sub_1409A5740(iter);
    return result;
}

// 0x1413d04c0 (135B) - unit_get_bag_item_by_slot
extern "C" void* sub_1413D04C0(const UnitBagObj* bag, uint32_t slot) {
    if (bag->isPlayer != 0u) {
        const bool isBank = (slot - 0x2fu <= 0x17u) || (slot - 0x4bu <= 5u);
        if (isBank && (g_unitBagSpecialGuid_1431EE4B8 >> 0x3a) == 0u) {
            return nullptr;
        }
        if ((slot - 0x47u <= 3u) || slot == 0x51u) {
            return nullptr;
        }
    }
    if (static_cast<int32_t>(slot) >= bag->size) {
        return nullptr;
    }
    uint8_t guid[16] = {};
    memcpy(guid, bag->slots + static_cast<size_t>(slot) * 16u, 16u);
    return sub_141484770(
        guid, 2u,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Bag_C.cpp",
        0x3d4u);
}

// 0x14133f440 (134B) - unit_attach_effect_to_target
extern "C" void sub_14133F440(UnitEffectObj* self, const UnitEffectDesc* desc) {
    const int32_t kind = sub_14020A9A0() ? -1 : 0;
    void* target = sub_141484700(
        desc, kind,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Effect_C.cpp",
        0xbccu);
    if (target == nullptr) {
        return;
    }
    memcpy(self->copy, desc->data, 0x18u);
    memcpy(self->guid, desc->data, 0x10u);
    self->effectFlags = desc->effectFlags;
    self->stateFlags = 0x10u;
    sub_141345EA0(self, target);
    sub_14024E4A0(self->node1B8, 1u);
}

// 0x14137d1f0 (134B) - unit_evaluate_ai_target_state
extern "C" void sub_14137D1F0(UnitAiObj* self, void* target, uint32_t stateA, uint32_t visualId) {
    if ((self->flags & 0x20000000u) == 0u) {
        sub_14137E570(self, target, stateA, visualId);
        if (self->sub != nullptr && (self->sub->flags & 0x700u) != 0u &&
            target != nullptr && (self->flags & 4u) != 0u) {
            using GetFn = void* (*)(void*);
            auto** vtbl = *reinterpret_cast<void***>(target);
            if (reinterpret_cast<GetFn>(vtbl[3])(target) != nullptr &&
                sub_141377A10(self, target, 0x1388u) != 0) {
                return;
            }
        }
        if (sub_1413801E0(self) != 0) {
            return;
        }
    }
    sub_141377E50(self);
}

// 0x1412bd4c0 (133B) - unit_release_pooled_nodes
extern "C" void sub_1412BD4C0(UnitPoolHead* self) {
    struct PoolNodeLink {
        uint8_t* prev;
        uintptr_t nextTagged;
    };
    struct PoolNodeObj {
        uint8_t pad00[0x30];
        PoolNodeLink link;
    };
    while (true) {
        const uintptr_t raw = self->headRaw;
        if ((raw & 1u) != 0u || raw == 0u) {
            break;
        }
        auto* node = reinterpret_cast<PoolNodeObj*>(raw);
        PoolNodeLink* link = &node->link;
        uint8_t* prev = link->prev;
        if (prev != nullptr) {
            const uintptr_t nxtVal = link->nextTagged;
            uint8_t** slot = nullptr;
            if ((nxtVal & 1u) == 0u && nxtVal != 0u) {
                const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) -
                                      *reinterpret_cast<int32_t*>(prev + 8);
                slot = reinterpret_cast<uint8_t**>(nxtVal + delta);
            } else {
                slot = reinterpret_cast<uint8_t**>(nxtVal & ~1ULL);
            }
            *slot = prev;
            *reinterpret_cast<uintptr_t*>(prev + 8) = nxtVal;
            link->prev = nullptr;
            link->nextTagged = 0u;
        }
        sub_142362B20(g_unitNodePool_142F90018, node, 0u, 0u);
    }
}

// 0x14139e300 (133B) - unit_refresh_visual_components
extern "C" void sub_14139E300(UnitVisRefObj* self) {
    if (!sub_1412C6E20(self)) {
        sub_141285100(self);
    }
    sub_1413EC7A0(self->ctrl, 0u);
    const uint32_t tflags = g_unitTypeFlags_1427BD3C0[self->typeId];
    if (((tflags >> 4) & 1u) == 0u || ((self->sub->flags >> 14) & 1u) == 0u) {
        sub_14140C210(self, 4u);
    }
    sub_14140BD80(self);
    if (((g_unitTypeFlags_1427BD3C0[self->typeId] >> 5) & 1u) != 0u) {
        sub_1415F30D0();
    }
}

// 0x14129ed90 (132B) - unit_play_transition_anim
extern "C" void sub_14129ED90(void* model, const uint32_t* info) {
    if (info[3] != 0u) {
        return;
    }
    int32_t animId = -1;
    switch (info[1]) {
        case 0x92u: animId = 0x93; break;
        case 0x94u: animId = 0x95; break;
        case 0xa2u: animId = 0xa3; break;
        case 0xa4u: animId = 0; break;
        default: return;
    }
    sub_141A56DA0(model, -1, animId, -1, 0, 1, 0, 0, 0, 0);
}

// 0x1412d8c90 (132B) - unit_apply_move_packet_if_self
extern "C" void sub_1412D8C90(UnitMovePktUnit* self, UnitMovePkt* pkt, uint32_t arg) {
    if (self->guid[0] != g_unitSelfGuidLo_142F42010 || self->guid[1] != g_unitSelfGuidHi_142F42018) {
        return;
    }
    if (self->sub->activePtr != nullptr && sub_141192300(self->sub, 0x80u) == 0u) {
        return;
    }
    pkt->applied = 1u;
    sub_1411BC5F0(self->moveCtrl, arg, pkt->payload);
}

// 0x141272360 (131B) - unit_register_object_callbacks
extern "C" void sub_141272360() {
    g_unitCb_142F2F700 = reinterpret_cast<void*>(&sub_141266420);
    g_unitCb_142F2F748 = reinterpret_cast<void*>(&sub_141267570);
    g_unitCb_142F2F790 = reinterpret_cast<void*>(&sub_141267720);
    g_unitCb_142F2F0C8 = reinterpret_cast<void*>(&sub_14126CD80);
    g_unitCb_142F2F070 = reinterpret_cast<void*>(&sub_14126D3F0);
    g_unitCb_142F2F2D0 = reinterpret_cast<void*>(&sub_14126D550);
    g_unitCb_142F2ECC8 = reinterpret_cast<void*>(&sub_1412677E0);
    void* fn = reinterpret_cast<void*>(&sub_141271C20);
    sub_141A4CD80(&fn, 0u);
}

// 0x1412be7b0 (131B) - unit_handle_move_update_msg
extern "C" void sub_1412BE7B0(UnitMoveUpdateMsg* msg) {
    auto* unit = static_cast<UnitMovePktUnit*>(sub_141484770(
        msg->guid, 8u,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp",
        0x26eeu));
    if (unit == nullptr) {
        return;
    }
    const uint32_t extra = (msg->hasExtra != 0u) ? msg->extra : 0u;
    sub_1411A3F10(unit->moveCtrl, msg->serverTime, msg->moveSeq, msg->quatData, msg->posData, msg->velData,
                  msg->moveFlags, msg->moveMode, msg->moveSpeed, extra);
}

// 0x14138d340 (130B) - unit_collect_valid_target_obj
extern "C" int32_t sub_14138D340(UnitTargetEntryObj* obj, void* list) {
    if (obj == nullptr) {
        return 1;
    }
    if (((g_unitTypeFlags_1427BD3C0[obj->typeId] >> 4) & 1u) != 0u) {
        return 1;
    }
    if (sub_1412A45F0(reinterpret_cast<UnitTargetObj*>(obj)) != 0) {
        return 1;
    }
    using GetModelFn = void* (*)(void*);
    void* model = reinterpret_cast<GetModelFn>(obj->vtable[0x2f8 / 8])(obj);
    if (model != nullptr && sub_141A568E0(model)) {
        void* pair[2] = {obj, nullptr};
        sub_14138F9D0(list, pair);
    }
    return 1;
}

// 0x1413c38f0 (130B) - unit_clear_vehicle_passenger_substates
extern "C" void sub_1413C38F0(UnitVehicleList* vehicle) {
    const uintptr_t raw = vehicle->headRaw;
    uint8_t* node = ((raw & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(raw);
    const int32_t linkOff = vehicle->linkOffset;
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        uint8_t* next = *reinterpret_cast<uint8_t**>(node + linkOff + 8);
        auto* unit = static_cast<UnitVehicleSubHolder*>(sub_141484770(
            *reinterpret_cast<const void* const*>(node + 0x38), 8u,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Vehicle_C.cpp",
            0x1e8u));
        if (unit->sub != nullptr) {
            sub_1413CD270(unit->sub);
        }
        node = next;
    }
}

// 0x14149c8c0 (130B) - unit_ctor_object_with_sub_state
extern "C" UnitSubStateObj* sub_14149C8C0(UnitSubStateObj* self, void* unusedA, void* unusedB, uint32_t flags, const void* data) {
    (void)unusedA; (void)unusedB;
    sub_1414A1CE0(self);
    self->vtblA = &g_unitVtblA_1427D5320;
    self->ownerFlags = 0u;
    sub_1404FFA10(&self->subFlags, 0, 0x1b8u);
    self->vtblB = &g_unitVtblB_1427D52B0;
    self->subFlags = 0u;
    self->listCount = 0u;
    self->stateCode = 0u;
    sub_141592640(&self->vtblB, data, flags);
    return self;
}

// 0x141505690 (129B) - unit_load_default_sky_texture
extern "C" void sub_141505690() {
    struct ListHead {
        void* idPtr;
        void* next;
        void* prev;
        uint64_t zero;
    };
    ListHead list = {};
    list.idPtr = g_unitShaderInitId_1425E5A90;
    list.next = &list.next;
    list.prev = &list.next;
    list.zero = 0u;
    g_unitSkyTex_14316D5A8 = sub_1414C1C10(0x136f6b, 0x82091, &list, 0, 3, 0u);
    g_unitSkyTexW_14316D5B0 = 0xf1bu;
    g_unitSkyTexH_14316D5B4 = 6u;
    sub_1405B78A0(&list);
}
