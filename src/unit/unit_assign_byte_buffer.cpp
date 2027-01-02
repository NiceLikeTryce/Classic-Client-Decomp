#include "wow/unit.h"

namespace {

struct UnitByteArray {
    uint32_t count;
    uint32_t pad04;
    uint8_t* data;
};

} // namespace

// 0x1413806C0
extern "C" void sub_1413806C0(void* arr, uint32_t growBy, uint32_t dummy);

// 0x141380bc0 (205B) - unit_assign_byte_buffer
extern "C" void sub_141380BC0(void* rawArr, uint32_t newSize, const uint8_t* src) {
    auto* arr = static_cast<UnitByteArray*>(rawArr);
    uint32_t oldSize = arr->count;
    if (newSize > oldSize) {
        sub_1413806C0(arr, newSize - oldSize, 0u);
        uint32_t i = 0;
        for (; i < arr->count; ++i) {
            arr->data[i] = src[i];
        }
        for (; i < newSize; ++i) {
            arr->data[i] = src[i];
        }
        arr->count = newSize;
        return;
    }
    for (uint32_t i = 0; i < newSize; ++i) {
        arr->data[i] = src[i];
    }
    arr->count = newSize;
}
