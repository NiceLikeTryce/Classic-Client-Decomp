#include "wow/unit.h"

#include <cstdint>
#include <cstring>

struct TransitionMapEntry;

extern "C" {
extern void sub_1412A6680(void* registry, uint64_t* outToken, const TransitionMapEntry* entry); // 0x1412a6680
extern void sub_14022DC70(void* obj); // 0x14022dc70
extern const void* sub_141268770(); // 0x141268770
extern const void* sub_1409C5650(void* table); // 0x1409c5650
extern void sub_14165B2D0(); // 0x14165b2d0
extern void sub_141041560(); // 0x141041560
extern void sub_1416FA920(); // 0x1416fa920
extern void sub_1416FA250(); // 0x1416fa250
extern void sub_1413F2F30(void* obj, uint32_t idx, uint32_t phase); // 0x1413f2f30
extern void sub_141BA0CD0(float* outPos); // 0x141ba0cd0
extern double sub_1411926B0(const void* origin, const void* target); // 0x1411926b0
extern void sub_141595E00(float* mat, float angle, const float* axis, uint8_t flag); // 0x141595e00
extern int32_t sub_1414FB9F0(void* map, const void* key, uint32_t count); // 0x1414fb9f0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190

extern uint32_t g_unitTransNextId_142F8FF50; // 0x142f8ff50
extern void* g_unitTransVtblA_1427C3E50; // 0x1427c3e50
extern void* g_unitTransVtblB_1427C3E78; // 0x1427c3e78
extern uint8_t g_unitTransRegistry_142BA7790[]; // 0x142ba7790
extern uint8_t g_unitGuidTable_142D24720[]; // 0x142d24720
extern uint64_t g_unitLocalGuidLo_142F42010; // 0x142f42010
extern uint64_t g_unitLocalGuidHi_142F42018; // 0x142f42018
}

namespace {

struct TransListenerObj {
    void* vtable;         // 0x00
    uint32_t id;          // 0x08
    uint32_t stateCode;   // 0x0C
    uint64_t keyLo;       // 0x10
    uint64_t keyHi;       // 0x18
    uint8_t flags20;      // 0x20
    uint8_t pad21[0x0F];
    uint64_t blendStart;  // 0x30
    uint64_t blendEnd;    // 0x38
    uint64_t modelRef;    // 0x40
    uint32_t sub48;       // 0x48
    uint32_t elapsedMs;   // 0x4C
    uint8_t flags50;      // 0x50
    uint8_t pad51[0x07];
    uint64_t targetPtr;   // 0x58
};

struct VisBitObj {
    uint8_t pad00[0x1D0];
    uint32_t flags;       // 0x1D0
    uint8_t pad1D4[0x68];
    uint32_t lockCount;   // 0x23C
};

struct TerrainGridData {
    const float* heights; // 0x00
    uint8_t pad08[0x5C];
    uint32_t width;       // 0x64
    uint32_t height;      // 0x68
    uint32_t mipOffsets[8]; // 0x6C
};

struct TerrainGridSampler {
    uint8_t pad00[0x454];
    uint32_t sampleCount; // 0x454
    const TerrainGridData* grid; // 0x458
};

struct InternTableObj {
    uint8_t pad00[0x20];
    void* sink;           // 0x20
    uint8_t pad28[0x218];
    uint8_t map240[0x118]; // 0x240
    uint32_t count;       // 0x358
};

struct TaggedSlotsObj {
    uint8_t pad00[0x28];
    uint64_t slotA;       // 0x28
    uint8_t pad30[0x20];
    uint64_t slotB;       // 0x50
};

} // namespace

// 0x1412a6860 (164B) - unit_transition_listener_ctor
extern "C" TransListenerObj* sub_1412A6860(TransListenerObj* self) {
    self->vtable = &g_unitTransVtblA_1427C3E50;
    uint32_t id = g_unitTransNextId_142F8FF50;
    if (id == 0u) {
        id = 1u;
    }
    self->id = id;
    g_unitTransNextId_142F8FF50 = id + 1u;
    self->flags20 = static_cast<uint8_t>((self->flags20 & 0xfdu) | 1u);
    self->stateCode = 0u;
    self->keyLo = 0u;
    self->keyHi = 0u;
    struct Entry {
        uint32_t id;
        uint32_t pad;
        void* self;
    };
    Entry e = {id, 0u, self};
    uint64_t token = 0u;
    sub_1412A6680(g_unitTransRegistry_142BA7790, &token, reinterpret_cast<const TransitionMapEntry*>(&e));
    self->vtable = &g_unitTransVtblB_1427C3E78;
    self->blendStart = 0u;
    self->blendEnd = 0u;
    self->modelRef = 0u;
    sub_14022DC70(&self->sub48);
    self->flags50 &= 0xfeu;
    self->elapsedMs = 0u;
    self->targetPtr = 0u;
    return self;
}

// 0x1412f17c0 (164B) - unit_notify_target_change_hooks
extern "C" int32_t sub_1412F17C0(const uint64_t* guid) {
    const auto* active = static_cast<const uint64_t*>(sub_141268770());
    bool matchActive = (active[0] == guid[0] && active[1] == guid[1]);
    if (!matchActive) {
        const auto* focus = static_cast<const uint64_t*>(sub_1409C5650(g_unitGuidTable_142D24720));
        matchActive = (focus[0] == guid[0] && focus[1] == guid[1]);
    }
    if (matchActive) {
        sub_14165B2D0();
        sub_141041560();
        sub_1416FA920();
    }
    const auto* cur = static_cast<const uint64_t*>(sub_141268770());
    if (!(cur[0] == g_unitLocalGuidLo_142F42010 && cur[1] == g_unitLocalGuidHi_142F42018)) {
        bool matchLocal = (g_unitLocalGuidLo_142F42010 == guid[0] && g_unitLocalGuidHi_142F42018 == guid[1]);
        if (!matchLocal) {
            const auto* focus = static_cast<const uint64_t*>(sub_1409C5650(g_unitGuidTable_142D24720));
            matchLocal = (focus[0] == guid[0] && focus[1] == guid[1]);
        }
        if (matchLocal) {
            sub_1416FA250();
        }
    }
    return 1;
}

// 0x1413f25b0 (163B) - unit_set_visibility_bit24
extern "C" void sub_1413F25B0(VisBitObj* obj, uint8_t enable, uint8_t notify) {
    if (static_cast<uint8_t>((obj->flags >> 24) & 1u) == enable) {
        return;
    }
    bool didNotify = false;
    if (obj->lockCount == 0u && notify != 0u) {
        sub_1413F2F30(obj, 0u, 0u);
        sub_1413F2F30(obj, 1u, 0u);
        didNotify = true;
    }
    if (enable != 0u) {
        obj->flags |= (1u << 24);
    } else {
        obj->flags &= ~(1u << 24);
    }
    if (didNotify) {
        sub_1413F2F30(obj, 0u, 1u);
        sub_1413F2F30(obj, 1u, 1u);
    }
}

// 0x141292200 (161B) - unit_build_yaw_matrix_to_target
extern "C" void sub_141292200(void* unused, float* outMat, const void* targetPos) {
    (void)unused;
    memset(outMat, 0, 64u);
    outMat[0] = 1.0f;
    outMat[5] = 1.0f;
    outMat[10] = 1.0f;
    outMat[15] = 1.0f;
    float camPos[3] = {};
    sub_141BA0CD0(camPos);
    const double yaw = sub_1411926B0(camPos, targetPos);
    const float axis[3] = {0.0f, 0.0f, 1.0f};
    sub_141595E00(outMat, -static_cast<float>(yaw), axis, 1u);
}

// 0x1414b65a0 (161B) - unit_sample_terrain_grid_below
extern "C" bool sub_1414B65A0(TerrainGridSampler* obj, const float* pos, uint32_t mip) {
    const TerrainGridData* grid = obj->grid;
    const uint32_t w = grid->width >> mip;
    const uint32_t h = grid->height >> mip;
    const uint32_t baseOff = grid->mipOffsets[mip];
    const int32_t ix = static_cast<int32_t>(static_cast<float>(w) * pos[0]);
    const int32_t iy = static_cast<int32_t>(static_cast<float>(h) * pos[1]);
    obj->sampleCount += 1u;
    const int32_t parity = ((iy ^ ix) & 1) ^ ix;
    const int32_t idx = (iy & ~1) * static_cast<int32_t>(w) + (parity * 2) + ((ix - 1) & 1);
    return pos[2] <= grid->heights[static_cast<int64_t>(idx) + baseOff];
}

// 0x1414fa070 (161B) - unit_intern_entry_in_table
extern "C" uint32_t sub_1414FA070(InternTableObj* table, const void* keyPtr, const uint32_t* valPtr) {
    struct EntryKey {
        const void* key;
        uint64_t pad;
        uint32_t v0;
        uint32_t v1;
        uint32_t v2;
    };
    EntryKey k = {};
    k.key = keyPtr;
    k.v0 = valPtr[0];
    k.v1 = valPtr[1];
    k.v2 = valPtr[2];
    const uint32_t curCount = table->count;
    const uint32_t idx = static_cast<uint32_t>(sub_1414FB9F0(table->map240, &k, curCount));
    if (idx == curCount) {
        using InsertFn = void (*)(void*, uint32_t, const void*, const void*);
        auto** vtbl = *reinterpret_cast<void***>(table->sink);
        reinterpret_cast<InsertFn>(vtbl[4])(table->sink, idx, keyPtr, valPtr);
        table->count = idx + 1u;
    }
    return idx;
}

// 0x141428f20 (160B) - unit_release_two_tagged_slots
extern "C" void sub_141428F20(TaggedSlotsObj* self) {
    uint64_t* slots[2] = {&self->slotB, &self->slotA};
    for (int i = 0; i < 2; ++i) {
        uint64_t* slot = slots[i];
        const bool isHeap = (*slot & 1u) != 0u;
        void* obj = isHeap ? reinterpret_cast<void*>(*slot & ~1ULL) : static_cast<void*>(slot);
        if (obj != nullptr) {
            using DtorFn = void (*)(void*, uint32_t);
            auto** vtbl = *reinterpret_cast<void***>(obj);
            reinterpret_cast<DtorFn>(vtbl[0])(obj, 0u);
            if (isHeap) {
                sub_14020B190(reinterpret_cast<void*>(*slot & ~1ULL), nullptr, -6, 0u);
            }
            *slot = 1u;
        }
    }
}
