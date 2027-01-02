#include "wow/data.h"

#include <atomic>
#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

constexpr u64 kSsoInlineCap = 0x800000000000000Full;
constexpr u64 kSsoFlagMask = 0x8000000000000000ull;

struct DataSsoStr {
    char* data;
    u64 len;
    u64 cap;
    char inlineBuf[0x10];
};

struct DataStrView {
    const char* ptr;
    u64 len;
};

struct DataWeakCtrl {
    u8 pad0[8];
    std::atomic<i32> weakCount;
};

struct DataWeakRef {
    void* ptr;
    DataWeakCtrl* ctrl;
};

struct DataReqEntry {
    void* vtable;
    DataSsoStr label;
    DataSsoStr path;
    DataWeakRef owner;
    DataSsoStr extraA;
    DataSsoStr extraB;
};

struct DataRefObj {
    void* vtable;
    std::atomic<i32> strongCount;
    std::atomic<i32> weakCount;
    u8 payload[0x40];
};

struct DataCfgWrapper {
    u8 pad0[0xE8];
    void* payloadPtr;
    DataRefObj* refObj;
    u8 padF8[8];
    void* notifyCtx;
};

struct DataRbNode {
    u8 pad0[8];
    DataRbNode* left;
    DataRbNode* right;
    u8 pad18[8];
    DataStrView key;
};

struct DataRbTree {
    DataRbNode* root;
    DataRbNode* header;
};

struct DataRbHint {
    DataRbNode* node;
    DataRbNode** slot;
};

struct DataOptHolder {
    u8 pad0[0x24];
    u8 hasValue;
    u8 pad25[0x2B];
    u8 lock[0x10];
};

struct DataDynBuf {
    void* data;
    u64 size;
    i64 cap;
};

struct DataHttpRequest {
    void* vtable;
    u8 pad8[8];
    DataRefObj* refA;
    u8 ssoA[0x10];
    DataDynBuf buf;
    u8 pad40[8];
    u8 subObj[0x48];
    DataRefObj* refB;
    u8 pad98[8];
    DataRefObj* refC;
    u8 padA8[8];
    DataRefObj* refD;
    u8 padB8[8];
    DataRefObj* refE;
    u8 padC8[0x68];
    u8 tailStr[0x10];
};

struct DataRingState {
    u8 pad0[0x28];
    u32 log2Size;
    u32 winCap;
    u32 totalWritten;
    u32 writePos;
    u8* winBuf;
};

struct DataRingCtx {
    u8 pad0[0x28];
    DataRingState* state;
    void* (*allocFn)(void* opaque, u32 count, u32 elemSize);
    void* pad38;
    void* opaque;
};

extern "C" {
i32 data_format_len(const char* ptr, u64 len, u32 zero);
void data_format_str(char* out, const char* fmt, const void* arg, i32 len);
void data_sso_reserve(DataSsoStr* s, u64 len);
void data_sso_assign(DataSsoStr* dst, const char* src, u64 len);
void data_sso_free_raw(void* ptr, const char* file, i32 line, u32 flags);
extern void* data_req_vtable;
extern const char g_data_req_fmt[];

void data_cfg_temp_init(u8* buf);
void data_cfg_temp_copy(void* dst, const u8* src);
void data_cfg_temp_dtor(u8* buf);
void* data_cfg_alloc(u64 size, u32 tag, const char* file, u32 hash, u32 line);
void* data_cfg_get_notifier(void* ctx);
void data_cfg_notify(void* notifier, void* payload);
extern void* g_data_cfg_vtable;
extern const char g_data_cfg_file[];

DataRbNode* data_rb_prev(DataRbNode* node);

void data_forward_sso(void* ctx, void* a, void* b, u32 flag, DataSsoStr* tmp);

void data_opt_lock(void* lock);
void data_opt_unlock(void* lock);
void data_opt_lookup(DataOptHolder* h, DataSsoStr* out, const DataSsoStr* key);
void data_opt_lookup_def(DataOptHolder* h, DataSsoStr* out, const DataSsoStr* key, const DataSsoStr* defVal);
extern const char g_data_opt_key14[];
extern const char g_data_opt_key7[];
extern const char g_data_opt_key16[];

void data_http_sub_dtor(void* sub);
void data_http_str_dtor(void* str);
void data_http_delete(void* ptr, u64 size);
extern void* g_data_http_vtbl;
}

static u32 data_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s++)) * 0x1000193u;
    }
    return h;
}

static void data_sso_init_empty(DataSsoStr* s) {
    s->data = s->inlineBuf;
    s->len = 0;
    s->cap = kSsoInlineCap;
    s->inlineBuf[0] = '\0';
}

static void data_sso_destroy(DataSsoStr* s) {
    if ((s->cap & kSsoFlagMask) == 0) {
        data_sso_free_raw(s->data, nullptr, -6, 0);
    }
}

static void data_release_weak(DataRefObj* ref) {
    if (ref == nullptr) {
        return;
    }
    if (ref->weakCount.fetch_sub(1, std::memory_order_acq_rel) == 1) {
        using DtorFn = void (*)(DataRefObj*);
        auto** vtbl = *reinterpret_cast<void***>(ref->vtable);
        reinterpret_cast<DtorFn>(vtbl[3])(ref);
    }
}

static i32 data_strview_cmp(const DataStrView& a, const DataStrView& b) {
    u64 minLen = (a.len < b.len) ? a.len : b.len;
    if (minLen != 0) {
        i32 c = std::memcmp(a.ptr, b.ptr, minLen);
        if (c != 0) {
            return c;
        }
    }
    return static_cast<i32>(a.len) - static_cast<i32>(b.len);
}

// 0x140390C50 (real 0x140391850, 354B)
DataReqEntry* data_req_entry_init(DataReqEntry* entry, const void* arg, const DataStrView* src, const DataWeakRef* weakSrc) {
    entry->vtable = data_req_vtable;
    i32 n = data_format_len(src->ptr, src->len, 0);
    char formatted[0x100];
    data_format_str(formatted, g_data_req_fmt, arg, n);

    u64 fmtLen = std::strlen(formatted);
    data_sso_init_empty(&entry->label);
    data_sso_reserve(&entry->label, fmtLen);
    if (fmtLen != 0) {
        std::memcpy(entry->label.data, formatted, fmtLen);
    }
    entry->label.data[fmtLen] = '\0';
    entry->label.len = fmtLen;

    data_sso_assign(&entry->path, src->ptr, src->len);

    entry->owner.ptr = weakSrc->ptr;
    entry->owner.ctrl = weakSrc->ctrl;
    if (weakSrc->ctrl != nullptr) {
        i32 cur = weakSrc->ctrl->weakCount.load(std::memory_order_relaxed);
        while (cur != 0) {
            if (weakSrc->ctrl->weakCount.compare_exchange_weak(cur, cur + 1, std::memory_order_relaxed)) {
                break;
            }
        }
        if (cur == 0) {
            entry->owner.ptr = nullptr;
        }
    }

    data_sso_init_empty(&entry->extraA);
    data_sso_init_empty(&entry->extraB);
    return entry;
}

// 0x14038EE10 (real 0x14038FA10, 336B)
void data_cfg_set_value(DataCfgWrapper* cfg, u32 mode, float value) {
    u8 temp[0x40]{};
    data_cfg_temp_init(temp);
    *reinterpret_cast<u32*>(temp + 0x30) |= 3u;
    *reinterpret_cast<u32*>(temp + 0x38) = (mode == 1) ? 1u : 0u;
    *reinterpret_cast<float*>(temp + 0x3C) = value;

    auto* ref = static_cast<DataRefObj*>(
        data_cfg_alloc(0x50, 0x0B, g_data_cfg_file, data_fnv1a(g_data_cfg_file), 0x398));
    if (ref != nullptr) {
        ref->vtable = g_data_cfg_vtable;
        ref->strongCount.store(1, std::memory_order_relaxed);
        ref->weakCount.store(1, std::memory_order_relaxed);
        data_cfg_temp_copy(ref->payload, temp);
    }

    DataRefObj* oldRef = cfg->refObj;
    cfg->payloadPtr = (ref != nullptr) ? ref->payload : nullptr;
    cfg->refObj = ref;
    if (oldRef != nullptr) {
        if (oldRef->strongCount.fetch_sub(1, std::memory_order_acq_rel) == 1) {
            using Fn = void (*)(DataRefObj*);
            auto** vtbl = *reinterpret_cast<void***>(oldRef->vtable);
            reinterpret_cast<Fn>(vtbl[2])(oldRef);
            if (oldRef->weakCount.fetch_sub(1, std::memory_order_acq_rel) == 1) {
                reinterpret_cast<Fn>(vtbl[3])(oldRef);
            }
        }
    }

    data_cfg_temp_dtor(temp);
    if (cfg->notifyCtx != nullptr) {
        void* notifier = data_cfg_get_notifier(cfg->notifyCtx);
        data_cfg_notify(notifier, cfg->payloadPtr);
    }
}

// 0x140394840 (real 0x140395440, 308B)
DataRbHint* data_rb_find_insert_pos(DataRbTree* tree, DataRbHint* out, const DataStrView* key) {
    DataRbNode* cur = tree->root;
    DataRbNode* parent = reinterpret_cast<DataRbNode*>(tree);
    bool goLeft = true;

    while (cur != nullptr) {
        parent = cur;
        i32 cmp = data_strview_cmp(*key, cur->key);
        goLeft = (cmp < 0);
        cur = goLeft ? cur->left : cur->right;
    }

    if (!goLeft) {
        i32 cmp = data_strview_cmp(parent->key, *key);
        out->node = parent;
        if (cmp < 0) {
            out->slot = &parent->right;
        } else {
            out->slot = nullptr;
        }
        return out;
    }

    if (parent == tree->header) {
        out->node = parent;
        out->slot = &parent->left;
        return out;
    }

    DataRbNode* prev = data_rb_prev(parent);
    if (data_strview_cmp(prev->key, *key) < 0) {
        out->node = parent;
        out->slot = &parent->left;
        return out;
    }

    out->node = prev;
    out->slot = nullptr;
    return out;
}

// 0x1421EDC40 (real 0x1421EE840, 304B)
void data_forward_cstr(void* ctx, void* a, void* b, u32 flag, const char* cstr) {
    DataSsoStr tmp{};
    data_sso_init_empty(&tmp);
    u64 len = std::strlen(cstr);
    data_sso_reserve(&tmp, len);
    if (len != 0) {
        std::memcpy(tmp.data, cstr, len);
    }
    tmp.data[len] = '\0';
    tmp.len = len;
    data_forward_sso(ctx, a, b, flag, &tmp);
    data_sso_destroy(&tmp);
}

// 0x1403A1720 (real 0x1403A2320, 283B)
DataSsoStr* data_opt_get_key14(DataOptHolder* holder, DataSsoStr* out) {
    data_opt_lock(holder->lock);
    if (holder->hasValue == 0) {
        data_sso_init_empty(out);
        data_sso_reserve(out, 0);
        out->data[0] = '\0';
        out->len = 0;
    } else {
        DataSsoStr key{};
        data_sso_init_empty(&key);
        data_sso_reserve(&key, 14);
        std::memcpy(key.data, g_data_opt_key14, 14);
        key.data[14] = '\0';
        key.len = 14;
        data_opt_lookup(holder, out, &key);
        data_sso_destroy(&key);
    }
    data_opt_unlock(holder->lock);
    return out;
}

// 0x1403A3860 (real 0x1403A4460, 280B)
DataSsoStr* data_opt_get_key7(DataOptHolder* holder, DataSsoStr* out) {
    data_opt_lock(holder->lock);
    if (holder->hasValue == 0) {
        data_sso_init_empty(out);
        data_sso_reserve(out, 0);
        out->data[0] = '\0';
        out->len = 0;
    } else {
        DataSsoStr key{};
        data_sso_init_empty(&key);
        data_sso_reserve(&key, 7);
        std::memcpy(key.data, g_data_opt_key7, 7);
        key.data[7] = '\0';
        key.len = 7;
        data_opt_lookup(holder, out, &key);
        data_sso_destroy(&key);
    }
    data_opt_unlock(holder->lock);
    return out;
}

// 0x1425587B0 (real 0x1425593B0, 280B)
DataHttpRequest* data_http_request_dtor(DataHttpRequest* req, u32 deleteFlags) {
    req->vtable = g_data_http_vtbl;
    data_http_str_dtor(req->tailStr);
    data_release_weak(req->refE);
    data_release_weak(req->refD);
    data_release_weak(req->refC);
    data_release_weak(req->refB);
    data_http_sub_dtor(req->subObj);
    if (req->buf.cap >= 0) {
        data_sso_free_raw(req->buf.data, nullptr, -6, 0);
    }
    data_http_str_dtor(req->ssoA);
    data_release_weak(req->refA);
    if ((deleteFlags & 1u) != 0) {
        data_http_delete(req, 0x140);
    }
    return req;
}

// 0x14039FEC0 (real 0x1403A0AC0, 276B)
DataSsoStr* data_opt_get_key16_default(DataOptHolder* holder, DataSsoStr* out) {
    DataSsoStr defVal{};
    data_sso_init_empty(&defVal);
    data_sso_reserve(&defVal, 0);
    defVal.data[0] = '\0';
    defVal.len = 0;

    DataSsoStr key{};
    data_sso_init_empty(&key);
    data_sso_reserve(&key, 16);
    std::memcpy(key.data, g_data_opt_key16, 16);
    key.data[16] = '\0';
    key.len = 16;

    data_opt_lookup_def(holder, out, &key, &defVal);
    data_sso_destroy(&key);
    data_sso_destroy(&defVal);
    return out;
}

// 0x14219CFB0 (real 0x14219DBB0, 272B)
u32 data_ring_update_window(DataRingCtx* ctx, const u8* srcEnd, u32 copyLen) {
    DataRingState* st = ctx->state;
    if (st->winBuf == nullptr) {
        u32 cap = 1u << st->log2Size;
        st->winBuf = static_cast<u8*>(ctx->allocFn(ctx->opaque, cap, 1));
        if (st->winBuf == nullptr) {
            return 1;
        }
    }

    if (st->winCap == 0) {
        st->winCap = 1u << st->log2Size;
        st->totalWritten = 0;
        st->writePos = 0;
    }

    if (copyLen >= st->winCap) {
        std::memcpy(st->winBuf, srcEnd - st->winCap, st->winCap);
        st->writePos = 0;
        st->totalWritten = st->winCap;
        return 0;
    }

    u32 tailSpace = st->winCap - st->writePos;
    if (tailSpace > copyLen) {
        tailSpace = copyLen;
    }
    std::memcpy(st->winBuf + st->writePos, srcEnd - copyLen, tailSpace);
    u32 rem = copyLen - tailSpace;
    if (rem != 0) {
        std::memcpy(st->winBuf, srcEnd - rem, rem);
        st->writePos = rem;
        st->totalWritten = st->winCap;
    } else {
        st->writePos += tailSpace;
        if (st->writePos == st->winCap) {
            st->writePos = 0;
        }
        if (st->totalWritten < st->winCap) {
            st->totalWritten += tailSpace;
        }
    }
    return 0;
}

} // namespace
