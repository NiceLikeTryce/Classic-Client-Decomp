// 0x14141AEF0 (612B) - Unit_UpdateObjectTransform  [real=0x14141AEF0]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void w98b_mat_init_141596170(void* mat); // 0x141596D70
extern float* sub_141411D60(void* owner, float* outMat); // 0x141411D60
extern void sub_141596910(float* mat, float scale); // 0x141596910
extern void sub_1412A1270(void* target, const float* mat); // 0x1412A1270
extern void sub_14141CAC0(void* owner); // 0x14141CAC0
}

namespace {

struct TransformTargetVtbl {
    uint8_t pad00[0x58];
    float (*getScale)(void* self);
};

struct TransformTarget {
    TransformTargetVtbl* vtbl;
};

struct TransformOwner {
    uint8_t          pad00[0x08];
    TransformTarget* target;
    uint8_t          pad10[0x130];
    float            yaw;
};

struct Mat4 {
    float m[4][4];
};

static Mat4 MulMat4(const Mat4& a, const Mat4& b) {
    Mat4 out{};
    for (int r = 0; r < 4; ++r) {
        for (int c = 0; c < 4; ++c) {
            out.m[r][c] =
                a.m[r][0] * b.m[0][c] +
                a.m[r][1] * b.m[1][c] +
                a.m[r][2] * b.m[2][c] +
                a.m[r][3] * b.m[3][c];
        }
    }
    return out;
}

} // namespace

// 0x14141AEF0 (612B) - Unit_UpdateObjectTransform
extern "C" void Unit_UpdateObjectTransform(TransformOwner* owner) {
    Mat4 local = { {
        { 1.0f, 0.0f, 0.0f, 0.0f },
        { 0.0f, 1.0f, 0.0f, 0.0f },
        { 0.0f, 0.0f, 1.0f, 0.0f },
        { 0.0f, 0.0f, 0.0f, 1.0f },
    } };
    reinterpret_cast<void (*)(void*, float)>(&w98b_mat_init_141596170)(&local, owner->yaw);

    Mat4 parentBuf{};
    const auto* parent = reinterpret_cast<const Mat4*>(sub_141411D60(owner, &parentBuf.m[0][0]));
    Mat4 combined = MulMat4(local, *parent);

    float scale = owner->target->vtbl->getScale(owner->target);
    sub_141596910(&combined.m[0][0], scale);
    sub_1412A1270(owner->target, &combined.m[0][0]);
    sub_14141CAC0(owner);
}
