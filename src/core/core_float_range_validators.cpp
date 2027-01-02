#include "wow/core.h"

#include <cstdint>

extern "C" {
std::int16_t sub_1405265E0(double value); // 0x1405265E0
}

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i16 = std::int16_t;

inline bool IsFiniteF32(float v) {
    return sub_1405265E0(static_cast<double>(v)) <= 0;
}

inline bool IsFiniteNonZeroF32(float v, float zeroRef) {
    return v == zeroRef || IsFiniteF32(v);
}

inline bool IsValidGuidHi(u64 hi) {
    return static_cast<u8>(hi >> 58) < 0x35u;
}

struct FloatAt39C {
    u8 pad0[0x39C];
    float value;
};

struct Vec4At4 {
    u32 tag;
    float x;
    float y;
    float z;
    float w;
};

struct DualGuidFloat38 {
    u64 pad0;
    u64 guidALo;
    u64 guidAHi;
    u64 guidBLo;
    u64 guidBHi;
    u8 pad1[0x10];
    float weight;
};

struct QuadF32 {
    float x;
    float y;
    float z;
    float w;
};

struct GuidAndVec3At14 {
    u64 guidLo;
    u64 guidHi;
    u32 pad0;
    float x;
    float y;
    float z;
};

struct Vec3AndGuidAt18 {
    float x;
    float y;
    float z;
    u64 pad0;
    u64 guidHi;
};

struct PairF32 {
    float a;
    float b;
};

struct NamedPairF32 {
    char name[0x64];
    float a;
    float b;
};

struct GuidAndOptPair {
    u64 guidLo;
    u64 guidHi;
    u32 pad0;
    float a;
    float b;
    u8 hasPair;
};

struct FloatAndBuf256 {
    u8 pad0[0x18];
    float scale;
    char text[0x100];
};

struct GuidAndFloat114 {
    u64 guidLo;
    u64 guidHi;
    u8 pad0[0x104];
    float amount;
};

struct GuidAndOptFloat1C {
    u64 guidLo;
    u64 guidHi;
    u8 pad0[0x0C];
    float amount;
};

struct FloatsAt1CAnd24 {
    u8 pad0[0x1C];
    float a;
    u32 pad1;
    float b;
};

struct FloatsAt8AndC {
    u64 pad0;
    float a;
    float b;
};

struct FloatsAt4And8 {
    u32 pad0;
    float a;
    float b;
};

struct FloatAtC {
    u8 pad0[0x0C];
    float value;
};

struct FloatAt34 {
    u8 pad0[0x34];
    float value;
};

struct FloatAt3C {
    u8 pad0[0x3C];
    float value;
};

struct FloatAt4 {
    u32 pad0;
    float value;
};

struct TaggedFloatAt8 {
    u32 kind;
    u32 pad0;
    float value;
};

} // namespace

// 0x141319DA0 (101B)
extern "C" void ClampSanitizedFloat39C(FloatAt39C* target, float input) {
    float cleaned = IsFiniteF32(input) ? input : 0.0f;
    double widened = static_cast<double>(cleaned);
    if (widened != widened) {
        target->value = 0.0f;
        return;
    }
    target->value = cleaned;
}

// 0x140BFF000 (97B)
extern "C" bool ValidateVec4At4(const Vec4At4* v) {
    return IsFiniteF32(v->z) && IsFiniteF32(v->y) && IsFiniteF32(v->x) && IsFiniteF32(v->w);
}

// 0x140BB8250 (97B)
extern "C" bool ValidateDualGuidFloat38(const DualGuidFloat38* s) {
    if ((s->guidALo != 0 || s->guidAHi != 0) && !IsValidGuidHi(s->guidAHi)) {
        return false;
    }
    if ((s->guidBLo != 0 || s->guidBHi != 0) && !IsValidGuidHi(s->guidBHi)) {
        return false;
    }
    return IsFiniteNonZeroF32(s->weight, 0.0f);
}

// 0x1424D9560 (96B)
extern "C" bool ValidateQuadF32(const QuadF32* q) {
    return IsFiniteF32(q->x) && IsFiniteF32(q->z) && IsFiniteF32(q->y) && IsFiniteF32(q->w);
}

// 0x140BFEB80 (91B)
extern "C" bool ValidateGuidAndVec3At14(const GuidAndVec3At14* s) {
    return IsValidGuidHi(s->guidHi) && IsFiniteF32(s->z) && IsFiniteF32(s->y) && IsFiniteF32(s->x);
}

// 0x140C76370 (90B)
extern "C" bool ValidateVec3AndGuidAt18(const Vec3AndGuidAt18* s) {
    return IsFiniteF32(s->z) && IsFiniteF32(s->y) && IsFiniteF32(s->x) && IsValidGuidHi(s->guidHi);
}

// 0x140A96770 (88B)
extern "C" bool ValidatePairF32AllowZero(const PairF32* p) {
    return IsFiniteNonZeroF32(p->a, 0.0f) && IsFiniteNonZeroF32(p->b, 0.0f);
}

// 0x140B59DA0 (85B)
extern "C" bool ValidateNamedPairF32(const NamedPairF32* s) {
    if (!IsFiniteF32(s->a) || !IsFiniteF32(s->b)) {
        return false;
    }
    bool foundNull = false;
    for (u32 i = 0; i < 0x64u && !foundNull; ++i) {
        foundNull = (s->name[i] == '\0');
    }
    return foundNull;
}

// 0x1424BC1D0 (79B)
extern "C" bool ValidateGuidAndOptPair(const GuidAndOptPair* s) {
    if (!IsValidGuidHi(s->guidHi)) {
        return false;
    }
    if (s->hasPair != 0) {
        return IsFiniteF32(s->a) && IsFiniteF32(s->b);
    }
    return true;
}

// 0x140BFEFB0 (79B)
extern "C" bool ValidateVec3At4(const Vec4At4* v) {
    return IsFiniteF32(v->z) && IsFiniteF32(v->y) && IsFiniteF32(v->x);
}

// 0x140BB4EA0 (78B)
extern "C" bool ValidateVec3At0(const QuadF32* v) {
    return IsFiniteF32(v->z) && IsFiniteF32(v->y) && IsFiniteF32(v->x);
}

// 0x140C28770 (76B)
extern "C" bool ValidateFloatAndBuf256(const FloatAndBuf256* s) {
    if (!IsFiniteF32(s->scale)) {
        return false;
    }
    bool foundNull = false;
    for (u32 i = 0; i < 0x100u && !foundNull; ++i) {
        foundNull = (s->text[i] == '\0');
    }
    return foundNull;
}

// 0x140BB8960 (71B)
extern "C" bool ValidateGuidAndFloat114(const GuidAndFloat114* s) {
    if (!IsFiniteF32(s->amount)) {
        return false;
    }
    if (s->guidLo != 0 || s->guidHi != 0) {
        return IsValidGuidHi(s->guidHi);
    }
    return true;
}

// 0x140C60450 (69B)
extern "C" bool ValidateGuidAndOptFloat1C(const GuidAndOptFloat1C* s) {
    if ((s->guidLo != 0 || s->guidHi != 0) && !IsValidGuidHi(s->guidHi)) {
        return false;
    }
    return IsFiniteNonZeroF32(s->amount, 0.0f);
}

// 0x140C60410 (61B)
extern "C" bool ValidateFloatsAt1CAnd24(const FloatsAt1CAnd24* s) {
    return IsFiniteF32(s->a) && IsFiniteF32(s->b);
}

// 0x140B5ADF0 (61B)
extern "C" bool ValidateFloatsAt8AndC(const FloatsAt8AndC* s) {
    return IsFiniteF32(s->a) && IsFiniteF32(s->b);
}

// 0x140B5ACB0 (61B)
extern "C" bool ValidateFloatsAt4And8(const FloatsAt4And8* s) {
    return IsFiniteF32(s->a) && IsFiniteF32(s->b);
}

// 0x140BFF0F0 (60B)
extern "C" bool ValidatePairF32(const PairF32* p) {
    return IsFiniteF32(p->a) && IsFiniteF32(p->b);
}

// 0x140BFE680 (58B)
extern "C" bool ValidateNonNegativeFloat(const float* p) {
    float v = *p;
    return IsFiniteF32(v) && v >= 0.0f;
}

// 0x1424BC1A0 (48B)
extern "C" bool ValidateGuidHiAndFloat18(const GuidAndOptPair* s) {
    return IsValidGuidHi(s->guidHi) && IsFiniteF32(s->b);
}

// 0x140C6ADD0 (45B)
extern "C" bool ValidateFloatAtC(const FloatAtC* s) {
    return IsFiniteNonZeroF32(s->value, 0.0f);
}

// 0x140BB4950 (45B)
extern "C" bool ValidateFloatAt34(const FloatAt34* s) {
    return IsFiniteNonZeroF32(s->value, 0.0f);
}

// 0x140BB86E0 (44B)
extern "C" bool ValidateFloatAt3C(const FloatAt3C* s) {
    return IsFiniteNonZeroF32(s->value, 0.0f);
}

// 0x140BB4920 (44B)
extern "C" bool ValidateFloatAt4(const FloatAt4* s) {
    return IsFiniteNonZeroF32(s->value, 0.0f);
}

// 0x140C841E0 (41B)
extern "C" bool ValidateTaggedFloatAt8(const TaggedFloatAt8* s) {
    if (s->kind != 2u) {
        return true;
    }
    return IsFiniteF32(s->value);
}
