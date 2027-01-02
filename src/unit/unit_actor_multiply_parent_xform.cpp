#include "wow/unit.h"
#include <cstdint>

extern "C" {
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
}

namespace {

struct Guid16 {
    uint64_t low;
    uint64_t high;
};

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};

struct Mat4f {
    Vec4f rows[4];
};

struct ParentObjVtable {
    uint8_t pad00[0x2D0];
    const Mat4f* (*getWorldMatrix)(void* self, Mat4f* outMat);
};

struct ParentObj {
    ParentObjVtable* vtable;
};

struct ActorObj {
    uint8_t pad00[0x60];
    Guid16 parentGuid;
    Mat4f worldMatrix;
};

constexpr const char* kActorFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Actor.cpp";

inline Vec4f mul_row_mat4(const Vec4f& r, const Mat4f& m) {
    return {
        r.x * m.rows[0].x + r.y * m.rows[1].x + r.z * m.rows[2].x + r.w * m.rows[3].x,
        r.x * m.rows[0].y + r.y * m.rows[1].y + r.z * m.rows[2].y + r.w * m.rows[3].y,
        r.x * m.rows[0].z + r.y * m.rows[1].z + r.z * m.rows[2].z + r.w * m.rows[3].z,
        r.x * m.rows[0].w + r.y * m.rows[1].w + r.z * m.rows[2].w + r.w * m.rows[3].w,
    };
}

} // namespace

// 0x141417be0 (489B) - actor_multiply_parent_transform
void actor_multiply_parent_transform(ActorObj* actor, const Mat4f* localMat) {
    Guid16 guid = actor->parentGuid;
    Mat4f local = *localMat;
    if (((guid.high >> 58) & 0xFFu) == 0) {
        return;
    }

    ParentObj* parent = static_cast<ParentObj*>(sub_141484770(&guid, 1, kActorFile, 0x492));
    if (parent == nullptr) {
        return;
    }

    Mat4f parentBuf = {};
    const Mat4f* pm = parent->vtable->getWorldMatrix(parent, &parentBuf);
    actor->worldMatrix.rows[0] = mul_row_mat4(local.rows[0], *pm);
    actor->worldMatrix.rows[1] = mul_row_mat4(local.rows[1], *pm);
    actor->worldMatrix.rows[2] = mul_row_mat4(local.rows[2], *pm);
    actor->worldMatrix.rows[3] = mul_row_mat4(local.rows[3], *pm);
}
