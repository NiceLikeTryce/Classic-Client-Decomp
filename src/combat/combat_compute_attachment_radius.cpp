// 0x141138560 (487B) - Combat_ComputeAttachmentRadius  [real=0x141138560]
#include "wow/combat.h"
#include <cmath>
#include <cstdint>

extern "C" {
extern void sub_14112CB80(void* model, uint16_t boneIndex); // 0x14112CB80
}

struct CombatAttachVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(CombatAttachVec3) == 0x0C, "CombatAttachVec3 size");

struct CombatAttachMat4 {
    float m[4][4];
};
static_assert(sizeof(CombatAttachMat4) == 0x40, "CombatAttachMat4 size");

struct CombatM2ArrayRef {
    uint16_t count; // 0x00
    uint16_t ptrHi; // 0x02
    uint32_t ptrLo; // 0x04
};
static_assert(sizeof(CombatM2ArrayRef) == 0x08, "CombatM2ArrayRef size");

struct CombatAttachEntry {
    uint8_t pad00[0x04];
    uint16_t boneIndex; // 0x04
    uint8_t pad06[0x22];
};
static_assert(sizeof(CombatAttachEntry) == 0x28, "CombatAttachEntry size");

struct CombatAttachGeom {
    uint8_t pad00[0x20];
    const CombatM2ArrayRef* attachments; // 0x20
    const CombatM2ArrayRef* attachLookup;// 0x28
    uint8_t pad30[0x20];
    const CombatAttachMat4* boneMatrices;// 0x50
};
static_assert(offsetof(CombatAttachGeom, attachments) == 0x20, "attachments offset");
static_assert(offsetof(CombatAttachGeom, attachLookup) == 0x28, "attachLookup offset");
static_assert(offsetof(CombatAttachGeom, boneMatrices) == 0x50, "boneMatrices offset");

struct CombatAttachState {
    uint8_t pad00[0xD498];
    CombatAttachVec3 scale; // 0xD498
};
static_assert(offsetof(CombatAttachState, scale) == 0xD498, "scale offset");

struct CombatAttachVtbl {
    void* slot0;
    void (*ensureLoaded)(void* self, uint32_t arg); // 0x08
};

struct CombatAttachModel {
    const CombatAttachVtbl* vtbl; // 0x00
    uint32_t flags;               // 0x08
    uint32_t pad0C;               // 0x0C
    uint8_t pad10[0x08];
    const CombatAttachState* state;// 0x18
    uint8_t pad20[0x60];
    CombatAttachMat4 worldMatrix; // 0x80
    uint8_t padC0[0x40];
    CombatAttachVec3 baseScale;   // 0x100
    uint8_t pad10C[0x4F4];
    const CombatAttachGeom* geom; // 0x600
};
static_assert(offsetof(CombatAttachModel, flags) == 0x08, "flags offset");
static_assert(offsetof(CombatAttachModel, state) == 0x18, "state offset");
static_assert(offsetof(CombatAttachModel, worldMatrix) == 0x80, "worldMatrix offset");
static_assert(offsetof(CombatAttachModel, baseScale) == 0x100, "baseScale offset");
static_assert(offsetof(CombatAttachModel, geom) == 0x600, "geom offset");

namespace {

template <typename T>
static const T* UnpackM2Ptr(const CombatM2ArrayRef* arr) {
    uint64_t raw = (static_cast<uint64_t>(arr->ptrHi) << 32) | arr->ptrLo;
    return reinterpret_cast<const T*>(static_cast<uintptr_t>(raw));
}

} // namespace

// 0x141138560 (487B) - Combat_ComputeAttachmentRadius
extern "C" float Combat_ComputeAttachmentRadius(CombatAttachModel* model, uint32_t attachId) {
    if ((model->flags & 1u) == 0) {
        model->vtbl->ensureLoaded(model, 0);
    }

    const CombatAttachGeom* geom = model->geom;
    const CombatM2ArrayRef* attachArr = geom->attachments;
    const CombatM2ArrayRef* lookupArr = geom->attachLookup;
    const CombatAttachMat4* boneMats = geom->boneMatrices;

    if ((model->flags & 1u) != 0 && attachId == 0x37u) {
        uint16_t mapped = 0xFFFFu;
        if (attachId < lookupArr->count) {
            mapped = UnpackM2Ptr<uint16_t>(lookupArr)[attachId];
        }
        if (mapped >= attachArr->count) {
            attachId = 0x0Bu;
        }
    }

    uint16_t boneIndex = 0;
    if (attachId < lookupArr->count) {
        uint16_t entryIdx = UnpackM2Ptr<uint16_t>(lookupArr)[attachId];
        if (entryIdx != 0xFFFFu) {
            boneIndex = UnpackM2Ptr<CombatAttachEntry>(attachArr)[entryIdx].boneIndex;
        }
    }

    sub_14112CB80(model, boneIndex);

    const CombatAttachVec3& s = model->state->scale;
    float sLenSq = s.x * s.x + s.y * s.y + s.z * s.z;
    if (std::fabs(sLenSq - 1.0f) >= 0.009999999776482582f) {
        const CombatAttachVec3& bs = model->baseScale;
        return std::sqrt(bs.x * bs.x + bs.y * bs.y + bs.z * bs.z);
    }

    const CombatAttachMat4& b = boneMats[boneIndex];
    const CombatAttachMat4& w = model->worldMatrix;
    float vx = b.m[0][0] * w.m[0][0] + b.m[0][1] * w.m[1][0] + b.m[0][2] * w.m[2][0] + b.m[0][3] * w.m[3][0];
    float vy = b.m[0][0] * w.m[0][1] + b.m[0][1] * w.m[1][1] + b.m[0][2] * w.m[2][1] + b.m[0][3] * w.m[3][1];
    float vz = b.m[0][0] * w.m[0][2] + b.m[0][1] * w.m[1][2] + b.m[0][2] * w.m[2][2] + b.m[0][3] * w.m[3][2];
    return std::sqrt(vx * vx + vy * vy + vz * vz);
}
