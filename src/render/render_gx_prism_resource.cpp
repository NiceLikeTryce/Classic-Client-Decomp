// Clean Tier 2 render reconstruction: GxDevicePrism shader/state resource creators.

#include "wow/render.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct GxPrismShaderObj {
    u64 headerWord00;
    u64 trackValue08;
    u64 metaPtr10;
    u8 kind;
    u8 pad19[0x07];
    u8* namePtr;
    u64 nameLen;
    u64 nameCapTagged;
    u8 nameInline[0x08];
};
static_assert(offsetof(GxPrismShaderObj, kind) == 0x18, "kind");
static_assert(offsetof(GxPrismShaderObj, namePtr) == 0x20, "namePtr");
static_assert(offsetof(GxPrismShaderObj, nameInline) == 0x38, "nameInline");
static_assert(sizeof(GxPrismShaderObj) == 0x40, "GxPrismShaderObj");

struct GxPrismShaderObjExt {
    u64 headerWord00;
    u64 trackValue08;
    u64 metaPtr10;
    u64 metaPtr18;
    u8 kind;
    u8 pad21[0x07];
    u8* namePtr;
    u64 nameLen;
    u64 nameCapTagged;
    u8 nameInline[0x08];
};
static_assert(offsetof(GxPrismShaderObjExt, kind) == 0x20, "kind");
static_assert(offsetof(GxPrismShaderObjExt, namePtr) == 0x28, "namePtr");
static_assert(offsetof(GxPrismShaderObjExt, nameInline) == 0x40, "nameInline");
static_assert(sizeof(GxPrismShaderObjExt) == 0x48, "GxPrismShaderObjExt");

extern const char g_gxDevicePrismSource[];

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

extern "C" bool GxPrismCompileKind5(void* dev, GxPrismShaderObj* obj, const void* src, const void* opts); // 0x14041D850
extern "C" bool GxPrismCompileKind9(void* dev, GxPrismShaderObj* obj, const void* src, const void* opts); // 0x14041D9C0
extern "C" bool GxPrismCompileKind10(void* dev, GxPrismShaderObjExt* obj, const void* src, const void* opts); // 0x14041D6E0

static inline u32 HashGxPrismSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

static inline bool CreatePrismShader40(
    void* dev,
    const void* src,
    const void* opts,
    GxPrismShaderObj** outObj,
    u8 kind,
    u32 allocLine,
    bool (*compileFn)(void*, GxPrismShaderObj*, const void*, const void*)) {
    const u32 tagHash = HashGxPrismSourceFnv1a(g_gxDevicePrismSource);
    auto* obj = static_cast<GxPrismShaderObj*>(w57a_AllocTagged(
        sizeof(GxPrismShaderObj), 0xDu, g_gxDevicePrismSource, allocLine, tagHash, 0u));
    obj->headerWord00 = 0;
    obj->trackValue08 = 0;
    obj->metaPtr10 = 0;
    obj->kind = kind;
    for (u32 i = 0; i < sizeof(obj->pad19); ++i) {
        obj->pad19[i] = 0;
    }
    obj->namePtr = obj->nameInline;
    obj->nameLen = 0;
    obj->nameCapTagged = 0x8000000000000001ull;
    obj->nameInline[0] = 0;
    if (compileFn(dev, obj, src, opts)) {
        *outObj = obj;
        return true;
    }
    return false;
}

// 0x14041CF20 (241B)
bool CreateGxPrismShaderKind5(
    void* dev, const void* src, const void* opts, GxPrismShaderObj** outObj) {
    return CreatePrismShader40(dev, src, opts, outObj, 5u, 0xDEDu, &GxPrismCompileKind5);
}

// 0x14041D020 (241B)
bool CreateGxPrismShaderKind9(
    void* dev, const void* src, const void* opts, GxPrismShaderObj** outObj) {
    return CreatePrismShader40(dev, src, opts, outObj, 9u, 0xDFAu, &GxPrismCompileKind9);
}

// 0x14041CE30 (231B)
bool CreateGxPrismShaderKind10(
    void* dev, const void* src, const void* opts, GxPrismShaderObjExt** outObj) {
    const u32 tagHash = HashGxPrismSourceFnv1a(g_gxDevicePrismSource);
    auto* obj = static_cast<GxPrismShaderObjExt*>(w57a_AllocTagged(
        sizeof(GxPrismShaderObjExt), 0xDu, g_gxDevicePrismSource, 0xE07u, tagHash, 0u));
    obj->headerWord00 = 0;
    obj->trackValue08 = 0;
    obj->metaPtr10 = 0;
    obj->metaPtr18 = 0;
    obj->kind = 10u;
    obj->namePtr = obj->nameInline;
    obj->nameLen = 0;
    obj->nameCapTagged = 0x8000000000000001ull;
    obj->nameInline[0] = 0;
    if (GxPrismCompileKind10(dev, obj, src, opts)) {
        *outObj = obj;
        return true;
    }
    return false;
}
