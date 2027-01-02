// Clean Tier 2 animation reconstruction: effect state initialization wrapper and full field swap.

#include "wow/animation.h"

#include <cstddef>
#include <cstdint>
#include <utility>

using namespace wow;

struct AnimEffectSubBlock20 {
    u8 bytes[0x20];
};

struct AnimEffectState {
    u8 pad00[0x08];
    u8 block08[0x10];
    u8 flag18;
    u8 pad19[0x07];
    u64 handle20;
    u32 tag28;
    u8 pad2C[0x0C];
    u8 flag38;
    u8 pad39[0x07];
    u64 owner40;
    u32 mode48;
    u32 param4C;
    float weight50;
    float rate54;
    float vec58[2];
    float vec60[2];
    float scale68;
    u32 pad6C;
    u64 target70;
    u8 pad78[0x38];
    AnimEffectSubBlock20 subB0;
    AnimEffectSubBlock20 subD0;
    AnimEffectSubBlock20 subF0;
    u32 count110;
    u32 pad114;
    u32 min118;
    u32 max11C;
    u8 flag120;
    u8 pad121[0x03];
    float bias124;
    u32 optA128;
    u32 optB12C;
    u32 optC130;
    u32 optD134;
    u32 optE138;
    u8 flag13C;
    u8 flag13D;
    u8 pad13E[0x1A];
    u8 flag158;
    u8 pad159[0x27];
    u64 tail180;
};
static_assert(offsetof(AnimEffectState, subB0) == 0xB0, "subB0");
static_assert(offsetof(AnimEffectState, subD0) == 0xD0, "subD0");
static_assert(offsetof(AnimEffectState, subF0) == 0xF0, "subF0");
static_assert(offsetof(AnimEffectState, flag158) == 0x158, "flag158");
static_assert(offsetof(AnimEffectState, tail180) == 0x180, "tail180");

extern "C" void InitAnimEffectStateImpl(
    AnimEffectState* dst,
    const void* src,
    u64* outHandle,
    const void* desc,
    u64 unusedZero,
    u8 flag,
    const void* ctx); // 0x14129DF70
extern "C" void SwapAnimEffectSubBlock20(AnimEffectSubBlock20* a, AnimEffectSubBlock20* b); // 0x141427C60

// 0x14129E3F0 (736B)
AnimEffectState* InitAndSwapAnimEffectState(
    AnimEffectState* dst,
    const void* src,
    const void* desc,
    u8 flag,
    const void* ctx) {
    u64 tempHandle = 0;
    InitAnimEffectStateImpl(dst, src, &tempHandle, desc, 0, flag, ctx);
    return dst;
}

void SwapAnimEffectState(AnimEffectState* lhs, AnimEffectState* rhs) {
    for (std::size_t i = 0; i < sizeof(lhs->block08); ++i) {
        std::swap(lhs->block08[i], rhs->block08[i]);
    }
    std::swap(lhs->flag18, rhs->flag18);
    std::swap(lhs->handle20, rhs->handle20);
    std::swap(lhs->tag28, rhs->tag28);
    std::swap(lhs->flag38, rhs->flag38);
    std::swap(lhs->mode48, rhs->mode48);
    std::swap(lhs->param4C, rhs->param4C);
    std::swap(lhs->weight50, rhs->weight50);
    std::swap(lhs->rate54, rhs->rate54);
    std::swap(lhs->vec58[0], rhs->vec58[0]);
    std::swap(lhs->vec58[1], rhs->vec58[1]);
    std::swap(lhs->vec60[0], rhs->vec60[0]);
    std::swap(lhs->vec60[1], rhs->vec60[1]);
    std::swap(lhs->scale68, rhs->scale68);
    std::swap(lhs->target70, rhs->target70);
    SwapAnimEffectSubBlock20(&lhs->subB0, &rhs->subB0);
    std::swap(lhs->tail180, rhs->tail180);
    std::swap(lhs->count110, rhs->count110);
    std::swap(lhs->min118, rhs->min118);
    std::swap(lhs->max11C, rhs->max11C);
    std::swap(lhs->flag120, rhs->flag120);
    std::swap(lhs->bias124, rhs->bias124);
    std::swap(lhs->optA128, rhs->optA128);
    std::swap(lhs->optB12C, rhs->optB12C);
    std::swap(lhs->optC130, rhs->optC130);
    std::swap(lhs->optD134, rhs->optD134);
    std::swap(lhs->optE138, rhs->optE138);
    std::swap(lhs->flag13C, rhs->flag13C);
    std::swap(lhs->flag13D, rhs->flag13D);
    SwapAnimEffectSubBlock20(&lhs->subD0, &rhs->subD0);
    SwapAnimEffectSubBlock20(&lhs->subF0, &rhs->subF0);
    std::swap(lhs->owner40, rhs->owner40);
    std::swap(lhs->flag158, rhs->flag158);
}
