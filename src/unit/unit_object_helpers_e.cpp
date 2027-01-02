#include "wow/unit.h"

#include <cstdint>
#include <cstring>

using i32 = int32_t;
using u64 = uint64_t;

extern "C" {
extern uint32_t sub_1405DFCE0(uint32_t slot, uint8_t kind); // 0x1405dfce0
extern void sub_1413F02A0(void* obj, uint32_t a, uint32_t b); // 0x1413f02a0
extern void* sub_1403E2170(bool flag, uint32_t unused, uint32_t elemSize, uint32_t count, const char* name); // 0x1403e2170
extern bool sub_1403E2DB0(void* handle); // 0x1403e2db0
extern void sub_141499310(void* ctx, void* buf); // 0x141499310
extern void* sub_1414F0E40(void* desc); // 0x1414f0e40
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern void* sub_1406F0840(void* cache, const i32* key, void* guid, void* cb, u64 a5, u64 a6); // 0x1406f0840
extern void sub_1412EAAF0(void* unit, void* entry, uint32_t flag); // 0x1412eaaf0
extern void sub_1412C5480(); // 0x1412c5480
extern void* sub_1402133E0(); // 0x1402133e0
extern void sub_141A4D9B0(int32_t* out_time, void* world_mgr); // 0x141a4d9b0
extern void sub_1414ECAA0(void* dst, const void* key, const void* flags, const void* data); // 0x1414ecaa0
extern void sub_1414EC6D0(void* target); // 0x1414ec6d0
extern void sub_1414ECF00(void* src); // 0x1414ecf00
extern void* sub_1423759E0(uint32_t id); // 0x1423759e0
extern bool sub_142375980(void* a, uint32_t b, uint32_t c); // 0x142375980
extern uint8_t* sub_1412770A0(uint32_t type, void* owner, const void* zeroGuid, uint32_t id, uint8_t flag); // 0x1412770a0
extern void* sub_14020BCF0(const char* text, uint32_t a, uint32_t b); // 0x14020bcf0
extern void sub_141274950(void* entry, uint32_t flag); // 0x141274950
extern void sub_14129D6B0(void* sub); // 0x14129d6b0
extern void* sub_141295540(void* obj_impl); // 0x141295540
extern void sub_141A57260(void* model, void* cb, void* self); // 0x141a57260
extern void sub_141A50090(void* owner, void* model); // 0x141a50090
extern void sub_1412A4A60(); // 0x1412a4a60
extern void sub_1413BDA70(void* obj, uint32_t zero); // 0x1413bda70
extern uint8_t sub_140869B00(void* db, uint32_t id); // 0x140869b00
extern void sub_141288F80(void* msg, uint32_t a, uint32_t b, uint32_t c, uint32_t d); // 0x141288f80
extern void sub_14129AB00(void* target, const void* payload); // 0x14129ab00
extern void sub_141289340(void* msg); // 0x141289340
extern void sub_1409A51D0(void* iter, uint32_t a, uint32_t b); // 0x1409a51d0
extern uint32_t sub_1409AAFB0(void* iter); // 0x1409aafb0
extern int32_t sub_1409AA490(void* iter, uint32_t index); // 0x1409aa490
extern uint32_t sub_1409AA460(void* iter, uint32_t idx); // 0x1409aa460
extern void sub_1409A5740(void* iter); // 0x1409a5740
extern void sub_141275AE0(void* cache, const void* guid, void* cb, uint32_t zero); // 0x141275ae0
extern void* sub_140539F78(uint32_t zero); // 0x140539f78
extern uint32_t sub_14097AA80(); // 0x14097aa80

extern uint8_t* g_unitParticleIdxBuf_14311E578; // 0x14311e578
extern void* g_unitParticleCtx_142CB24C0; // 0x142cb24c0
extern void* g_unitParticleDescs_142BAB9E0[6]; // 0x142bab9e0
extern void* g_unitParticleStates_14311E788[6]; // 0x14311e788
extern uint32_t g_unitTypeFlags_1427BD3C0[]; // 0x1427bd3c0
extern uint8_t g_unitCreatureCache_142B8DF20[]; // 0x142b8df20
extern uint32_t g_unitDefaultScale_142FA5E58; // 0x142fa5e58
extern uint8_t g_unitSpellDb_142CD3A00[]; // 0x142cd3a00
extern void* g_unitCbTime_142F8F918; // 0x142f8f918
extern uint32_t g_unitCbTick_142F8F914; // 0x142f8f914
extern void* g_unitCb0_14337D600; // 0x14337d600
extern void* g_unitCb1_142F2F990; // 0x142f2f990
extern void* g_unitCb2_142F2FD78; // 0x142f2fd78
extern void* g_unitCb3_142F2FDC0; // 0x142f2fdc0
extern void* g_unitCb4_14337D738; // 0x14337d738
extern void* g_unitCb5_14337D760; // 0x14337d760
extern void* g_unitCbNull0_142F8F920; // 0x142f8f920
extern void* g_unitCbNull1_142F8F928; // 0x142f8f928
extern uint8_t g_unitCbInit_142F8F6A8; // 0x142f8f6a8
extern void sub_14127C350(); // 0x14127c350
extern void sub_141276D90(); // 0x141276d90
extern void sub_14127C010(); // 0x14127c010
extern void sub_141275F10(); // 0x141275f10
extern void sub_141276B20(); // 0x141276b20
extern void sub_141276050(); // 0x141276050
}

namespace {

struct LayerStateMgr {
    void** vtable;
};

struct LayerStateObj {
    uint8_t pad00[0x1D0];
    uint32_t flags;         // 0x1D0
    uint8_t pad1D4[0x2C];
    LayerStateMgr* mgr;     // 0x200
};

struct UnitDescEntry {
    uint8_t pad00[0x10];
    int32_t entryId;        // 0x10
};

struct UnitTemplateObj {
    uint8_t pad00[0x10];
    const UnitDescEntry* desc; // 0x10
    uint8_t pad18[0x08];
    uint8_t typeId;         // 0x20
};

struct VisualEffectRec {
    uint32_t flags;         // 0x00
    uint32_t id;            // 0x04
    uint32_t variant;       // 0x08
    uint32_t pad0C;
    uint64_t ownerRef;      // 0x10
    uint32_t kitFlags;      // 0x18
    uint8_t slotIndex;      // 0x1C
    uint8_t pad1D[3];
    uint8_t a[0x10];        // 0x20
    uint8_t b[0x10];        // 0x30
    uint8_t c[0x10];        // 0x40
    uint32_t priority;      // 0x50
    uint64_t durationMs;    // 0x54
    uint32_t pad5C;
    uint64_t handleRef;     // 0x60
    uint32_t scale;         // 0x68
    uint32_t time;          // 0x6C
    uint32_t elapsedMs;     // 0x70
    uint32_t loopCount;     // 0x74
    uint32_t soundHandle;   // 0x78
    uint64_t attachA;       // 0x7C
    uint64_t attachB;       // 0x84
    uint32_t pad8C;
    uint64_t nextEffect;    // 0x90
};

struct RenderTransferMgr {
    void** vtable;
};

struct RenderTransferNode {
    uint64_t pad00;
    uint8_t data[0x10];     // 0x08
    uint32_t nodeFlags;     // 0x18
    uint8_t pad1C[0x50];
    uint64_t key;           // 0x6C
    uint8_t pad74[0x54];
    void* handle;           // 0xC8
};

struct RenderTransferFlags {
    uint8_t pad00[0x0C];
    uint32_t mode;          // 0x0C
    uint64_t pad10;
};

struct RenderTransferPayload {
    uint8_t data[0x10];     // 0x00
    uint32_t nodeFlags;     // 0x10
};

struct NamedLogEntry {
    uint8_t pad00[0xC4];
    uint32_t flags;         // 0xC4
    uint8_t padC8[0x98];
    void* text;             // 0x160
};

struct ModelCbOwner {
    void** vtable;
    void* obj;              // 0x08
};

struct MoveDispatchObj {
    void** vtable;
    uint8_t pad08[0xE808];
    void* vehicle;          // 0xE810
};

struct GuidTriple {
    uint64_t key;
    uint64_t guidLo;
    uint64_t guidHi;
};
static_assert(sizeof(GuidTriple) == 0x18, "GuidTriple size");

struct GuidReplaceNode {
    GuidTriple* data;       // 0x00
    uint64_t count;         // 0x08
};

struct GuidReplaceList {
    uint8_t pad00[0x10];
    int32_t linkOffset;     // 0x10
    uint8_t pad14[0x0C];
    uintptr_t headRaw;      // 0x20
};

struct HeapItem44 {
    uint8_t pad00[0x14];
    int32_t prioA;          // 0x14
    int32_t prioB;          // 0x18
    uint8_t pad1C[0x10];
};
static_assert(sizeof(HeapItem44) == 0x2C, "HeapItem44 size");

struct SpellEvtSender {
    uint8_t pad00[0x08];
    void* target;           // 0x08
    const void* guidPtr;    // 0x10
};

struct SpellEvtMsg {
    uint8_t pad00[0x70];
    uint8_t guid[0x10];     // 0x70
    uint8_t pad80[0x18];
    uint32_t extra;         // 0x98
    uint8_t pad9C[0x84];
};

struct VehicleMgrRef {
    uint8_t pad00[0x300];
    int32_t linkOffset;     // 0x300
    uint8_t pad304[0x0C];
    uintptr_t headRaw;      // 0x310
};

struct VehicleUnitObj {
    uint8_t pad00[0xE810];
    VehicleMgrRef* mgr;     // 0xE810
};

} // namespace

// 0x1413f0200 (159B) - unit_refresh_three_layer_states
extern "C" void sub_1413F0200(LayerStateObj* obj) {
    using GetFn = const uint8_t* (*)(void*, uint32_t, uint32_t);
    for (uint32_t i = 0; i < 3u; ++i) {
        const uint8_t* rec = reinterpret_cast<GetFn>(obj->mgr->vtable[1])(obj->mgr, i, 0u);
        if (rec == nullptr) {
            continue;
        }
        uint32_t mode = rec[5];
        const uint32_t flags = obj->flags;
        if ((flags & (1u << 22)) != 0u) {
            if (mode == 3u) {
                mode = 1u;
            }
        } else if ((flags & (1u << 24)) != 0u) {
            if (mode == 2u) {
                mode = 0x0bu;
            } else if (mode == 7u) {
                mode = 0x0cu;
            }
        }
        const uint32_t id = sub_1405DFCE0(i, rec[4]);
        sub_1413F02A0(obj, id, mode);
    }
}

// 0x1414962f0 (159B) - unit_init_particle_emitter_buffers
extern "C" void sub_1414962F0() {
    uint8_t* buf = static_cast<uint8_t*>(sub_1403E2170(true, 0u, 2u, 0x1fff8u, "CParticleEmitter2_idx"));
    g_unitParticleIdxBuf_14311E578 = buf;
    if (sub_1403E2DB0(buf) && (buf[6] == 0u || buf[7] == 0u)) {
        sub_141499310(g_unitParticleCtx_142CB24C0, g_unitParticleIdxBuf_14311E578);
    }
    for (int i = 0; i < 6; ++i) {
        g_unitParticleStates_14311E788[i] = sub_1414F0E40(g_unitParticleDescs_142BAB9E0[i]);
    }
}

// 0x1412c5710 (158B) - unit_refresh_creature_template
extern "C" void sub_1412C5710(const int32_t* expectedEntry, const void* guid) {
    auto* unit = static_cast<UnitTemplateObj*>(sub_141484770(
        guid,
        8u,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp",
        0x236u));
    if (unit == nullptr) {
        return;
    }
    const int32_t entry = unit->desc->entryId;
    if (entry != *expectedEntry || ((g_unitTypeFlags_1427BD3C0[unit->typeId] >> 3) & 1u) == 0u) {
        return;
    }
    int32_t key = entry;
    void* rec = sub_1406F0840(
        g_unitCreatureCache_142B8DF20,
        &key,
        nullptr,
        reinterpret_cast<void*>(&sub_1412C5480),
        0u,
        reinterpret_cast<u64>(&sub_1412C5710));
    sub_1412EAAF0(unit, rec, 0u);
}

// 0x14133aee0 (158B) - unit_init_visual_effect_record
extern "C" VisualEffectRec* sub_14133AEE0(VisualEffectRec* self, uint32_t id, const void* a, const void* b, const void* c) {
    self->flags = 0u;
    self->id = id;
    self->variant = 0u;
    self->ownerRef = 0u;
    self->kitFlags = 0u;
    self->slotIndex = 0xffu;
    memcpy(self->a, a, 16u);
    memcpy(self->b, b, 16u);
    memcpy(self->c, c, 16u);
    self->priority = 0u;
    self->durationMs = 0x40000000u;
    self->handleRef = 0u;
    self->scale = g_unitDefaultScale_142FA5E58;
    self->time = 0u;
    self->elapsedMs = 0u;
    self->loopCount = 0u;
    self->soundHandle = 0xffffffffu;
    self->attachA = 0u;
    self->attachB = 0u;
    self->nextEffect = 0u;
    int32_t t = 0;
    sub_141A4D9B0(&t, sub_1402133E0());
    memcpy(&self->time, &t, 4u);
    self->elapsedMs = 0u;
    return self;
}

// 0x1414ed640 (158B) - unit_transfer_render_node
extern "C" void sub_1414ED640(RenderTransferMgr* mgr, const RenderTransferNode* src, RenderTransferNode* dst) {
    uint64_t key = src->key;
    RenderTransferFlags flags = {};
    flags.mode = 1u;
    RenderTransferPayload data = {};
    memcpy(data.data, src->data, 16u);
    data.nodeFlags = src->nodeFlags;
    data.data[0x0e] = 1u;
    sub_1414ECAA0(dst, &key, &flags, &data);
    sub_1414EC6D0(dst);
    using SwapFn = void (*)(void*, void*, void*);
    reinterpret_cast<SwapFn>(mgr->vtable[0x198 / 8])(mgr, src->handle, dst->handle);
    sub_1414ECF00(const_cast<RenderTransferNode*>(src));
}

// 0x141284900 (156B) - unit_add_named_log_entry
extern "C" void sub_141284900(void* owner, uint32_t id, const char* text) {
    if (text == nullptr || text[0] == '\0') {
        return;
    }
    if (sub_142375980(sub_1423759E0(id), 0u, 0x80u)) {
        return;
    }
    uint64_t zero[2] = {0u, 0u};
    auto* entry = reinterpret_cast<NamedLogEntry*>(sub_1412770A0(7u, owner, zero, id, 0u));
    entry->flags |= 2u;
    entry->text = sub_14020BCF0(text, 0u, 0u);
    sub_141274950(entry, 0u);
}

// 0x1412a5cf0 (156B) - unit_detach_model_callback
extern "C" void sub_1412A5CF0(ModelCbOwner* self) {
    sub_14129D6B0(self->obj);
    void* model = nullptr;
    if (self->obj != nullptr) {
        model = sub_141295540(self->obj);
        if (model != nullptr) {
            sub_141A57260(model, reinterpret_cast<void*>(&sub_1412A4A60), self);
        }
    }
    if (self->obj != nullptr) {
        using GetHolderFn = void* (*)(void*);
        auto** oVtbl = *reinterpret_cast<void***>(self->obj);
        void* holder = reinterpret_cast<GetHolderFn>(oVtbl[0x40 / 8])(self->obj);
        if (holder != nullptr && model == reinterpret_cast<GetHolderFn>(self->vtable[0x2f8 / 8])(self)) {
            sub_141A50090(holder, model);
        }
    }
}

// 0x1412857b0 (155B) - unit_dispatch_movement_op
extern "C" bool sub_1412857B0(void* arg, const uint64_t* guid, uint8_t flag, uint32_t ensureVehicle) {
    auto* obj = static_cast<MoveDispatchObj*>(sub_141484770(
        guid,
        1u,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Movement_C.cpp",
        0x4eu));
    if (obj == nullptr) {
        return false;
    }
    const uint32_t kind = static_cast<uint32_t>(guid[1] >> 0x3a);
    if ((kind == 9u || kind == 2u) && ensureVehicle != 0u && obj->vehicle == nullptr) {
        sub_1413BDA70(obj, 0u);
    }
    using ApplyFn = int32_t (*)(void*, void*, uint32_t);
    return reinterpret_cast<ApplyFn>(obj->vtable[0x338 / 8])(obj, arg, flag) != 0;
}

// 0x14131c630 (155B) - unit_replace_matching_guid_in_list
extern "C" void sub_14131C630(const GuidReplaceList* list, uint64_t key, const uint64_t* oldGuid, const uint64_t* newGuid) {
    const uintptr_t rawHead = list->headRaw;
    uint8_t* node = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(rawHead);
    const int32_t linkOff = list->linkOffset;
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        uint8_t* next = *reinterpret_cast<uint8_t**>(node + linkOff + 8);
        auto* grp = reinterpret_cast<GuidReplaceNode*>(node);
        for (uint64_t i = 0; i < grp->count; ++i) {
            GuidTriple& t = grp->data[i];
            if (t.key == key && t.guidLo == oldGuid[0] && t.guidHi == oldGuid[1]) {
                t.guidLo = newGuid[0];
                t.guidHi = newGuid[1];
            }
        }
        node = next;
    }
}

// 0x1412879a0 (154B) - unit_heap_sift_up_44b
extern "C" void sub_1412879A0(HeapItem44* base, int64_t top, int64_t hole, const HeapItem44* item) {
    while (hole > top) {
        const int64_t parent = (hole - 1) >> 1;
        const HeapItem44& p = base[parent];
        const bool less = (p.prioA != item->prioA) ? (p.prioA < item->prioA) : (item->prioB < p.prioB);
        if (!less) {
            break;
        }
        base[hole] = p;
        hole = parent;
    }
    base[hole] = *item;
}

// 0x1413605e0 (154B) - unit_dispatch_spell_event_msg
extern "C" void sub_1413605E0(const SpellEvtSender* self, uint32_t a, uint32_t spellId, uint32_t extra) {
    if (spellId == 0u || sub_140869B00(g_unitSpellDb_142CD3A00, spellId) == 0u) {
        return;
    }
    SpellEvtMsg msg = {};
    sub_141288F80(&msg, 0u, 0u, spellId, a);
    memcpy(msg.guid, self->guidPtr, 16u);
    msg.extra = extra;
    sub_14129AB00(self->target, &msg);
    sub_141289340(&msg);
}

// 0x1412f7530 (149B) - unit_for_each_vehicle_passenger
extern "C" void sub_1412F7530(VehicleUnitObj* vehicle, void (*cb)(void*, void*)) {
    VehicleMgrRef* mgr = vehicle->mgr;
    const uintptr_t rawHead = mgr->headRaw;
    uint8_t* node = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(rawHead);
    const int32_t linkOff = mgr->linkOffset;
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        void* obj = sub_141484770(
            *reinterpret_cast<const void* const*>(node + 0x38),
            8u,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp",
            0x3c3bu);
        if (obj != nullptr) {
            cb(obj, vehicle);
        }
        node = *reinterpret_cast<uint8_t**>(node + linkOff + 8);
    }
}

// 0x1413cf5a0 (147B) - unit_iter_contains_id
extern "C" int32_t sub_1413CF5A0(const UnitTemplateObj* unit, const uint32_t* targetId) {
    uint8_t iter[0x30] = {};
    sub_1409A51D0(iter, static_cast<uint32_t>(unit->desc->entryId), 0u);
    int32_t found = 0;
    const uint32_t count = sub_1409AAFB0(iter);
    for (uint32_t i = 0; i < count; ++i) {
        if (sub_1409AA490(iter, i) != 0 && sub_1409AA460(iter, i) == *targetId) {
            found = 1;
            break;
        }
    }
    sub_1409A5740(iter);
    return found;
}

// 0x1412830d0 (146B) - unit_init_global_callbacks
extern "C" void sub_1412830D0() {
    sub_141275AE0(nullptr, nullptr, nullptr, 0u);
    g_unitCbTime_142F8F918 = sub_140539F78(0u);
    g_unitCbTick_142F8F914 = sub_14097AA80();
    g_unitCb0_14337D600 = reinterpret_cast<void*>(&sub_14127C350);
    g_unitCb1_142F2F990 = reinterpret_cast<void*>(&sub_141276D90);
    g_unitCb2_142F2FD78 = reinterpret_cast<void*>(&sub_14127C010);
    g_unitCb3_142F2FDC0 = reinterpret_cast<void*>(&sub_141275F10);
    g_unitCb4_14337D738 = reinterpret_cast<void*>(&sub_141276B20);
    g_unitCb5_14337D760 = reinterpret_cast<void*>(&sub_141276050);
    g_unitCbNull0_142F8F920 = nullptr;
    g_unitCbNull1_142F8F928 = nullptr;
    g_unitCbInit_142F8F6A8 = 1u;
}
