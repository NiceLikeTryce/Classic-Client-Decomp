#include "wow/sound.h"
#include <cstddef>
#include <cstdint>

namespace {

extern "C" {
char g_va_142bcd7b0; // 0x142bcd7b0
char g_va_14285d930; // 0x14285d930

void sub_140167E70(const float* params, void* dst, void* ctx);
void sub_141C97A20(void* heap, void* ptr, const char* file, int32_t line);
}

struct DspConvertCtx {
    uint8_t pad00[0x10];
    void* targetCtx;
};

struct DspSrcItem {
    float a;
    float b;
    float c;
    float d;
    float e;
    float f;
};

struct SpeakerPoolItem {
    uint64_t pad00;
    void* buffer;
};

struct SpeakerPool {
    uint8_t pad00[0x10];
    SpeakerPoolItem* items;
    int32_t count;
};

struct FmodSystemMem {
    uint64_t pad00;
    void* allocator;
};

} // namespace

// 0x141ce3040 (240B) - sub_141CE3040
extern "C" int32_t sub_141CE3040(
    DspConvertCtx* ctx, const DspSrcItem* src, uint8_t* dst, uint32_t count) {
    for (uint32_t i = 0; i < count; ++i) {
        float params[7] = {
            src[i].a, src[i].b, src[i].e, src[i].f, src[i].c, src[i].d, 0.0f
        };
        sub_140167E70(params, dst + static_cast<size_t>(i) * 8, ctx->targetCtx);
    }
    return 0;
}

// 0x141cddf70 (239B) - sub_141CDDF70
extern "C" int32_t sub_141CDDF70(SpeakerPool* pool) {
    if (!pool->items) {
        return 0;
    }
    FmodSystemMem* sys = *reinterpret_cast<FmodSystemMem**>(&g_va_142bcd7b0);
    for (int32_t i = 0; i < pool->count; ++i) {
        if (pool->items[i].buffer) {
            sub_141C97A20(sys->allocator, pool->items[i].buffer, &g_va_14285d930, 0xbd);
            pool->items[i].buffer = nullptr;
        }
    }
    sub_141C97A20(sys->allocator, pool->items, &g_va_14285d930, 0xc2);
    pool->items = nullptr;
    return 0;
}
