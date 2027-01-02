#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

namespace {

using i8 = int8_t;
using i16 = int16_t;
using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

constexpr u64 kSsoInlineCap = 0x800000000000000Full;
constexpr u64 kSsoFlagMask = 0x8000000000000000ull;
constexpr u64 kSsoCapMask = 0x7FFFFFFFFFFFFFFFull;

struct BnetSsoStr {
    char* data;
    u64 len;
    u64 cap;
    char inlineBuf[0x10];
};

struct BnetVecSlot {
    u8* data;
    u64 size;
    u64 cap;
};

struct BnetVariantHolder {
    u8 pad0[0x30];
    BnetVecSlot vec;
};

struct BnetVariantEntry {
    u8 slot0[0x48];
    u8 has0;
    u8 pad49[7];
    u8 slot1[0x48];
    u8 has1;
    u8 pad99[7];
    u8 slot2[0x48];
    u8 has2;
    u8 padE9[7];
    u8 slot3[0x48];
    u8 has3;
    u8 pad139[7];
    u8 slot4[0x48];
    u8 has4;
    u8 pad189[7];
};

struct BnetCallbackSlot {
    u64 word0;
    u8 pad8[0x20];
    u64 extraA;
    u8 pad30[0x18];
    u64 extraB;
};

struct BnetCallbackMeta {
    u64 size;
    u64 align;
    u8 moveable;
};

struct BnetCallbackOwner {
    void* vtable;
    u64 header;
    BnetCallbackSlot cb;
};

struct BnetCallbackSrc {
    u64 header;
    BnetCallbackSlot cb;
};

struct BnetDynBuf {
    void* data;
    u64 size;
    i64 cap;
    u64 pad18;
};

struct BnetMultiBufObj {
    u8 pad0[0x10];
    BnetCallbackSlot cb;
    u8 pad18[0x20];
    BnetDynBuf buf38;
    BnetDynBuf buf60;
    BnetDynBuf buf88;
    BnetDynBuf bufB0;
    BnetDynBuf bufD8;
    u8 padF8[0x18];
    BnetDynBuf buf110;
    BnetDynBuf buf138;
};

struct BnetSubstrSrc {
    u8 pad0[0xE0];
    const char* ptr;
    u64 len;
};

struct BnetDateTimeIn {
    i16 year;
    u8 month;
    u8 day;
    u8 hour;
    u8 minute;
};

struct BnetTmStruct {
    i32 tm_sec;
    i32 tm_min;
    i32 tm_hour;
    i32 tm_mday;
    i32 tm_mon;
    i32 tm_year;
    i32 tm_wday;
    i32 tm_yday;
    i32 tm_isdst;
};

struct BnetProtoStatus {
    u8 ok;
    u8 pad1[7];
    u8 storage[0x30];
};

struct BnetProtoMsg {
    BnetSsoStr str;
    u32 code;
};

struct BnetClearTarget {
    u8 pad0[8];
    u8 sub[0x38];
    BnetSsoStr str;
};

struct BnetClearWrapper {
    BnetClearTarget* target;
};

extern "C" {
void bnet_var_init_a(void* slot);
void bnet_var_init_b(void* slot);
void bnet_var_init_c(void* slot);
void bnet_vec_grow(BnetVecSlot* vec, u64 needed);
void bnet_var_copy(void* dst, const void* src);

void bnet_sso_reserve(BnetSsoStr* s, u64 len);
void bnet_sso_assign(BnetSsoStr* dst, const char* src, u64 len);
void bnet_free_raw(void* ptr, const char* file, i32 line, u32 flags);
void* bnet_tagged_alloc(u64 size, u32 tag, const char* file, u32 hash, u32 line);
void bnet_cb_cleanup(BnetCallbackSlot* slot);
extern void* g_bnet_cb_init_vtbl;
extern void* g_bnet_cb_final_vtbl;

i64 bnet_mktime(BnetTmStruct* tm);
BnetTmStruct* bnet_localtime(const i64* t);
void* bnet_pack_time(void* out, u32 packedBits);

void bnet_status_init(void* dst, const BnetProtoMsg* msg);
extern const char g_bnet_proto_err32[];

void bnet_sub_reset(void* sub, u32 a, u32 b);
}

static void bnet_sso_init_empty(BnetSsoStr* s) {
    s->data = s->inlineBuf;
    s->len = 0;
    s->cap = kSsoInlineCap;
    s->inlineBuf[0] = '\0';
}

static void bnet_sso_destroy(BnetSsoStr* s) {
    if ((s->cap & kSsoFlagMask) == 0) {
        bnet_free_raw(s->data, nullptr, -6, 0);
    }
}

static void bnet_free_dyn(BnetDynBuf* b) {
    if (b->cap >= 0) {
        bnet_free_raw(b->data, nullptr, -6, 0);
    }
}

static void bnet_destroy_variant_slot(void* slot, u8* flag) {
    if (*flag != 0) {
        using DtorFn = void (*)(void*, u32);
        auto** vtbl = *reinterpret_cast<void***>(slot);
        reinterpret_cast<DtorFn>(vtbl[0])(slot, 0);
        *flag = 0;
    }
}

static void bnet_push_variant_entry(BnetVecSlot* vec, BnetVariantEntry* entry) {
    u64 idx = static_cast<u64>(reinterpret_cast<u8*>(entry) - vec->data) / 0x168ull;
    u64 cap = vec->cap & kSsoCapMask;
    if (vec->size == cap) {
        bnet_vec_grow(vec, cap + 1);
    }
    u8* dst = vec->data + vec->size * 0x168ull;
    if (dst != nullptr) {
        const u8* src = (idx < vec->size) ? (vec->data + idx * 0x168ull) : reinterpret_cast<const u8*>(entry);
        bnet_var_copy(dst, src);
    }
    ++vec->size;
    bnet_destroy_variant_slot(entry->slot4, &entry->has4);
    bnet_destroy_variant_slot(entry->slot3, &entry->has3);
    bnet_destroy_variant_slot(entry->slot2, &entry->has2);
    bnet_destroy_variant_slot(entry->slot1, &entry->has1);
    bnet_destroy_variant_slot(entry->slot0, &entry->has0);
}

// 0x141BEA5D0 (real 0x141BEB1D0, 329B)
void bnet_variant_push_a(BnetVariantHolder* holder) {
    BnetVariantEntry entry{};
    entry.has3 = 1;
    bnet_var_init_a(entry.slot3);
    bnet_push_variant_entry(&holder->vec, &entry);
}

// 0x141BEA720 (real 0x141BEB320, 329B)
void bnet_variant_push_b(BnetVariantHolder* holder) {
    BnetVariantEntry entry{};
    entry.has4 = 1;
    bnet_var_init_b(entry.slot4);
    bnet_push_variant_entry(&holder->vec, &entry);
}

// 0x141BEA870 (real 0x141BEB470, 329B)
void bnet_variant_push_c(BnetVariantHolder* holder) {
    BnetVariantEntry entry{};
    entry.has2 = 1;
    bnet_var_init_c(entry.slot2);
    bnet_push_variant_entry(&holder->vec, &entry);
}

// 0x141BC0130 (real 0x141BC0D30, 323B)
void bnet_multibuf_dtor(BnetMultiBufObj* obj) {
    bnet_free_dyn(&obj->buf138);
    bnet_free_dyn(&obj->buf110);
    bnet_free_dyn(&obj->bufD8);
    bnet_free_dyn(&obj->bufB0);
    bnet_free_dyn(&obj->buf88);
    bnet_free_dyn(&obj->buf60);
    bnet_free_dyn(&obj->buf38);

    BnetCallbackSlot* cb = &obj->cb;
    void* target = ((cb->word0 & 1u) != 0) ? reinterpret_cast<void*>(cb->word0 & ~1ull) : cb;
    if (target != nullptr) {
        using DtorFn = void (*)(void*, u32);
        auto** vtbl = *reinterpret_cast<void***>(target);
        reinterpret_cast<DtorFn>(vtbl[0])(target, 0);
        if ((cb->word0 & 1u) != 0) {
            bnet_free_raw(target, nullptr, -6, 0);
        }
        cb->word0 = 1;
    }
}

// 0x141C39320 (real 0x141C39F20, 321B)
BnetSsoStr* bnet_copy_tail_substr(const BnetSubstrSrc* src, BnetSsoStr* out) {
    BnetSsoStr tmp{};
    bnet_sso_init_empty(&tmp);
    if (src->len == 0) {
        bnet_sso_reserve(&tmp, 0);
        tmp.data[0] = '\0';
        tmp.len = 0;
    } else {
        u64 len = src->len - 1;
        bnet_sso_reserve(&tmp, len);
        if (len != 0) {
            std::memcpy(tmp.data, src->ptr + 1, len);
        }
        tmp.data[len] = '\0';
        tmp.len = len;
    }
    bnet_sso_assign(out, tmp.data, tmp.len);
    bnet_sso_destroy(&tmp);
    return out;
}

// 0x141C45A50 (real 0x141C46650, 321B)
void* bnet_pack_datetime(void* out, const BnetDateTimeIn* dt) {
    i32 year = static_cast<i32>(dt->year) - 2000;
    i32 month = static_cast<i32>(dt->month) - 1;
    i32 day = static_cast<i32>(dt->day);
    i32 hour = static_cast<i32>(dt->hour);
    i32 minute = static_cast<i32>(dt->minute);
    i32 wday = -1;

    if (year >= 0 && month >= 0 && day >= 1) {
        BnetTmStruct tmIn{};
        tmIn.tm_mday = day;
        tmIn.tm_mon = month;
        tmIn.tm_year = year + 100;
        tmIn.tm_isdst = -1;
        i64 t = bnet_mktime(&tmIn) + 0xE10;
        BnetTmStruct* local = bnet_localtime(&t);
        if (local != nullptr) {
            tmIn = *local;
        } else {
            tmIn = BnetTmStruct{};
        }
        year = tmIn.tm_year - 100;
        month = tmIn.tm_mon;
        day = tmIn.tm_mday - 1;
        wday = tmIn.tm_wday;
    }

    u32 packed = (static_cast<u32>(year & 0x1F) << 24) |
                 (static_cast<u32>(month & 0x0F) << 20) |
                 (static_cast<u32>(day & 0x3F) << 14) |
                 (static_cast<u32>(wday & 0x07) << 11) |
                 (static_cast<u32>(hour & 0x1F) << 6) |
                 static_cast<u32>(minute & 0x3F);
    return bnet_pack_time(out, packed);
}

// 0x142267840 (real 0x142268440, 314B)
BnetProtoStatus* bnet_make_proto_error(void* /*unused*/, BnetProtoStatus* out) {
    BnetSsoStr tmp{};
    bnet_sso_init_empty(&tmp);
    bnet_sso_reserve(&tmp, 0x20);
    std::memcpy(tmp.data, g_bnet_proto_err32, 0x20);
    tmp.data[0x20] = '\0';
    tmp.len = 0x20;

    BnetProtoMsg msg{};
    bnet_sso_init_empty(&msg.str);
    bnet_sso_reserve(&msg.str, 0x20);
    std::memcpy(msg.str.data, tmp.data, 0x20);
    msg.str.data[0x20] = '\0';
    msg.str.len = 0x20;
    msg.code = 4;

    bnet_sso_destroy(&tmp);
    out->ok = 0;
    bnet_status_init(out->storage, &msg);
    bnet_sso_destroy(&msg.str);
    return out;
}

// 0x141BF6A30 (real 0x141BF7630, 306B)
void bnet_clear_target_string(BnetClearWrapper* wrapper) {
    BnetClearTarget* t = wrapper->target;
    BnetSsoStr empty{};
    bnet_sso_init_empty(&empty);
    bnet_sso_reserve(&empty, 0);
    empty.data[0] = '\0';
    empty.len = 0;

    if ((empty.cap & kSsoFlagMask) == 0) {
        if ((t->str.cap & kSsoFlagMask) == 0) {
            bnet_free_raw(t->str.data, nullptr, -6, 0);
        }
        t->str.data = empty.data;
        t->str.len = empty.len;
        t->str.cap = empty.cap & kSsoCapMask;
        bnet_sso_init_empty(&empty);
    } else {
        bnet_sso_reserve(&t->str, 0);
        t->str.data[0] = '\0';
        t->str.len = 0;
    }

    bnet_sub_reset(t->sub, 0, 0);
    bnet_sso_destroy(&empty);
}

// 0x141BF4EF0 (real 0x141BF5AF0, 298B)
BnetCallbackOwner* bnet_callback_move_ctor(BnetCallbackOwner* dst, BnetCallbackSrc* src) {
    dst->vtable = g_bnet_cb_init_vtbl;
    dst->header = src->header;
    dst->cb.word0 = 1;

    BnetCallbackSlot* s = &src->cb;
    void* obj = ((s->word0 & 1u) != 0) ? reinterpret_cast<void*>(s->word0 & ~1ull) : s;
    if (obj != nullptr) {
        using QueryFn = void (*)(void*, BnetCallbackMeta*);
        using MoveFn = void (*)(void*, void*);
        auto** vtbl = *reinterpret_cast<void***>(obj);
        BnetCallbackMeta meta{};
        reinterpret_cast<QueryFn>(vtbl[2])(obj, &meta);
        if (meta.moveable != 0) {
            bool fits = (meta.size <= 0x28 && meta.align <= 8);
            if (!fits || (s->word0 & 1u) == 0) {
                void* target = &dst->cb;
                if (!fits) {
                    target = bnet_tagged_alloc(meta.size, 0x0B, "", 0, 0xFFFFFFFAu);
                    if (target != &dst->cb) {
                        dst->cb.word0 = reinterpret_cast<u64>(target) | 1ull;
                    }
                }
                reinterpret_cast<MoveFn>(vtbl[3])(obj, target);
                bnet_cb_cleanup(s);
            } else {
                dst->cb.word0 = (s->word0 & ~1ull) | 1ull;
                s->word0 = 1;
            }
        } else {
            u64 ptrVal = ((s->word0 & 1u) != 0) ? (s->word0 & ~1ull) : reinterpret_cast<u64>(s);
            dst->cb.word0 = ptrVal | 1ull;
            s->word0 = 1;
        }
    }

    dst->cb.extraA = s->extraA;
    dst->cb.extraB = s->extraB;
    dst->vtable = g_bnet_cb_final_vtbl;
    return dst;
}

} // namespace
