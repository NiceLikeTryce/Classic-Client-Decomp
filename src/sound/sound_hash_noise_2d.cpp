// 0x14159BB80 (659B) - SoundHashNoise2DSmooth  [real=0x14159C780]
#include "wow/sound.h"
#include <cstdint>

extern "C" {
extern float g_noiseScaleEdge_1427E0D98; // 0x1427E0D98
extern float g_noiseScaleSide_1427E0D94; // 0x1427E0D94
extern float g_noiseScaleCenter_1427E0D90; // 0x1427E0D90
extern float g_noiseBiasEdge_1425E89E0; // 0x1425E89E0
extern float g_noiseBiasCenter_1425E8110; // 0x1425E8110
}

namespace {

static float HashSample(int32_t x, int32_t y, float bias, float scale) {
    int32_t n = x + y * 57;
    n = (n << 13) ^ n;
    int32_t m = (n * (n * n * 15731 + 789221) + 1376312589) & 0x7FFFFFFF;
    return bias - static_cast<float>(m) * scale;
}

} // namespace

// 0x14159BB80 (659B) - SoundHashNoise2DSmooth
extern "C" float SoundHashNoise2DSmooth(int32_t x, int32_t y) {
    float bEdge = g_noiseBiasEdge_1425E89E0;
    float sEdge = g_noiseScaleEdge_1427E0D98;
    float sSide = g_noiseScaleSide_1427E0D94;
    float bCtr = g_noiseBiasCenter_1425E8110;
    float sCtr = g_noiseScaleCenter_1427E0D90;

    float corners =
        HashSample(x - 1, y - 1, bEdge, sEdge) +
        HashSample(x + 1, y - 1, bEdge, sEdge) +
        HashSample(x - 1, y + 1, bEdge, sEdge) +
        HashSample(x + 1, y + 1, bEdge, sEdge);
    float sides =
        HashSample(x - 1, y, bEdge, sSide) +
        HashSample(x + 1, y, bEdge, sSide) +
        HashSample(x, y - 1, bEdge, sSide) +
        HashSample(x, y + 1, bEdge, sSide);
    float center = HashSample(x, y, bCtr, sCtr);
    return corners + sides + center;
}
