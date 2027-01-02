#include "wow/ui.h"

#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Plane4f {
    float nx;
    float ny;
    float nz;
    float dist;
};

struct BoxPlaneHeader {
    uint16_t flags;
    uint16_t planeCount;
    uint32_t zero04;
    uint8_t materialHint;
};

struct BoxAxisHint {
    uint32_t modeId;
    uint8_t hintByte;
    uint8_t pad05[3];
};

struct OrientedBoxSource {
    uint8_t pad00[0x48];
    uint32_t modeId;
    uint8_t pad4C[0x50];
    uint8_t transformData[0x254];
    BoxPlaneHeader* planeHeader;
    Plane4f* planes;
};

static inline uint32_t FloatToBits(float f) {
    union {
        float fl;
        uint32_t u;
    } conv = { f };
    return conv.u;
}

static inline float BitsToFloat(uint32_t u) {
    union {
        uint32_t u;
        float fl;
    } conv = { u };
    return conv.fl;
}

}  // namespace

extern "C" {
extern uint32_t g_fixedSinScaleBits;      // 0x142BC1794
extern int32_t g_fixedSinTable[1025];     // 0x14282AB70

extern BoxAxisHint g_boxAxisHints[3];     // 0x142BC4E08
extern uint16_t g_boxCornerIdx0;          // 0x1427D6438
extern uint16_t g_boxCornerIdx1;          // 0x1427D6440
extern uint16_t g_boxCornerIdx2;          // 0x1427D6448
extern uint16_t g_boxCornerIdx3;          // 0x1427D6450
extern uint16_t g_boxCornerIdx4;          // 0x1427D6458
extern uint16_t g_boxCornerIdx5;          // 0x1427D6460

void sub_1414B4460(const void* xform, Vec3f* outCorners);
}

// 0x141A40310 (535B) - ui_fixed_table_sin
float* ui_fixed_table_sin(float* outVal, const float* inAngle) {
    uint32_t aBits = FloatToBits(*inAngle);
    uint32_t sBits = g_fixedSinScaleBits;
    const uint32_t sign = (aBits ^ sBits) & 0x80000000U;
    uint32_t aExp = aBits & 0x7F800000U;
    uint32_t sExp = sBits & 0x7F800000U;
    uint32_t aMan = aBits & 0x007FFFFFU;
    uint32_t sMan = sBits & 0x007FFFFFU;

    uint32_t prodBits = 0;
    if (aMan != 0 && sMan != 0) {
        uint64_t ma = (aMan | 0xFF800000U) << 8;
        uint64_t ms = (sMan | 0xFF800000U) << 8;
        uint64_t hi = (ma * ms) >> 32;
        uint32_t carry = static_cast<uint32_t>(hi >> 31);
        uint32_t mant = static_cast<uint32_t>((hi >> carry) >> 7) & 0x007FFFFFU;
        uint32_t exp = aExp + sExp + ((carry + 0x181U) << 23);
        prodBits = exp | mant;
    } else if (aExp != 0 && sExp != 0) {
        uint32_t exp = aExp + sExp - 0x3F800000U;
        uint32_t mask = static_cast<uint32_t>(~((static_cast<int32_t>(exp + 0xFF800000U)) >> 31));
        prodBits = (exp | aMan | sMan | sign) & mask;
    }

    const uint32_t expField = (prodBits >> 23) & 0xFFU;
    if (expField < 0x7FU) {
        *outVal = 0.0f;
        return outVal;
    }

    int32_t shift = static_cast<int32_t>(0x96U - expField);
    uint32_t mag = (prodBits & 0x007FFFFFU) | 0x00800000U;
    mag = (shift >= 0) ? (mag >> shift) : (mag << (-shift));
    const int32_t pSign = static_cast<int32_t>(prodBits) >> 31;
    const int32_t fixed = (static_cast<int32_t>(mag) ^ pSign) - pSign;

    const uint32_t frac8 = static_cast<uint32_t>(fixed & 0xFF);
    const uint32_t frac16 = frac8 | (frac8 << 8);
    const uint64_t frac32 = static_cast<uint64_t>(frac16 | (frac16 << 16));
    const int32_t idx = (fixed >> 8) & 0x3FF;
    const int32_t quad = (fixed >> 18) + 1;

    int32_t lutVal = 0;
    if ((quad & 1) == 0) {
        const int32_t v0 = g_fixedSinTable[idx];
        const int32_t v1 = g_fixedSinTable[idx + 1];
        lutVal = v0 + static_cast<int32_t>((static_cast<int64_t>(v1 - v0) * static_cast<int64_t>(frac32)) >> 32);
    } else {
        const int32_t v0 = g_fixedSinTable[0x400];
        const int32_t v1 = g_fixedSinTable[0x3FF];
        lutVal = v0 - static_cast<int32_t>((static_cast<int64_t>(v0 - v1) * static_cast<int64_t>(0)) >> 32);
    }

    const int32_t negMask = ((1 << 30) >> 31);
    int32_t signedVal = (lutVal ^ negMask) - negMask;
    if (signedVal == 0) {
        *outVal = 0.0f;
        return outVal;
    }

    const uint32_t outSign = static_cast<uint32_t>(signedVal) & 0x80000000U;
    int32_t absVal = (signedVal < 0) ? -signedVal : signedVal;
    int32_t lead = 0;
    int32_t scan = absVal;
    while (scan >= 0 && lead < 32) {
        scan <<= 1;
        if (scan < 0) {
            ++lead;
            break;
        }
        scan <<= 1;
        lead += 2;
    }
    const int32_t normShift = lead - 8;
    absVal = (normShift >= 0) ? (absVal << normShift) : (absVal >> (-normShift));
    uint32_t outBits = outSign | ((0x9EU - static_cast<uint32_t>(lead)) << 23) | (static_cast<uint32_t>(absVal) & 0x007FFFFFU);
    if ((outBits & 0x7F800000U) == 0) {
        outBits = 0;
    }
    *outVal = BitsToFloat(outBits);
    return outVal;
}

// 0x141AF2D70 (535B) - ui_build_box_planes
void ui_build_box_planes(OrientedBoxSource* box) {
    Vec3f corners[8] = {};
    sub_1414B4460(box->transformData, corners);

    BoxPlaneHeader* hdr = box->planeHeader;
    hdr->flags = 0;
    hdr->zero04 = 0;
    hdr->planeCount = 6;
    hdr->materialHint = 0;

    for (uint32_t i = 0; i < 3; ++i) {
        if (box->modeId == g_boxAxisHints[i].modeId) {
            hdr->materialHint = g_boxAxisHints[i].hintByte;
            break;
        }
    }

    Plane4f* p = box->planes;
    p[0] = { 1.0f, 0.0f, 0.0f, corners[g_boxCornerIdx0].x };
    p[1] = { -1.0f, 0.0f, 0.0f, corners[g_boxCornerIdx1].y };
    p[2] = { 0.0f, 1.0f, 0.0f, -corners[g_boxCornerIdx2].x };
    p[3] = { 0.0f, -1.0f, 0.0f, -corners[g_boxCornerIdx3].z };
    p[4] = { 0.0f, 0.0f, 1.0f, corners[g_boxCornerIdx4].x };
    p[5] = { 0.0f, 0.0f, -1.0f, -corners[g_boxCornerIdx5].y };
}
