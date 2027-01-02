#include "wow/ui.h"

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct Vec4 {
    float x;
    float y;
    float z;
    float w;
};

struct AABox {
    Vec3 min;
    Vec3 max;
};

struct Matrix4x4 {
    Vec4 row0;
    Vec4 row1;
    Vec4 row2;
    Vec4 row3;
};

struct ChunkSceneLink {
    uint8_t pad00[0x58];
    void* resourceTable;
};

struct ChunkBoundsObject {
    uint8_t pad00[0x18];
    ChunkSceneLink* sceneLink; // 0x18
    uint8_t pad20[0x28];
    uint32_t chunkIndex;       // 0x48
    AABox worldBox;            // 0x4C
    AABox localBox;            // 0x64
    uint8_t pad7C[0x3C];
    Vec3 centerOut;            // 0xB8
};

} // namespace

// 0x141A8A310
extern "C" void sub_141A8A310(void* resourceTable, AABox* outBox, uint32_t chunkIndex);
// 0x14159A530
extern "C" void sub_14159A530(void* dst, const void* src);
// 0x141B86E00
extern "C" void sub_141B86E00(const void* mat, const void* localBox, void* outBox);

// 0x141b28220 (259B) - ui_transform_chunk_bounds
extern "C" void sub_141B28220(ChunkBoundsObject* obj, const Matrix4x4* transform) {
    AABox box = {};
    sub_141A8A310(obj->sceneLink->resourceTable, &box, obj->chunkIndex);

    float mx = (box.min.x + box.max.x) * 0.5f;
    float my = (box.min.y + box.max.y) * 0.5f;
    float mz = (box.min.z + box.max.z) * 0.5f;

    Vec4 transformed = {
        mx * transform->row0.x + my * transform->row1.x + mz * transform->row2.x + transform->row3.x,
        mx * transform->row0.y + my * transform->row1.y + mz * transform->row2.y + transform->row3.y,
        mx * transform->row0.z + my * transform->row1.z + mz * transform->row2.z + transform->row3.z,
        mx * transform->row0.w + my * transform->row1.w + mz * transform->row2.w + transform->row3.w,
    };

    Vec3 center = {};
    sub_14159A530(&center, &transformed);
    obj->centerOut = center;

    sub_141B86E00(transform, &box, &obj->localBox);
    obj->worldBox = obj->localBox;
}
