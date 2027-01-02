#include "wow/player.h"

namespace {

struct Vec3Element {
    float x;
    float y;
    float z;
    float w;
    double tail;
};

struct Vec3GrowArray {
    uint32_t count;
    uint32_t pad04;
    Vec3Element* data;
    uint32_t capacity;
};

} // namespace

// 0x14020B0A0
extern "C" void* sub_14020B0A0(size_t size, uint32_t align, const char* file, uint32_t line, uint32_t flags, uint32_t extra);
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

// 0x1411737e0 (208B) - player_resize_vec3_array
extern "C" void sub_1411737E0(void* rawArray, uint32_t newCapacity, const char* tagA, const char* tagB) {
    auto* arr = static_cast<Vec3GrowArray*>(rawArray);
    Vec3Element* oldData = arr->data;
    arr->capacity = newCapacity;
    arr->data = nullptr;
    if (newCapacity != 0) {
        arr->data = static_cast<Vec3Element*>(
            sub_14020B0A0(static_cast<size_t>(newCapacity) * 24u, 8u, tagB, 0u, 0xFFFFFFF9u, 0u));
    }
    if (oldData == nullptr) {
        return;
    }
    uint32_t copyCount = (newCapacity < arr->count) ? newCapacity : arr->count;
    for (uint32_t i = 0; i < copyCount; ++i) {
        arr->data[i] = oldData[i];
    }
    sub_14020B190(oldData, tagA, -2, 0u);
}
