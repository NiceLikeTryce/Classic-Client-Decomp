#include "wow/game.h"
#include <cmath>
#include <cstdint>
#include <cstring>

// 0x14137AEB0 (1859B) - GameUnitComputeBasis
void __fastcall GameUnitComputeBasis(uint64_t unit, float* outMat, const float* pos, const float* facing) {
    outMat[12] = pos[0];
    outMat[13] = pos[1];
    outMat[14] = pos[2];

    uint64_t splineTag = 0x142BAAE58ULL;
    if (*reinterpret_cast<const int32_t*>(unit + 652) != -1) {
        if (reinterpret_cast<uint32_t(__fastcall*)(uint64_t, uint64_t)>(0x14137A4E0ULL)(unit, splineTag)) {
            reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t, float*)>(0x1413781D0ULL)(unit, splineTag, outMat);
        } else {
            *reinterpret_cast<int32_t*>(unit + 652) = -1;
        }
    }

    int32_t usedExternal = 0;
    uint32_t flags = *reinterpret_cast<const uint32_t*>(unit + 224);
    if (flags & 0x1000000u) {
        float saved[3] = { outMat[12], outMat[13], outMat[14] };
        uint64_t subObj = *reinterpret_cast<const uint64_t*>(*reinterpret_cast<const uint64_t*>(unit + 64) + 24);
        reinterpret_cast<void(__fastcall*)(uint64_t, float*)>(0x141A57120ULL)(subObj, outMat);
        outMat[12] = saved[0]; outMat[13] = saved[1]; outMat[14] = saved[2];
        usedExternal = 1;
        *reinterpret_cast<uint32_t*>(unit + 224) &= ~0x1000000u;
    } else {
        outMat[0] = facing[0];
        outMat[1] = facing[1];
        outMat[2] = facing[2];

        if (*reinterpret_cast<const uint64_t*>(unit + 64) && (flags & 0x10000800u) == 0x800u) {
            uint64_t hist = *reinterpret_cast<const uint64_t*>(unit + 216);
            if (hist) {
                int32_t ring = *reinterpret_cast<const int32_t*>(hist + 48);
                auto sample = [&](int off, int comp) -> float {
                    return *reinterpret_cast<const float*>(hist + 12ULL * ((ring + off) & 3) + 4ULL * comp);
                };
                float fx = (outMat[12] - sample(0, 0)) * 4.0f + (outMat[12] - sample(-1, 0)) * 3.0f +
                           (outMat[12] - sample(-2, 0)) * 2.0f + (outMat[12] - sample(1, 0));
                float fy = (outMat[13] - sample(0, 1)) * 4.0f + (outMat[13] - sample(-1, 1)) * 3.0f +
                           (outMat[13] - sample(-2, 1)) * 2.0f + (outMat[13] - sample(1, 1));
                float fz = (outMat[14] - sample(0, 2)) * 4.0f + (outMat[14] - sample(-1, 2)) * 3.0f +
                           (outMat[14] - sample(-2, 2)) * 2.0f + (outMat[14] - sample(1, 2));

                if (*reinterpret_cast<const uint8_t*>(hist + 64) & 1) {
                    float lenSq = fx * fx + fy * fy + fz * fz;
                    float len = (lenSq > 2.3841858e-7f) ? std::sqrt(lenSq) : 0.0f;
                    const float* prev = reinterpret_cast<const float*>(hist + 52);
                    if (len <= 2.3841858e-7f) {
                        fx = prev[0]; fy = prev[1]; fz = prev[2];
                    } else {
                        float dt = *reinterpret_cast<const float*>(*reinterpret_cast<const uint64_t*>(0x1432545F8ULL) + 1160);
                        float tau = *reinterpret_cast<const float*>(0x142BAAE88ULL);
                        float alpha = std::exp(-(dt / tau));
                        float invLen = 1.0f / len;
                        fx = (fx * invLen) * (1.0f - alpha) + alpha * prev[0];
                        fy = (fy * invLen) * (1.0f - alpha) + alpha * prev[1];
                        fz = (fz * invLen) * (1.0f - alpha) + alpha * prev[2];
                    }
                }
                float lenSq2 = fx * fx + fy * fy + fz * fz;
                if (lenSq2 > 2.3841858e-7f) {
                    float len2 = std::sqrt(lenSq2);
                    if (len2 > 2.3841858e-7f) {
                        float inv = 1.0f / len2;
                        outMat[0] = fx * inv;
                        outMat[1] = fy * inv;
                        outMat[2] = fz * inv;
                    }
                }
                float* prev = reinterpret_cast<float*>(hist + 52);
                prev[0] = outMat[0]; prev[1] = outMat[1]; prev[2] = outMat[2];
                *reinterpret_cast<uint8_t*>(hist + 64) |= 1;
            }
        }

        if (flags & 0x20000000u) {
            outMat[0] = -outMat[0];
            outMat[1] = -outMat[1];
            outMat[2] = -outMat[2];
        }

        float epsSq = *reinterpret_cast<const float*>(0x142BAAE8CULL);
        float rx = -outMat[1], ry = outMat[0];
        outMat[4] = rx; outMat[5] = ry; outMat[6] = 0.0f;
        float rLenSq = rx * rx + ry * ry;
        if (rLenSq > epsSq) {
            float inv = 1.0f / std::sqrt(rLenSq);
            outMat[4] = rx * inv;
            outMat[5] = ry * inv;
            outMat[8] = -(outMat[2] * outMat[5]);
            outMat[9] = outMat[2] * outMat[4];
            outMat[10] = outMat[5] * outMat[0] - outMat[4] * outMat[1];
        } else {
            float fLenSq = facing[0] * facing[0] + facing[1] * facing[1];
            float dot = facing[0] * outMat[0] + facing[1] * outMat[1];
            if (fLenSq > epsSq && std::fabs(dot) < 0.9f) {
                float ux = facing[0] - outMat[0] * dot;
                float uy = facing[1] - outMat[1] * dot;
                float uz = -(outMat[2] * dot);
                float inv = 1.0f / std::sqrt(ux * ux + uy * uy + uz * uz);
                ux *= inv; uy *= inv; uz *= inv;
                outMat[8] = ux; outMat[9] = uy; outMat[10] = uz;
                outMat[4] = uy * outMat[2] - uz * outMat[1];
                outMat[5] = uz * outMat[0] - ux * outMat[2];
                outMat[6] = ux * outMat[1] - uy * outMat[0];
            } else if (*reinterpret_cast<const uint64_t*>(unit + 64) && (flags & 0x800u)) {
                outMat[0] = facing[0]; outMat[1] = facing[1]; outMat[2] = facing[2];
                float f2 = facing[0] * facing[0] + facing[1] * facing[1];
                if (f2 > 0.00001f) {
                    float inv = 1.0f / std::sqrt(f2);
                    float ny = facing[0] * inv, nx = -facing[1] * inv;
                    outMat[4] = nx; outMat[5] = ny; outMat[6] = 0.0f;
                    outMat[8] = -(ny * outMat[2]);
                    outMat[9] = nx * outMat[2];
                    outMat[10] = ny * outMat[0] - nx * outMat[1];
                } else {
                    outMat[0] = 0.0f; outMat[1] = 0.0f; outMat[2] = 1.0f;
                    outMat[4] = 1.0f; outMat[5] = 0.0f; outMat[6] = 0.0f;
                    outMat[8] = 0.0f; outMat[9] = 1.0f; outMat[10] = 0.0f;
                }
            } else {
                outMat[0] = 0.0f; outMat[1] = 0.0f; outMat[2] = 1.0f;
                outMat[4] = 1.0f; outMat[5] = 0.0f; outMat[6] = 0.0f;
                outMat[8] = 0.0f; outMat[9] = 1.0f; outMat[10] = 0.0f;
            }
        }
    }

    if (*reinterpret_cast<const int32_t*>(unit + 652) != -1) {
        reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t, float*)>(0x141377FF0ULL)(unit, splineTag, outMat);
    }
    if (!usedExternal) {
        reinterpret_cast<void(__fastcall*)(float*)>(0x141597510ULL)(outMat);
    }
}
