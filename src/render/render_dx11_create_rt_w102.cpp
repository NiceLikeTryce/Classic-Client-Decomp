#include "wow/render.h"

#include <cstdint>
#include <intrin.h>

namespace wow {

namespace {

using AllocFn = uint64_t (*)(int64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using InitDescFn = void (*)(uint64_t, const void*, uint32_t);
using GrowFn = void (*)(uint64_t, uint64_t);
using CreateNativeFn = uint8_t (*)(uint64_t, uint64_t, const uint64_t*);
using FreeFn = void (*)(uint64_t, uint64_t);

const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_initDesc = reinterpret_cast<InitDescFn>(0x1403EB860ULL);
const auto fn_grow = reinterpret_cast<GrowFn>(0x1404039B0ULL);
const auto fn_createNative = reinterpret_cast<CreateNativeFn>(0x1403FBB50ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020AE60ULL);

static uint8_t* const g_ready = reinterpret_cast<uint8_t*>(0x142CB3109ULL);
static const char* const kDx11Src =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\D3d11\\GxDeviceD3d11.cpp";

static uint32_t fnv1a(const char* s) {
    uint32_t h = 2166136261u;
    while (*s) { h = 16777619u * (h ^ static_cast<uint8_t>(*s++)); }
    return h;
}

static void releaseCom(uint64_t obj, uint64_t off) {
    uint64_t ptr = *reinterpret_cast<const uint64_t*>(obj + off);
    if (ptr) {
        *reinterpret_cast<uint64_t*>(obj + off) = 0;
        auto fn_rel = *reinterpret_cast<void (* const*)(uint64_t)>(*reinterpret_cast<const uint64_t*>(ptr) + 16);
        fn_rel(ptr);
    }
}

static void removeSwap(uint64_t listBase, uint64_t target) {
    auto** data = *reinterpret_cast<uint64_t***>(listBase);
    uint64_t count = *reinterpret_cast<const uint64_t*>(listBase + 8);
    for (uint64_t i = 0; i < count; ++i) {
        if (reinterpret_cast<uint64_t>(data[i]) == target) {
            if (i + 1 != count) data[i] = data[count - 1];
            *reinterpret_cast<uint64_t*>(listBase + 8) = count - 1;
            return;
        }
    }
}

#pragma pack(push, 1)
struct Dx11TexCfg {
    uint8_t kind;
    uint8_t pad0[3];
    int32_t a, b, c;
    uint16_t d;
    uint16_t pad1;
    uint64_t e, f, g;
};
#pragma pack(pop)

} // namespace

// 0x1403FF330 (447B) - RenderDx11CreateRenderTarget
uint64_t __fastcall RenderDx11CreateRenderTarget(uint64_t dev, const uint64_t* desc) {
    if (!*g_ready) return 0;

    uint64_t rt = fn_alloc(184, 13, kDx11Src, fnv1a(kDx11Src), 1613, 0);
    uint32_t id = static_cast<uint32_t>(_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(dev + 1088), 1));
    *reinterpret_cast<uint64_t*>(rt) = desc[0];
    *reinterpret_cast<uint32_t*>(rt + 8) = 0;
    *reinterpret_cast<uint32_t*>(rt + 12) = static_cast<uint32_t>(desc[1]);
    *reinterpret_cast<uint8_t*>(rt + 16) = (*reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(desc) + 12) == 0) ? 2 : 19;
    *reinterpret_cast<uint8_t*>(rt + 17) = *reinterpret_cast<const uint8_t*>(desc + 2);
    *reinterpret_cast<uint64_t*>(rt + 24) = 0;
    *reinterpret_cast<uint32_t*>(rt + 32) = 87;

    Dx11TexCfg cfg{};
    cfg.kind = 2; cfg.a = 1; cfg.b = 1; cfg.c = 1; cfg.d = 514; cfg.e = 270337ULL;
    fn_initDesc(rt + 40, &cfg, id);

    *reinterpret_cast<uint64_t*>(rt + 72) = 0;
    for (int i = 0; i < 2; ++i) {
        uint64_t off = rt + 80 + 24ULL * i;
        *reinterpret_cast<uint64_t*>(off) = 0;
        *reinterpret_cast<uint32_t*>(off + 8) = 0;
        *reinterpret_cast<uint64_t*>(off + 16) = 0;
    }
    *reinterpret_cast<uint64_t*>(rt + 128) = 0;
    *reinterpret_cast<uint32_t*>(rt + 136) = 0;
    *reinterpret_cast<uint8_t*>(rt + 144) = 0;
    *reinterpret_cast<uint64_t*>(rt + 152) = 0;
    *reinterpret_cast<uint64_t*>(rt + 160) = 0;
    *reinterpret_cast<uint32_t*>(rt + 168) = 0;
    *reinterpret_cast<uint64_t*>(rt + 176) = 0;
    *reinterpret_cast<uint32_t*>(rt + 56) |= 1u;

    uint64_t list = dev + 9288;
    uint64_t cap = *reinterpret_cast<const uint64_t*>(list + 16) & 0x7FFFFFFFFFFFFFFFULL;
    uint64_t len = *reinterpret_cast<const uint64_t*>(list + 8);
    if (len == cap) {
        fn_grow(list, cap + 1);
        len = *reinterpret_cast<const uint64_t*>(list + 8);
    }
    (*reinterpret_cast<uint64_t**>(list))[len] = rt;
    *reinterpret_cast<uint64_t*>(list + 8) = len + 1;

    if (!fn_createNative(dev, rt, desc)) {
        removeSwap(dev + 9320, rt);
        releaseCom(rt, 72);
        releaseCom(rt, 96);
        releaseCom(rt, 120);
        releaseCom(rt, 152);
        releaseCom(rt, 176);
        releaseCom(rt, 24);
        removeSwap(list, rt);
        releaseCom(rt, 24);
        fn_free(rt, 184);
        return 0;
    }
    return rt;
}

} // namespace wow
