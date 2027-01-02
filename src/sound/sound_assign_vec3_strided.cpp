// 0x141592310 (421B) - Sound_AssignVec3Strided  [real=0x141592F10]
#include "wow/sound.h"
#include <cstdint>

extern "C" {
extern void sub_140238630(void* vec, uint32_t cap); // 0x140238630
extern void sub_140231130(void* vec); // 0x140231130
extern void sub_140237EE0(void* vec, uint32_t grow, void* callerHint); // 0x140237EE0
}

namespace {

struct SoundVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(SoundVec3) == 12, "SoundVec3 size");

struct InlineVec3Buf {
    uint32_t   heapCount;
    uint32_t   pad04;
    SoundVec3* heapData;
    uint8_t    pad10[0x128];
    int32_t    inlineCount;

    SoundVec3* InlineData() {
        return reinterpret_cast<SoundVec3*>(this);
    }
};

} // namespace

// 0x141592310 (421B) - Sound_AssignVec3Strided
extern "C" void Sound_AssignVec3Strided(uint8_t* vecPtr, uint32_t count, int32_t strideBytes, const uint8_t* srcPtr) {
    auto* vec = reinterpret_cast<InlineVec3Buf*>(vecPtr);
    if (vec->inlineCount == -1) {
        sub_140238630(vec, count);
    } else if (count > 0x1Au) {
        sub_140231130(vec);
        sub_140238630(vec, count);
    } else {
        if (count > static_cast<uint32_t>(vec->inlineCount)) {
            SoundVec3* dst = vec->InlineData();
            for (uint32_t i = static_cast<uint32_t>(vec->inlineCount); i < count; ++i) {
                dst[i].x = 0.0f;
                dst[i].y = 0.0f;
                dst[i].z = 0.0f;
            }
        }
        vec->inlineCount = static_cast<int32_t>(count);
    }

    int64_t step = strideBytes;
    if (vec->inlineCount == -1) {
        if (count > vec->heapCount) {
            sub_140237EE0(vec, count - vec->heapCount, nullptr);
            uint32_t i = 0;
            for (; i < vec->heapCount; ++i) {
                vec->heapData[i] = *reinterpret_cast<const SoundVec3*>(srcPtr);
                srcPtr += step;
            }
            for (; i < count; ++i) {
                vec->heapData[i] = *reinterpret_cast<const SoundVec3*>(srcPtr);
                srcPtr += step;
            }
        } else {
            for (uint32_t i = 0; i < count; ++i) {
                vec->heapData[i] = *reinterpret_cast<const SoundVec3*>(srcPtr);
                srcPtr += step;
            }
        }
        vec->heapCount = count;
    } else {
        SoundVec3* dst = vec->InlineData();
        for (uint32_t i = 0; i < count; ++i) {
            dst[i] = *reinterpret_cast<const SoundVec3*>(srcPtr);
            srcPtr += step;
        }
    }
}
