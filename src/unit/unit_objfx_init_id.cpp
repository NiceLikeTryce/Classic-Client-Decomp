// 0x141386AD0 (351B) - ObjectEffectInitById
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void* sub_14020AFF0(uint32_t sz, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t align); // 0x14020AFF0
extern void sub_14020B000(void* p); // 0x14020B000
extern void sub_1413861F0(void* fx, uint32_t prop, uint8_t one, uint32_t zero); // 0x1413861F0
extern char g_objFxInitFile_1427CFC60[]; // 0x1427CFC60
extern uint64_t g_fxRecMask_142BAAEC0; // 0x142BAAEC0
extern uint8_t** g_fxRecBuckets_142BAAEC8; // 0x142BAAEC8
}

namespace {

struct FxRecNode {
    FxRecNode* next;
    int32_t key;
    uint32_t pad0C;
    uint8_t entry[1];
};

struct ObjFxState {
    int32_t id;
    uint32_t pad04;
    void* buf;
    uint32_t cap;
    uint8_t ownsA;
    uint8_t ownsB;
    uint16_t pad16;
    uint64_t guid[2];
    void* rec;
};
static_assert(offsetof(ObjFxState, cap) == 0x10, "ObjFxState::cap");
static_assert(offsetof(ObjFxState, rec) == 0x28, "ObjFxState::rec");

static uint64_t hashFxId(int32_t k) {
    uint64_t x = static_cast<uint64_t>(static_cast<int64_t>(k));
    x ^= x >> 33;
    x *= 0xff51afd7ed558ccdULL;
    x ^= x >> 33;
    x *= 0xc4ceb9fe1a85ec53ULL;
    x ^= x >> 33;
    return x;
}

} // namespace

// 0x141386AD0 (351B) - ObjectEffectInitById
extern "C" uint8_t ObjectEffectInitById(ObjFxState* fx, int32_t id, const uint64_t* guid) {
    uint32_t fnv = 0x811c9dc5u;
    for (const char* p = g_objFxInitFile_1427CFC60; *p; ++p) {
        fnv = (fnv ^ static_cast<uint8_t>(*p)) * 0x1000193u;
    }
    void* mem = sub_14020AFF0(0x6E, 3, g_objFxInitFile_1427CFC60, fnv, 0x20C, 8);
    if (fx->ownsA && fx->ownsB) {
        sub_14020B000(fx->buf);
    }
    fx->buf = mem;
    fx->cap = 0x370;
    fx->ownsA = 1;
    fx->ownsB = 1;
    fx->id = id;
    if (!g_fxRecBuckets_142BAAEC8) {
        return 0;
    }
    uint64_t idx = hashFxId(id) & (g_fxRecMask_142BAAEC0 - 1);
    auto* node = reinterpret_cast<FxRecNode*>(g_fxRecBuckets_142BAAEC8[idx]);
    while (node && node->key != id) {
        node = node->next;
    }
    if (!node) {
        return 0;
    }
    fx->rec = node->entry;
    fx->guid[0] = guid[0];
    fx->guid[1] = guid[1];
    sub_1413861F0(fx, 1, 1, 0);
    sub_1413861F0(fx, 0x26, 1, 0);
    return 1;
}
