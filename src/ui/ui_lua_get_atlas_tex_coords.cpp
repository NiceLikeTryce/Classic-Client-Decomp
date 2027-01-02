// 0x14184cad0 (345B) - ui_lua_get_atlas_tex_coords  [real=0x14184cad0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern void* g_atlasSheetDb2;
extern void* g_atlasElementDb2;

int32_t sub_14058F500(void* luaState, int32_t idx);
double sub_1405909C0(void* luaState, int32_t idx);
void* sub_1408638B0(void* db2, int32_t id, uint32_t zeroFlag, void* outIndex);
void sub_14058FBF0(void* luaState, double value);
}

namespace {

struct AtlasSheetRow {
    uint32_t pad00;
    uint16_t width;
    uint16_t height;
};

struct AtlasElementRow {
    uint8_t head[0x0a];
    int16_t left;
    int16_t right;
    int16_t top;
    int16_t bottom;
};

static_assert(offsetof(AtlasSheetRow, width) == 4, "width offset");
static_assert(offsetof(AtlasSheetRow, height) == 6, "height offset");
static_assert(offsetof(AtlasElementRow, left) == 0x0a, "left offset");
static_assert(offsetof(AtlasElementRow, bottom) == 0x10, "bottom offset");

} // namespace

int32_t ui_lua_get_atlas_tex_coords(void* luaState) {
    int32_t elementId = 0;
    if (sub_14058F500(luaState, 1)) {
        elementId = static_cast<int32_t>(sub_1405909C0(luaState, 1));
    }

    uint32_t outIndex = 0;
    auto* sheet = static_cast<const AtlasSheetRow*>(
        sub_1408638B0(&g_atlasSheetDb2, 0x287, 0u, &outIndex));
    auto* elem = static_cast<const AtlasElementRow*>(
        sub_1408638B0(&g_atlasElementDb2, elementId, 0u, &outIndex));

    if (sheet && elem && sheet->height != 0 && sheet->width != 0) {
        const float w = static_cast<float>(sheet->width);
        const float h = static_cast<float>(sheet->height);
        sub_14058FBF0(luaState, static_cast<double>(static_cast<float>(elem->left) / w));
        sub_14058FBF0(luaState, static_cast<double>(static_cast<float>(elem->right) / w));
        sub_14058FBF0(luaState, static_cast<double>(static_cast<float>(elem->top) / h));
        sub_14058FBF0(luaState, static_cast<double>(static_cast<float>(elem->bottom) / h));
    } else {
        sub_14058FBF0(luaState, 0.0);
        sub_14058FBF0(luaState, 0.0);
        sub_14058FBF0(luaState, 0.0);
        sub_14058FBF0(luaState, 0.0);
    }
    return 4;
}
