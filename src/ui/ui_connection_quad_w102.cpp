#include "wow/ui.h"

#include <cmath>
#include <cstdint>

extern "C" {
uint8_t __fastcall fn_1408C9EB0(void* layout, float* outRect);
}

static inline void RotateControlPt(
    float* outPt,
    const float* srcPt,
    float scale,
    float dirX,
    float dirY,
    float sign) {
    float vx = scale * srcPt[0];
    float vy = scale * srcPt[1];
    float vLen = std::sqrt(vx * vx + vy * vy);
    if (vLen <= 0.0f) {
        return;
    }
    float rx = (vx * dirX - vy * dirY) * dirY;
    float ry = (vy * dirX + vx * dirY) * dirY;
    float rLen = std::sqrt(rx * rx + ry * ry);
    if (rLen > 0.0f) {
        float k = (vLen / rLen) * sign;
        outPt[0] = rx * k;
        outPt[1] = ry * k;
        outPt[2] = srcPt[2];
    }
}

// 0x140953B30 (1772B) - UiBuildConnectionQuad
void __fastcall UiBuildConnectionQuad(uint8_t* node, void* /*unused*/, float* outVerts) {
    float rcA[4] = {};
    float rcB[4] = {};
    if (!fn_1408C9EB0(node + 928, rcA) || !fn_1408C9EB0(node + 1352, rcB)) {
        return;
    }

    float ax = (rcA[2] + rcA[0]) * 0.5f;
    float ay = (rcA[3] + rcA[1]) * 0.5f;
    float bx = (rcB[2] + rcB[0]) * 0.5f;
    float by = (rcB[3] + rcB[1]) * 0.5f;

    float dx = bx - ax;
    float dy = by - ay;
    float px = -dx;
    float py = dy;
    float lenSq = px * px + py * py;
    if (lenSq > 2.3841858e-7f) {
        float invLen = 1.0f / std::sqrt(lenSq);
        px *= invLen;
        py *= invLen;
    }

    float scale = *reinterpret_cast<const float*>(node + 448);
    float halfW = (*reinterpret_cast<const float*>(node + 1776) * 0.5f) * scale;
    float ox = px * halfW;
    float oy = py * halfW;

    float off[4][3] = {};
    const float* extra = *reinterpret_cast<const float* const*>(node + 536);
    if (extra) {
        float dLenSq = dx * dx + dy * dy;
        float dirN = (dLenSq > 2.3841858e-7f) ? (dy / std::sqrt(dLenSq)) : dy;
        float sign = (dirN >= 0.0f) ? 1.0f : -1.0f;
        for (int i = 0; i < 4; ++i) {
            RotateControlPt(off[i], extra + 132 + 3 * i, scale, dx, dy, sign);
        }
    }

    float z = *reinterpret_cast<const float*>(node + 452);
    outVerts[0] = (ay + ox) + off[0][0];
    outVerts[1] = (ax + oy) + off[0][1];
    outVerts[2] = off[0][2] + z;

    outVerts[3] = (ay - ox) + off[1][0];
    outVerts[4] = (ax - oy) + off[1][1];
    outVerts[5] = off[1][2] + z;

    outVerts[6] = (by + ox) + off[2][0];
    outVerts[7] = (bx + oy) + off[2][1];
    outVerts[8] = off[2][2] + z;

    outVerts[9] = (by - ox) + off[3][0];
    outVerts[10] = (bx - oy) + off[3][1];
    outVerts[11] = off[3][2] + z;
}
