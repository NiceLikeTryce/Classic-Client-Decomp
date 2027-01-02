#include "wow/sound.h"

#include <cstdint>

namespace wow {

namespace {

using AllocFn = void* (*)(uint64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using Db2FloatFn = float (*)(void*);
using Db2U32Fn = uint32_t (*)(void*);

struct Se3SuppressorNode {
    Se3SuppressorNode* prev; // +0x00
    Se3SuppressorNode* next; // +0x08
    uint32_t id;             // +0x10
    float weights[8];        // +0x14..+0x33
    float duck_factors[7];   // +0x34..+0x4F
    float fade_in;           // +0x50
    float fade_out;          // +0x54
    uint32_t pad58;          // +0x58
    uint32_t flags;          // +0x5C
    uint32_t priority;       // +0x60
    uint32_t pad64;          // +0x64
};
static_assert(sizeof(Se3SuppressorNode) == 0x68, "Se3SuppressorNode size mismatch");
static_assert(offsetof(Se3SuppressorNode, duck_factors) == 0x34, "Se3SuppressorNode::duck_factors mismatch");
static_assert(offsetof(Se3SuppressorNode, priority) == 0x60, "Se3SuppressorNode::priority mismatch");

struct Se3SuppressorSource {
    uint8_t pad00[0xE8];
    uint32_t id;             // +0xE8
    uint8_t padec[0xEC];
    float max_fade_in;       // +0x1D8
    float max_fade_out;      // +0x1DC
};
static_assert(offsetof(Se3SuppressorSource, max_fade_in) == 0x1D8, "Se3SuppressorSource::max_fade_in mismatch");

const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_duck_0 = reinterpret_cast<Db2FloatFn>(0x141522D60ULL);
const auto fn_duck_1 = reinterpret_cast<Db2FloatFn>(0x141521950ULL);
const auto fn_duck_2 = reinterpret_cast<Db2FloatFn>(0x141521B50ULL);
const auto fn_duck_3 = reinterpret_cast<Db2FloatFn>(0x141521D50ULL);
const auto fn_duck_4 = reinterpret_cast<Db2FloatFn>(0x1415425B0ULL);
const auto fn_duck_5 = reinterpret_cast<Db2FloatFn>(0x1415427B0ULL);
const auto fn_duck_6 = reinterpret_cast<Db2FloatFn>(0x1415429B0ULL);
const auto fn_priority = reinterpret_cast<Db2U32Fn>(0x1415423C0ULL);
const auto fn_flags = reinterpret_cast<Db2U32Fn>(0x1415421D0ULL);
const auto fn_fade_in = reinterpret_cast<Db2FloatFn>(0x141521F50ULL);
const auto fn_fade_out = reinterpret_cast<Db2FloatFn>(0x141542BB0ULL);

static const char* const kSe3SuppFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3Suppressors.cpp";

static uint32_t fnv1a_path(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h = (h ^ static_cast<uint8_t>(*s++)) * 0x01000193u;
    }
    return h;
}

} // namespace

// 0x1415434A2 (499B) - SE3SuppressorCreate
void* __fastcall SE3SuppressorCreate(void* db2_row, const Se3SuppressorSource* src) {
    auto* node = static_cast<Se3SuppressorNode*>(
        fn_alloc(0x68, 0x16, kSe3SuppFile, fnv1a_path(kSe3SuppFile), 0xF7, 0));
    node->prev = nullptr;
    node->next = nullptr;
    node->id = src->id;
    for (int i = 0; i < 8; ++i) {
        node->weights[i] = 1.0f;
    }
    for (int i = 0; i < 7; ++i) {
        node->duck_factors[i] = 1.0f;
    }
    node->fade_out = 0.0f;
    node->priority = 1000;

    node->duck_factors[0] = fn_duck_0(db2_row);
    node->duck_factors[1] = fn_duck_1(db2_row);
    node->duck_factors[2] = fn_duck_2(db2_row);
    node->duck_factors[3] = fn_duck_3(db2_row);
    node->duck_factors[4] = fn_duck_4(db2_row);
    node->duck_factors[5] = fn_duck_5(db2_row);
    node->duck_factors[6] = fn_duck_6(db2_row);
    node->priority = fn_priority(db2_row);
    node->flags = fn_flags(db2_row);

    float fi = fn_fade_in(db2_row);
    if (src->max_fade_in > 0.0f && src->max_fade_in < fi) {
        fi = src->max_fade_in;
    }
    node->fade_in = fi;

    float fo = fn_fade_out(db2_row);
    if (src->max_fade_out > 0.0f && src->max_fade_out < fo) {
        fo = src->max_fade_out;
    }
    node->fade_out = fo;

    auto*& head = *reinterpret_cast<Se3SuppressorNode**>(0x142BADB18ULL);
    node->prev = head;
    node->next = head->next;
    head->next = node;
    head = node;
    return node;
}

} // namespace wow
