#include "wow/unit.h"

namespace {

struct TerrainHost {
    uint8_t pad00[0x50];
    void* worldData;
};

} // namespace

// 0x1414C8A90
extern "C" float sub_1414C8A90(float value);
// 0x1414C8A80
extern "C" float sub_1414C8A80(float value);
// 0x1414C8BB0
extern "C" uint32_t sub_1414C8BB0(uint32_t flags);
// 0x140A146C0
extern "C" void sub_140A146C0(void* worldData, void* outPos, uint32_t a, float b,
                              float* outHeight, float c, float d, float e, uint32_t f);
// 0x1414C9240
extern "C" void sub_1414C9240(float height, float bias, float* outHeight, uint32_t flag);

// 0x1414c9d60 (212B) - unit_eval_terrain_height
extern "C" void sub_1414C9D60(void* rawHost, void* outPos, uint32_t a, float b,
                              float* outHeight, float c, float d, float e, uint32_t flags) {
    auto* host = static_cast<TerrainHost*>(rawHost);
    *outHeight = 0.0f;
    float scaledE = sub_1414C8A90(e);
    float scaledB = sub_1414C8A80(b);
    uint32_t normFlags = sub_1414C8BB0(flags);
    sub_140A146C0(host->worldData, outPos, a, scaledB, outHeight, c, d, scaledE, normFlags);
    sub_1414C9240(*outHeight, 0.0f, outHeight, 0);
}
