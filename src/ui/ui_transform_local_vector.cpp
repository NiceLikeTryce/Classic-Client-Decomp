#include "wow/ui.h"

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Mat3x3 {
    float m[9];
};

struct TransformNode {
    uint8_t pad00[0x34];
    Vec3f localVec;
    uint8_t pad40[0x78];
    uint64_t parentGuidHi;
};

} // namespace

// 0x14195F460
extern "C" const void* sub_14195F460(const void* node, void* outMat);

// 0x1419639f0 (211B) - ui_transform_local_vector
extern "C" Vec3f* sub_1419639F0(const void* rawNode, Vec3f* outVec) {
    const auto* node = static_cast<const TransformNode*>(rawNode);
    if ((node->parentGuidHi >> 58) == 0) {
        *outVec = node->localVec;
        return outVec;
    }

    Mat3x3 mat{};
    const auto* res = static_cast<const Mat3x3*>(sub_14195F460(node, &mat));
    float x = node->localVec.x;
    float y = node->localVec.y;
    float z = node->localVec.z;
    outVec->x = x * res->m[0] + y * res->m[3] + z * res->m[6];
    outVec->y = x * res->m[1] + y * res->m[4] + z * res->m[7];
    outVec->z = x * res->m[2] + y * res->m[5] + z * res->m[8];
    return outVec;
}
