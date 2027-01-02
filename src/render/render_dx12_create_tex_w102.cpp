#include "wow/render.h"

#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <intrin.h>

namespace wow {

namespace {

using AllocFn = uint64_t (*)(int64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using InitTexFn = uint8_t* (*)(uint64_t, const void*, uint32_t);
using TryReuseFn = uint8_t (*)(uint64_t, uint64_t, uint8_t*, int32_t, uint64_t);
using ViewFn = void (*)(uint64_t, uint64_t, const void*, int32_t, uint64_t);

const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_initTex = reinterpret_cast<InitTexFn>(0x1404270F0ULL);
const auto fn_tryReuse = reinterpret_cast<TryReuseFn>(0x140436EE0ULL);
const auto fn_initSrv = reinterpret_cast<ViewFn>(0x140438110ULL);
const auto fn_initUav = reinterpret_cast<ViewFn>(0x140438470ULL);
const auto fn_initRtv = reinterpret_cast<ViewFn>(0x140437DF0ULL);
const auto fn_initDsv = reinterpret_cast<ViewFn>(0x140437760ULL);

static const uint8_t* const g_fmtMap = reinterpret_cast<const uint8_t*>(0x1426BA090ULL);
static uint8_t* const g_deviceReady = reinterpret_cast<uint8_t*>(0x142CB3109ULL);
static const char* const kDx12Src =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\D3d12\\GxDeviceD3d12.cpp";

static uint32_t fnv1a(const char* s) {
    uint32_t h = 2166136261u;
    while (*s) { h = 16777619u * (h ^ static_cast<uint8_t>(*s++)); }
    return h;
}

struct TexDesc48 {
    uint8_t pad0[16];
    uint8_t fmt;
    uint8_t pad1[3];
    uint32_t flags;
    uint8_t pad2[8];
    uint64_t ext;
    uint64_t pad3;
};

struct ViewKey {
    uint32_t a;
    uint16_t b;
    uint16_t c;
};

} // namespace

// 0x14043F180 (464B) - RenderDx12CreateTexture
uint8_t __fastcall RenderDx12CreateTexture(uint64_t dev, const void* descPtr, uint64_t* outTex) {
    TexDesc48 desc{};
    std::memcpy(&desc, descPtr, sizeof(desc));
    desc.fmt = g_fmtMap[desc.fmt];
    if (desc.flags & 0x8000000u) desc.flags |= 0x180000u;
    if (desc.ext && *reinterpret_cast<const uint32_t*>(dev + 2096) == 1 &&
        *reinterpret_cast<const uint8_t*>(desc.ext + 8)) {
        desc.flags |= 0x40000u;
    }

    uint64_t mem = fn_alloc(488, 13, kDx12Src, fnv1a(kDx12Src), 4877, 0);
    uint32_t id = static_cast<uint32_t>(_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(dev + 1088), 1));
    uint8_t* tex = fn_initTex(mem, &desc, id);
    uint64_t tAddr = reinterpret_cast<uint64_t>(tex);

    if (!*g_deviceReady || !fn_tryReuse(dev, reinterpret_cast<uint64_t>(&desc), tex, 0, 0)) {
        uint32_t flags = *reinterpret_cast<const uint32_t*>(tAddr + 20);
        if (flags & 0x80000u) {
            ViewKey vk{ 65280u, 0xFFFFu, 0 };
            fn_initSrv(dev, tAddr, &vk, 0, tAddr + 80);
            if (static_cast<uint8_t>(desc.fmt - 27u) <= 1u) {
                vk.c = 2;
                fn_initSrv(dev, tAddr, &vk, 0, tAddr + 160);
            }
        }
        flags = *reinterpret_cast<const uint32_t*>(tAddr + 20);
        if (flags & 0x100000u) {
            ViewKey vk{ 65280u, 0xFFFFu, 0 };
            fn_initUav(dev, tAddr, &vk, 0, tAddr + 240);
            flags = *reinterpret_cast<const uint32_t*>(tAddr + 20);
        }
        if (flags & 0x40000u) {
            uint8_t fmtIdx = tex[8];
            uint8_t isDepth[32]{};
            isDepth[24] = 1; isDepth[25] = 1; isDepth[26] = 1; isDepth[27] = 1; isDepth[28] = 1;
            if (!isDepth[fmtIdx]) {
                ViewKey vk{ 65280u, 0xFFFFu, 0 };
                fn_initRtv(dev, tAddr, &vk, 0, tAddr + 320);
                flags = *reinterpret_cast<const uint32_t*>(tAddr + 20);
            }
            if ((flags & 0x40000u) && isDepth[tex[8]]) {
                ViewKey vk{ 65280u, 0xFFFFu, 0 };
                fn_initDsv(dev, tAddr, &vk, 0, tAddr + 320);
            }
        }
        *g_deviceReady = 0;
    }
    *outTex = tAddr;
    return tex[16] & 1u;
}

} // namespace wow
