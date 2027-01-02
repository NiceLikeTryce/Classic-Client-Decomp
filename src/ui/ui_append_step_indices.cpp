#include "wow/ui.h"

namespace {

struct StepIndexArray {
    uint8_t pad00[0x18];
    uint32_t* data;
    uint32_t count;
    uint32_t capacity;
};

} // namespace

// 0x1403D1020
extern "C" void sub_1403D1020(void* arr, uint32_t minCap);

static inline void PushStepIndex(StepIndexArray* arr, uint32_t value) {
    if (arr->count == arr->capacity) {
        sub_1403D1020(&arr->data, arr->capacity + 1u);
    }
    arr->data[arr->count++] = value;
}

// 0x14191f260 (191B) - ui_append_step_indices
extern "C" void sub_14191F260(uint8_t skipFourth, void* rawArr) {
    auto* arr = static_cast<StepIndexArray*>(rawArr);
    PushStepIndex(arr, 1u);
    PushStepIndex(arr, 2u);
    PushStepIndex(arr, 3u);
    if (skipFourth == 0) {
        PushStepIndex(arr, 4u);
    }
}
