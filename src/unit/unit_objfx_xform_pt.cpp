// 0x141386950 (382B) - ObjectEffectTransformPoint
#include "wow/unit.h"
#include <cstdint>
#include <xmmintrin.h>

extern "C" {
extern int8_t sub_14020B5A0(); // 0x14020B5A0
extern void* sub_141485300(const uint8_t* guid, int32_t mask, const char* file, uint32_t line); // 0x141485300
extern void sub_141A566D0(void* model, uint32_t attachId, float* outMat); // 0x141A566D0
extern void sub_141A57120(void* model, float* outMat); // 0x141A57120
extern bool sub_141A571D0(void*, uint32_t); // 0x141A571D0
extern bool sub_141A574E0(void* model); // 0x141A574E0
extern uint8_t sub_141A575B0(void* model); // 0x141A575B0
extern char g_objFxFile_1427CFC60[]; // 0x1427CFC60
}

namespace {

struct ObjFxOwnerVtbl {
    uint8_t pad00[0x18];
    void* (*GetModel)(void* self);
};

struct ObjFxTransformVtbl {
    uint8_t pad00[0x48];
    void (*GetWorldMatrix)(void* self, float* outMat);
};

} // namespace

// 0x141386950 (382B) - ObjectEffectTransformPoint
extern "C" float* ObjectEffectTransformPoint(const uint8_t* fx, float* outPos, uint32_t attachId, const float* localPt) {
    int32_t mask = static_cast<int32_t>(sub_14020B5A0());
    auto* obj = static_cast<uint8_t*>(sub_141485300(fx + 0x18, mask, g_objFxFile_1427CFC60, 0x261));
    if (!obj) {
        *reinterpret_cast<uint64_t*>(outPos) = 0;
        return outPos;
    }
    auto* vtbl = *reinterpret_cast<ObjFxOwnerVtbl**>(obj);
    void* model = vtbl->GetModel(obj);
    alignas(16) float mat[16] = {
        1, 0, 0, 0,
        0, 1, 0, 0,
        0, 0, 1, 0,
        0, 0, 0, 1
    };
    if (model && sub_141A574E0(model) && sub_141A575B0(model)) {
        if (sub_141A571D0(model, attachId)) {
            sub_141A566D0(model, attachId, mat);
        } else {
            sub_141A57120(model, mat);
        }
    } else {
        uint8_t* xform = *reinterpret_cast<uint8_t* const*>(obj + 0x30);
        auto* xvtbl = *reinterpret_cast<ObjFxTransformVtbl**>(xform);
        xvtbl->GetWorldMatrix(xform, mat);
    }

    __m128 r0 = _mm_loadu_ps(mat + 0);
    __m128 r1 = _mm_loadu_ps(mat + 4);
    __m128 r2 = _mm_loadu_ps(mat + 8);
    __m128 r3 = _mm_loadu_ps(mat + 12);
    __m128 x = _mm_set1_ps(localPt[0]);
    __m128 y = _mm_set1_ps(localPt[1]);
    __m128 z = _mm_set1_ps(localPt[2]);
    __m128 res = _mm_add_ps(_mm_add_ps(_mm_mul_ps(y, r1), _mm_mul_ps(x, r0)),
                            _mm_add_ps(_mm_mul_ps(z, r2), r3));
    _mm_store_ss(outPos + 0, res);
    _mm_store_ss(outPos + 1, _mm_shuffle_ps(res, res, 0x55));
    _mm_store_ss(outPos + 2, _mm_shuffle_ps(res, res, 0xAA));
    return outPos;
}
