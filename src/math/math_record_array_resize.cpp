// Clean Tier 1 math reconstruction: growable 0x4C-byte record array reserve and copy.

#include "wow/math.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

using namespace wow;

struct MathRecord4C {
    u8 bytes[0x4C];
};
static_assert(sizeof(MathRecord4C) == 0x4C, "MathRecord4C");

struct MathRecordArray {
    u32 count;
    u32 pad04;
    MathRecord4C* data;
    u32 capacity;
    u32 pad14;
    u32 growStep;
};
static_assert(offsetof(MathRecordArray, data) == 0x08, "data");
static_assert(offsetof(MathRecordArray, capacity) == 0x10, "capacity");
static_assert(offsetof(MathRecordArray, growStep) == 0x18, "growStep");

extern const char g_mathArrayFreeTag[]; // 0x142C2E4C8
extern "C" void* MathArrayAlloc(std::size_t size, i32 flags, const char* tag, i32 line, u32 zero); // 0x14020ACA0
extern "C" void CoreSpanFree(void* ptr, const char* tag, i32 line, u32 zero); // 0x14020AD90

// 0x141618540 (608B)
void ResizeMathRecord4CArray(MathRecordArray* arr, u32 newCount, const char* allocTag) {
    if (newCount <= arr->count || newCount <= arr->capacity) {
        arr->count = newCount;
        return;
    }

    u32 step = arr->growStep;
    if (step == 0) {
        if (newCount < 8u) {
            u32 pow2 = newCount & (newCount - 1u);
            if (pow2 == 0) {
                step = newCount;
            } else {
                do {
                    step = pow2;
                    pow2 &= (pow2 - 1u);
                } while (pow2 != 0);
            }
            if (step < 1u) {
                step = 1u;
            }
        } else {
            step = 8u;
            arr->growStep = step;
        }
    }

    const u32 rem = newCount % step;
    const u32 alignedCap = (rem == 0) ? newCount : (newCount + (step - rem));
    MathRecord4C* oldData = arr->data;
    arr->capacity = alignedCap;
    arr->data = nullptr;

    if (alignedCap != 0) {
        arr->data = static_cast<MathRecord4C*>(
            MathArrayAlloc(static_cast<std::size_t>(alignedCap) * sizeof(MathRecord4C), 8, allocTag, -7, 0));
    }
    if (oldData != nullptr) {
        const u32 copyCount = (alignedCap < arr->count) ? alignedCap : arr->count;
        if (copyCount != 0) {
            std::memcpy(arr->data, oldData, static_cast<std::size_t>(copyCount) * sizeof(MathRecord4C));
        }
        CoreSpanFree(oldData, g_mathArrayFreeTag, -2, 0);
    }
    arr->count = newCount;
}
