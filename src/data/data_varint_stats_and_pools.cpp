#include "wow/data.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct DataIosState {
    u8 pad0[8];
    void* streambuf;
    u32 rdstate;
};

struct DataOstreamBase {
    i32* vbtable;
};

struct DataStreambufWriteVtbl {
    void* slots[10];
    i64 (*write)(void* self, const void* buf, i64 count);
};

struct DataStreambufPutVtbl {
    void* slots[11];
    i32 (*overflow)(void* self, i32 ch);
};

struct DataStreambufRaw {
    DataStreambufPutVtbl* vtable;
    u8 pad8[0x20];
    u8* pptr;
    u8* epptr;
};

struct DataStreamCtx {
    u8 pad0[8];
    DataOstreamBase* out;
};

struct DataFieldDesc {
    u8 pad0[0x28];
    u32 count;
    i32 fieldsRel;
};

struct DataRelItem {
    u8 pad0[0xc];
    i32 nameRel;
};

struct DataOpFlags {
    u32 flags;
    u8 pad4[0x1c];
    u64 arg20;
    u8 pad28[0x10];
    u64 arg38;
};

struct DataOpResult {
    u32 code;
    u32 pad4;
    u64 value;
    u64 aux10;
    u32 aux18;
    u8 aux1C;
    u8 pad1D[3];
};

struct DataAsyncObj {
    u8 pad0[0x10];
    u8 inner[0x28];
    void* device;
};

struct DataBigInt {
    i32 len;
    i32 pad4;
    i32 sign;
};

struct DataRateAccum {
    u8 pad0[0x108];
    u8 metrics[0x20];
    i64 windowStart;
    u8 lock[8];
    i64 accumulated;
};

struct DataRefCtrl {
    void** vtable;
    volatile i32 useCount;
    volatile i32 weakCount;
};

struct DataPolyObj {
    void** vtable;
    u8 pad8[8];
    DataRefCtrl* ctrl;
    u8 pad18[0x20];
    void* ptrA;
    u8 pad40[0x40];
    void* ptrB;
};

struct DataStrPair {
    const char* ptr;
    u64 len;
};

struct DataStrEntry {
    const char* name;
    u8 payload[0x18];
};

struct DataStrTable {
    DataStrEntry* entries;
    u64 count;
};

struct DataCircLink {
    DataCircLink* next;
    DataCircLink* prev;
    u64 count;
};

struct DataCircObj {
    void** vtable;
    u8 pad8[0xf8];
    DataCircLink list;
    u8 flag118;
};

struct DataShortNameObj {
    u8 pad0[0x10];
    u8 lock[0x1b];
    char name[0x101];
    u8 nameTooLong;
    u8 pad12D[3];
    u32 status;
};

struct DataSsoBuf {
    char* ptr;
    u64 len;
    i64 capFlags;
    u8 inlineBuf[0x10];
};

struct DataTaggedPair {
    u8 pad0[0x20];
    u64 ptrA;
    u8 pad28[0x20];
    u64 ptrB;
};

struct DataZeroBuf {
    u32 used;
    u32 zero4;
    u32 capacity;
    u32 padC;
    u32* words;
};

} // namespace

extern "C" {

extern i32 g_data_big_thresh_a;
extern i32 g_data_big_thresh_b;
extern u8 g_data_tag_sso[];
extern u8 g_data_null_str[];

void data_stream_cont(DataStreamCtx* ctx, u32* key, DataFieldDesc* desc, u32 id);
void data_async_post(u8* inner, u64 a, u8* b, u64 c, u64 d);
void data_bigint_mul_a(const DataBigInt* a, const DataBigInt* b, DataBigInt* out);
void data_bigint_mul_b(const DataBigInt* a, const DataBigInt* b, DataBigInt* out);
void data_bigint_mul_c(const DataBigInt* a, const DataBigInt* b, DataBigInt* out, i32 sumLen);
void data_bigint_mul_d(const DataBigInt* a, const DataBigInt* b, DataBigInt* out, i32 sumLen);
void data_lock_acquire(void* lock);
void data_lock_release(void* lock);
void data_rate_flush(u8* metrics, i64 total, i64* elapsed, i64* nowPtr);
void data_raw_free(void* p);
void data_poly_free(DataPolyObj* obj, u32 size);
void data_poly_free_alt(DataPolyObj* obj);
void data_str_wrap(u8* out, const DataStrPair* view);
DataStrEntry* data_str_table_grow(DataStrTable* tbl, const char* name);
void data_str_entry_assign(DataStrEntry* entry, const DataStrEntry* src);
void data_circ_move_base(DataCircObj* dst, DataCircObj* src);
void data_circ_post_move(DataCircObj* dst);
i32* data_rel_find(DataRelItem* items, u32 id);
void data_ostream_write(DataOstreamBase* out, const char* s, u64 len);
void data_name_wrap(u8* buf, const char* name, u32 zero);
void data_name_apply(void* target, const u8* wrapped);
void data_free_tagged(void* p, i32 tag, u64 z, const void* meta);
void data_path_stem(DataSsoBuf* out, const char* fmt, const void* arg);
void data_path_norm(DataSsoBuf* out, const DataSsoBuf* in, u32 zero);
i32 data_path_cmp(const DataSsoBuf* a, const DataSsoBuf* b);
void* data_crt_malloc(u64 size);

static inline void data_release_tagged_slot(u64* slot) {
    u64 raw = *slot;
    void* obj = ((raw & 1ull) != 0) ? reinterpret_cast<void*>(raw & ~1ull) : slot;
    if (obj != nullptr) {
        auto* vtbl = *reinterpret_cast<void (***)(void*, u32)>(obj);
        vtbl[0](obj, 0);
        if ((raw & 1ull) != 0) {
            data_free_tagged(reinterpret_cast<void*>(raw & ~1ull), -6, 0, g_data_tag_sso);
        }
        *slot = 1;
    }
}

static inline void data_ostream_write_bytes(DataOstreamBase* out, const void* buf, i64 len) {
    auto* ios = reinterpret_cast<DataIosState*>(
        reinterpret_cast<u8*>(out) + out->vbtable[1]);
    if (ios->rdstate == 0) {
        auto* vtbl = *reinterpret_cast<DataStreambufWriteVtbl**>(ios->streambuf);
        if (vtbl->write(ios->streambuf, buf, len) == len) {
            return;
        }
    }
    ios->rdstate |= 1u;
}

// 0x1421E24C0 (real 0x1421E30C0, 175B)
void data_stream_write_rel_u32(DataStreamCtx* ctx, u32* key, DataFieldDesc* desc) {
    u32 id = *key;
    DataOstreamBase* out = ctx->out;
    auto* ios = reinterpret_cast<DataIosState*>(
        reinterpret_cast<u8*>(out) + out->vbtable[1]);
    if (ios->rdstate == 0) {
        u8* dst = reinterpret_cast<u8*>(&desc->fieldsRel) + static_cast<u64>(id) * 0x20 + desc->fieldsRel + 8;
        auto* vtbl = *reinterpret_cast<DataStreambufWriteVtbl**>(ios->streambuf);
        if (vtbl->write(ios->streambuf, dst, 4) != 4) {
            ios->rdstate |= 1u;
        }
    } else {
        ios->rdstate |= 1u;
    }
    data_stream_cont(ctx, key, desc, id);
}

// 0x142589390 (real 0x142589F90, 175B)
DataOpResult* data_async_dispatch_op(DataAsyncObj* obj, DataOpResult* out, DataOpFlags* req) {
    if ((req->flags & 3u) != 0) {
        std::memset(out, 0, sizeof(*out));
        out->code = 3;
        return out;
    }
    DataOpResult res;
    auto* vtbl = *reinterpret_cast<void (***)(void*, DataOpResult*)>(obj->device);
    vtbl[3](obj->device, &res);
    if (res.code == 0 && req->arg38 != 0 && (req->flags & 4u) != 0 && res.value != 0) {
        data_async_post(obj->inner, req->arg38, reinterpret_cast<u8*>(&req->flags) + 4, req->arg20, res.value);
    }
    *out = res;
    return out;
}

// 0x142125CE0 (real 0x1421268E0, 172B)
void data_bigint_mul_dispatch(const DataBigInt* a, const DataBigInt* b, DataBigInt* out) {
    i32 diffSign = (a->sign != b->sign) ? 1 : 0;
    i32 minLen = (a->len < b->len) ? a->len : b->len;
    if (minLen >= g_data_big_thresh_a) {
        data_bigint_mul_a(a, b, out);
    } else if (minLen >= g_data_big_thresh_b) {
        data_bigint_mul_b(a, b, out);
    } else {
        i32 sumLen = a->len + b->len + 1;
        if (sumLen < 0x200 && minLen <= 0x100) {
            data_bigint_mul_c(a, b, out, sumLen);
        } else {
            data_bigint_mul_d(a, b, out, sumLen);
        }
    }
    out->sign = (out->len > 0) ? diffSign : 0;
}

// 0x1421DFF90 (real 0x1421E0B90, 172B)
void data_stream_write_varint(DataStreamCtx* ctx, u64 value) {
    do {
        u8 byte = static_cast<u8>(value & 0x7fuLL);
        value >>= 7;
        u8 outByte = (value != 0) ? static_cast<u8>(byte | 0x80u) : byte;
        DataOstreamBase* out = ctx->out;
        auto* ios = reinterpret_cast<DataIosState*>(
            reinterpret_cast<u8*>(out) + out->vbtable[1]);
        if (ios->rdstate != 0) {
            ios->rdstate |= 1u;
            continue;
        }
        auto* sb = static_cast<DataStreambufRaw*>(ios->streambuf);
        i32 res = 0;
        if (sb->pptr != sb->epptr) {
            *sb->pptr++ = outByte;
            res = outByte;
        } else {
            res = sb->vtable->overflow(sb, outByte);
        }
        if (res == -1) {
            ios->rdstate |= 1u;
        }
    } while (value != 0);
}

// 0x14255C900 (real 0x14255D500, 172B)
void data_rate_accum_add(DataRateAccum* acc, i64 delta, i64* nowPtr) {
    data_lock_acquire(acc->lock);
    i64 start = acc->windowStart;
    if (start == 0) {
        start = *nowPtr;
        acc->windowStart = start;
    }
    acc->accumulated += delta;
    i64 elapsed = *nowPtr - start;
    if (elapsed > 500000000LL) {
        data_rate_flush(acc->metrics, acc->accumulated, &elapsed, nowPtr);
        acc->windowStart = *nowPtr;
        acc->accumulated = 0;
    }
    data_lock_release(acc->lock);
}

// 0x142192F20 (real 0x142193B20, 169B)
DataPolyObj* data_poly_obj_dtor(DataPolyObj* obj, u32 flags) {
    if (obj->ptrB != nullptr) {
        data_raw_free(obj->ptrB);
    }
    if (obj->ptrA != nullptr) {
        data_raw_free(obj->ptrA);
    }
    if (obj->ctrl != nullptr) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->ctrl->useCount)) == 0) {
            auto* vtbl = *reinterpret_cast<void (***)(DataRefCtrl*, u32)>(obj->ctrl);
            vtbl[0](obj->ctrl, 1);
        }
    }
    obj->vtable = nullptr;
    if ((flags & 1u) != 0) {
        if ((flags & 4u) != 0) {
            data_poly_free_alt(obj);
        } else {
            data_poly_free(obj, 0x98);
        }
    }
    return obj;
}

// 0x142193200 (real 0x142193E00, 169B)
i32 data_dispatch_cstr_view(void* obj, void* arg, const char* text, u32 flags) {
    auto* vtbl = *reinterpret_cast<i32 (***)(void*, void*, void*, u32)>(obj);
    u64 len = (text != nullptr) ? std::strlen(text) : 0;
    DataStrPair view = { text, len };
    u8 tmp[0x80];
    data_str_wrap(tmp, &view);
    i32 res = vtbl[4](obj, arg, tmp, flags);
    void* pA = *reinterpret_cast<void**>(tmp + 0x68);
    if (pA != nullptr) {
        data_raw_free(pA);
    }
    void* pB = *reinterpret_cast<void**>(tmp + 0x20);
    if (pB != nullptr) {
        data_raw_free(pB);
    }
    return res;
}

// 0x1421DFA30 (real 0x1421E0630, 169B)
void data_stream_write_float_field(DataStreamCtx* ctx, const void* valPtr, const DataFieldDesc* desc) {
    if (desc->count == 8) {
        data_ostream_write_bytes(ctx->out, valPtr, 8);
    } else if (desc->count == 4) {
        data_ostream_write_bytes(ctx->out, valPtr, 4);
    }
}

// 0x142130380 (real 0x142130F80, 168B)
u8 data_str_table_upsert(DataStrTable* tbl, const DataStrEntry* src) {
    for (u64 i = 0; i < tbl->count; ++i) {
        if (std::strcmp(tbl->entries[i].name, src->name) == 0) {
            data_str_entry_assign(&tbl->entries[i], src);
            return 0;
        }
    }
    DataStrEntry* slot = data_str_table_grow(tbl, src->name);
    data_str_entry_assign(slot, src);
    return 1;
}

// 0x14213C070 (real 0x14213CC70, 168B)
DataCircObj* data_circ_obj_move_ctor(DataCircObj* dst, DataCircObj* src) {
    data_circ_move_base(dst, src);
    dst->vtable = nullptr;
    dst->flag118 = src->flag118;
    DataCircLink tmp = dst->list;
    dst->list.next = src->list.next;
    dst->list.prev = src->list.prev;
    src->list.next = tmp.next;
    src->list.prev = tmp.prev;
    u64 tmpCount = dst->list.count;
    dst->list.count = src->list.count;
    src->list.count = tmpCount;
    if (dst->list.count == 0) {
        dst->list.prev = &dst->list;
        dst->list.next = &dst->list;
    } else {
        dst->list.prev->next = &dst->list;
        dst->list.next->prev = &dst->list;
    }
    if (src->list.count == 0) {
        src->list.prev = &src->list;
        src->list.next = &src->list;
    } else {
        src->list.prev->next = &src->list;
        src->list.next->prev = &src->list;
    }
    data_circ_post_move(dst);
    return dst;
}

// 0x1421DB7C0 (real 0x1421DC3C0, 167B)
void data_stream_write_rel_name(DataStreamCtx* ctx, const u32* idPtr, DataRelItem* items) {
    i32* rel = data_rel_find(items, *idPtr);
    if (rel == nullptr) {
        return;
    }
    const char* name = reinterpret_cast<const char*>(rel) + *rel;
    if (name != nullptr) {
        u64 len = (name[0] != '\0') ? std::strlen(name) : 0;
        data_ostream_write(ctx->out, name, len);
        return;
    }
    data_ostream_write_bytes(ctx->out, "(null)", 6);
}

// 0x14258B420 (real 0x14258C020, 164B)
u32 data_short_name_export(DataShortNameObj* obj, void* target) {
    data_lock_acquire(obj->lock);
    u32 err = obj->status;
    if (err == 0) {
        if (obj->nameTooLong != 0) {
            err = 0xb;
        } else if (std::strlen(obj->name) > 0x7fu) {
            err = 0xd;
        } else {
            u8 wrapped[0x90];
            data_name_wrap(wrapped, obj->name, 0);
            data_name_apply(target, wrapped);
            err = 0;
        }
    }
    data_lock_release(obj->lock);
    return err;
}

// 0x142558700 (real 0x142559300, 163B)
u8* data_shared_weak_dtor(u8* self, u32 flags) {
    auto* weak = *reinterpret_cast<DataRefCtrl**>(self + 0x28);
    if (weak != nullptr) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&weak->useCount)) == 0) {
            auto* vtbl = *reinterpret_cast<void (***)(DataRefCtrl*, u32)>(weak);
            vtbl[0](weak, 1);
        }
    }
    auto* shared = *reinterpret_cast<DataRefCtrl**>(self + 0x20);
    if (shared != nullptr) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&shared->useCount)) == 0) {
            auto* vtbl = *reinterpret_cast<void (***)(DataRefCtrl*)>(shared);
            vtbl[2](shared);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&shared->weakCount)) == 0) {
                vtbl[3](shared);
            }
        }
    }
    *reinterpret_cast<void**>(self) = nullptr;
    if ((flags & 1u) != 0) {
        data_free_tagged(self, 0, 0, nullptr);
    }
    return self;
}

// 0x140382D60 (real 0x140383960, 161B)
u8 data_path_stem_equals(void* unused, const DataSsoBuf* rhs, const void* arg) {
    (void)unused;
    DataSsoBuf stem;
    DataSsoBuf norm;
    data_path_stem(&stem, reinterpret_cast<const char*>(g_data_null_str), arg);
    data_path_norm(&norm, &stem, 0);
    u8 eq = (data_path_cmp(&norm, rhs) == 0) ? 1u : 0u;
    if (norm.capFlags >= 0) {
        data_free_tagged(norm.ptr, -6, 0, g_data_tag_sso);
    }
    if (stem.capFlags >= 0) {
        data_free_tagged(stem.ptr, -6, 0, g_data_tag_sso);
    }
    return eq;
}

// 0x140371F20 (real 0x140372B20, 160B)
void data_tagged_pair_destroy(DataTaggedPair* pair) {
    data_release_tagged_slot(&pair->ptrB);
    data_release_tagged_slot(&pair->ptrA);
}

// 0x1421255F0 (real 0x1421261F0, 160B)
i32 data_zero_buf_init(DataZeroBuf* buf) {
    auto* mem = static_cast<u32*>(data_crt_malloc(0x80));
    buf->words = mem;
    if (mem == nullptr) {
        return -2;
    }
    std::memset(mem, 0, 0x80);
    buf->used = 0;
    buf->zero4 = 0x20;
    buf->capacity = 0;
    return 0;
}

} // extern "C"
