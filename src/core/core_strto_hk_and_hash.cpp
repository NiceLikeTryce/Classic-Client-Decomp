#include "wow/core.h"

#include <cstdint>
#include <limits>
#include <xmmintrin.h>

// 0x142967680
extern const __m128 g_hkInvMatZeroVec;
// 0x1429676D0
extern const __m128 g_hkInvMatEps;

namespace {

inline std::uint32_t DecodeDigit(wchar_t ch) {
    if (ch >= L'0' && ch <= L'9') return static_cast<std::uint32_t>(ch - L'0');
    if (ch >= L'a' && ch <= L'z') return static_cast<std::uint32_t>(ch - L'a' + 10);
    if (ch >= L'A' && ch <= L'Z') return static_cast<std::uint32_t>(ch - L'A' + 10);
    return 0xFFFFFFFFu;
}

template <typename T>
T ParseSignedWide(const wchar_t* text, const wchar_t** outEnd, std::int32_t base, bool* outOverflow) {
    const wchar_t* p = text;
    while (*p == L' ' || (*p >= 9 && *p <= 13)) {
        ++p;
    }
    const wchar_t sign = *p;
    if (sign == L'+' || sign == L'-') {
        ++p;
    }
    if (base == 0) {
        if (*p == L'0') {
            if (p[1] == L'x' || p[1] == L'X') {
                base = 16;
                p += 2;
            } else {
                base = 8;
            }
        } else {
            base = 10;
        }
    } else if (base == 16 && p[0] == L'0' && (p[1] == L'x' || p[1] == L'X')) {
        p += 2;
    }

    const std::uint32_t ubase = static_cast<std::uint32_t>(base);
    T acc = 0;
    bool overflow = false;

    for (;;) {
        const std::uint32_t d = DecodeDigit(*p);
        if (d >= ubase) break;
        const T prev = acc;
        acc = static_cast<T>(acc * static_cast<T>(base) + static_cast<T>(d));
        if (acc < prev) {
            overflow = true;
        }
        ++p;
    }

    if (outEnd != nullptr) *outEnd = p;
    if (overflow) {
        const T clampVal = (sign == L'-') ? std::numeric_limits<T>::min() : std::numeric_limits<T>::max();
        if (acc == clampVal) {
            overflow = false;
        }
        acc = clampVal;
    }
    if (outOverflow != nullptr) *outOverflow = overflow;
    if (sign == L'-' && !overflow) {
        acc = static_cast<T>(0 - acc);
    }
    return acc;
}

struct CoreConstraintState {
    std::uint8_t pad00[0x30];
    float localPos[4];    // 0x30
    float matA[3][4];     // 0x40..0x6F
    std::uint8_t pad70[0x10];
    float matC[3][4];     // 0x80..0xAF
    std::uint8_t padB0[0x10];
    float matB[3][4];     // 0xC0..0xEF
    std::uint8_t padF0[0x10];
    float targetPos[4];   // 0x100
    float damping;        // 0x110
    float maxLen;         // 0x114
};
static_assert(offsetof(CoreConstraintState, matC) == 0x80, "matC offset");
static_assert(offsetof(CoreConstraintState, matB) == 0xC0, "matB offset");
static_assert(offsetof(CoreConstraintState, maxLen) == 0x114, "maxLen offset");

struct CoreBodyTransform {
    float pos[4]; // 0x00
    float rot[4]; // 0x10
};

struct CoreSolverWorld {
    float scale[4];            // 0x00
    std::uint8_t pad10[0x38];
    CoreBodyTransform* bodies; // 0x48
};

struct CoreConstraintDesc {
    std::uint8_t pad00[0x84];
    float scaleFactor;       // 0x84
    std::uint8_t pad88[0x34];
    std::int32_t bodyIndex;  // 0xBC
};

struct CoreMat3 {
    float cols[3][4];
};

struct CoreHashKeyVariant {
    std::uint64_t id;   // 0x00
    std::uint8_t kind;  // 0x08
    std::uint8_t pad09[0x03];
    std::uint32_t valA; // 0x0C
    std::uint32_t valB; // 0x10
    std::uint8_t flag;  // 0x14
};

inline __m128 MulMat3Vec(const float m[3][4], __m128 v) {
    __m128 r = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), _mm_loadu_ps(m[0]));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), _mm_loadu_ps(m[1])));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), _mm_loadu_ps(m[2])));
    return r;
}

inline __m128 Cross3Mat(__m128 a, __m128 b) {
    const __m128 a_yzx = _mm_shuffle_ps(a, a, 0xC9);
    const __m128 a_zxy = _mm_shuffle_ps(a, a, 0xD2);
    const __m128 b_yzx = _mm_shuffle_ps(b, b, 0xC9);
    const __m128 b_zxy = _mm_shuffle_ps(b, b, 0xD2);
    return _mm_sub_ps(_mm_mul_ps(a_yzx, b_zxy), _mm_mul_ps(a_zxy, b_yzx));
}

inline __m128 Dot3Mat(__m128 a, __m128 b) {
    const __m128 p = _mm_mul_ps(a, b);
    return _mm_add_ps(
        _mm_add_ps(_mm_shuffle_ps(p, p, 0x00), _mm_shuffle_ps(p, p, 0x55)),
        _mm_shuffle_ps(p, p, 0xAA));
}

inline std::uint64_t Fnv1a64Byte(std::uint64_t h, std::uint8_t b) {
    return (h ^ static_cast<std::uint64_t>(b)) * 0x100000001B3ull;
}

inline std::uint64_t Fnv1a64U32(std::uint64_t h, std::uint32_t v) {
    h = Fnv1a64Byte(h, static_cast<std::uint8_t>(v & 0xFFu));
    h = Fnv1a64Byte(h, static_cast<std::uint8_t>((v >> 8) & 0xFFu));
    h = Fnv1a64Byte(h, static_cast<std::uint8_t>((v >> 16) & 0xFFu));
    h = Fnv1a64Byte(h, static_cast<std::uint8_t>((v >> 24) & 0xFFu));
    return h;
}

} // namespace

// 0x1404E6C40 (404B)
std::int16_t CoreStr_ToI16_1404E6C40(const wchar_t* text, const wchar_t** outEnd, std::int32_t base, bool* outOverflow) {
    return ParseSignedWide<std::int16_t>(text, outEnd, base, outOverflow);
}

// 0x1404E7D80 (396B)
std::int64_t CoreStr_ToI64_1404E7D80(const wchar_t* text, const wchar_t** outEnd, std::int32_t base, bool* outOverflow) {
    return ParseSignedWide<std::int64_t>(text, outEnd, base, outOverflow);
}

// 0x1404E6350 (387B)
std::int8_t CoreStr_ToI8_1404E6350(const wchar_t* text, const wchar_t** outEnd, std::int32_t base, bool* outOverflow) {
    return ParseSignedWide<std::int8_t>(text, outEnd, base, outOverflow);
}

// 0x14240C260 (391B)
void HkConstraint_SolveDistance_14240C260(
    void* statePtr,
    const void* worldPtr,
    const void* descPtr,
    std::uint8_t* outBasePtr) {
    auto* state = reinterpret_cast<CoreConstraintState*>(statePtr);
    const auto* world = reinterpret_cast<const CoreSolverWorld*>(worldPtr);
    const auto* desc = reinterpret_cast<const CoreConstraintDesc*>(descPtr);

    const CoreBodyTransform& body = world->bodies[desc->bodyIndex];
    const __m128 bPos = _mm_loadu_ps(body.pos);
    const __m128 bRot = _mm_loadu_ps(body.rot);
    const __m128 curLocal = _mm_loadu_ps(state->localPos);

    const __m128 worldPt = _mm_add_ps(MulMat3Vec(state->matA, bRot), bPos);
    const __m128 dampTerm = _mm_mul_ps(_mm_set1_ps(state->damping), curLocal);
    const __m128 delta = _mm_sub_ps(_mm_sub_ps(_mm_loadu_ps(state->targetPos), worldPt), dampTerm);

    __m128 nextLocal = _mm_add_ps(MulMat3Vec(state->matB, delta), curLocal);
    _mm_storeu_ps(state->localPos, nextLocal);

    const __m128 maxVec = _mm_mul_ps(_mm_set1_ps(state->maxLen), _mm_loadu_ps(world->scale));
    const __m128 sq = _mm_mul_ps(nextLocal, nextLocal);
    const __m128 yz = _mm_shuffle_ps(sq, sq, 0x99);
    const __m128 lenSq = _mm_shuffle_ps(_mm_add_ss(_mm_add_ss(sq, yz), _mm_shuffle_ps(yz, yz, 0x55)), sq, 0x00);
    const __m128 lenSqB = _mm_shuffle_ps(lenSq, lenSq, 0x00);
    const __m128 maxSq = _mm_mul_ps(maxVec, maxVec);

    if (_mm_movemask_ps(_mm_cmplt_ps(maxSq, lenSqB)) == 0xF) {
        const __m128 half = _mm_set1_ps(0.5f);
        const __m128 est = _mm_rsqrt_ps(lenSqB);
        const __m128 nr = _mm_add_ps(est, _mm_mul_ps(est, _mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(est, est), _mm_mul_ps(lenSqB, half)))));
        nextLocal = _mm_mul_ps(_mm_mul_ps(nextLocal, nr), maxVec);
        _mm_storeu_ps(state->localPos, nextLocal);
    }

    const __m128 diff = _mm_sub_ps(nextLocal, curLocal);
    const __m128 outPos = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(desc->scaleFactor), diff), bPos);
    const __m128 outRot = _mm_add_ps(MulMat3Vec(state->matC, diff), bRot);

    auto* outBody = reinterpret_cast<CoreBodyTransform*>(outBasePtr + reinterpret_cast<std::uintptr_t>(world->bodies));
    _mm_storeu_ps(outBody->pos, outPos);
    _mm_storeu_ps(outBody->rot, outRot);
}

// 0x1423B69F0 (387B)
__m128 HkMat3_SolveTransposed_1423B69F0(const void* matPtr, const float* vecPtr) {
    const auto* mat = reinterpret_cast<const CoreMat3*>(matPtr);
    const __m128 c0 = _mm_loadu_ps(mat->cols[0]);
    const __m128 c1 = _mm_loadu_ps(mat->cols[1]);
    const __m128 c2 = _mm_loadu_ps(mat->cols[2]);
    const __m128 v = _mm_loadu_ps(vecPtr);

    const __m128 r0 = Cross3Mat(c1, c2);
    const __m128 r1 = Cross3Mat(c2, v);
    const __m128 r2 = Cross3Mat(v, c1);
    const __m128 det = Dot3Mat(r0, c0);

    const __m128 absDet = _mm_max_ps(det, _mm_sub_ps(g_hkInvMatZeroVec, det));
    const __m128 validMask = _mm_cmplt_ps(g_hkInvMatEps, absDet);
    const __m128 est = _mm_rcp_ps(det);
    const __m128 invDet = _mm_mul_ps(_mm_sub_ps(_mm_set1_ps(2.0f), _mm_mul_ps(det, est)), est);
    const __m128 safeInv = _mm_or_ps(_mm_and_ps(invDet, validMask), _mm_andnot_ps(validMask, g_hkInvMatZeroVec));

    const __m128 d0 = Dot3Mat(r0, v);
    const __m128 d1 = Dot3Mat(r1, c0);
    const __m128 d2 = Dot3Mat(r2, c0);
    const __m128 num = _mm_movelh_ps(_mm_unpacklo_ps(d0, d1), d2);
    return _mm_mul_ps(safeInv, num);
}

// 0x1404D13D0 (385B)
std::uint64_t CoreVariant_Fnv1a64_1404D13D0(const void* keyPtr, std::uint64_t seed) {
    const auto* key = reinterpret_cast<const CoreHashKeyVariant*>(keyPtr);
    std::uint64_t h = seed;
    for (int i = 0; i < 8; ++i) {
        h = Fnv1a64Byte(h, static_cast<std::uint8_t>((key->id >> (i * 8)) & 0xFFu));
    }

    switch (key->kind) {
    case 0:
    case 1:
        h = Fnv1a64U32(h, key->valA);
        h = Fnv1a64U32(h, key->valB);
        break;
    case 2:
        h = Fnv1a64Byte(h, key->flag);
        h = Fnv1a64U32(h, key->valA);
        h = Fnv1a64U32(h, key->valB);
        break;
    case 3:
        h = Fnv1a64U32(h, key->valA);
        break;
    default:
        break;
    }
    return h;
}
