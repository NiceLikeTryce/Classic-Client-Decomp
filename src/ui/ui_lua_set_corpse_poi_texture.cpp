// 0x14184b120 (388B) - ui_lua_set_corpse_poi_texture  [real=0x14184b120]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct UiCorpsePoiFrameVtbl {
    void* slot00;
    const char* (*getName)(void* self);
};

struct UiCorpsePoiTexLoadCtx {
    void* vtbl;
    void* head;
    void* tail;
    uint64_t count;
    int32_t errorCode;
};

extern void* g_uiMinimapCorpsePoiTexture;
extern void* g_uiCorpsePoiTexLoadVtbl;

uint32_t sub_141850940();
void* sub_140963720(const char** outErr, void* luaState, uint32_t typeId, uint32_t argIdx, uint8_t opt0, uint8_t opt1);
void sub_140591520(void* luaState, const char* fmt, ...);
int32_t sub_14058F530(void* luaState, int32_t idx);
const char* sub_140590920(void* luaState, int32_t idx, void* outLen);
void sub_1414C5880(void** texPtr, uint8_t flag);
void* sub_1414C1EA0(const char* file, uint64_t flags, void* loadCtx, uint32_t mode, uint32_t oneArg, uint8_t zeroArg);
void sub_1405B78A0(void* loadCtx);
}

int32_t ui_lua_set_corpse_poi_texture(void* luaState) {
    const char* err = nullptr;
    void* frame = sub_140963720(&err, luaState, sub_141850940(), 1u, 0u, 0u);
    if (err != nullptr) {
        sub_140591520(luaState, err);
        frame = nullptr;
    }

    if (sub_14058F530(luaState, 2) == 0) {
        auto* vtbl = *static_cast<UiCorpsePoiFrameVtbl**>(frame);
        const char* name = vtbl->getName(frame);
        sub_140591520(luaState, "Usage: %s:SetCorpsePOITexture(\"file\")", name ? name : "<unnamed>");
        return 0;
    }

    UiCorpsePoiTexLoadCtx ctx;
    ctx.vtbl = g_uiCorpsePoiTexLoadVtbl;
    ctx.head = &ctx.head;
    ctx.tail = &ctx.head;
    ctx.count = 0u;
    ctx.errorCode = 0;

    if (g_uiMinimapCorpsePoiTexture != nullptr) {
        sub_1414C5880(&g_uiMinimapCorpsePoiTexture, 1u);
    }

    const char* const file = sub_140590920(luaState, 2, nullptr);
    if (file != nullptr && file[0] != '\0') {
        g_uiMinimapCorpsePoiTexture = sub_1414C1EA0(file, 0x82001ULL, &ctx, 3u, 1u, 0u);
        if (ctx.errorCode >= 2) {
            const char* const retryFile = sub_140590920(luaState, 2, nullptr);
            auto* vtbl = *static_cast<UiCorpsePoiFrameVtbl**>(frame);
            const char* name = vtbl->getName(frame);
            sub_140591520(
                luaState,
                "%s:SetCorspePOITexture(): Couldn't load the file %s",
                name ? name : "<unnamed>",
                retryFile);
        }
    }

    sub_1405B78A0(&ctx);
    return 0;
}
