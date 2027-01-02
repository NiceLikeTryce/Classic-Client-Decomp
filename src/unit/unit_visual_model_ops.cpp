#include "wow/unit.h"

#include <cstdint>
#include <cstring>

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

extern "C" {
extern uint8_t sub_1408864C0(void* db, uint32_t itemId); // 0x1408864c0
extern void* sub_1423759E0(uint32_t id); // 0x1423759e0
extern bool sub_142375980(void* a, uint32_t b, uint32_t c); // 0x142375980
extern uint8_t* sub_1412770A0(uint32_t type, void* owner, const void* zeroGuid, uint32_t id, uint8_t flag); // 0x1412770a0
extern void sub_14127FE10(void* entry, uint32_t extra); // 0x14127fe10
extern void sub_141274950(void* entry, uint32_t flag); // 0x141274950
extern uint32_t sub_1409BC2B0(); // 0x1409bc2b0
extern void sub_1412E70E0(void* unit, uint32_t id); // 0x1412e70e0
extern void sub_141595690(float* outMat, float x, float y, float z); // 0x141595690
extern void sub_142362B20(void* pool, void* node, uint32_t a, uint32_t b); // 0x142362b20
extern void sub_14131A4E0(void* a, uint32_t b, const void* c); // 0x14131a4e0
extern void sub_14131A730(void* obj, uint32_t a, uint32_t b); // 0x14131a730
extern void sub_141317C30(void* p); // 0x141317c30
extern void sub_1414E74B0(void* sub, uint32_t zero); // 0x1414e74b0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void sub_14150C090(void* item); // 0x14150c090
extern int32_t sub_1411CE3D0(); // 0x1411ce3d0
extern void sub_1411BDD40(void* sub, int32_t ts, void* target, uint8_t flag); // 0x1411bdd40
extern void sub_1412DECC0(void* rawUnit, const void* rawEntry); // 0x1412decc0
extern void sub_141484FA0(void* handle, const char* file, uint32_t line); // 0x141484fa0
extern void sub_1414846A0(void* handle); // 0x1414846a0
extern void sub_1401FE520(const void* guid); // 0x1401fe520
extern void* sub_14148A8A0(void* mgr, const void* guid); // 0x14148a8a0
extern void* sub_141488E90(void* obj, uint32_t flag, uint32_t idx); // 0x141488e90
extern void sub_14148B150(void* slot, void* val, void* extra); // 0x14148b150
extern void* sub_141488DD0(void* obj, uint32_t flag, uint32_t idx); // 0x141488dd0
extern void sub_14148B0C0(void* slot, void* val, void* extra); // 0x14148b0c0
extern void sub_1403E78B0(uint8_t* tailBuf); // 0x1403e78b0
extern void* sub_1414C3AC0(void* tex_ref); // 0x1414c3ac0
extern void sub_1405F58F0(void* opts); // 0x1405f58f0
extern void sub_1405DC2B0(uint32_t* outChoice, uint32_t modelId, void* info, void* opts); // 0x1405dc2b0
extern bool sub_14142A1C0(void* sub); // 0x14142a1c0
extern void sub_1413E9DD0(void* unit, uint32_t idx); // 0x1413e9dd0
extern void* sub_1413417E0(); // 0x1413417e0
extern void sub_14133F5A0(void* mgr, void* entry); // 0x14133f5a0
extern u64 sub_141347670(void* vis, u8 flag); // 0x141347670
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern void sub_1412E8AE0(void* target, uint32_t spellId, void* missile, const void* guid, uint8_t a, uint32_t b, uint8_t c); // 0x1412e8ae0
extern void sub_1414CC7E0(void* slot); // 0x1414cc7e0
extern u32 sub_14058F200(void* L); // 0x14058f200
extern int32_t sub_140590AD0(void* L, int32_t idx); // 0x140590ad0
extern void* sub_141471460(); // 0x141471460
extern int32_t sub_141437C00(void* mgr, void* L, int32_t idx, void* out); // 0x141437c00
extern void sub_1413E3520(void* owner); // 0x1413e3520
extern void* sub_1404B87E0(void* model); // 0x1404b87e0
extern void sub_141A55910(void* model, bool flag); // 0x141a55910
extern void sub_141A573E0(void* model, uint8_t flag); // 0x141a573e0
extern void sub_141A57260(void* model, void* cb, void* self); // 0x141a57260
extern void sub_141A55830(void* model, const void* zero); // 0x141a55830
extern void sub_141A56A30(void* model); // 0x141a56a30
extern bool sub_141A568E0(void* model); // 0x141a568e0
extern int32_t sub_141A55D20(void* model, int32_t a, int32_t b); // 0x141a55d20
extern void sub_141A56DA0(void* model, int32_t a2, int32_t a3, int32_t a4, int32_t a5,
                          int32_t a6, int32_t a7, int32_t a8, int32_t a9, int32_t a10); // 0x141a56da0
extern void sub_1413F2660(void* ctrl, uint32_t mode, uint32_t flagA, uint32_t flagB); // 0x1413f2660

extern uint8_t g_unitItemDb_142CCC420[]; // 0x142ccc420
extern uint32_t g_unitTypeFlags_1427BD3C0[]; // 0x1427bd3c0
extern uint8_t g_unitStripPool_142FA5EF8[]; // 0x142fa5ef8
extern uint64_t g_unitQuestList_142BAA018; // 0x142baa018
extern uint8_t* g_unitObjMgr_142FD36A8; // 0x142fd36a8
extern void* g_unitTexRef_14316D5A8; // 0x14316d5a8
extern void* g_unitGxDevice_142CB24C0; // 0x142cb24c0
extern uint8_t g_unitZeroQuat_1426EA2B8[16]; // 0x1426ea2b8
}

namespace {

struct MountUnitObj {
    uint8_t pad00[0x20];
    uint8_t typeId;         // 0x20
    uint8_t pad21[0x1A1F];
    uint64_t mountHandle;   // 0x1A40
    uint8_t pad1A48[0x20];
    uint64_t mountFlags;    // 0x1A68
    uint32_t id;            // 0x1A70
    uint32_t a;             // 0x1A74
    uint32_t b;             // 0x1A78
    uint32_t c;             // 0x1A7C
};

struct PivotObj {
    uint8_t pad00[0x1B0];
    float pos[3];           // 0x1B0
    uint32_t pad1BC;
    float yawBase;          // 0x1C0
    uint8_t pad1C4[0x63C];
    float pitch;            // 0x800
    float roll;             // 0x804
    float yawOff;           // 0x808
};

struct ParticleBufHolder {
    void* bufA;             // 0x00
    void* bufB;             // 0x08
    uint8_t pad10[0x18];
    void* handle;           // 0x28
};

struct GpuStripEmitterObj {
    void* bufA;             // 0x00
    uint64_t pad08;
    int64_t capA;           // 0x10
    uint8_t pad18[0x20];
    void* bufB;             // 0x38
    uint64_t pad40;
    int64_t capB;           // 0x48
    uint8_t pad50[0x10];
    uint64_t stripListA;    // 0x60
    uint64_t stripListB;    // 0x68
    void* allocPtr;         // 0x70
    uint64_t pad78;
    uint64_t activeCount;   // 0x80
    uint8_t pad88[0x4C];
    uint32_t emitCount;     // 0xD4
    uint16_t padD8;
    uint8_t active;         // 0xDA
};

struct AuraNotifyUnit {
    uint8_t pad00[0x15E0];
    uint8_t moveCtrl[0x58]; // 0x15E0
    uint32_t flags1638;     // 0x1638
};

struct GoActiveDesc {
    uint8_t pad00[0x4C];
    uint32_t kind;          // 0x4C
};

struct GoActiveObj {
    uint8_t pad00[0x10];
    void* handle;           // 0x10
    uint8_t pad18[0x168];
    const GoActiveDesc* desc; // 0x180
    uint8_t pad188[0x358];
    uint8_t stateFlags;     // 0x4E0
    uint8_t pad4E1[3];
    uint32_t blockFlag;     // 0x4E4
};

struct GoActiveCtx {
    uint64_t pad00;
    GoActiveObj* obj;       // 0x08
    uint8_t pad10[0x10];
    uint64_t condA;         // 0x20
    uint64_t condB;         // 0x28
    uint64_t condC;         // 0x30
};

struct QuestListNode {
    uint64_t pad00;
    QuestListNode* next;    // 0x08
    uint32_t id;            // 0x10
    uint8_t pad14[0x14];
    uint8_t data28[0xAC];   // 0x28
    uint8_t flagD4;         // 0xD4
    uint8_t padD5[0x08];
    uint8_t shortDD[2];     // 0xDD
    uint8_t flagDF;         // 0xDF
};

struct QuestSummaryOut {
    const uint8_t* ptr;
    uint8_t flagD4;
    uint8_t shortDD[2];
    uint8_t flagDF;
    uint32_t pad0C;
    uint8_t found;          // 0x10
};

struct RenderPassState {
    uint64_t passHandle;    // 0x00
    uint8_t buf08[0x68];    // 0x08
    uint32_t passFlags;     // 0x70
    float biasX;            // 0x74
    float biasY;            // 0x78
    uint32_t blendMode;     // 0x7C
    float alphaScale;       // 0x80
    float depthOffset;      // 0x84
    uint32_t stencilRef;    // 0x88
};

struct CustChoicesBuf {
    uint8_t pad00[0x28];
    void* data;             // 0x28
    uint64_t pad30;
    int64_t cap;            // 0x38
};

struct MountVisUnit {
    uint64_t pad00;
    uint8_t sub08[0x2A0];   // 0x08
    uint32_t ids[8];        // 0x2A8
};

struct AttachedHandleObj {
    uint8_t pad00[0x1D0];
    uint8_t* handle;        // 0x1D0
};

struct AttachedHandleSub {
    uint8_t pad00[0x48];
    void* owner;            // 0x48
};

struct MissileObj {
    uint8_t pad00[0x20];
    uint8_t casterGuid[0x10]; // 0x20
    uint8_t pad30[0x20];
    uint32_t spellId;       // 0x50
    uint32_t pad54;
    uint8_t targetGuid[0x08]; // 0x58
    uint64_t targetGuidHi;  // 0x60
    uint8_t pad68[0x240];
    uint8_t triggered;      // 0x2A8
};

struct EmitterChannel {
    uint8_t slot78[0xD8];   // +0x00 (obj + 0x78)
    uint8_t flag;           // +0xD8 (obj + 0x150)
    uint8_t padD9[0x17];
    uint64_t lastTick;      // +0xF0 (obj + 0x168)
    uint64_t padF8;
    uint32_t emitCount;     // +0x100 (obj + 0x178)
    uint8_t pad104[0x34];
};
static_assert(sizeof(EmitterChannel) == 0x138, "EmitterChannel size");

struct EmitterChannelOwner {
    uint8_t pad00[0x2C];
    uint8_t dirty;          // 0x2C
    uint8_t pad2D[0x4B];
    EmitterChannel ch[6];   // 0x78..0x7C7
    uint8_t pad7C8[0x34];
    uint8_t modeFlags;      // 0x7FC
};

struct LuaTableOut {
    uint8_t data[0x20];     // 0x00
    uint32_t tableFlags;    // 0x20
    uint8_t pad24[0x1C];
    uint32_t entryCount;    // 0x40
};

struct VisualModelSlot {
    void* owner;            // 0x00
    void* model;            // 0x08
    uint8_t pad10[0x0C];
    uint32_t state;         // 0x1C
    uint32_t flags;         // 0x20
};

struct PvpFlagDesc {
    uint8_t pad00[0x168];
    uint32_t flags168;      // 0x168
    uint8_t pad16C[0x118];
    uint8_t pvpState;       // 0x284
};

struct PvpFlagCtrl {
    uint8_t pad00[0x23C];
    uint32_t state;         // 0x23C
};

struct PvpFlagUnit {
    uint64_t pad00;
    PvpFlagCtrl* ctrl;      // 0x08
    uint8_t pad10[0x10];
    uint8_t typeId;         // 0x20
    uint8_t pad21[0x167];
    const PvpFlagDesc* desc;// 0x188
};

} // namespace

// 0x1412825b0 (145B) - unit_add_item_log_entry
extern "C" void sub_1412825B0(void* owner, const void* guid, uint32_t itemId, uint32_t extra) {
    if (sub_1408864C0(g_unitItemDb_142CCC420, itemId) == 0u) {
        return;
    }
    if (sub_142375980(sub_1423759E0(itemId), 0u, 0x180u)) {
        return;
    }
    uint8_t* entry = sub_1412770A0(0x13u, owner, guid, itemId, 0u);
    sub_14127FE10(entry, extra);
    sub_141274950(entry, 0u);
}

// 0x1412ec7d0 (145B) - unit_set_mount_display_state
extern "C" void sub_1412EC7D0(MountUnitObj* unit, uint32_t id, uint32_t a, uint32_t b, uint32_t c) {
    if (((g_unitTypeFlags_1427BD3C0[unit->typeId] >> 5) & 1u) == 0u && sub_1409BC2B0() < 1u) {
        return;
    }
    if (id == 0u) {
        return;
    }
    unit->c = c;
    unit->id = id;
    unit->a = a;
    unit->b = b;
    sub_1412E70E0(unit, id);
    unit->mountHandle = 0u;
    unit->mountFlags = 0u;
}

// 0x1413222f0 (145B) - unit_build_obj_pivot_matrix
extern "C" float* sub_1413222F0(const PivotObj* obj, float* outMat) {
    memset(outMat, 0, 64u);
    outMat[0] = 1.0f;
    outMat[5] = 1.0f;
    outMat[10] = 1.0f;
    outMat[15] = 1.0f;
    sub_141595690(outMat, obj->yawBase + obj->yawOff, obj->roll, obj->pitch);
    memcpy(outMat + 12, obj->pos, 12u);
    return outMat;
}

// 0x14140d2a0 (145B) - unit_release_particle_buffers
extern "C" void sub_14140D2A0(ParticleBufHolder* self) {
    if (self->bufA != nullptr) {
        sub_142362B20(g_unitStripPool_142FA5EF8, self->bufA, 0u, 0u);
        self->bufA = nullptr;
    }
    if (self->bufB != nullptr) {
        sub_142362B20(g_unitStripPool_142FA5EF8, self->bufB, 0u, 0u);
        self->bufB = nullptr;
    }
    if (self->handle != nullptr) {
        uint8_t zero[16] = {};
        sub_14131A4E0(self->handle, 0u, zero);
        sub_14131A730(self->handle, 1u, 0u);
        sub_141317C30(self->handle);
        self->handle = nullptr;
    }
}

// 0x1414e23b0 (145B) - unit_gpu_strip_emitter_dtor
extern "C" void sub_1414E23B0(GpuStripEmitterObj* self) {
    self->active = 0u;
    self->activeCount = 0u;
    self->emitCount = 0u;
    self->stripListA = 0u;
    self->stripListB = 0u;
    sub_1414E74B0(&self->bufB, 0u);
    if (self->allocPtr != nullptr) {
        sub_14020B190(
            self->allocPtr,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Services\\GpuStripEmitter.cpp",
            0x115,
            0u);
        self->allocPtr = nullptr;
    }
    if (self->capB >= 0) {
        sub_14150C090(self->bufB);
        self->bufB = nullptr;
    }
    if (self->capA >= 0) {
        sub_14150C090(self->bufA);
        self->bufA = nullptr;
    }
}

// 0x1412f6230 (144B) - unit_notify_aura_state_update
extern "C" void sub_1412F6230(AuraNotifyUnit* unit, void* target, uint32_t flag) {
    const int32_t ts = sub_1411CE3D0();
    sub_1411BDD40(unit->moveCtrl, ts, target, flag != 0u ? 1u : 0u);
    if (((unit->flags1638 >> 12) & 1u) != 0u) {
        uint8_t entry[0x44] = {};
        sub_1412DECC0(unit, entry);
    }
}

// 0x141365a60 (144B) - unit_update_gameobject_active_flag
extern "C" int32_t sub_141365A60(const GoActiveCtx* ctx) {
    GoActiveObj* obj = ctx->obj;
    const bool active = ((ctx->condA == 0u || ctx->condB != 0u || ctx->condC != 0u) &&
                         obj->blockFlag == 0u && obj->desc->kind == 0x688u);
    if (active) {
        if ((obj->stateFlags & 2u) == 0u) {
            obj->stateFlags |= 2u;
            sub_1414846A0(obj->handle);
        }
        return 1;
    }
    if ((obj->stateFlags & 2u) != 0u) {
        obj->stateFlags &= ~2u;
        sub_141484FA0(
            obj->handle,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\GameObject_C.cpp",
            0x216du);
    }
    return 0;
}

// 0x141374930 (144B) - unit_find_quest_entry_summary
extern "C" QuestSummaryOut* sub_141374930(QuestSummaryOut* out, uint32_t id) {
    const uint64_t rawHead = g_unitQuestList_142BAA018;
    auto* node = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<QuestListNode*>(rawHead);
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        if (node->id == id) {
            out->ptr = node->data28;
            out->flagD4 = node->flagD4;
            memcpy(out->shortDD, node->shortDD, 2u);
            out->flagDF = node->flagDF;
            out->found = 1u;
            return out;
        }
        node = node->next;
    }
    out->found = 0u;
    return out;
}

// 0x141485150 (144B) - unit_write_obj_field_div4
extern "C" void sub_141485150(const void* guid, uint8_t flag, uint32_t byteOff, void* val, void* extra) {
    if (g_unitObjMgr_142FD36A8 == nullptr) {
        return;
    }
    uint8_t copy[16];
    memcpy(copy, guid, 16u);
    sub_1401FE520(copy);
    void* obj = sub_14148A8A0(g_unitObjMgr_142FD36A8, copy);
    if (obj == nullptr) {
        return;
    }
    void* slot = sub_141488E90(obj, flag, byteOff >> 2);
    sub_14148B150(slot, val, extra);
}

// 0x1414850c0 (143B) - unit_write_obj_field_div32
extern "C" void sub_1414850C0(const void* guid, uint32_t bitOff, uint8_t flag, void* val, void* extra) {
    if (g_unitObjMgr_142FD36A8 == nullptr) {
        return;
    }
    uint8_t copy[16];
    memcpy(copy, guid, 16u);
    sub_1401FE520(copy);
    void* obj = sub_14148A8A0(g_unitObjMgr_142FD36A8, copy);
    if (obj == nullptr) {
        return;
    }
    void* slot = sub_141488DD0(obj, flag, bitOff >> 5);
    sub_14148B0C0(slot, val, extra);
}

// 0x1415000c0 (144B) - unit_init_render_pass_state
extern "C" RenderPassState* sub_1415000C0(RenderPassState* self) {
    memset(self->buf08, 0, sizeof(self->buf08));
    self->passHandle = 0u;
    sub_1403E78B0(self->buf08);
    self->passFlags = 0u;
    self->biasX = 0.0f;
    self->biasY = 0.0f;
    self->blendMode = 0u;
    self->alphaScale = 1.0f;
    self->depthOffset = 0.0f;
    self->stencilRef = 0u;
    return self;
}

// 0x141505160 (144B) - unit_bind_shader_tex_and_scale
extern "C" float* sub_141505160(float* outVec, const float* dims, const float* srcVec, float phase) {
    void* tex = sub_1414C3AC0(g_unitTexRef_14316D5A8);
    using BindFn = void (*)(void*, uint8_t, uint32_t, void*);
    auto** vtbl = *reinterpret_cast<void***>(g_unitGxDevice_142CB24C0);
    reinterpret_cast<BindFn>(vtbl[0x30 / 8])(g_unitGxDevice_142CB24C0, 2u, 0u, tex);
    memcpy(outVec, srcVec, 16u);
    const float frac = phase - static_cast<float>(static_cast<int32_t>(phase));
    outVec[1] = 1.0f / dims[2];
    outVec[0] = frac + srcVec[3];
    return outVec;
}

// 0x1412c8e30 (143B) - unit_query_customization_choice
extern "C" void sub_1412C8E30(void* obj, uint32_t modelId, void* info, uint32_t* outChoice) {
    CustChoicesBuf opts = {};
    sub_1405F58F0(&opts);
    using FillFn = bool (*)(void*, void*, uint32_t);
    auto** vtbl = *reinterpret_cast<void***>(obj);
    const bool ok = reinterpret_cast<FillFn>(vtbl[0x3a8 / 8])(obj, &opts, modelId);
    sub_1405DC2B0(outChoice, modelId, info, ok ? &opts : nullptr);
    if (opts.cap >= 0) {
        sub_14020B190(opts.data, ".?AUChrCustomizationOptionChoice@@", -6, 0u);
    }
}

// 0x1413eeec0 (143B) - unit_refresh_mount_visual_slot
extern "C" void sub_1413EEEC0(MountVisUnit* unit, uint32_t* entry) {
    const uint32_t idx = entry[0];
    if (idx >= 2u) {
        return;
    }
    if ((reinterpret_cast<const uint8_t*>(entry)[0x8c] & 1u) == 0u &&
        *reinterpret_cast<const uint64_t*>(unit->ids + idx * 4u) == 0u) {
        return;
    }
    if (!sub_14142A1C0(unit->sub08)) {
        return;
    }
    if (unit->ids[idx * 4u] == 0u) {
        sub_1413E9DD0(unit, idx);
    }
    entry[2] = unit->ids[idx * 4u];
    void* mgr = sub_1413417E0();
    sub_14133F5A0(mgr, entry);
    sub_141347670(mgr, 1u);
}

// 0x141348f40 (142B) - unit_destroy_attached_handle
extern "C" void sub_141348F40(AttachedHandleObj* obj, uint32_t skipClear, uint32_t flag) {
    if (obj->handle == nullptr) {
        return;
    }
    uint8_t zero[16] = {};
    if (skipClear == 0u) {
        sub_14131A4E0(obj->handle, 0u, zero);
    }
    sub_14131A730(obj->handle, 1u, flag);
    sub_14131A4E0(obj->handle, 0u, zero);
    reinterpret_cast<AttachedHandleSub*>(obj->handle)->owner = nullptr;
    sub_141317C30(obj->handle);
    obj->handle = nullptr;
}

// 0x14137a0e0 (142B) - unit_missile_trigger_hit_effect
extern "C" void sub_14137A0E0(MissileObj* missile) {
    if (missile->triggered != 0u) {
        return;
    }
    const uint32_t spellId = missile->spellId;
    if (sub_142375980(sub_1423759E0(spellId), 8u, 0x1000000u) && (missile->targetGuidHi >> 0x3a) != 0u) {
        void* caster = sub_141484770(
            missile->casterGuid,
            8u,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Missile_C.cpp",
            0x110au);
        if (caster != nullptr) {
            sub_1412E8AE0(caster, spellId, missile, missile->targetGuid, 0u, 0u, 0u);
        }
    }
    missile->triggered = 1u;
}

// 0x1414d0860 (142B) - unit_reset_emitter_channels
extern "C" void sub_1414D0860(EmitterChannelOwner* obj) {
    const uint32_t count = ((obj->modeFlags & 1u) != 0u) ? 6u : 1u;
    for (uint32_t i = 0; i < count; ++i) {
        EmitterChannel& ch = obj->ch[i];
        if (ch.flag != 0u) {
            ch.lastTick = 0u;
            ch.emitCount = 0u;
            sub_1414CC7E0(ch.slot78);
        }
    }
    obj->dirty = 1u;
}

// 0x14143fb20 (140B) - unit_lua_read_table_arg
extern "C" int32_t sub_14143FB20(void* L, int32_t idx, LuaTableOut* out) {
    memset(out->data, 0, sizeof(out->data));
    out->tableFlags = 0u;
    out->entryCount = 0u;
    if (static_cast<int32_t>(sub_14058F200(L)) < idx || sub_140590AD0(L, idx) != 5) {
        return 0;
    }
    return sub_141437C00(sub_141471460(), L, idx, out);
}

// 0x14147c1f0 (140B) - unit_release_visual_model_slot
extern "C" void sub_14147C1F0(VisualModelSlot* slot) {
    sub_1413E3520(slot->owner);
    if (slot->model != nullptr) {
        sub_1413E3520(slot->owner);
        if (sub_1404B87E0(slot->model) != nullptr) {
            sub_141A55910(slot->model, true);
        }
        sub_141A573E0(slot->model, 1u);
        sub_141A57260(slot->model, nullptr, nullptr);
        sub_141A55830(slot->model, g_unitZeroQuat_1426EA2B8);
        sub_141A56A30(slot->model);
        slot->model = nullptr;
    }
    slot->flags &= 0xffffe704u;
    slot->state = 3u;
}

// 0x14147d340 (140B) - unit_clear_override_anim
extern "C" void sub_14147D340(VisualModelSlot* slot) {
    if (slot->model != nullptr && sub_141A568E0(slot->model)) {
        const int32_t anim = sub_141A55D20(slot->model, -1, 0);
        if (anim != 0 && anim != 0xa1) {
            sub_141A56DA0(slot->model, -1, 0, 0, 0, 0x3f800000, 1, 0, 0, 0);
        }
    }
    slot->flags &= ~0x400u;
}

// 0x1412ec940 (141B) - unit_sync_pvp_flag_change
extern "C" int32_t sub_1412EC940(const void* guid, uint32_t a2, uint32_t a3, const uint8_t* valPtr) {
    (void)a2;
    (void)a3;
    auto* unit = static_cast<PvpFlagUnit*>(sub_141484770(
        guid,
        8u,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp",
        0x743u));
    if (unit != nullptr) {
        const uint32_t cur = unit->desc->pvpState;
        const uint32_t next = valPtr[0];
        if (cur != next) {
            const bool isPlayer = ((g_unitTypeFlags_1427BD3C0[unit->typeId] >> 5) & 1u) != 0u;
            if (!isPlayer || unit->ctrl->state == next) {
                const uint32_t inv = ((unit->desc->flags168 >> 31) ^ 1u) & 1u;
                sub_1413F2660(unit->ctrl, cur, inv, 1u);
            }
        }
    }
    return 1;
}
