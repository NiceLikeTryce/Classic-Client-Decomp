#include "wow/math.h"

#include <cstdint>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u32 = uint32_t;

struct MathVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct MathMat3 {
    float m[9];
};

struct MathDumpBody {
    u8 pad0[0x10];
    MathVec4 posVec;
    MathVec4 velVec;
    u8 pad30[0xD0];
    float params[4];
};

struct MathDumpFlag {
    u8 pad0[0xC2];
    u8 enabled;
};

extern "C" {
float math_bilinear_sample(float x, float y, float z); // 0x14159b450
void math_log_fmt(void* logCtx, const char* fmt, ...); // 0x140205510
MathVec4 math_euler_basis_xy(float a, float b); // 0x142345943
MathVec4 math_euler_basis_z(float c); // 0x142345900
MathMat3* math_mat3_mul(MathMat3* out, const MathMat3* lhs, const MathMat3* rhs); // 0x1415a03e0
}

} // namespace

// 0x14159AD40 (real 0x14159B940, 536B) — Trilinear box interpolation
extern "C" float math_trilinear_eval(float x, float y, float z, float x1, float y0, float x0, float y1, float z0, float z1) {
    float dx = x - x1;
    float dx1 = x1 - x;
    float dy = y - y1;
    float dy1 = y1 - y;
    float dz = z - z1;
    float dz1 = z1 - z;

    float v000 = math_bilinear_sample(x, dy, z) * dx1 + math_bilinear_sample(dx, dy, z) * x;
    float v010 = math_bilinear_sample(x, y, z) * dx1 + math_bilinear_sample(dx, y, z) * x;
    float front = (v000 * y + v010 * dy1) * dz1;

    float v001 = math_bilinear_sample(x, dy, dz) * dx1 + math_bilinear_sample(dx, dy, dz) * x;
    float v011 = math_bilinear_sample(x, y, dz) * dx1 + math_bilinear_sample(dx, y, dz) * x;
    float back = (v001 * (z0 * y) + v011 * (z0 * y)) + (math_bilinear_sample(dx, y, dz) * x) * (dy1 * z0);

    float denom = x0 * y1 * z1;
    return (front + back) / denom;
}

// 0x14240A860 (real 0x14240B460, 416B) — Debug dump of physics body vectors & scalars
extern "C" void math_dump_body_state(const MathDumpBody* body, const MathDumpFlag* flag, u32 idA, u32 idB, void* logCtx) {
    math_log_fmt(logCtx, "Body {\n");
    math_log_fmt(logCtx, "  idA=%u\n", idA);
    math_log_fmt(logCtx, "  idB=%u\n", idB);
    math_log_fmt(logCtx, "  enabled=%u\n", static_cast<u32>(flag->enabled));
    math_log_fmt(logCtx, "  pos=(%.3f, %.3f, %.3f)\n", body->posVec.x, body->posVec.y, body->posVec.z);
    math_log_fmt(logCtx, "  vel=(%.3f, %.3f, %.3f)\n", body->velVec.x, body->velVec.y, body->velVec.z);
    math_log_fmt(logCtx, "  p0=%.3f\n", body->params[0]);
    math_log_fmt(logCtx, "  p1=%.3f\n", body->params[1]);
    math_log_fmt(logCtx, "  p2=%.3f\n", body->params[2]);
    math_log_fmt(logCtx, "  p3=%.3f\n", body->params[3]);
    math_log_fmt(logCtx, "}\n");
}

// 0x1415A06F0 (real 0x1415A12F0, 396B) — Compose Euler rotation into 3x3 matrix
extern "C" void math_mat3_from_euler(MathMat3* out, float yaw, float pitch, float roll) {
    MathVec4 sc = math_euler_basis_xy(yaw, pitch);
    MathVec4 rz = math_euler_basis_z(roll);

    MathMat3 matX{};
    matX.m[0] = 1.0f;
    matX.m[4] = sc.y;
    matX.m[5] = -sc.x;
    matX.m[7] = sc.x;
    matX.m[8] = sc.y;

    MathMat3 matY{};
    matY.m[0] = sc.w;
    matY.m[2] = sc.z;
    matY.m[4] = 1.0f;
    matY.m[6] = -sc.z;
    matY.m[8] = sc.w;

    MathMat3 matZ{};
    matZ.m[0] = rz.y;
    matZ.m[1] = -rz.x;
    matZ.m[3] = rz.x;
    matZ.m[4] = rz.y;
    matZ.m[8] = 1.0f;

    MathMat3 tmp{};
    math_mat3_mul(&tmp, &matY, &matZ);
    MathMat3 res{};
    math_mat3_mul(&res, &matX, &tmp);

    out->m[0] = res.m[0]; out->m[1] = res.m[3]; out->m[2] = res.m[6];
    out->m[3] = res.m[1]; out->m[4] = res.m[4]; out->m[5] = res.m[7];
    out->m[6] = res.m[2]; out->m[7] = res.m[5]; out->m[8] = res.m[8];
}
