// 0x14150C9F0 (531B) - Unit_BlendSkinMatrices3x4  [real=0x14150C9F0]
#include "wow/unit.h"
#include <cstdint>

struct UnitSkinMat4 {
    float m[16];
};
static_assert(sizeof(UnitSkinMat4) == 0x40, "UnitSkinMat4 size");

// 0x14150C9F0 (531B) - Unit_BlendSkinMatrices3x4
extern "C" void Unit_BlendSkinMatrices3x4(
    UnitSkinMat4* out,
    uint32_t packedWeights,
    uint32_t packedIndices,
    const UnitSkinMat4* palette)
{
    const float kInv255 = 0.003921568859368563f;

    float w0 = static_cast<float>(packedWeights & 0xFFu) * kInv255;
    const UnitSkinMat4* src0 = &palette[packedIndices & 0xFFu];
    out->m[0] = w0 * src0->m[0];
    out->m[1] = w0 * src0->m[1];
    out->m[2] = w0 * src0->m[2];
    out->m[4] = w0 * src0->m[4];
    out->m[5] = w0 * src0->m[5];
    out->m[6] = w0 * src0->m[6];
    out->m[8] = w0 * src0->m[8];
    out->m[9] = w0 * src0->m[9];
    out->m[10] = w0 * src0->m[10];
    out->m[12] = w0 * src0->m[12];
    out->m[13] = w0 * src0->m[13];
    out->m[14] = w0 * src0->m[14];

    for (int32_t i = 1; i < 4; ++i) {
        packedWeights >>= 8;
        packedIndices >>= 8;
        uint32_t wb = packedWeights & 0xFFu;
        if (wb == 0) {
            break;
        }
        float w = static_cast<float>(wb) * kInv255;
        const UnitSkinMat4* src = &palette[packedIndices & 0xFFu];
        out->m[0] += w * src->m[0];
        out->m[1] += w * src->m[1];
        out->m[2] += w * src->m[2];
        out->m[4] += w * src->m[4];
        out->m[5] += w * src->m[5];
        out->m[6] += w * src->m[6];
        out->m[8] += w * src->m[8];
        out->m[9] += w * src->m[9];
        out->m[10] += w * src->m[10];
        out->m[12] += w * src->m[12];
        out->m[13] += w * src->m[13];
        out->m[14] += w * src->m[14];
    }

    out->m[3] = 0.0f;
    out->m[7] = 0.0f;
    out->m[11] = 0.0f;
    out->m[15] = 1.0f;
}
