// WoW/Source/WorldClient2/WorldMatrix.cpp
// Rebuilt 1-to-1 from 0x140A18A30 (1,645B)

#include "wow/world.h"
#include <cmath>
#include <cstdint>

namespace wow {

struct WorldVec3 {
    float x;
    float y;
    float z;
};

struct WorldMat4 {
    float col0[4]; // +0x00
    float col1[4]; // +0x10
    float col2[4]; // +0x20
    float col3[4]; // +0x30
};
static_assert(sizeof(WorldMat4) == 0x40, "WorldMat4 size mismatch");

struct WorldOrthoBounds {
    float left;   // +0x00
    float bottom; // +0x04
    float nearZ;  // +0x08
    float right;  // +0x0C
    float top;    // +0x10
    float farZ;   // +0x14
};

extern "C" {
double world_acos_140326150(double x); // 0x140326150
void wmo_build_label_141597610(void* outBuf, const void* xform); // 0x141597610
}

static void SetIdentity(WorldMat4* out) {
    out->col0[0] = 1.0f; out->col0[1] = 0.0f; out->col0[2] = 0.0f; out->col0[3] = 0.0f;
    out->col1[0] = 0.0f; out->col1[1] = 1.0f; out->col1[2] = 0.0f; out->col1[3] = 0.0f;
    out->col2[0] = 0.0f; out->col2[1] = 0.0f; out->col2[2] = 1.0f; out->col2[3] = 0.0f;
    out->col3[0] = 0.0f; out->col3[1] = 0.0f; out->col3[2] = 0.0f; out->col3[3] = 1.0f;
}

static WorldVec3 Cross(const WorldVec3& a, const WorldVec3& b) {
    return {
        a.y * b.z - a.z * b.y,
        a.z * b.x - a.x * b.z,
        a.x * b.y - a.y * b.x
    };
}

static WorldVec3 Normalize(const WorldVec3& v) {
    const float inv = 1.0f / std::sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
    return { v.x * inv, v.y * inv, v.z * inv };
}

// 0x140A18A30 (1645B) - WorldBuildLookAtAndOrthoMatrices
void WorldBuildLookAtAndOrthoMatrices(const WorldVec3* eye, const WorldVec3* target, const WorldVec3* upHint,
                                      WorldMat4* outLookAt, WorldMat4* outFastLookAt,
                                      const WorldOrthoBounds* bounds, WorldMat4* outOrtho) {
    static constexpr float kMinLenSq = 1.0e-6f;
    static constexpr float kCollinearAngle = 0.01f;

    SetIdentity(outLookAt);
    WorldVec3 fwd{ target->x - eye->x, target->y - eye->y, target->z - eye->z };
    const float fwdLenSq = fwd.x * fwd.x + fwd.y * fwd.y + fwd.z * fwd.z;
    const float upLenSq = upHint->x * upHint->x + upHint->y * upHint->y + upHint->z * upHint->z;
    if (fwdLenSq >= kMinLenSq && upLenSq >= kMinLenSq) {
        fwd = Normalize(fwd);
        const float cosA = static_cast<float>(world_acos_140326150(static_cast<double>(fwd.z)));
        const float cosB = static_cast<float>(world_acos_140326150(static_cast<double>(cosA - 1.0f)));
        WorldVec3 right{};
        if (cosB < kCollinearAngle) {
            right = { 0.0f, 0.0f, 1.0f };
        } else {
            right = Normalize(Cross(*upHint, fwd));
        }
        const WorldVec3 trueUp = Normalize(Cross(fwd, right));
        outLookAt->col0[0] = right.z;  outLookAt->col0[1] = trueUp.x; outLookAt->col0[2] = fwd.x;
        outLookAt->col1[0] = right.y;  outLookAt->col1[1] = trueUp.y; outLookAt->col1[2] = fwd.y;
        outLookAt->col2[0] = right.x;  outLookAt->col2[1] = trueUp.z; outLookAt->col2[2] = fwd.z;
        const WorldVec3 negEye{ -eye->x, -eye->y, -eye->z };
        wmo_build_label_141597610(outLookAt, &negEye);
    }

    if (outFastLookAt != nullptr) {
        SetIdentity(outFastLookAt);
        const WorldVec3 f = Normalize({ target->x - eye->x, target->y - eye->y, target->z - eye->z });
        const WorldVec3 r = Normalize(Cross(*upHint, f));
        const WorldVec3 u = Normalize(Cross(f, r));
        outFastLookAt->col0[0] = r.x; outFastLookAt->col0[1] = u.x; outFastLookAt->col0[2] = f.x;
        outFastLookAt->col1[0] = r.y; outFastLookAt->col1[1] = u.y; outFastLookAt->col1[2] = f.y;
        outFastLookAt->col2[0] = r.z; outFastLookAt->col2[1] = u.z; outFastLookAt->col2[2] = f.z;
        const WorldVec3 negEye{ -eye->x, -eye->y, -eye->z };
        wmo_build_label_141597610(outFastLookAt, &negEye);
    }

    if (outOrtho != nullptr && bounds != nullptr) {
        SetIdentity(outOrtho);
        const float dx = bounds->right - bounds->left;
        const float dy = bounds->top - bounds->bottom;
        const float dz = bounds->farZ - bounds->nearZ;
        outOrtho->col0[0] = 2.0f / dx;
        outOrtho->col1[1] = 2.0f / dy;
        outOrtho->col2[2] = -2.0f / dz;
        outOrtho->col3[0] = -(bounds->left + bounds->right) / dx;
        outOrtho->col3[1] = -(bounds->bottom + bounds->top) / dy;
        outOrtho->col3[2] = -(bounds->nearZ + bounds->farZ) / dz;
    }
}

} // namespace wow
