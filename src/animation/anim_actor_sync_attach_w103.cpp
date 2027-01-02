#include "wow/animation.h"

#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

namespace {

using GetTypeFn = uint8_t (*)();
using ResolveFn = uint64_t (*)(uint64_t, uint32_t, const char*, int64_t);
using GetModelFn = uint64_t (*)(uint64_t);
using CheckReadyFn = uint8_t (*)(uint64_t);
using BuildAttachFn = void (*)(uint64_t, __m128*, uint64_t, uint8_t, uint8_t, uint8_t, uint32_t*);
using SampleAnimFn = void (*)(uint64_t, int32_t, float, __m128*, float*, float*, float*);
using InvertMatFn = const __m128* (*)(const __m128*, __m128*);
using FinalizeFn = void (*)(uint64_t);
using NotifyFn = void (*)(uint64_t, float);

const auto fn_getType = reinterpret_cast<GetTypeFn>(0x1413EA990ULL);
const auto fn_resolve = reinterpret_cast<ResolveFn>(0x141485300ULL);
const auto fn_getModel = reinterpret_cast<GetModelFn>(0x141296140ULL);
const auto fn_checkA = reinterpret_cast<CheckReadyFn>(0x141A574E0ULL);
const auto fn_checkB = reinterpret_cast<CheckReadyFn>(0x141A575B0ULL);
const auto fn_buildAttach = reinterpret_cast<BuildAttachFn>(0x141410C90ULL);
const auto fn_sampleAnim = reinterpret_cast<SampleAnimFn>(0x141410580ULL);
const auto fn_invertMat = reinterpret_cast<InvertMatFn>(0x1415952C0ULL);
const auto fn_finalize = reinterpret_cast<FinalizeFn>(0x14140EBD0ULL);
const auto fn_notify = reinterpret_cast<NotifyFn>(0x14141AD10ULL);

static const char* const kActorSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Actor.cpp";

static inline __m128 mulRow(__m128 v, const __m128* m) {
    return _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), m[0]),
            _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), m[1])),
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), m[2]),
            _mm_mul_ps(_mm_shuffle_ps(v, v, 0xFF), m[3])));
}

static void mulMat4(const __m128* a, const __m128* b, __m128* out) {
    out[0] = mulRow(a[0], b);
    out[1] = mulRow(a[1], b);
    out[2] = mulRow(a[2], b);
    out[3] = mulRow(a[3], b);
}

} // namespace

// 0x1414122A0 (1196B) - AnimActorSyncAttachmentTransform
void __fastcall AnimActorSyncAttachmentTransform(uint64_t self) {
    uint64_t att = *reinterpret_cast<const uint64_t*>(self + 312);
    if (!att || !*reinterpret_cast<const uint8_t*>(att + 88)) return;

    uint64_t obj = fn_resolve(att, fn_getType(), kActorSrc, 3162);
    if (!obj) return;
    uint64_t model = fn_getModel(obj);
    if (!model || !fn_checkA(model) || !fn_checkB(model)) return;

    *reinterpret_cast<uint8_t*>(*reinterpret_cast<const uint64_t*>(self + 312) + 88) = 0;

    uint32_t* extra = *reinterpret_cast<const uint8_t*>(att + 19)
        ? reinterpret_cast<uint32_t*>(att + 20)
        : nullptr;
    __m128 mat[4]{};
    fn_buildAttach(
        self, mat, att,
        *reinterpret_cast<const uint8_t*>(att + 17),
        *reinterpret_cast<const uint8_t*>(att + 18),
        *reinterpret_cast<const uint8_t*>(att + 16),
        extra);

    if (*reinterpret_cast<const uint8_t*>(att + 19)) {
        __m128 curMat[4];
        std::memcpy(curMat, reinterpret_cast<const void*>(self + 112), sizeof(curMat));
        uint64_t animState = *reinterpret_cast<const uint64_t*>(self + 304);
        if (animState) {
            int32_t seq = *reinterpret_cast<const int32_t*>(animState + 36);
            if (seq) {
                float dummy4[4]{}, fA = 0.0f, fB = 0.0f;
                fn_sampleAnim(self, seq - 1, 1.0f, curMat, dummy4, &fA, &fB);
            }
        }
        __m128 tmp[4]{}, invCur[4]{}, rel[4]{}, invRel[4]{}, out[4]{};
        const __m128* pInv = fn_invertMat(curMat, tmp);
        std::memcpy(invCur, pInv, sizeof(invCur));
        mulMat4(mat, invCur, rel);
        const __m128* pInvRel = fn_invertMat(rel, tmp);
        std::memcpy(invRel, pInvRel, sizeof(invRel));
        mulMat4(invRel, mat, out);
        std::memcpy(mat, out, sizeof(mat));
    }

    uint64_t dstAtt = *reinterpret_cast<const uint64_t*>(self + 312);
    std::memcpy(reinterpret_cast<void*>(dstAtt + 92), mat, sizeof(mat));
    fn_finalize(dstAtt + 92);

    float scale = *reinterpret_cast<const float*>(att + 84);
    if (scale < 0.0f) scale = 0.0f;
    *reinterpret_cast<float*>(*reinterpret_cast<const uint64_t*>(self + 312) + 220) = scale;
    *reinterpret_cast<float*>(*reinterpret_cast<const uint64_t*>(self + 312) + 224) = scale;
    fn_notify(self, 0.0f);
}

} // namespace wow
