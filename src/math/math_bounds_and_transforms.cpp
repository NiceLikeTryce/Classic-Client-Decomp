#include "wow/math.h"

#include <cmath>
#include <cstdint>
#include <cstring>

extern "C" {
extern const std::uint32_t kFastRecipTable[]; // 0x142829B60
extern void* gViewBoundsRoot;                 // 0x14329D1A8
}

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct Rect4f {
    float maxX;
    float minY;
    float minX;
    float maxY;
};

struct Plane4f {
    float nx;
    float ny;
    float nz;
    float d;
};

struct Vec2f {
    float x;
    float y;
};

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Mat3f {
    float m[3][3];
};

struct Mat4f {
    float m[4][4];
};

struct Basis3x4f {
    float row0[3];
    float pad0;
    float row1[3];
    float pad1;
    float row2[3];
    float pad2;
};

struct SphereBoundsBox {
    float minBox[4];
    float maxBox[4];
    float expand;
};

struct TrapezoidProfile {
    u8 pad0[0x50];
    float maxSpeed;
    float pad1;
    float accel;
};

struct ColorTripletBlock {
    u8 pad0[0x150];
    float first[3];
    float second[3];
    float third[3];
};

struct ViewBoundsInner {
    u8 pad0[0x2C0];
    float minX;
    float minY;
    float maxX;
    float maxY;
};

struct ViewBoundsRoot {
    u8 pad0[0x1D18];
    ViewBoundsInner* inner;
};

struct QuadPresetBuffer {
    u8 pad0[0x100];
    float corners[4][4];
    u32 vertexCount;
};

struct IdentityTransformHeader {
    u64 id;
    u16 flags;
    u8 pad0[2];
    float matrix[4][4];
    u32 tail[2];
};

} // namespace

// 0x1419674B0 (149B)
extern "C" void ClampViewportRect(Rect4f* rect) {
    const float width = rect->maxX - rect->minX;
    const float height = rect->maxY - rect->minY;
    if (rect->maxX >= 0.6f) {
        rect->maxX = 0.6f;
        rect->minX = 0.6f - width;
    }
    if (rect->minX < 0.0f) {
        rect->maxX = width;
        rect->minX = 0.0f;
    }
    if (rect->minY < 0.0f) {
        rect->maxY = height;
        rect->minY = 0.0f;
    }
    if (rect->maxY > 0.8f) {
        rect->maxY = 0.8f;
        rect->minY = 0.8f - height;
    }
}

// 0x141A41350 (148B)
extern "C" u32* FastFloatReciprocal(u32* outBits, const u32* inBits) {
    const u32 bits = *inBits;
    const u32 mantissa = bits & 0x7FFFFFu;
    const u32 index = mantissa >> 13;
    const u32 fracBase = mantissa << 19;
    const u32 entry = kFastRecipTable[index];
    const u32 diff = entry - kFastRecipTable[index + 1];
    const u64 interp = static_cast<u64>(fracBase) | (static_cast<u64>(fracBase) >> 13) |
                       (static_cast<u64>(fracBase) >> 26);
    const u32 delta = static_cast<u32>((static_cast<u64>(diff) * interp) >> 32);
    const u32 exponent = bits & 0x7F800000u;
    const u32 unsignedRes = (entry - delta) - exponent + 0x7E800000u;
    const u32 sign = bits & 0x80000000u;
    const u32 combined = sign | unsignedRes;
    const u32 mask = ~static_cast<u32>(static_cast<i32>(unsignedRes - 0x00800000u) >> 31);
    *outBits = combined & mask;
    return outBits;
}

// 0x14159CA90 (145B)
extern "C" i32 Frustum_TestSphere(const Plane4f* planes, const Vec3f* center, float radius) {
    const float negRadius = -radius;
    for (i32 i = 0; i < 6; ++i) {
        const float dist = center->x * planes[i].nx + center->y * planes[i].ny +
                           center->z * planes[i].nz + planes[i].d;
        if (dist < negRadius) {
            return 0;
        }
    }
    return 3;
}

// 0x14244E560 (144B)
extern "C" Mat4f* Basis3x4_ToRemappedMat4(const Basis3x4f* src, Mat4f* dst) {
    dst->m[0][0] = -src->row1[0];
    dst->m[0][1] = src->row2[0];
    dst->m[0][2] = src->row0[0];
    dst->m[0][3] = 0.0f;

    dst->m[1][0] = -src->row1[1];
    dst->m[1][1] = src->row2[1];
    dst->m[1][2] = src->row0[1];
    dst->m[1][3] = 0.0f;

    dst->m[2][0] = -src->row1[2];
    dst->m[2][1] = src->row2[2];
    dst->m[2][2] = src->row0[2];
    dst->m[2][3] = 0.0f;

    dst->m[3][0] = 0.0f;
    dst->m[3][1] = 0.0f;
    dst->m[3][2] = 0.0f;
    dst->m[3][3] = 1.0f;
    return dst;
}

// 0x1423FC620 (144B)
extern "C" float* SphereBounds_TransformByMat4(const SphereBoundsBox* box, float* outMinMax,
                                               const Mat4f* mat) {
    float p0[4];
    float p1[4];
    for (i32 c = 0; c < 4; ++c) {
        p0[c] = box->minBox[0] * mat->m[0][c] + box->minBox[1] * mat->m[1][c] +
                box->minBox[2] * mat->m[2][c] + mat->m[3][c];
        p1[c] = box->maxBox[0] * mat->m[0][c] + box->maxBox[1] * mat->m[1][c] +
                box->maxBox[2] * mat->m[2][c] + mat->m[3][c];
    }
    const float expand = box->expand;
    for (i32 c = 0; c < 4; ++c) {
        const float lo = (p0[c] < p1[c]) ? p0[c] : p1[c];
        const float hi = (p0[c] > p1[c]) ? p0[c] : p1[c];
        outMinMax[c] = lo - expand;
        outMinMax[4 + c] = hi + expand;
    }
    return outMinMax;
}

// 0x14159CBF0 (140B)
extern "C" i32 Frustum_TestAABB(const Plane4f* planes, const float* minMax6) {
    for (i32 i = 0; i < 6; ++i) {
        const float px = (planes[i].nx >= 0.0f) ? minMax6[0] : minMax6[3];
        const float py = (planes[i].ny >= 0.0f) ? minMax6[1] : minMax6[4];
        const float pz = (planes[i].nz >= 0.0f) ? minMax6[2] : minMax6[5];
        const float dist = px * planes[i].nx + py * planes[i].ny + pz * planes[i].nz + planes[i].d;
        if (dist < -0.0194444f) {
            return 0;
        }
    }
    return 3;
}

// 0x14253C490 (137B)
extern "C" Vec3f* Mat3_TransformVec3(Vec3f* out, const Mat3f* mat, const Vec3f* vec) {
    out->x = vec->x * mat->m[0][0] + vec->y * mat->m[0][1] + vec->z * mat->m[0][2];
    out->y = vec->x * mat->m[1][0] + vec->y * mat->m[1][1] + vec->z * mat->m[1][2];
    out->z = vec->x * mat->m[2][0] + vec->y * mat->m[2][1] + vec->z * mat->m[2][2];
    return out;
}

// 0x141599C40 (132B)
extern "C" u8 Ray_IntersectsSphereDouble(double cx, double cy, double cz,
                                         double dx, double dy, double dz,
                                         double radiusSq) {
    const double lenSq = cx * cx + cy * cy + cz * cz;
    if (lenSq < radiusSq) {
        return 1;
    }
    const double proj = -(cx * dx + cy * dy + cz * dz);
    if (proj < 0.0) {
        return 0;
    }
    const double perpSq = lenSq - proj * proj;
    return perpSq < radiusSq ? 1 : 0;
}

// 0x14249D640 (124B)
extern "C" i32 TrapezoidProfile_DurationMs(const TrapezoidProfile* prof, float distance) {
    const float invAccel = 1.0f / prof->accel;
    float rampTime = prof->maxSpeed * invAccel;
    const float rampDist = 0.5f * prof->maxSpeed * rampTime;
    float cruiseTime = 0.0f;
    if (rampDist < 0.5f * distance) {
        cruiseTime = (distance - 2.0f * rampDist) / prof->maxSpeed;
    } else {
        rampTime = std::sqrt(distance * invAccel);
    }
    return static_cast<i32>((2.0f * rampTime + cruiseTime) * 1000.0f);
}

// 0x141B2CF20 (124B)
extern "C" void QuadPreset_WriteDefault(void*, QuadPresetBuffer* dst) {
    for (i32 i = 0; i < 4; ++i) {
        dst->corners[0][i] = 0.0f;
    }
    dst->corners[1][0] = 1.0f;
    dst->corners[1][1] = 1.0f;
    dst->corners[1][2] = 0.5f;
    dst->corners[1][3] = 0.5f;

    dst->corners[2][0] = 1.0f;
    dst->corners[2][1] = 1.0f;
    dst->corners[2][2] = 0.5f;
    dst->corners[2][3] = 0.5f;

    dst->corners[3][0] = -0.5f;
    dst->corners[3][1] = 0.0f;
    dst->corners[3][2] = 0.0f;
    dst->corners[3][3] = 0.0f;
    dst->vertexCount = 6;
}

// 0x141497500 (120B)
extern "C" void ColorTriplets_ConvertToBGR(const ColorTripletBlock* src, u8* outA, u8* outB, u8* outC) {
    outA[0] = static_cast<u8>(static_cast<i32>(src->first[2]));
    outA[1] = static_cast<u8>(static_cast<i32>(src->first[1]));
    outA[2] = static_cast<u8>(static_cast<i32>(src->first[0]));

    outB[0] = static_cast<u8>(static_cast<i32>(src->second[2]));
    outB[1] = static_cast<u8>(static_cast<i32>(src->second[1]));
    outB[2] = static_cast<u8>(static_cast<i32>(src->second[0]));

    outC[0] = static_cast<u8>(static_cast<i32>(src->third[2]));
    outC[1] = static_cast<u8>(static_cast<i32>(src->third[1]));
    outC[2] = static_cast<u8>(static_cast<i32>(src->third[0]));
}

// 0x141FED1D0 (115B)
extern "C" u8 ViewBounds_IsRectInside(const Vec2f* maxPt, const Vec2f* minPt) {
    const auto* root = static_cast<const ViewBoundsRoot*>(gViewBoundsRoot);
    const auto* inner = root->inner;
    return (maxPt->y < inner->maxY && maxPt->y > inner->minY &&
            maxPt->x < inner->maxX && minPt->x > inner->minX)
               ? 1
               : 0;
}

// 0x141449B80 (142B)
extern "C" void IdentityTransformHeader_Init(IdentityTransformHeader* out) {
    std::memset(out, 0, sizeof(*out));
    out->id = ~static_cast<u64>(0);
    out->matrix[0][0] = 1.0f;
    out->matrix[1][1] = 1.0f;
    out->matrix[2][2] = 1.0f;
    out->matrix[3][3] = 1.0f;
}
