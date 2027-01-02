// 0x141516eb0 (262B) - unit_set_voice_target_and_notify  [real=0x141516eb0]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
struct SmallBoxSize {
    uint64_t sizeBytes;
    uint64_t alignBytes;
    uint8_t valid;
};

extern uint64_t g_activeVoiceTargetBox;

void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void sub_1424DAC20(void* packet);
void sub_1402BCD10(void* packet);
}

namespace {

using BoxDtorFn = void (*)(void*, uint32_t);
using BoxSizeFn = void (*)(void*, SmallBoxSize*);
using BoxMoveFn = void (*)(void*, void*);

static void reset_box(uint64_t* box) {
    if ((*box & 1u) != 0) {
        void* heapObj = reinterpret_cast<void*>(*box & ~uint64_t(1));
        if (heapObj) {
            auto dtor = *reinterpret_cast<BoxDtorFn*>(*box);
            dtor(box, 0u);
            if ((*box & 1u) != 0) {
                sub_14020B190(reinterpret_cast<void*>(*box & ~uint64_t(1)), nullptr, -6, 0u);
            }
        }
    }
    *box = 1ULL;
}

} // namespace

void unit_set_voice_target_and_notify(uint64_t* srcBox) {
    uint64_t* dstBox = &g_activeVoiceTargetBox;
    if (srcBox != dstBox) {
        reset_box(dstBox);
        uint64_t* srcObj = ((*srcBox & 1u) != 0)
                         ? reinterpret_cast<uint64_t*>(*srcBox & ~uint64_t(1))
                         : srcBox;
        if (srcObj) {
            auto* vtbl = reinterpret_cast<uintptr_t*>(*srcObj);
            auto getSize = reinterpret_cast<BoxSizeFn>(vtbl[2]);
            SmallBoxSize sz = { 0, 0, 0 };
            getSize(srcObj, &sz);

            void* target = nullptr;
            if (sz.valid != 0 && sz.sizeBytes <= 0x28u && sz.alignBytes <= 8u) {
                target = dstBox;
            } else {
                target = sub_14020B0A0(sz.sizeBytes, 0x0bu, nullptr, -6, 0u);
            }
            if (target != dstBox) {
                *dstBox = reinterpret_cast<uint64_t>(target) | 1ULL;
            }
            auto moveTo = reinterpret_cast<BoxMoveFn>(vtbl[4]);
            moveTo(srcObj, target);
        }
    }

    uint8_t packet[0x38];
    sub_1424DAC20(packet);
    sub_1402BCD10(packet);
}
