// 0x1414DC4D0 (206B) - Unit_ResizeVec3ArrayAlloc  [real=0x1414DC4D0]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitVec3Elem {
    float x;
    float y;
    float z;
};
static_assert(sizeof(UnitVec3Elem) == 12, "UnitVec3Elem size");

struct UnitVec3ArrayAlloc {
    uint32_t count;
    uint32_t pad04;
    UnitVec3Elem* data;
    uint32_t capacity;
};
static_assert(offsetof(UnitVec3ArrayAlloc, data) == 0x08, "data offset");
static_assert(offsetof(UnitVec3ArrayAlloc, capacity) == 0x10, "capacity offset");

extern "C" {
void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

}  // namespace

void Unit_ResizeVec3ArrayAlloc(
    UnitVec3ArrayAlloc* arr,
    uint32_t newCap,
    const char* freeTag,
    const char* allocTag) {
    UnitVec3Elem* oldData = arr->data;
    arr->capacity = newCap;
    arr->data = nullptr;

    if (newCap != 0) {
        arr->data = static_cast<UnitVec3Elem*>(sub_14020B0A0(
            static_cast<size_t>(newCap) * sizeof(UnitVec3Elem),
            8u,
            allocTag,
            -7,
            0u));
    }

    if (oldData != nullptr) {
        uint32_t copyCount = (newCap < arr->count) ? newCap : arr->count;
        for (uint32_t i = 0; i < copyCount; ++i) {
            arr->data[i] = oldData[i];
        }
        sub_14020B190(oldData, freeTag, -2, 0u);
    }
}
