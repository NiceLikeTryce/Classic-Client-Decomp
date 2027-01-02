// 0x1414dfbc0 (279B) - unit_set_vector3_array_count  [real=0x1414dfbc0]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UnitVec3Item {
    float x;
    float y;
    float z;
};

struct UnitVec3FixedArray {
    uint32_t count;
    uint32_t pad04;
    UnitVec3Item* data;
    uint32_t capacity;
};

void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void sub_1414DC4D0(void* arr, uint32_t newCap, const char* tag, void* callerFile);
}

namespace {

static_assert(sizeof(UnitVec3Item) == 0x0c, "vec3 size");
static_assert(offsetof(UnitVec3FixedArray, data) == 0x08, "data offset");
static_assert(offsetof(UnitVec3FixedArray, capacity) == 0x10, "capacity offset");

constexpr const char kVec3ArrayTag[] = ".?AV?$TSFixedArray@VC3Vector@@$07@@";

} // namespace

void unit_set_vector3_array_count(void* arrayPtr, uint32_t newCount) {
    auto* arr = static_cast<UnitVec3FixedArray*>(arrayPtr);
    if (newCount == arr->count) {
        return;
    }

    if (newCount == 0) {
        if (arr->data != nullptr) {
            sub_14020B190(arr->data, kVec3ArrayTag, -2, 0u);
        }
        arr->capacity = 0u;
        arr->count = 0u;
        arr->data = nullptr;
        return;
    }

    sub_1414DC4D0(arr, newCount, kVec3ArrayTag, nullptr);
    for (uint32_t i = arr->count; i < newCount; ++i) {
        arr->data[i].x = 0.0f;
        arr->data[i].y = 0.0f;
        arr->data[i].z = 0.0f;
    }
    arr->count = newCount;
}
