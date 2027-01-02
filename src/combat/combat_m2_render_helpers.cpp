#include "wow/combat.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_14020EAA0(void* ctx, const char* fmt, ...); // 0x14020eaa0
struct Matrix4x4;
extern const Matrix4x4* sub_1415946C0(const Matrix4x4* src, Matrix4x4* tmp); // 0x1415946c0
extern void sub_141135180(void* rawOwner, void* ctx); // 0x141135180
extern void sub_141134E20(void* node); // 0x141134e20
extern void sub_1411365E0(void* mgr, void* node, uint32_t slot); // 0x1411365e0
extern void sub_14114E680(void* model, const void* boneDef, uint32_t idx, float* outPos); // 0x14114e680
extern void sub_14112CF10(void* model, const void* boneDef, void* boneMat, uint32_t idx, void* arg); // 0x14112cf10

extern void* g_combatLogCtx_142F41F90; // 0x142f41f90
}

namespace {

struct M2BigArray {
    uint32_t count;
    uint32_t offset;
};

struct M2FixupState {
    int32_t status;
    uint8_t pad04[0x3C];
    uint8_t readyFlag;
};

struct SceneChildNode {
    void** vtable;
    uint8_t pad08[0x48];
    SceneChildNode* next; // 0x50
    uint8_t pad58[0x1C];
    uint32_t slotId;      // 0x74
};

struct SceneOwnerObj {
    uint8_t pad00[0x08];
    uint8_t flags;        // 0x08
    uint8_t pad09[0x37];
    SceneChildNode* children; // 0x40
    uint8_t pad48[0x4E8];
    void* ownerTransform; // 0x530
};

struct RenderNodeOwner {
    uint8_t pad00[0x168];
    void* tail;           // 0x168
};

struct RenderNode {
    uint8_t pad00[0x18];
    void* mgr;            // 0x18
    uint8_t pad20[0x388];
    uint32_t flags;       // 0x3A8
    uint8_t pad3AC[0x14];
    RenderNode** prev;    // 0x3C0
    RenderNode* next;     // 0x3C8
    RenderNodeOwner* owner; // 0x3D0
    uint8_t pad3D8[0x1E0];
    uint32_t slot;        // 0x5B8
};

struct M2PackedHdr {
    uint16_t count;
    uint16_t hi;
    uint32_t lo;

    inline const uint8_t* ptr() const noexcept {
        return reinterpret_cast<const uint8_t*>((static_cast<uint64_t>(hi) << 32) | lo);
    }
};

struct M2BoneTable {
    M2PackedHdr* hdr;
    uint8_t pad08[0x28];
    uint8_t* matrices;    // 0x30
};

struct M2BoneModel {
    void** vtable;
    uint8_t flags;        // 0x08
    uint8_t pad09[0x45F];
    const uint8_t* dirtyBits; // 0x468
    uint8_t pad470[0x190];
    M2BoneTable* data;    // 0x600
};

} // namespace

// 0x141116a80 (143B) - combat_m2_fixup_big_array_u16
extern "C" int32_t sub_141116A80(uint8_t* base, uint32_t totalSize, uint32_t unused,
                                 M2BigArray* m2Array, const M2FixupState* state) {
    (void)unused;
    if (state->status != -1 || state->readyFlag != 0u) {
        return 1;
    }
    const uint32_t off = m2Array->offset;
    if (off > totalSize) {
        if (g_combatLogCtx_142F41F90 != nullptr) {
            sub_14020EAA0(g_combatLogCtx_142F41F90,
                          "M2Init M2BigArray failure, offset():(%d) > size:(%d)",
                          off, totalSize);
        }
        return 0;
    }
    const uint32_t count = m2Array->count;
    const uint32_t bytes = count * 2u;
    if (off + bytes > totalSize) {
        if (g_combatLogCtx_142F41F90 != nullptr) {
            sub_14020EAA0(g_combatLogCtx_142F41F90,
                          "M2Init M2BigArray failure, offset()+bytes():(%d + %d) > size:(%d)",
                          off, bytes, totalSize);
        }
        return 0;
    }
    if (count != 0u) {
        m2Array->offset =
            static_cast<uint32_t>(off + reinterpret_cast<uintptr_t>(base) - reinterpret_cast<uintptr_t>(m2Array));
    }
    return 1;
}

// 0x141135250 (143B) - combat_set_scene_owner_transform
extern "C" void sub_141135250(SceneOwnerObj* self, void* newOwner) {
    if ((self->flags & 1u) == 0u) {
        return;
    }
    void* oldOwner = self->ownerTransform;
    if (newOwner != nullptr) {
        self->ownerTransform = newOwner;
        if (oldOwner == nullptr) {
            uint8_t tmp[0x40] = {};
            sub_141135180(self, const_cast<Matrix4x4*>(sub_1415946C0(
                reinterpret_cast<const Matrix4x4*>(newOwner),
                reinterpret_cast<Matrix4x4*>(tmp))));
        }
    } else {
        if (oldOwner != nullptr) {
            sub_141135180(self, oldOwner);
        }
        self->ownerTransform = nullptr;
    }
    using PropagateFn = void (*)(void*, void*);
    for (SceneChildNode* child = self->children; child != nullptr; child = child->next) {
        if (child->slotId != 0xffffu) {
            reinterpret_cast<PropagateFn>(child->vtable[0x68 / 8])(child, newOwner);
        }
    }
}

// 0x141135cd0 (142B) - combat_detach_render_node
extern "C" void sub_141135CD0(RenderNode* node) {
    sub_141134E20(node);
    RenderNode** prev = node->prev;
    if (prev != nullptr) {
        RenderNode* next = node->next;
        *prev = next;
        if (next != nullptr) {
            next->prev = prev;
        } else {
            node->owner->tail = prev;
        }
        node->prev = nullptr;
        node->next = nullptr;
    }
    node->flags &= ~0x40u;
    const uint32_t slot = node->slot;
    if (slot != 0xffffffffu) {
        sub_1411365E0(node->mgr, node, slot);
        node->slot = 0xffffffffu;
    }
}

// 0x141139020 (142B) - combat_get_bone_pos_swizzled
extern "C" float* sub_141139020(M2BoneModel* model, float* outPos, uint32_t boneIdx) {
    if ((model->flags & 1u) == 0u) {
        using EnsureFn = void (*)(void*, uint32_t);
        reinterpret_cast<EnsureFn>(model->vtable[1])(model, 0u);
    }
    const uint8_t* ptrBase = model->data->hdr->ptr();
    const void* boneDef = ptrBase + 0x4c + static_cast<size_t>(boneIdx) * 0x58u;
    float tmp[3] = {};
    sub_14114E680(model, boneDef, boneIdx, tmp);
    outPos[0] = tmp[0];
    outPos[1] = tmp[1];
    outPos[2] = tmp[2];
    return outPos;
}

// 0x14112ce80 (139B) - combat_update_bone_if_dirty
extern "C" void sub_14112CE80(M2BoneModel* model, uint32_t boneIdx, void* arg) {
    if ((model->dirtyBits[boneIdx >> 3] & (1u << (boneIdx & 7u))) != 0u) {
        return;
    }
    const uint8_t* ptrBase = model->data->hdr->ptr();
    const void* boneDef = ptrBase + static_cast<size_t>(boneIdx) * 0x58u;
    void* boneMat = model->data->matrices + static_cast<size_t>(boneIdx) * 0x90u;
    sub_14112CF10(model, boneDef, boneMat, boneIdx, arg);
}
