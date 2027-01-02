// Clean Tier 2 animation reconstruction: M2 instance bounding-sphere aggregation from model bounds and bone boxes.

#include "wow/animation.h"
#include <xmmintrin.h>

#include <algorithm>
#include <cmath>
#include <cstdint>

using namespace wow;

struct AnimVec3 {
    float x;
    float y;
    float z;
};

struct AnimSphere {
    AnimVec3 center;
    float radius;
};

struct AnimBox {
    AnimVec3 minPt;
    AnimVec3 maxPt;
};

struct AnimMat4x4 {
    float rows[4][4];
};

struct AnimModelBounds {
    u8 pad00[0xA0];
    AnimBox primaryBox;
    float primaryScale;
    u8 padBC[0x64];
    u16 boneCount;
    u8 pad122[0x06];
    u16 hasPrimaryBounds;
};
static_assert(offsetof(AnimModelBounds, primaryBox) == 0xA0, "primaryBox");
static_assert(offsetof(AnimModelBounds, primaryScale) == 0xB8, "primaryScale");
static_assert(offsetof(AnimModelBounds, boneCount) == 0x120, "boneCount");
static_assert(offsetof(AnimModelBounds, hasPrimaryBounds) == 0x128, "hasPrimaryBounds");

struct AnimModelDataHolder {
    u8 pad00[0x1D8];
    const AnimModelBounds* bounds;
};

struct AnimBoneRecord {
    u8 pad00[0xB4];
    AnimBox localBox;
};

struct AnimModelInstance {
    u8 pad00[0x10];
    void* parentLink;
    u8 pad18[0xA8];
    AnimMat4x4 localMatrix;
    AnimMat4x4 worldMatrix;
    u8 pad140[0x290];
    const AnimModelDataHolder* modelData;
    u8 pad3D8[0x1C8];
    const AnimBoneRecord* const* bones;
};
static_assert(offsetof(AnimModelInstance, localMatrix) == 0xC0, "localMatrix");
static_assert(offsetof(AnimModelInstance, worldMatrix) == 0x100, "worldMatrix");
static_assert(offsetof(AnimModelInstance, modelData) == 0x3D0, "modelData");
static_assert(offsetof(AnimModelInstance, bones) == 0x5A0, "bones");

struct W97kVec3;
extern "C" void w97ak_vec_store_14159a530(float* out, const __m128* v); // 0x14159B130
static inline void Adapt_w97ak_vec_store_14159a530(W97kVec3* _a0, const __m128* _a1) { w97ak_vec_store_14159a530(reinterpret_cast<float*>(_a0), _a1); }
static inline AnimVec3* Call_w97ak_vec_store_14159a530(const AnimVec3* a0, AnimVec3* a1) { __m128 tmp{}; Adapt_w97ak_vec_store_14159a530(reinterpret_cast<W97kVec3*>(a1), &tmp); return a1; }
extern "C" void* StoreAnimSphereList(void* outList, const AnimSphere* spheres, u32 count);      // 0x1415A7AF0

// 0x14113C850 (1148B)
void* ComputeM2BoundingSpheres(const AnimModelInstance* instance, void* outList) {
    AnimSphere spheres[2] = {};
    u32 sphereCount = 0;

    const AnimModelBounds* bounds = instance->modelData->bounds;
    if (bounds->hasPrimaryBounds != 0) {
        const AnimMat4x4& xform = (instance->parentLink != nullptr) ? instance->localMatrix : instance->worldMatrix;
        const float cx = (bounds->primaryBox.minPt.x + bounds->primaryBox.maxPt.x) * 0.5f;
        const float cy = (bounds->primaryBox.minPt.y + bounds->primaryBox.maxPt.y) * 0.5f;
        const float cz = (bounds->primaryBox.minPt.z + bounds->primaryBox.maxPt.z) * 0.5f;

        const float rx = xform.rows[0][0];
        const float ry = xform.rows[0][1];
        const float rz = xform.rows[0][2];
        const float scaledRadius = std::sqrt(rx * rx + ry * ry + rz * rz) * bounds->primaryScale;

        AnimVec3 worldCenter = {};
        worldCenter.x = rx * cx + xform.rows[1][0] * cy + xform.rows[2][0] * cz + xform.rows[3][0];
        worldCenter.y = ry * cx + xform.rows[1][1] * cy + xform.rows[2][1] * cz + xform.rows[3][1];
        worldCenter.z = rz * cx + xform.rows[1][2] * cy + xform.rows[2][2] * cz + xform.rows[3][2];

        AnimVec3 transformed = {};
        Call_w97ak_vec_store_14159a530(&worldCenter, &transformed);
        spheres[0].center = transformed;
        spheres[0].radius = scaledRadius;
        sphereCount = 1;
    }

    const float infPos = 3.402823466e+38f;
    const float infNeg = -3.402823466e+38f;
    AnimBox unionBox = {
        {infPos, infPos, infPos},
        {infNeg, infNeg, infNeg}
    };

    const u32 count = instance->modelData->bounds->boneCount;
    for (u32 i = 0; i < count; ++i) {
        const AnimBox& b = instance->bones[i]->localBox;
        unionBox.minPt.x = std::min(unionBox.minPt.x, b.minPt.x);
        unionBox.minPt.y = std::min(unionBox.minPt.y, b.minPt.y);
        unionBox.minPt.z = std::min(unionBox.minPt.z, b.minPt.z);
        unionBox.maxPt.x = std::max(unionBox.maxPt.x, b.maxPt.x);
        unionBox.maxPt.y = std::max(unionBox.maxPt.y, b.maxPt.y);
        unionBox.maxPt.z = std::max(unionBox.maxPt.z, b.maxPt.z);
    }

    if (unionBox.minPt.x < unionBox.maxPt.x &&
        unionBox.minPt.y < unionBox.maxPt.y &&
        unionBox.minPt.z < unionBox.maxPt.z) {
        const float dx = unionBox.maxPt.x - unionBox.minPt.x;
        const float dy = unionBox.maxPt.y - unionBox.minPt.y;
        const float dz = unionBox.maxPt.z - unionBox.minPt.z;
        spheres[sphereCount].center.x = (unionBox.minPt.x + unionBox.maxPt.x) * 0.5f;
        spheres[sphereCount].center.y = (unionBox.minPt.y + unionBox.maxPt.y) * 0.5f;
        spheres[sphereCount].center.z = (unionBox.minPt.z + unionBox.maxPt.z) * 0.5f;
        spheres[sphereCount].radius = std::sqrt(dx * dx + dy * dy + dz * dz) * 0.5f;
        ++sphereCount;
    }

    StoreAnimSphereList(outList, spheres, sphereCount);
    return outList;
}