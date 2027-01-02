#include "wow/ui.h"

extern "C" {
extern void* sub_141483EA0(); // 0x141483ea0
extern void sub_141BA6B40(void* mgr, uint8_t flag); // 0x141ba6b40
extern void sub_1419645F0(void* self, float arg, uint8_t flag); // 0x1419645f0
extern void* g_uiFocusMgr_1432539F8; // 0x1432539f8
extern void* g_uiTargetReset_142BC1308; // 0x142bc1308
}

namespace {
struct UiCamTargetSrc {
    uint64_t pad00;
    uint64_t guidLo;
    uint64_t guidHi;
};

struct UiCamTargetObj {
    uint8_t pad000[0x98];
    uint64_t guidLo;      // +0x98
    uint64_t guidHi;      // +0xa0
    uint32_t flagsA8;     // +0xa8
    uint32_t flagsAc;     // +0xac
    uint64_t prevGuidLo;  // +0xb0
    uint64_t prevGuidHi;  // +0xb8
    uint8_t pad0c0[0x154];
    uint32_t src214Lo;    // +0x214
    uint32_t src214Hi;    // +0x218
    uint32_t src21c;      // +0x21c
    uint8_t pad220[0x20];
    uint32_t src240;      // +0x240
    uint8_t pad244[0x164];
    uint64_t targetHandle;// +0x3a8
    uint32_t dst3b0Lo;    // +0x3b0
    uint32_t dst3b0Hi;    // +0x3b4
    uint32_t dst3b8;      // +0x3b8
    uint32_t dst3bc;      // +0x3bc
    uint32_t dst3c0;      // +0x3c0
};
} // namespace

// 0x141961a10 (239B) - ui_reset_model_camera_target
extern "C" void sub_141961A10(uint8_t* selfRaw, const uint8_t* srcRaw) {
    auto* self = reinterpret_cast<UiCamTargetObj*>(selfRaw);
    if (srcRaw == nullptr) {
        uint32_t hasFlag = self->flagsA8 & 0x10u;
        if (hasFlag != 0u && (self->guidHi >> 58) != 0u) {
            if (sub_141483EA0() != nullptr) {
                sub_141BA6B40(g_uiFocusMgr_1432539F8, 0xFFu);
            }
        }
        sub_1419645F0(self, 0.0f, hasFlag == 0u ? 1u : 0u);
        self->dst3b0Lo = self->src214Lo;
        self->dst3b0Hi = self->src214Hi;
        self->dst3b8 = self->src21c;
        self->dst3bc = self->src240;
        self->dst3c0 = 0u;
        self->guidLo = 0ULL;
        self->guidHi = 0ULL;
        self->prevGuidLo = 0ULL;
        self->prevGuidHi = 0ULL;
        using ResetFn = void(*)(void*);
        void** vtbl = *reinterpret_cast<void***>(g_uiTargetReset_142BC1308);
        reinterpret_cast<ResetFn>(vtbl[0x30 / 8])(g_uiTargetReset_142BC1308);
        self->flagsAc &= ~2u;
        self->targetHandle = 0ULL;
        return;
    }
    const auto* src = reinterpret_cast<const UiCamTargetSrc*>(srcRaw);
    self->guidLo = src->guidLo;
    self->guidHi = src->guidHi;
}
