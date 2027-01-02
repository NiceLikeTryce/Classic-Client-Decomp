// Clean Tier 2 terrain reconstruction: LiquidRenderer dual render-layer init.

#include "wow/terrain.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct LiquidRenderArray {
    void* data;
    u64 count;
    u64 capacity;
};
static_assert(sizeof(LiquidRenderArray) == 0x18, "LiquidRenderArray");

struct LiquidRenderLayer {
    LiquidRenderArray lists[2];
    u64 reserved30;
    u32 layerIndex;
    u32 pad3C;
};
static_assert(offsetof(LiquidRenderLayer, layerIndex) == 0x38, "layerIndex");
static_assert(sizeof(LiquidRenderLayer) == 0x40, "LiquidRenderLayer");

extern LiquidRenderLayer* g_liquidRenderLayer0;
extern LiquidRenderLayer* g_liquidRenderLayer1;
extern const char g_liquidRendererSourceFile[];

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

static inline u32 HashLiquidSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

static inline LiquidRenderLayer* AllocLiquidLayer(u32 line, u32 layerIndex) {
    const u32 tagHash = HashLiquidSourceFnv1a(g_liquidRendererSourceFile);
    auto* layer = static_cast<LiquidRenderLayer*>(w57a_AllocTagged(
        sizeof(LiquidRenderLayer), 3u, g_liquidRendererSourceFile, line, tagHash, 0u));
    for (i32 i = 0; i < 2; ++i) {
        layer->lists[i].data = nullptr;
        layer->lists[i].count = 0;
        layer->lists[i].capacity = 0;
    }
    layer->layerIndex = layerIndex;
    return layer;
}

// 0x142514060 (302B)
void InitLiquidRenderLayers() {
    g_liquidRenderLayer0 = AllocLiquidLayer(0x374u, 0u);
    g_liquidRenderLayer1 = AllocLiquidLayer(0x375u, 1u);
}
