#include "wow/player.h"

extern void* g_m2ErrorLogContext_142F41F90; // 0x142F41F90

namespace {

struct M2SkeletonArray {
    uint16_t count;
    uint16_t ptrHigh;
    uint32_t offsetOrPtrLow;
};

struct M2SkeletonState {
    int32_t handle;
};

} // namespace

// 0x14020EAA0
extern "C" void sub_14020EAA0(void* ctx, const char* fmt, ...);
// 0x141175FC0
extern "C" int32_t sub_141175FC0(uint8_t* base, uint32_t bufferSize, void* outInfo,
                                 uint8_t* entry, M2SkeletonState* state);

// 0x1411761b0 (261B) - player_m2_skeleton_init
extern "C" int32_t sub_1411761B0(uint8_t* base, uint32_t bufferSize, void* outInfo,
                                 M2SkeletonArray* arrayRef, M2SkeletonState* state) {
    if (state->handle == -1) {
        uint32_t offset = arrayRef->offsetOrPtrLow;
        if (offset > bufferSize) {
            if (g_m2ErrorLogContext_142F41F90 != nullptr) {
                sub_14020EAA0(g_m2ErrorLogContext_142F41F90,
                              "M2SkeletonInit M2Array failure, offset():(%d) > size:(%d)",
                              offset, bufferSize);
            }
            return 0;
        }
        uint32_t byteSize = static_cast<uint32_t>(arrayRef->count) * 8u;
        if (offset + byteSize > bufferSize) {
            if (g_m2ErrorLogContext_142F41F90 != nullptr) {
                sub_14020EAA0(g_m2ErrorLogContext_142F41F90,
                              "M2SkeletonInit M2Array failure, offset()+bytes():(%d + %d) > size:(%d)",
                              offset, byteSize, bufferSize);
            }
            return 0;
        }
        uintptr_t resolved = (arrayRef->count != 0) ? reinterpret_cast<uintptr_t>(base + offset) : 0;
        arrayRef->offsetOrPtrLow = static_cast<uint32_t>(resolved);
        arrayRef->ptrHigh = static_cast<uint16_t>(resolved >> 32);
    }

    for (uint32_t i = 0; i < arrayRef->count; ++i) {
        uintptr_t ptr = (static_cast<uintptr_t>(arrayRef->ptrHigh) << 32) | arrayRef->offsetOrPtrLow;
        uint8_t* entry = reinterpret_cast<uint8_t*>(ptr) + static_cast<size_t>(i) * 8u;
        if (!sub_141175FC0(base, bufferSize, outInfo, entry, state)) {
            return 0;
        }
    }
    return 1;
}
