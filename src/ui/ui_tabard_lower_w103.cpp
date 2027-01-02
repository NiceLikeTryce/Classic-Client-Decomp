#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct PixelBuf {
    uint32_t count;
    uint32_t pad0;
    uint32_t* data;
    uint32_t cap;
    uint32_t pad1;
};

using GetSelfFn = uint8_t* (*)();
using ResolveWidgetFn = uint8_t* (*)(const char** outErr, void* L, uint32_t kind, uint32_t one, uint8_t a, uint8_t b);
using LuaErrorFn = int32_t (*)(void* L, const char* fmt, ...);
using LuaTypeFn = int32_t (*)(void* L, int32_t idx);
using GetTextureObjFn = void* (*)(void* L, int32_t idx, uint32_t a, uint32_t b);
using AllocPixelsFn = void (*)(PixelBuf* buf, uint32_t count);
using FormatTexPathFn = void (*)(uint32_t kind, uint32_t a, uint32_t b, char* out, uint32_t size);
using OpenBlpFn = int32_t (*)(void* blp, const char* path, uint32_t zero);
using DecodeMipFn = int32_t (*)(void* blp, uint32_t mip, uint8_t** outPixels, uint64_t* outSize, uint64_t* outExtra);
using CloseBlpFn = void (*)(void* blp, uint32_t zero);
using DestroyBlpFn = void (*)(void* blp);
using CreateTexFn = void* (*)(uint32_t a, uint32_t w, uint32_t h, uint32_t fmt, uint8_t b, uint8_t c,
                              uint64_t flags, const void* desc, const char* name, uint8_t d);
using AssignTexFn = void (*)(void* widget, void* tex, uint32_t zero);
using ReleaseTexFn = void (*)(void** texPtr, uint8_t flag);

const auto fn_getSelf = reinterpret_cast<GetSelfFn>(0x1418C3D60ULL);
const auto fn_resolveWidget = reinterpret_cast<ResolveWidgetFn>(0x140964320ULL);
const auto fn_luaError = reinterpret_cast<LuaErrorFn>(0x140592120ULL);
const auto fn_luaType = reinterpret_cast<LuaTypeFn>(0x1405916D0ULL);
const auto fn_getTexObj = reinterpret_cast<GetTextureObjFn>(0x14186D640ULL);
const auto fn_allocPixels = reinterpret_cast<AllocPixelsFn>(0x1418C44D0ULL);
const auto fn_formatPath = reinterpret_cast<FormatTexPathFn>(0x1405E0800ULL);
const auto fn_openBlp = reinterpret_cast<OpenBlpFn>(0x1423632A0ULL);
const auto fn_decodeMip = reinterpret_cast<DecodeMipFn>(0x142362330ULL);
const auto fn_closeBlp = reinterpret_cast<CloseBlpFn>(0x142363120ULL);
const auto fn_destroyBlp = reinterpret_cast<DestroyBlpFn>(0x14235F760ULL);
const auto fn_createTex = reinterpret_cast<CreateTexFn>(0x1414C2E90ULL);
const auto fn_assignTex = reinterpret_cast<AssignTexFn>(0x1408FBDE0ULL);
const auto fn_releaseTex = reinterpret_cast<ReleaseTexFn>(0x1414C6480ULL);

static PixelBuf* const g_lowerBuf = reinterpret_cast<PixelBuf*>(0x1431F09C8ULL);
static void* const g_texCbVtbl = reinterpret_cast<void*>(0x1428140C0ULL);

} // namespace

// 0x1418C3770 (871B) - TabardModelFrame_GetLowerEmblemTexture
int32_t TabardModelFrame_GetLowerEmblemTexture(void* L) {
    const char* err = nullptr;
    uint8_t* frame = fn_resolveWidget(&err, L, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(fn_getSelf())), 1, 0, 0);
    if (err) {
        fn_luaError(L, err);
    }
    void* texWidget = nullptr;
    if (fn_luaType(L, 2) == 5) {
        texWidget = fn_getTexObj(L, 2, 0, 0);
    } else {
        void** vtbl = *reinterpret_cast<void***>(frame);
        const char* name = reinterpret_cast<const char* (*)(void*)>(vtbl[1])(frame);
        fn_luaError(L, "Usage: %s:GetLowerEmblemTexture(texture)", name ? name : "<unnamed>");
    }
    if (g_lowerBuf->count == 0) {
        fn_allocPixels(g_lowerBuf, 0x1000);
    }
    char path[0x104]{};
    fn_formatPath(4, *reinterpret_cast<const uint32_t*>(frame + 0x568),
                  *reinterpret_cast<const uint32_t*>(frame + 0x56C), path, sizeof(path));
    size_t len = std::strlen(path);
    if (len < sizeof(path) - 5) {
        std::memcpy(path + len, ".BLP", 5);
    }
    uint8_t blp[0x4B8]{};
    *reinterpret_cast<uint32_t*>(blp + 0x08) = 0x32504C42u;
    *reinterpret_cast<uint32_t*>(blp + 0x0C) = 1;
    blp[0x12] = 2;
    blp[0x13] &= ~0x10u;
    *reinterpret_cast<uint64_t*>(blp + 0x4AC) = 0x64;
    if (fn_openBlp(blp, path, 0)) {
        uint8_t* raw = nullptr;
        uint64_t rawSize = 0;
        if (fn_decodeMip(blp, 2, &raw, &rawSize, nullptr)) {
            for (uint32_t i = 0; i < g_lowerBuf->count; ++i) {
                uint8_t alpha = raw[i * 4 + 3];
                g_lowerBuf->data[i] = 0x00FFFFFFu | (static_cast<uint32_t>(alpha) << 24);
            }
            fn_closeBlp(blp, 0);
        }
        fn_destroyBlp(blp);
    }
    struct {
        void* vtbl;
        PixelBuf* buf;
    } desc{g_texCbVtbl, g_lowerBuf};
    void* tex = fn_createTex(0, 0x80, 0x20, 1, 2, 2, 0x82001ULL, &desc, "TabardModelFrameLower", 0);
    fn_assignTex(texWidget, tex, 0);
    fn_releaseTex(&tex, 1);
    fn_destroyBlp(blp);
    return 0;
}

} // namespace wow
