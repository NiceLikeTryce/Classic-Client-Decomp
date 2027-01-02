// 0x1414D0E40 (321B) - Unit_ReplaceRenderLayer  [real=0x1414D0E40]
#include "wow/unit.h"
#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_1414C5880(void** texSlot, uint8_t flag); // 0x1414C5880
extern void sub_1414C0C70(void* tex, uint8_t flag);      // 0x1414C0C70
extern void sub_1414CEE60(void* layer, const void* ctx); // 0x1414CEE60
}

struct UnitRenderLayer {
    uint8_t pad00[0x10];
    void* textures[4];      // 0x10
    float weights[4];       // 0x30
    uint8_t pad40[0x60];
    uint8_t dirty;          // 0xA0
    uint8_t padA1[0x97];
};
static_assert(sizeof(UnitRenderLayer) == 0x138, "UnitRenderLayer size");
static_assert(offsetof(UnitRenderLayer, dirty) == 0xA0, "dirty offset");

struct UnitRenderLayerSet {
    uint8_t pad00[0x18];
    uint8_t context[0x78];      // 0x18
    UnitRenderLayer layers[4];  // 0x90
};
static_assert(offsetof(UnitRenderLayerSet, layers) == 0x90, "layers offset");

// 0x1414D0E40 (321B) - Unit_ReplaceRenderLayer
extern "C" void Unit_ReplaceRenderLayer(
    UnitRenderLayerSet* set,
    const void* srcData,
    int32_t layerIdx)
{
    UnitRenderLayer* layer = &set->layers[layerIdx];
    for (uint32_t i = 0; i < 4; ++i) {
        if (layer->textures[i] != nullptr) {
            sub_1414C5880(&layer->textures[i], 1);
        }
    }

    layer->dirty = 0;
    std::memcpy(layer, srcData, 0xC0);

    for (uint32_t i = 0; i < 4; ++i) {
        if (layer->textures[i] != nullptr) {
            sub_1414C0C70(layer->textures[i], 1);
        }
        layer->weights[i] = 1.0f;
    }

    layer->dirty = 0;
    sub_1414CEE60(layer, set->context);
}
