#include "wow/core.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <windows.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using i8 = std::int8_t;

extern "C" {
void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out);
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);
const char* core_id_parse_tail_1402ac240(const char* cur, const char* end, u64* outLo);

u8 core_rep_get_override_id_1415d0480(void* sub);
i32 core_rep_tier_from_rec_142380930(void* rec, i32 rep);
void core_shape_test_a_1423fc730(void* shape, void* out, float scale, const void* vec);
void core_shape_test_b_1423fc190(void* shape, void* out, float scale, const void* vec);
void core_shape_test_c_142406870(void* shape, void* out, float scale, const void* vec);
char* core_fmt_prefix_1402b1c70(char* dst, u32 code);
char* core_fmt_mid_1402aac80(void* self, char* dst, char* end);
char* core_fmt_suffix_1402aaac0(void* self, char* dst, char* end);
float core_math_norm_ratio_140528db0(float ratio, float bias);
float core_math_wave_sample_14239f2b0(float negHalf, float posHalf);
}

namespace {

struct CoreRepHolder {
    u8 pad0[0x28];
    u8 overrideData[8];
};

struct CoreShapeRef {
    u8 pad0[0x20];
    i8 kind;
    u8 pad21[3];
    i32 index;
};

struct CoreShapeBank {
    u8 pad0[0x640];
    u8* typeA;
    u8 pad648[0x10];
    u8* typeB;
    u8 pad660[0x10];
    u8* typeC;
};

struct CoreFmtObj {
    u8 pad0[8];
    u16 code;
};

struct CoreWaveObj {
    u8 pad0[0x18];
    u32 baseX;
    float baseY;
    float baseZ;
    float amplitude;
    float bias;
    u8 pad2C[8];
    i32 divisor;
    u8 pad38[0x70];
    u64 tick;
};

struct CoreGuidPair {
    u64 low;
    u64 high;
};

struct CoreCallbackOwner {
    u8 pad0[8];
    struct {
        void* vtable;
        u32 pad8;
        volatile long refs;
    }* sharedRef;
    u8 pad10[0x60];
    struct {
        void* vtable;
        i32 refs;
    }* innerRef;
    u8 pad78[8];
    void* ctx;
    void (*fn)(void*);
};

static u8 g_coreRepTable_142CDB850[64] = {};

} // namespace

// 0x14237B690 (real 0x14237C290, 258B)
extern "C" i32 core_rep_get_standing_14237c290(CoreRepHolder* holder, i32 rep) {
    u8 overrideId = core_rep_get_override_id_1415d0480(holder->overrideData);
    if (overrideId != 0) {
        char outBuf[64];
        void* rec = w90_spell_get_record_1408644b0(g_coreRepTable_142CDB850, overrideId, 0, outBuf);
        if (!rec) {
            return 0;
        }
        return core_rep_tier_from_rec_142380930(rec, rep);
    }
    if (rep >= 42000) return 7;
    if (rep >= 21000) return 6;
    if (rep >= 9000)  return 5;
    if (rep >= 3000)  return 4;
    if (rep >= 0)     return 3;
    if (rep >= -3000) return 2;
    return (rep >= -6000) ? 1 : 0;
}

// 0x1423CBE30 (real 0x1423CCA30, 251B)
extern "C" void core_shape_eval_1423cca30(const CoreShapeRef* ref, const CoreShapeBank* bank, u8* outBuf,
                                          float scale, const u8* vec16) {
    std::memset(outBuf, 0, 0x54);
    u8 localVec[16];
    std::memcpy(localVec, vec16, 16);
    if (ref->kind == 0) {
        core_shape_test_a_1423fc730(bank->typeA + static_cast<std::size_t>(ref->index) * 0x20, outBuf, scale, localVec);
    } else if (ref->kind == 1) {
        core_shape_test_b_1423fc190(bank->typeB + static_cast<std::size_t>(ref->index) * 0x30, outBuf, scale, localVec);
    } else if (ref->kind == 2) {
        core_shape_test_c_142406870(bank->typeC + static_cast<std::size_t>(ref->index) * 0x50, outBuf, scale, localVec);
    }
}

// 0x1402AFED0 (real 0x1402B0AD0, 198B)
extern "C" i32 core_fmt_triple_id_1402b0ad0(CoreFmtObj* self, void* unused, char* dst, u32 cap) {
    (void)unused;
    char* end = dst + cap;
    char* cur = dst;
    if (cap >= 0x20) {
        cur = core_fmt_prefix_1402b1c70(dst, self->code);
    } else {
        alignas(32) char tmp[32];
        char* tmpEnd = core_fmt_prefix_1402b1c70(tmp, self->code);
        std::size_t n = static_cast<std::size_t>(tmpEnd - tmp);
        std::size_t copyLen = (n < cap) ? n : cap;
        if (copyLen != 0) {
            w92_memmove_1404ffe30(dst, tmp, copyLen);
            cur = dst + copyLen;
        }
    }
    *cur = '-';
    cur = core_fmt_mid_1402aac80(self, cur + 1, end);
    *cur = '-';
    cur = core_fmt_suffix_1402aaac0(self, cur + 1, end);
    *cur = '\0';
    return static_cast<i32>(cur - dst);
}

// 0x14239E860 (real 0x14239F460, 194B)
extern "C" void* core_wave_sample_14239f460(const CoreWaveObj* obj, float* outVec3) {
    float t = static_cast<float>(obj->tick) / static_cast<float>(obj->divisor);
    float norm = core_math_norm_ratio_140528db0(t, obj->bias);
    float halfAmp = (1.0f - norm) * obj->amplitude * 0.5f;
    float y = core_math_wave_sample_14239f2b0(-halfAmp, halfAmp);
    float z = core_math_wave_sample_14239f2b0(-halfAmp, halfAmp);
    *reinterpret_cast<u32*>(&outVec3[0]) = obj->baseX;
    outVec3[1] = y + obj->baseY;
    outVec3[2] = z + obj->baseZ;
    return outVec3;
}

// 0x1402AB070 (real 0x1402ABC70, 194B)
extern "C" i32 core_guid_parse_type_1402abc70(CoreGuidPair* out, const char* src, u32 len) {
    out->low = 0;
    out->high = 0x9800000000000000ULL;
    const char* cur = src;
    const char* end = src + len;
    u64 typeId = 0;
    for (int i = 0; i < 16 && cur < end; ++i) {
        char ch = *cur;
        if (ch < '0' || ch > '9') {
            break;
        }
        typeId = typeId * 10 + static_cast<u64>(ch - '0');
        ++cur;
    }
    if (typeId > 0xFu) {
        return 0;
    }
    out->high = ((typeId & 0xFu) + 0x260u) << 54;
    u64 low = typeId;
    const char* tail = core_id_parse_tail_1402ac240(cur + 1, end, &low);
    out->low = low;
    return static_cast<i32>(tail - src);
}

// 0x14036C8E0 (real 0x14036D4E0, 185B)
extern "C" void core_callback_owner_dtor_14036d4e0(CoreCallbackOwner* self) {
    if (self->fn) {
        self->fn(self->ctx);
    }
    self->ctx = nullptr;
    self->fn = nullptr;
    if (self->innerRef) {
        self->innerRef->refs -= 1;
        if (self->innerRef->refs == 0) {
            using DelFn = void (*)(void*, u32);
            auto** vt = reinterpret_cast<DelFn**>(self->innerRef->vtable);
            (*vt)[0](self->innerRef, 1);
        }
    }
    if (self->sharedRef) {
        if (InterlockedDecrement(&self->sharedRef->refs) == 0) {
            using RelFn = void (*)(void*);
            auto** vt = reinterpret_cast<RelFn**>(self->sharedRef->vtable);
            (*vt)[3](self->sharedRef);
        }
    }
}
