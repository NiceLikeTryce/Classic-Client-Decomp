#include "wow/combat.h"

#include <cstdint>

extern "C" {
char g_va_1425e6d90; // 0x1425e6d90
char g_va_1425e6d80; // 0x1425e6d80
char g_va_1425e96c0; // 0x1425e96c0

const void* sub_141268770(void);
uint8_t sub_141A568E0(void* model);
uint8_t sub_141A569B0(void* model);
uint8_t sub_141A565D0(void* model, int32_t attachId);
void sub_1410F13B0(void* effect, void* model, uint32_t attachId);
void sub_141A56230(void* model, float* outScale, float* outExtra);
void sub_141295450(void* outMatrix, uint32_t attachId, float scale);
void sub_141A56520(void* model, void* effect);
void sub_141596A10(void* effect, const void* matrix);
uint8_t sub_1410CF900(void* a1, void* a2, void* outA, void* outB);
}

namespace {

struct Guid16 {
    uint64_t lo;
    uint64_t hi;
};

struct CombatGuidHolder {
    uint8_t pad00[0xa0];
    Guid16 storedGuid;
    uint8_t useDefault;
};

} // namespace

// 0x141108d30 (336B) - sub_141108D30
void* sub_141108D30(void* objPtr, void* outGuidPtr) {
    auto* obj = static_cast<const CombatGuidHolder*>(objPtr);
    auto* out = static_cast<Guid16*>(outGuidPtr);
    if (obj->useDefault != 0) {
        *out = *static_cast<const Guid16*>(sub_141268770());
    } else {
        *out = obj->storedGuid;
    }
    return out;
}

// 0x1410f2800 (334B) - sub_1410F2800
uint8_t sub_1410F2800(void* effect, void* model, uint8_t attachByte) {
    uint8_t attachId = (attachByte == 0xff) ? 0x22 : attachByte;
    if (model != nullptr && sub_141A568E0(model) != 0 && sub_141A569B0(model) != 0) {
        if ((attachId == 0xfe && sub_141A565D0(model, 0x16) != 0) ||
            sub_141A565D0(model, static_cast<int8_t>(attachId)) != 0) {
            sub_1410F13B0(effect, model, attachId);
            return 0;
        }
    }

    uint8_t matrixBuf[0x40];
    float one = *reinterpret_cast<const float*>(&g_va_1425e96c0);
    if (model != nullptr) {
        float scale = 0.0f;
        float extra = 0.0f;
        sub_141A56230(model, &scale, &extra);
        float absScale = (scale < 0.0f) ? -scale : scale;
        float minScale = *reinterpret_cast<const float*>(&g_va_1425e6d80);
        if (absScale >= minScale) {
            sub_141295450(matrixBuf, attachId, scale);
            if (sub_141A569B0(model) != 0) {
                sub_141A56520(model, effect);
            }
            sub_141596A10(effect, matrixBuf);
            return 0;
        }
    }

    sub_141295450(matrixBuf, attachId, one);
    if (model != nullptr && sub_141A569B0(model) != 0) {
        sub_141A56520(model, effect);
    }
    sub_141596A10(effect, matrixBuf);
    return (model == nullptr) ? 1 : 0;
}

// 0x1410d3990 (257B) - sub_1410D3990
uint8_t sub_1410D3990(void* a1, void* a2) {
    uint64_t outA = 0;
    uint64_t outB = 0;
    return (sub_1410CF900(a1, a2, &outB, &outA) != 0) ? 1 : 0;
}
