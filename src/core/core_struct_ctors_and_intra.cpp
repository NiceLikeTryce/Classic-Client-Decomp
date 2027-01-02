#include "wow/core.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

struct CoreBlockZero16 { std::uint64_t a; std::uint64_t b; };

// 0x140B870F0 (469B)
#pragma pack(push, 1)
struct CoreObjInit_140B870F0 {
    std::uint8_t flag00;
    std::uint8_t pad01[0x427];
    std::uint32_t val428;
    std::uint64_t val42C;
    std::uint32_t val434;
    std::uint8_t pad438[4];
    std::uint64_t val43C;
    std::uint32_t val444;
    std::uint8_t pad448[8];
    std::uint64_t arr450[6];
    std::uint8_t flag480;
    std::uint8_t pad481[3];
    std::uint64_t val484;
    std::uint8_t pad48C[4];
    std::uint64_t arr490[6];
    std::uint8_t pad4C0[0x80];
    std::uint8_t flag540;
    std::uint8_t pad541[0x13];
    std::uint32_t val554;
    std::uint64_t arr558[3];
    std::uint64_t val570;
    std::uint32_t val578;
    std::uint8_t pad57C[4];
    std::uint64_t arr580[3];
    std::uint32_t val598;
    std::uint8_t flag59C;
    std::uint8_t pad59D[0x7F];
    std::uint32_t val61C;
    std::uint8_t flag620;
    std::uint8_t pad621[0x7F];
    std::uint32_t val6A0;
    std::uint8_t flag6A4;
    std::uint8_t pad6A5[0x3F];
    std::uint32_t val6E4;
    std::uint8_t flag6E8;
    std::uint8_t pad6E9[0xFF];
    std::uint64_t arr7E8[12];
    std::uint8_t pad848[0x20];
    std::uint8_t flag868;
    std::uint8_t pad869[0x0F];
    CoreBlockZero16 blk878;
    CoreBlockZero16 blk888;
    std::uint64_t val898;
    std::uint64_t val8A0;
    std::uint64_t scale8A8;
    std::uint32_t val8B0;
    std::uint8_t pad8B4[4];
    std::uint8_t flag8B8;
    std::uint8_t pad8B9[7];
    std::uint64_t arr8C0[6];
};
#pragma pack(pop)

CoreObjInit_140B870F0* CoreObj_Init_140B870F0(CoreObjInit_140B870F0* self) {
    self->val42C = 0ULL; self->val434 = 0u;
    self->val43C = 0ULL; self->val444 = 0u;
    std::memset(self->arr450, 0, sizeof(self->arr450));
    std::memset(self->arr490, 0, sizeof(self->arr490));
    self->flag480 = 0u; self->val484 = 0ULL;
    self->flag540 = 0u;
    std::memset(self->arr558, 0, sizeof(self->arr558));
    std::memset(self->arr580, 0, sizeof(self->arr580));
    self->val598 = 0u; self->flag59C = 0u;
    self->val61C = 0u; self->flag620 = 0u;
    std::memset(self->arr7E8, 0, sizeof(self->arr7E8));
    self->val554 = 0u; self->val570 = 0ULL; self->val578 = 0u;
    self->val6A0 = 0u; self->flag6A4 = 0u;
    self->val6E4 = 0u; self->flag6E8 = 0u;
    self->flag868 = 0u;
    self->val898 = 0ULL; self->val8A0 = 0ULL; self->val8B0 = 0u;
    self->scale8A8 = 0x3F800000ULL;
    self->blk878 = { 0ULL, 0ULL };
    self->blk888 = { 0ULL, 0ULL };
    self->flag8B8 = 0u;
    std::memset(self->arr8C0, 0, sizeof(self->arr8C0));
    self->flag00 = 0u;
    self->val428 = 0u;
    return self;
}

// 0x140BE19D0 (334B)
#pragma pack(push, 1)
struct CoreObjInit_140BE19D0 {
    std::uint8_t flag00;
    std::uint8_t pad01[3];
    std::uint32_t val04;
    std::uint8_t pad08[8];
    std::uint64_t val10;
    std::uint8_t pad18[0x10];
    std::uint64_t val28;
    std::uint8_t pad30[0x10];
    std::uint64_t val40;
    std::uint8_t pad48[8];
    std::uint16_t val50;
    std::uint8_t pad52[6];
    CoreBlockZero16 blk58;
    std::uint64_t val68;
    std::uint64_t val70;
    std::uint64_t val78;
    std::uint32_t val80;
    std::uint8_t flag84;
    std::uint8_t pad85[0x200];
    std::uint8_t flag285;
    std::uint8_t pad286[0x100];
    std::uint8_t flag386;
    std::uint8_t pad387[0x80];
    std::uint16_t val407;
    std::uint8_t flag409;
    std::uint8_t pad40A[6];
    std::uint8_t flag410;
    std::uint8_t pad411[3];
    std::uint64_t val414;
    std::uint32_t val41C;
    CoreBlockZero16 blk420[5];
    std::uint64_t val470;
    std::uint32_t val478;
    std::uint8_t pad47C[0x0C];
    std::uint64_t val488;
    std::uint8_t pad490[0x10];
    std::uint64_t val4A0;
    std::uint8_t pad4A8[0x10];
    std::uint64_t val4B8;
    std::uint8_t pad4C0[0x10];
    std::uint64_t val4D0;
    std::uint8_t pad4D8[8];
    std::uint32_t val4E0;
    std::uint8_t pad4E4[4];
    std::uint64_t val4E8;
    std::uint8_t flag4F0;
    std::uint8_t pad4F1[7];
    CoreBlockZero16 blk4F8;
    std::uint64_t val508;
    std::uint8_t flag510;
    std::uint8_t pad511[3];
    std::uint32_t val514;
    std::uint8_t flag518;
    std::uint8_t pad519[3];
    std::uint32_t val51C;
    std::uint16_t val520;
};
#pragma pack(pop)

void CoreObj_Init_140BE19D0(CoreObjInit_140BE19D0* self) {
    self->flag00 = 0u; self->val04 = 0u;
    self->val10 = 0ULL; self->val28 = 0ULL; self->val40 = 0ULL;
    self->val50 = 0u; self->val68 = 0ULL; self->val70 = 0ULL;
    self->blk58 = { 0ULL, 0ULL };
    self->val80 = 0u; self->flag84 = 0u;
    self->flag285 = 0u; self->flag386 = 0u;
    self->val407 = 0u; self->flag409 = 0u; self->flag410 = 0u;
    self->val78 = 0ULL; self->val414 = 0ULL; self->val41C = 0u;
    std::memset(self->blk420, 0, sizeof(self->blk420));
    self->val470 = 0ULL; self->val478 = 0u;
    self->val488 = 0ULL; self->val4A0 = 0ULL; self->val4B8 = 0ULL; self->val4D0 = 0ULL;
    self->val4E0 = 0u; self->val4E8 = 0ULL; self->flag4F0 = 0u;
    self->blk4F8 = { 0ULL, 0ULL }; self->val508 = 0ULL;
    self->flag510 = 0u; self->val514 = 0u;
    self->flag518 = 0u; self->val51C = 0u; self->val520 = 0u;
}

// 0x140BE1660 (267B)
#pragma pack(push, 1)
struct CoreObjInit_140BE1660 {
    CoreBlockZero16 blk00;
    std::uint64_t val10;
    std::uint64_t val18;
    std::uint64_t val20;
    std::uint32_t val28;
    std::uint8_t flag2C;
    std::uint8_t pad2D[0x200];
    std::uint8_t flag22D;
    std::uint8_t pad22E[0x100];
    std::uint8_t flag32E;
    std::uint8_t pad32F[0x80];
    std::uint16_t val3AF;
    std::uint8_t flag3B1;
    std::uint8_t pad3B2[6];
    std::uint8_t flag3B8;
    std::uint8_t pad3B9[3];
    std::uint64_t val3BC;
    std::uint32_t val3C4;
    CoreBlockZero16 blk3C8[5];
    std::uint64_t val418;
    std::uint32_t val420;
    std::uint8_t pad424[0x0C];
    std::uint64_t val430;
    std::uint8_t pad438[0x10];
    std::uint64_t val448;
    std::uint8_t pad450[0x10];
    std::uint64_t val460;
    std::uint8_t pad468[0x10];
    std::uint64_t val478;
    std::uint8_t pad480[8];
    std::uint32_t val488;
    std::uint8_t pad48C[4];
    std::uint64_t val490;
    std::uint8_t flag498;
    std::uint8_t pad499[7];
    CoreBlockZero16 blk4A0;
};
#pragma pack(pop)

void CoreObj_Init_140BE1660(CoreObjInit_140BE1660* self) {
    self->val10 = 0ULL; self->val18 = 0ULL; self->blk00 = { 0ULL, 0ULL };
    self->val28 = 0u; self->flag2C = 0u; self->flag22D = 0u; self->flag32E = 0u;
    self->val3AF = 0u; self->flag3B1 = 0u; self->flag3B8 = 0u;
    self->val20 = 0ULL; self->val3BC = 0ULL; self->val3C4 = 0u;
    std::memset(self->blk3C8, 0, sizeof(self->blk3C8));
    self->val418 = 0ULL; self->val420 = 0u;
    self->val430 = 0ULL; self->val448 = 0ULL; self->val460 = 0ULL; self->val478 = 0ULL;
    self->val488 = 0u; self->val490 = 0ULL; self->flag498 = 0u;
    self->blk4A0 = { 0ULL, 0ULL };
}

// 0x140C59C60 (262B)
#pragma pack(push, 1)
struct CoreObjInit_140C59C60 {
    std::uint32_t val00;
    std::uint8_t pad04[4];
    std::uint64_t val08;
    std::uint32_t val10;
    std::uint8_t pad14[4];
    std::uint8_t* ptr18;
    std::uint64_t val20;
    std::uint64_t cap28;
    std::uint8_t inline30[0x138];
    std::uint16_t val168;
    std::uint8_t flag16A;
    std::uint8_t pad16B[5];
    CoreBlockZero16 blk170;
    std::uint8_t tag180;
    std::uint8_t pad181[7];
    std::uint8_t* ptr188;
    std::uint64_t val190;
    std::uint64_t cap198;
    std::uint8_t inline1A0[0x68];
    std::uint64_t val208;
    std::uint64_t val210;
    std::uint64_t val218;
    std::uint16_t val220;
    std::uint8_t pad222[0x16];
    std::uint8_t flag238;
    std::uint8_t pad239[7];
    CoreBlockZero16 blk240;
    std::uint64_t val250;
    std::uint64_t val258;
    std::uint8_t flag260;
    std::uint8_t pad261[7];
    std::uint64_t val268;
    std::uint32_t val270;
    std::uint8_t flag274;
    std::uint8_t pad275[3];
    std::uint64_t val278;
    std::uint32_t val280;
    std::uint8_t flag284;
    std::uint8_t pad285[3];
    std::uint8_t flag288;
    std::uint8_t pad289[0x17];
    std::uint64_t val2A0;
    std::uint32_t val2A8;
};
#pragma pack(pop)

CoreObjInit_140C59C60* CoreObj_Init_140C59C60(CoreObjInit_140C59C60* self) {
    self->ptr18 = self->inline30;
    self->val20 = 0ULL;
    self->cap28 = 0x800000000000001AULL;
    self->ptr188 = self->inline1A0;
    self->val190 = 0ULL;
    self->cap198 = 0x800000000000001AULL;
    self->val208 = 0ULL; self->val210 = 0ULL; self->val218 = 0ULL; self->val220 = 0u;
    self->flag238 = 0u; self->val250 = 0ULL; self->val258 = 0ULL;
    self->blk240 = { 0ULL, 0ULL };
    self->flag260 = 0u; self->val268 = 0ULL; self->val270 = 0u; self->flag274 = 0u;
    self->val278 = 0ULL; self->val280 = 0u; self->flag284 = 0u; self->flag288 = 0u;
    self->val2A0 = 0ULL; self->val2A8 = 0u;
    self->blk170 = { 0ULL, 0ULL };
    self->val00 = 0u; self->val08 = 0ULL; self->val10 = 0u;
    self->val168 = 0u; self->flag16A = 0u;
    self->tag180 = 0xFFu;
    return self;
}

// 0x142335D10 (257B) - 4x4 directional intra prediction filter (down-left)
void CoreIntra4x4_FilterA_142335D10(std::uint8_t* dst, std::ptrdiff_t stride, const std::uint8_t* top) {
    std::uint32_t t0 = top[0], t1 = top[1], t2 = top[2], t3 = top[3];
    std::uint32_t t4 = top[4], t5 = top[5], t6 = top[6], t7 = top[7];
    std::uint8_t a = static_cast<std::uint8_t>((t0 + t1 + 1u) >> 1);
    std::uint8_t b = static_cast<std::uint8_t>((t1 + t2 + 1u) >> 1);
    std::uint8_t c = static_cast<std::uint8_t>((t2 + t3 + 1u) >> 1);
    std::uint8_t d = static_cast<std::uint8_t>((t3 + t4 + 1u) >> 1);
    std::uint8_t e = static_cast<std::uint8_t>((t4 + t5 * 2u + t6 + 2u) >> 2);
    std::uint8_t f = static_cast<std::uint8_t>((t0 + t1 * 2u + t2 + 2u) >> 2);
    std::uint8_t g = static_cast<std::uint8_t>((t1 + t2 * 2u + t3 + 2u) >> 2);
    std::uint8_t h = static_cast<std::uint8_t>((t2 + t3 * 2u + t4 + 2u) >> 2);
    std::uint8_t i = static_cast<std::uint8_t>((t3 + t4 * 2u + t5 + 2u) >> 2);
    std::uint8_t j = static_cast<std::uint8_t>((t5 + t6 * 2u + t7 + 2u) >> 2);
    dst[0] = a; dst[1] = b; dst[2] = c; dst[3] = d;
    dst[stride + 0] = f; dst[stride + 1] = g; dst[stride + 2] = h; dst[stride + 3] = i;
    dst[stride * 2 + 0] = b; dst[stride * 2 + 1] = c; dst[stride * 2 + 2] = d; dst[stride * 2 + 3] = e;
    dst[stride * 3 + 0] = g; dst[stride * 3 + 1] = h; dst[stride * 3 + 2] = i; dst[stride * 3 + 3] = j;
}

// 0x1423355C0 (255B) - 4x4 directional intra prediction filter (down-right)
void CoreIntra4x4_FilterB_1423355C0(std::uint8_t* dst, std::ptrdiff_t stride, const std::uint8_t* top, const std::uint8_t* left) {
    std::uint32_t tl = top[-1], t0 = top[0], t1 = top[1], t2 = top[2], t3 = top[3];
    std::uint32_t l0 = left[0], l1 = left[1], l2 = left[2], l3 = left[3];
    std::uint8_t r0 = static_cast<std::uint8_t>((l1 + l2 * 2u + l3 + 2u) >> 2);
    std::uint8_t r1 = static_cast<std::uint8_t>((l0 + l1 * 2u + l2 + 2u) >> 2);
    std::uint8_t r2 = static_cast<std::uint8_t>((tl + l0 * 2u + l1 + 2u) >> 2);
    std::uint8_t r3 = static_cast<std::uint8_t>((l0 + tl * 2u + t0 + 2u) >> 2);
    std::uint8_t r4 = static_cast<std::uint8_t>((tl + t0 * 2u + t1 + 2u) >> 2);
    std::uint8_t r5 = static_cast<std::uint8_t>((t0 + t1 * 2u + t2 + 2u) >> 2);
    std::uint8_t r6 = static_cast<std::uint8_t>((t1 + t2 * 2u + t3 + 2u) >> 2);
    dst[stride * 3 + 0] = r0;
    dst[stride * 2 + 0] = r1; dst[stride * 3 + 1] = r1;
    dst[stride * 1 + 0] = r2; dst[stride * 2 + 1] = r2; dst[stride * 3 + 2] = r2;
    dst[0] = r3; dst[stride * 1 + 1] = r3; dst[stride * 2 + 2] = r3; dst[stride * 3 + 3] = r3;
    dst[1] = r4; dst[stride * 1 + 2] = r4; dst[stride * 2 + 3] = r4;
    dst[2] = r5; dst[stride * 1 + 3] = r5;
    dst[3] = r6;
}

// 0x142335AB0 (245B) - 4x4 directional intra prediction filter (diagonal-left)
void CoreIntra4x4_FilterC_142335AB0(std::uint8_t* dst, std::ptrdiff_t stride, const std::uint8_t* top) {
    std::uint32_t t0 = top[0], t1 = top[1], t2 = top[2], t3 = top[3];
    std::uint32_t t4 = top[4], t5 = top[5], t6 = top[6], t7 = top[7];
    std::uint8_t v0 = static_cast<std::uint8_t>((t0 + t1 * 2u + t2 + 2u) >> 2);
    std::uint8_t v1 = static_cast<std::uint8_t>((t1 + t2 * 2u + t3 + 2u) >> 2);
    std::uint8_t v2 = static_cast<std::uint8_t>((t2 + t3 * 2u + t4 + 2u) >> 2);
    std::uint8_t v3 = static_cast<std::uint8_t>((t3 + t4 * 2u + t5 + 2u) >> 2);
    std::uint8_t v4 = static_cast<std::uint8_t>((t4 + t5 * 2u + t6 + 2u) >> 2);
    std::uint8_t v5 = static_cast<std::uint8_t>((t5 + t6 * 2u + t7 + 2u) >> 2);
    std::uint8_t v6 = static_cast<std::uint8_t>((t6 + t7 * 3u + 2u) >> 2);
    dst[0] = v0;
    dst[stride + 0] = v1; dst[1] = v1;
    dst[stride * 2 + 0] = v2; dst[stride + 1] = v2; dst[2] = v2;
    dst[stride * 3 + 0] = v3; dst[stride * 2 + 1] = v3; dst[stride + 2] = v3; dst[3] = v3;
    dst[stride * 3 + 1] = v4; dst[stride * 2 + 2] = v4; dst[stride + 3] = v4;
    dst[stride * 3 + 2] = v5; dst[stride * 2 + 3] = v5;
    dst[stride * 3 + 3] = v6;
}

// 0x142335890 (168B) - 4x4 directional intra prediction filter (horizontal-up)
void CoreIntra4x4_FilterD_142335890(std::uint8_t* dst, std::ptrdiff_t stride, const void* /*unused*/, const std::uint8_t* left) {
    std::uint32_t l0 = left[0], l1 = left[1], l2 = left[2], l3 = left[3];
    std::uint8_t a = static_cast<std::uint8_t>((l0 + l1 + 1u) >> 1);
    std::uint8_t b = static_cast<std::uint8_t>((l1 + l2 + 1u) >> 1);
    std::uint8_t c = static_cast<std::uint8_t>((l2 + l3 + 1u) >> 1);
    std::uint8_t d = static_cast<std::uint8_t>((l0 + l1 * 2u + l2 + 2u) >> 2);
    std::uint8_t e = static_cast<std::uint8_t>((l1 + l2 * 2u + l3 + 2u) >> 2);
    std::uint8_t f = static_cast<std::uint8_t>((l2 + l3 * 3u + 2u) >> 2);
    std::uint8_t g = static_cast<std::uint8_t>(l3);
    dst[0] = a; dst[1] = d; dst[2] = b; dst[3] = e;
    dst[stride + 0] = b; dst[stride + 1] = e; dst[stride + 2] = c; dst[stride + 3] = f;
    dst[stride * 2 + 0] = c; dst[stride * 2 + 1] = f; dst[stride * 2 + 2] = g; dst[stride * 2 + 3] = g;
    dst[stride * 3 + 0] = g; dst[stride * 3 + 1] = g; dst[stride * 3 + 2] = g; dst[stride * 3 + 3] = g;
}

// 0x140C5B370 (178B)
#pragma pack(push, 1)
struct CoreObjInit_140C5B370 {
    std::uint32_t val00;
    float pair04[2];
    std::uint32_t val0C;
    std::uint16_t val10;
    std::uint8_t pad12[6];
    std::uint32_t val18;
    std::uint8_t flag1C;
    std::uint8_t pad1D[3];
    std::uint64_t val20;
    std::uint32_t val28;
    std::uint8_t pad2C[0x0C];
    std::uint64_t val38;
    std::uint8_t pad40[0x140];
    std::uint16_t val180;
    std::uint8_t flag182;
    std::uint8_t pad183[5];
    CoreBlockZero16 blk188;
    std::uint8_t tag198;
    std::uint8_t pad199[0x0F];
    std::uint64_t val1A8;
    std::uint8_t pad1B0[0xA0];
    std::uint8_t flag250;
    std::uint8_t pad251[0x27];
    std::uint8_t flag278;
    std::uint8_t pad279[0x13];
    std::uint8_t flag28C;
    std::uint8_t pad28D[0x13];
    std::uint8_t flag2A0;
    std::uint8_t pad2A1[3];
    std::uint32_t val2A4;
    CoreBlockZero16 blk2A8;
    float pair2B8[2];
    std::uint32_t val2C0;
};
#pragma pack(pop)

void CoreObj_Init_140C5B370(CoreObjInit_140C5B370* self) {
    self->val00 = 0u; self->pair04[0] = 0.0f; self->pair04[1] = 0.0f;
    self->val0C = 0u; self->val10 = 0u;
    self->blk188 = { 0ULL, 0ULL };
    self->val18 = 0u; self->flag1C = 0u; self->val20 = 0ULL;
    self->blk2A8 = { 0ULL, 0ULL };
    self->val28 = 0u; self->val38 = 0ULL;
    self->pair2B8[0] = 0.0f; self->pair2B8[1] = 0.0f; self->val2C0 = 0u;
    self->val180 = 0u; self->flag182 = 0u; self->tag198 = 0xFFu;
    self->val1A8 = 0ULL;
    self->flag250 = 0u; self->flag278 = 0u; self->flag28C = 0u;
    self->flag2A0 = 0u; self->val2A4 = 0u;
}

// 0x140C597A0 (175B)
#pragma pack(push, 1)
struct CoreObjInit_140C597A0 {
    CoreBlockZero16 blk00;
    std::uint32_t val10;
    std::uint64_t val14;
    std::uint64_t val1C;
    std::uint8_t pad24[0x14];
    std::uint64_t val38;
    std::uint32_t val40;
    std::uint8_t pad44[0x10];
    std::uint8_t flag54;
    std::uint8_t pad55[7];
    std::uint8_t flag5C;
    std::uint8_t pad5D[3];
    std::uint8_t flag60;
    std::uint8_t pad61[7];
    std::uint32_t val68;
    std::uint8_t pad6C[8];
    std::uint64_t val74;
    std::uint8_t pad7C[4];
    std::uint8_t flag80;
    std::uint8_t pad81[3];
    std::uint8_t flag84;
    std::uint8_t pad85[3];
    std::uint32_t val88;
    std::uint16_t val8C;
    std::uint8_t pad8E[2];
    std::uint64_t arr90[3];
    std::uint32_t valA8;
    std::uint8_t flagAC;
    std::uint8_t padAD[3];
    CoreBlockZero16 blkB0;
    std::uint64_t valC0;
    std::uint64_t valC8;
    std::uint8_t flagD0;
    std::uint8_t padD1[7];
    std::uint64_t valD8;
    std::uint32_t valE0;
};
#pragma pack(pop)

CoreObjInit_140C597A0* CoreObj_Init_140C597A0(CoreObjInit_140C597A0* self) {
    self->val14 = 0ULL; self->val1C = 0ULL; self->val38 = 0ULL; self->val40 = 0u;
    self->flag54 = 0u; self->flag5C = 0u; self->flag60 = 0u;
    self->val74 = 0ULL; self->flag80 = 0u; self->flag84 = 0u;
    std::memset(self->arr90, 0, sizeof(self->arr90));
    self->valC0 = 0ULL; self->valC8 = 0ULL;
    self->blkB0 = { 0ULL, 0ULL }; self->flagD0 = 0u;
    self->val10 = 0u; self->val68 = 0u; self->val88 = 0u; self->val8C = 0u;
    self->valA8 = 0u; self->flagAC = 0u;
    self->blk00 = { 0ULL, 0ULL }; self->valD8 = 0ULL; self->valE0 = 0u;
    return self;
}

// 0x140BE1230 (171B)
#pragma pack(push, 1)
struct CoreObjInit_140BE1230 {
    std::uint8_t flag00;
    std::uint8_t pad01[3];
    std::uint32_t val04;
    CoreBlockZero16 blk08[4];
    std::uint64_t val48;
    CoreBlockZero16 blk50;
    std::uint8_t flag60;
    std::uint8_t pad61[0x400];
    std::uint8_t flag461;
    std::uint8_t pad462[0x400];
    std::uint8_t flag862;
    std::uint8_t pad863[0x10];
    std::uint8_t flag873;
    std::uint8_t pad874[0x7F];
    std::uint8_t flag8F3;
    std::uint8_t pad8F4[0xBB8];
    std::uint32_t val14AC;
    std::uint16_t val14B0;
    std::uint8_t pad14B2[2];
    std::uint32_t val14B4;
    std::uint16_t val14B8;
    std::uint8_t pad14BA[6];
    std::uint8_t flag14C0;
    std::uint8_t pad14C1[0x17];
    std::uint8_t flag14D8;
};
#pragma pack(pop)

void CoreObj_Init_140BE1230(CoreObjInit_140BE1230* self) {
    self->flag00 = 0u;
    self->blk08[0] = { 0ULL, 0ULL };
    self->val04 = 0u; self->val48 = 0ULL;
    self->blk08[1] = { 0ULL, 0ULL };
    self->blk08[2] = { 0ULL, 0ULL };
    self->val14AC = 0u;
    self->blk08[3] = { 0ULL, 0ULL };
    self->val14B0 = 0u; self->val14B4 = 0u; self->val14B8 = 0u;
    self->blk50 = { 0ULL, 0ULL };
    self->flag60 = 0u; self->flag461 = 0u; self->flag862 = 0u;
    self->flag873 = 0u; self->flag8F3 = 0u; self->flag14C0 = 0u; self->flag14D8 = 0u;
}

// 0x140BDA920 (171B)
CoreObjInit_140BE1230* CoreObj_Init_140BDA920(CoreObjInit_140BE1230* self) {
    self->val48 = 0ULL; self->flag14C0 = 0u; self->flag14D8 = 0u;
    self->blk08[0] = { 0ULL, 0ULL };
    self->val04 = 0u;
    self->blk08[1] = { 0ULL, 0ULL };
    self->val14AC = 0u;
    self->blk08[2] = { 0ULL, 0ULL };
    self->val14B0 = 0u;
    self->blk08[3] = { 0ULL, 0ULL };
    self->val14B4 = 0u; self->val14B8 = 0u;
    self->blk50 = { 0ULL, 0ULL };
    self->flag60 = 0u; self->flag461 = 0u; self->flag862 = 0u;
    self->flag873 = 0u; self->flag8F3 = 0u;
    return self;
}

// 0x140B87310 (160B)
#pragma pack(push, 1)
struct CoreObjInit_140B87310 {
    CoreBlockZero16 blk00[2];
    std::uint64_t val20;
    std::uint64_t val28;
    std::uint32_t val30;
    std::uint8_t flag34;
    std::uint8_t pad35[3];
    std::uint64_t arr38[18];
};
#pragma pack(pop)

CoreObjInit_140B87310* CoreObj_Init_140B87310(CoreObjInit_140B87310* self) {
    std::memset(self->arr38, 0, sizeof(self->arr38));
    self->blk00[0] = { 0ULL, 0ULL };
    self->val20 = 0ULL; self->val28 = 0ULL;
    self->val30 = 0u; self->flag34 = 0u;
    self->blk00[1] = { 0ULL, 0ULL };
    return self;
}
