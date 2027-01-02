#include "wow/math.h"
#include <cstdint>

struct MathMat3 { float m[9]; };
struct MathMat4 { float m[16]; };
struct MathRectF { float x0; float y0; float x1; float y1; };

struct MathSkinBones {
    std::uint8_t pad00[0x50];
    const MathMat4* matrices;
};

struct MathSkinNode {
    std::uint8_t pad00[0x08];
    std::uint32_t flags;
    std::uint8_t pad0C[0x74];
    MathMat4 baseMatrix;
    std::uint8_t padC0[0x540];
    const MathSkinBones* bones;
};

// 0x14159F7E0 (411B)
MathMat3* MathMat3_Multiply_14159F7E0(MathMat3* out, const MathMat3* a, const MathMat3* b) {
    for (int r = 0; r < 3; ++r) {
        const float a0 = a->m[r * 3 + 0];
        const float a1 = a->m[r * 3 + 1];
        const float a2 = a->m[r * 3 + 2];
        out->m[r * 3 + 0] = a0 * b->m[0] + a1 * b->m[3] + a2 * b->m[6];
        out->m[r * 3 + 1] = a0 * b->m[1] + a1 * b->m[4] + a2 * b->m[7];
        out->m[r * 3 + 2] = a0 * b->m[2] + a1 * b->m[5] + a2 * b->m[8];
    }
    return out;
}

// 0x141138EA0 (383B)
void MathMat4_EvalSkinned_141138EA0(const MathSkinNode* node, std::uint32_t boneIdx, MathMat4* out) {
    if ((node->flags & 1u) == 0u) {
        *out = node->baseMatrix;
        return;
    }
    const MathMat4& bone = node->bones->matrices[boneIdx];
    const MathMat4& base = node->baseMatrix;
    for (int r = 0; r < 4; ++r) {
        const float b0 = bone.m[r * 4 + 0];
        const float b1 = bone.m[r * 4 + 1];
        const float b2 = bone.m[r * 4 + 2];
        const float b3 = bone.m[r * 4 + 3];
        for (int c = 0; c < 4; ++c) {
            out->m[r * 4 + c] =
                b0 * base.m[0 + c] +
                b1 * base.m[4 + c] +
                b2 * base.m[8 + c] +
                b3 * base.m[12 + c];
        }
    }
}

// 0x14159C240 (379B) - subtract rectangle cut from src into up to 4 out strips
int MathRectF_Subtract_14159C240(const MathRectF* src, const MathRectF* cut, MathRectF* outRects) {
    if (src->x0 >= src->x1 || src->y0 >= src->y1) {
        return 0;
    }
    if (cut->x0 >= cut->x1 || cut->y0 >= cut->y1 ||
        cut->x0 >= src->x1 || cut->x1 <= src->x0 ||
        cut->y0 >= src->y1 || cut->y1 <= src->y0) {
        outRects[0] = *src;
        return 1;
    }
    int count = 0;
    float midX0 = src->x0;
    float midX1 = src->x1;
    if (cut->x0 > src->x0) {
        outRects[count++] = { src->x0, src->y0, cut->x0, src->y1 };
        midX0 = cut->x0;
    }
    if (cut->x1 < src->x1) {
        outRects[count++] = { cut->x1, src->y0, src->x1, src->y1 };
        midX1 = cut->x1;
    }
    if (cut->y0 > src->y0) {
        outRects[count++] = { midX0, src->y0, midX1, cut->y0 };
    }
    if (cut->y1 < src->y1) {
        outRects[count++] = { midX0, cut->y1, midX1, src->y1 };
    }
    return count;
}

// 0x14159FEB0 (339B) - 3x3 matrix adjugate (transpose of cofactors)
void MathMat3_Adjugate_14159FEB0(const MathMat3* src, MathMat3* out) {
    const float m00 = src->m[0], m01 = src->m[1], m02 = src->m[2];
    const float m10 = src->m[3], m11 = src->m[4], m12 = src->m[5];
    const float m20 = src->m[6], m21 = src->m[7], m22 = src->m[8];
    out->m[0] = m11 * m22 - m12 * m21;
    out->m[1] = m20 * m12 - m10 * m22;
    out->m[2] = m10 * m21 - m20 * m11;
    out->m[3] = m02 * m21 - m01 * m22;
    out->m[4] = m00 * m22 - m02 * m20;
    out->m[5] = m01 * m20 - m00 * m21;
    out->m[6] = m01 * m12 - m02 * m11;
    out->m[7] = m02 * m10 - m00 * m12;
    out->m[8] = m00 * m11 - m01 * m10;
}
