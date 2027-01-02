#include "wow/render.h"

#include <cstdint>

extern "C" {
void* __fastcall fn_140A3D270(uint64_t fmt, uint64_t w, uint64_t h, uint64_t zero);
void __fastcall fn_1404E1F20(void* lock);
void __fastcall fn_1404E1F60(void* lock);
void __fastcall fn_1404E1910(void* lock);
void __fastcall fn_1404E1940(void* lock);
uint8_t __fastcall fn_1414C13E0(void* tex, void* mipCtxPtr);
void __fastcall fn_1414C06A0(uint32_t w, uint32_t h, uint8_t fmt, uint8_t flag, void* mipCtxPtr);
void __fastcall fn_1403E6250(void* desc, void** outHandle, int r8, int r9, int64_t s1, int s2);
void __fastcall fn_1403E64F0(void** handlePtr);
void __fastcall fn_1414C66D0(void* tex);
void __fastcall fn_1403E9F40(void* dev, void* texHandle, void* region, int zero, void* cb, void* ctx);
void __fastcall fn_1414BDB20();
void __fastcall fn_1414BFC50(void* tex, void* key, void* extra, uint8_t flag);
void __fastcall fn_1403E6370(int z, uint32_t w, uint32_t h, int one, uint8_t b1, uint8_t b2, uint64_t q, const char* name, void* outHandle);
void __cdecl fn_140212050(const char* fmt, ...);
void __fastcall fn_140A3D540(int fmt, uint32_t w, uint32_t h, int zero, void* mipCtx);
void __fastcall fn_140500610(void* dst, uint64_t val, size_t len);
void __fastcall fn_1403EA320(void* dev, void* atlasHandle, void* rect, int zero, void* cb, void* ctx);
void __fastcall fn_1414BDAD0();
void __fastcall fn_140A3D450(void** mipCtxPtr);
void* __fastcall fn_1414C3AB0(const uint32_t* color, void* zero, const char* name, uint8_t is3d);

extern uint64_t g_texHash1Count;
extern void** g_texHash1Buckets;
extern uint64_t g_texHash1Cap;
extern uint64_t g_texHash2Count;
extern void** g_texHash2Buckets;
extern uint64_t g_texHash2Cap;
extern void** g_texHash3Buckets;
extern uint64_t g_texHash3Cap;
extern uint8_t* g_texAtlasListHead;
extern uint8_t g_texLock1[];
extern uint8_t g_texLock2[];
extern uint8_t g_texLock3[];
extern void* g_gpuDev1;
extern void* g_gpuDev2;
extern void* g_defaultTexMagenta;
extern void* g_defaultTexGrey;
extern void* g_defaultTexBlack;
extern void* g_defaultTexWhite;
extern void* g_defaultTexTransGrey;
extern void* g_defaultTexTransBlack3D;
}

static void ReloadTextureNode(uint8_t* tex, void* scratchMip, bool checkExtra) {
    uint32_t flags = *reinterpret_cast<const uint32_t*>(tex + 12);
    if (checkExtra && (flags & 0x1000u) != 0 && ((flags & 4u) != 0 || *reinterpret_cast<const void**>(tex + 64) != nullptr)) {
        return;
    }
    if (!checkExtra && ((flags & 4u) != 0 || *reinterpret_cast<const void**>(tex + 64) != nullptr)) {
        return;
    }

    *reinterpret_cast<void**>(tex + 144) = scratchMip;
    uintptr_t extra = 0;
    if (checkExtra) {
        uintptr_t raw = *reinterpret_cast<const uintptr_t*>(tex + 152);
        extra = (raw & 1u) ? (raw & ~static_cast<uintptr_t>(1)) : reinterpret_cast<uintptr_t>(tex + 152);
    }

    if ((!checkExtra || !extra) && !fn_1414C13E0(tex, tex + 144)) {
        uint8_t isFmt1 = (tex[96] == 1) ? 1 : 0;
        fn_1414C06A0(*reinterpret_cast<const uint32_t*>(tex + 100),
                     *reinterpret_cast<const uint32_t*>(tex + 104), 2, isFmt1, tex + 144);
    }

    void* newHandle = nullptr;
    fn_1403E6250(tex + 96, &newHandle, 0, 0, 0, 0);
    void* oldHandle = *reinterpret_cast<void**>(tex + 80);
    *reinterpret_cast<void**>(tex + 80) = newHandle;
    if (oldHandle) {
        void* tmp = oldHandle;
        fn_1403E64F0(&tmp);
    }

    if (checkExtra && extra) {
        uint16_t* th = reinterpret_cast<uint16_t*>(*reinterpret_cast<void**>(tex + 80));
        uint32_t box[4] = {0, 0, th[1], th[0]};
        fn_1403E9F40(g_gpuDev1, th, box, 0, reinterpret_cast<void*>(&fn_1414BDB20), tex + 152);
    } else {
        fn_1414C66D0(tex);
    }
    *reinterpret_cast<void**>(tex + 144) = nullptr;
}

// 0x1414C3340 (1845B) - TextureAtlasReloadAll
void* __fastcall TextureAtlasReloadAll() {
    void* scratchMip = nullptr;
    if (g_texHash1Count || g_texHash2Count || g_texAtlasListHead != reinterpret_cast<uint8_t*>(&g_texAtlasListHead)) {
        scratchMip = fn_140A3D270(2, 4096, 4096, 0);
    }

    fn_1404E1F20(g_texLock1);
    if (g_texHash1Buckets) {
        for (uint64_t b = 0; b < g_texHash1Cap; ++b) {
            for (void** node = reinterpret_cast<void**>(g_texHash1Buckets[b]); node; node = reinterpret_cast<void**>(node[0])) {
                ReloadTextureNode(reinterpret_cast<uint8_t*>(node[3]), scratchMip, false);
            }
        }
    }
    fn_1404E1F60(g_texLock1);

    fn_1404E1910(g_texLock2);
    if (g_texHash2Buckets) {
        for (uint64_t b = 0; b < g_texHash2Cap; ++b) {
            for (void** node = reinterpret_cast<void**>(g_texHash2Buckets[b]); node; node = reinterpret_cast<void**>(node[0])) {
                ReloadTextureNode(reinterpret_cast<uint8_t*>(node[3]), scratchMip, true);
            }
        }
    }
    if (g_texHash3Buckets) {
        for (uint64_t b = 0; b < g_texHash3Cap; ++b) {
            for (void** node = reinterpret_cast<void**>(g_texHash3Buckets[b]); node; node = reinterpret_cast<void**>(node[0])) {
                fn_1414BFC50(node[3], node + 1, reinterpret_cast<uint8_t*>(node) + 12, reinterpret_cast<uint8_t*>(node)[16]);
            }
        }
    }
    fn_1404E1940(g_texLock2);

    fn_1404E1F20(g_texLock3);
    for (uint8_t* node = g_texAtlasListHead; node != reinterpret_cast<uint8_t*>(&g_texAtlasListHead);
         node = *reinterpret_cast<uint8_t**>(node)) {
        uint8_t* atlas = node - 8;
        uint32_t cellW = *reinterpret_cast<const uint32_t*>(node + 16);
        uint32_t cellH = *reinterpret_cast<const uint32_t*>(node + 20);
        fn_1403E6370(0, 8u * cellW, 8u * cellH, 1, node[48], node[60],
                     *reinterpret_cast<const uint64_t*>(node + 52), "Atlas", node + 40);

        void* mip = scratchMip;
        bool ownMip = (scratchMip == nullptr);
        if (ownMip) {
            mip = fn_140A3D270(2, 8u * cellW, 8u * cellH, 0);
        }

        uint8_t** slots = reinterpret_cast<uint8_t**>(node + 64);
        for (uint32_t s = 0; s < 64; ++s) {
            uint8_t* tex = slots[s];
            if (!tex || *reinterpret_cast<const void**>(tex + 64) != nullptr) {
                continue;
            }
            *reinterpret_cast<void**>(tex + 144) = mip;
            if (!fn_1414C13E0(tex, &mip)) {
                fn_140212050("CTextureAtlas::Reload(): Texture (FileData ID %d) not loaded.\n",
                             *reinterpret_cast<const int32_t*>(tex + 248));
                uint32_t w = 8u * cellW;
                uint32_t h = 8u * cellH;
                if (!mip) {
                    mip = fn_140A3D270(2, w, h, 0);
                }
                fn_140A3D540(2, w, h, 0, mip);
                uint32_t level = 0;
                while (w > 1 || h > 1) {
                    void** levels = reinterpret_cast<void**>(mip);
                    fn_140500610(levels[level++], 255, 4ULL * w * h);
                    w = (w >> 1) ? (w >> 1) : 1;
                    h = (h >> 1) ? (h >> 1) : 1;
                }
            }

            uint32_t slotIdx = *reinterpret_cast<const uint32_t*>(tex + 200);
            void* atlasHandle = *reinterpret_cast<void**>(node + 40);
            if (atlasHandle) {
                struct AtlasCtx {
                    uint8_t* atlas;
                    uint32_t slot;
                } ctx = {atlas, slotIdx};
                uint32_t rect[4] = {
                    cellH * ((slotIdx >> 3) & 7u),
                    cellW * (slotIdx & 7u),
                    cellH * ((slotIdx >> 3) & 7u) + cellH,
                    cellW * (slotIdx & 7u) + cellW
                };
                fn_1403EA320(g_gpuDev2, atlasHandle, rect, 0, reinterpret_cast<void*>(&fn_1414BDAD0), &ctx);
            }
            *reinterpret_cast<void**>(tex + 144) = nullptr;
        }
        if (ownMip) {
            fn_140A3D450(&mip);
        }
    }
    fn_1404E1F60(g_texLock3);
    fn_140A3D450(&scratchMip);

    uint32_t c = 0xFF3F3FBFu;
    g_defaultTexMagenta = fn_1414C3AB0(&c, nullptr, "", 0);
    c = 0xFF707070u;
    g_defaultTexGrey = fn_1414C3AB0(&c, nullptr, "defaultGrey", 0);
    c = 0xFF000000u;
    g_defaultTexBlack = fn_1414C3AB0(&c, nullptr, "defaultBlack", 0);
    c = 0xFFFFFFFFu;
    g_defaultTexWhite = fn_1414C3AB0(&c, nullptr, "defaultWhite", 0);
    c = 0x00707070u;
    g_defaultTexTransGrey = fn_1414C3AB0(&c, nullptr, "defaultTransparentGrey", 0);
    c = 0u;
    g_defaultTexTransBlack3D = fn_1414C3AB0(&c, nullptr, "defaultTransparentBlack3D", 1);
    return g_defaultTexTransBlack3D;
}
