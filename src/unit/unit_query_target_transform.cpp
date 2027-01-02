#include "wow/unit.h"

namespace {

struct QueryTransformData {
    uint64_t fieldA;
    uint64_t fieldB;
    uint16_t fieldC;
    uint16_t pad12;
    float weightA;
    uint32_t pad18;
    uint32_t pad1C;
    float rotQuat[4];
    float scaleVec[4];
    float offsetVec[4];
    float weightB;
    uint32_t pad54;
};

using TransformCallback = void (*)(void* target, const QueryTransformData* data);

} // namespace

// 0x141447200
extern "C" int32_t sub_141447200(void* arg0, void* arg1, void* arg2, void** outTarget, void* outData);

// 0x141442f60 (196B) - unit_query_target_transform
extern "C" int32_t sub_141442F60(void* arg0, void* arg1, void* rawCallback) {
    QueryTransformData data{};
    data.fieldA = 0;
    data.fieldB = 0xFFFFFFFFFFFFFFFFULL;
    data.fieldC = 0;
    data.weightA = 1.0f;
    data.scaleVec[0] = 0.0f;
    data.scaleVec[1] = 0.0f;
    data.scaleVec[2] = 0.0f;
    data.scaleVec[3] = 1.0f;
    data.rotQuat[0] = 1.0f;
    data.rotQuat[1] = 1.0f;
    data.rotQuat[2] = 1.0f;
    data.rotQuat[3] = 0.0f;
    data.weightB = 1.0f;

    void* target = nullptr;
    if (sub_141447200(arg0, arg1, rawCallback, &target, &data) != 0) {
        QueryTransformData copy = data;
        auto cb = reinterpret_cast<TransformCallback>(rawCallback);
        cb(target, &copy);
    }
    return 0;
}
