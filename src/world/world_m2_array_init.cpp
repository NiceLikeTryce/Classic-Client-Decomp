#include "wow/world.h"
#include <cstdint>

struct WorldM2Array_Fam028 {
    std::uint16_t count;      // +0x00
    std::uint16_t ptrHigh;    // +0x02
    std::uint32_t offsetOrLow;// +0x04
};

struct WorldM2Context_Fam028 {
    std::int32_t flags;       // +0x00
    std::uint8_t pad04[0x3C];
    std::uint8_t skipValidate;// +0x40
};

extern void* g_worldM2LogSink_142F41F90; // 0x142F41F90
extern void WorldM2_LogError_14020EAA0(void* sink, const char* fmt, ...); // 0x14020EAA0
extern const char g_m2RangeErrFmt_1427B8410[]; // 0x1427B8410
extern int WorldM2_InitItemA_141116B10(const std::uint8_t* base, std::uint32_t totalSize, void* extra, void* elem, WorldM2Context_Fam028* ctx); // 0x141116B10
extern int WorldM2_InitItemB_1411173A0(const std::uint8_t* base, std::uint32_t totalSize, void* extra, void* elem, WorldM2Context_Fam028* ctx); // 0x1411173A0

using M2ItemInitFn = int (*)(const std::uint8_t*, std::uint32_t, void*, void*, WorldM2Context_Fam028*);

static int InitM2Array8(
    const std::uint8_t* base,
    std::uint32_t totalSize,
    void* extra,
    WorldM2Array_Fam028* arr,
    WorldM2Context_Fam028* ctx,
    M2ItemInitFn initItem)
{
    if (ctx->flags == -1 && ctx->skipValidate == 0) {
        const std::uint32_t off = arr->offsetOrLow;
        if (off > totalSize) {
            if (g_worldM2LogSink_142F41F90 != nullptr) {
                WorldM2_LogError_14020EAA0(
                    g_worldM2LogSink_142F41F90,
                    "M2Init M2Array failure, offset():(%d) > size:(%d)",
                    off, totalSize);
            }
            return 0;
        }
        const std::uint32_t bytes = std::uint32_t(arr->count) * 8u;
        if (bytes + off > totalSize) {
            if (g_worldM2LogSink_142F41F90 != nullptr) {
                WorldM2_LogError_14020EAA0(
                    g_worldM2LogSink_142F41F90,
                    g_m2RangeErrFmt_1427B8410,
                    off, bytes, totalSize);
            }
            return 0;
        }
        const std::uintptr_t resolved = (arr->count != 0) ? reinterpret_cast<std::uintptr_t>(base + off) : 0u;
        arr->offsetOrLow = static_cast<std::uint32_t>(resolved);
        arr->ptrHigh = static_cast<std::uint16_t>(resolved >> 32);
    }

    const std::uintptr_t elemBase = (std::uintptr_t(arr->ptrHigh) << 32) | arr->offsetOrLow;
    for (std::uint32_t i = 0; i < arr->count; ++i) {
        void* elem = reinterpret_cast<void*>(elemBase + std::uintptr_t(i) * 8u);
        if (!initItem(base, totalSize, extra, elem, ctx)) {
            return 0;
        }
    }
    return 1;
}

// 0x141116E00 (277B)
int WorldM2_InitArrayA_141116E00(
    const std::uint8_t* base, std::uint32_t totalSize, void* extra, WorldM2Array_Fam028* arr, WorldM2Context_Fam028* ctx)
{
    return InitM2Array8(base, totalSize, extra, arr, ctx, WorldM2_InitItemA_141116B10);
}

// 0x141116F20 (277B)
int WorldM2_InitArrayB_141116F20(
    const std::uint8_t* base, std::uint32_t totalSize, void* extra, WorldM2Array_Fam028* arr, WorldM2Context_Fam028* ctx)
{
    return InitM2Array8(base, totalSize, extra, arr, ctx, WorldM2_InitItemB_1411173A0);
}
