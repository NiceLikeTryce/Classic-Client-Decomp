#include "wow/data.h"
#include <cstdarg>
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct TelemetryCurlErrState;
struct TelemetryCurlErrVal;
struct DataFieldMeta;

struct DataMapPopOut {
    u64 value;
    u8 found;
};

struct DataMapNodeVtbl {
    u8 pad00[0x18];
    void (*extract)(void* self, u64* out);
};

struct DataMapNodeObj {
    DataMapNodeVtbl* vtbl;
};

struct DataMapNode {
    u8 pad00[0x70];
    DataMapNodeObj* obj;
};

struct DataMapMgr {
    u8 pad00[0x60];
    u8 tree[0x28];
    u8 mutex[8];
};

struct DataVarSizeChild {
    u8 pad00[0x08];
    u32 len;
};

struct DataVarSizeNode {
    u8 pad00[0x10];
    u32 base_len;
    u8 pad14[0x1C];
    u32 flags;
    u32 cached_size;
    DataVarSizeChild* child;
};

struct DataForwardVtbl {
    void* slot0;
    void (*invoke)(void* self, void* out);
};

struct DataForwardObj {
    DataForwardVtbl* vtbl;
};

struct DataForwardSub {
    u8 pad00[0x220];
    DataForwardObj* obj;
};

struct DataForwardMgr {
    u8 pad00[0x18];
    DataForwardSub* sub;
    u8 pad20[0x08];
    u8 lock[8];
    u8 pad30[0xB0];
    DataForwardObj* dst;
};

struct DataSyncState {
    u8 pad00[0x80];
    u8 mutex[8];
    void* arg;
    u8 pad90[0x08];
    u8 key[8];
};

struct DataCurlStatus {
    u8 pad00[0x58];
    u8 active;
    u8 retryable;
    u8 pad5A[6];
    u8 err_state[16];
};

struct DataCurlOwner {
    u8 pad00[0x140];
    DataCurlStatus* status;
};

struct DataSpinHolder {
    u8 pad00[0x10];
    u8 lock[8];
    volatile u64 busy;
};

struct DataRefSubVtbl {
    void (*destroy)(void* self, u32 flags);
};

struct DataRefSub {
    DataRefSubVtbl* vtbl;
    volatile i32 ref_count;
};

struct DataRefPair {
    DataRefSub* first;
    DataRefSub* second;
};

struct DataSchemaList {
    u8 pad00[0x28];
    u32 count;
    i32 rel_off;
};

struct DataBufCtxVtbl {
    u8 pad00[0x58];
    i32 (*overflow)(void* self, i32 ch);
};

struct DataBufCtx {
    DataBufCtxVtbl* vtbl;
    u8 pad08[0x20];
    u8* cur;
    u8* end;
};

struct DataStreamBase {
    struct {
        i32 offset;
    }* vtbl;
};

struct DataJsonWriter {
    DataStreamBase** stream;
};

struct DataErrVtbl {
    u8 pad00[0x28];
    i32 (*code)(void* self);
};

struct DataErrObj {
    DataErrVtbl* vtbl;
};

struct DataErrWrap {
    u8 pad00[0x10];
    DataErrObj* inner;
};

struct DataErrSlot {
    DataErrWrap* wrap;
    u8 pad08[0x10];
    u8 valid;
};

struct DataFetchMgr {
    u8 pad00[0x10];
    void* inner;
};

struct DataCbInvokerVtbl {
    void* slot0;
    void (*invoke)(void* self, void* a, void* b, u32* c);
};

struct DataCbInvoker {
    DataCbInvokerVtbl* vtbl;
};

struct DataCbWrap {
    u8 pad00[0x08];
    u8 arg_a[8];
    u64 cb;
};

extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern bool tel_ctx_has_cap_140376e60(const void* ctx); // 0x140377A60
extern bool tel_curl_is_retryable_14038da50(const TelemetryCurlErrState* err); // 0x14038E650
extern TelemetryCurlErrVal* tel_curl_make_err_1403a8ff0(TelemetryCurlErrVal* out, std::uint32_t err); // 0x1403A9BF0
extern std::int32_t pb_varint_size32_1403d0720(std::uint32_t v); // 0x1403D1320
extern void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
extern void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
extern void _Init_thread_footer(i32* flag); // 0x1404FEBDC
extern void _Init_thread_header(i32* flag); // 0x1404FEC3C
extern void StartupAbort(); // 0x14051C51C
extern void data_schema_write_field_1421DF840(void* writer, const u8* base, const DataFieldMeta* meta); // 0x1421DF840

extern void data_tree_find_140394060(void* tree, DataMapNode** out, const void* key); // 0x140394060
extern void data_tree_erase_140393c10(void* tree, DataMapNode* node); // 0x140393C10
extern void data_sync_scope_init_140383b70(void* scope, void* key, void* arg); // 0x140383B70
extern void data_sync_scope_dtor_140383ba0(void* scope); // 0x140383BA0
extern bool data_sync_apply_1403848f0(DataSyncState* st); // 0x1403848F0
extern void data_ref_reset_1421889e0(DataRefSub* sub, u32 flag); // 0x1421889E0
extern i32 data_fetch_inner_14217bea0(void* inner, void** out_a, void** out_b, u32 z0, u32 z1); // 0x14217BEA0
extern void data_log_item_142126290(const void* item); // 0x142126290

extern i32 g_data_seq_guard_143380540; // 0x143380540
extern i32 g_data_seq_val_14338053c; // 0x14338053C

static bool data_json_emit_char(DataJsonWriter* w, char ch) {
    DataStreamBase* s = *w->stream;
    auto* base = reinterpret_cast<u8*>(s) + s->vtbl->offset;
    i32* state = reinterpret_cast<i32*>(base + 0x10);
    if (*state == 0) {
        auto* buf = *reinterpret_cast<DataBufCtx**>(base + 8);
        if (buf->cur != buf->end) {
            *buf->cur++ = static_cast<u8>(ch);
            return true;
        }
        if (buf->vtbl->overflow(buf, static_cast<u8>(ch)) != -1) {
            return true;
        }
    }
    *state |= 1;
    return true;
}

// 0x140392A40 (real 0x140393640, 143B)
DataMapPopOut* data_map_pop_140392A40(DataMapMgr* mgr, DataMapPopOut* out, const void* key) {
    tact_mutex_lock_1404e0d10(mgr->mutex);
    DataMapNode* node = nullptr;
    data_tree_find_140394060(mgr->tree, &node, key);
    if (node != reinterpret_cast<DataMapNode*>(mgr->tree)) {
        u64 val = 0u;
        node->obj->vtbl->extract(node->obj, &val);
        data_tree_erase_140393c10(mgr->tree, node);
        out->value = val;
        out->found = 1u;
    } else {
        out->found = 0u;
    }
    tact_mutex_unlock_1404e0d40(mgr->mutex);
    return out;
}

// 0x1403BF650 (real 0x1403C0250, 128B)
u32 data_varsize_calc_1403BF650(DataVarSizeNode* node) {
    u32 total = 0u;
    u32 flags = node->flags;
    if ((flags & 0xFFu) != 0u) {
        if ((flags & 1u) != 0u) {
            u32 len = node->child->len;
            u32 vsz = len < 0x80u ? 1u : static_cast<u32>(pb_varint_size32_1403d0720(len));
            total = vsz + 1u + len;
            flags = node->flags;
        }
        if (((flags >> 1) & 1u) != 0u) {
            total += 3u;
        }
        if (((flags >> 2) & 1u) != 0u) {
            total += 6u;
        }
    }
    total += node->base_len;
    node->cached_size = total;
    return total;
}

// 0x140389040 (real 0x140389C40, 107B)
void data_forward_locked_140389040(DataForwardMgr* mgr) {
    dx12_desc_lock_1404e1320(mgr->lock);
    u8 tmp[8]{};
    mgr->sub->obj->vtbl->invoke(mgr->sub->obj, tmp);
    mgr->dst->vtbl->invoke(mgr->dst, tmp);
    dx12_desc_unlock_1404e1360(mgr->lock);
}

// 0x140370DD0 (real 0x1403719D0, 95B)
bool data_sync_apply_locked_140370DD0(DataSyncState* st) {
    u8 scope[0x20]{};
    data_sync_scope_init_140383b70(scope, st->key, st->arg);
    tact_mutex_lock_1404e0d10(st->mutex);
    bool ok = data_sync_apply_1403848f0(st);
    tact_mutex_unlock_1404e0d40(st->mutex);
    data_sync_scope_dtor_140383ba0(scope);
    return ok;
}

// 0x14039D180 (real 0x14039DD80, 76B)
void data_curl_refresh_err_14039D180(DataCurlOwner* owner) {
    owner->status->active = 0u;
    u8 tmp[16]{};
    tel_curl_make_err_1403a8ff0(reinterpret_cast<TelemetryCurlErrVal*>(tmp), 0u);
    std::memcpy(owner->status->err_state, tmp, sizeof(tmp));
    owner->status->retryable = tel_curl_is_retryable_14038da50(reinterpret_cast<const TelemetryCurlErrState*>(owner->status->err_state)) ? 1u : 0u;
}

// 0x14039E130 (real 0x14039ED30, 64B)
void data_spin_wait_14039E130(DataSpinHolder* h) {
    if (tel_ctx_has_cap_140376e60(h->lock)) {
        StartupAbort();
    }
    while (h->busy != 0u) {
        _mm_pause();
    }
}

// 0x1425413D0 (real 0x142541FD0, 105B)
i32 data_next_seq_id_1425413D0() {
    if (g_data_seq_guard_143380540 == -1) {
        _Init_thread_header(&g_data_seq_guard_143380540);
        if (g_data_seq_guard_143380540 == -1) {
            g_data_seq_val_14338053c = g_data_seq_val_14338053c;
            _Init_thread_footer(&g_data_seq_guard_143380540);
        }
    }
    return ++g_data_seq_val_14338053c;
}

// 0x142541440 (real 0x142542040, 56B)
i32 data_cb_invoke_142541440(DataCbWrap* w, void* arg, u32 code) {
    auto* inv = ((w->cb & 1u) != 0u)
        ? reinterpret_cast<DataCbInvoker*>(w->cb & ~1ULL)
        : reinterpret_cast<DataCbInvoker*>(&w->cb);
    inv->vtbl->invoke(inv, w->arg_a, arg, &code);
    return 0;
}

// 0x1421880D0 (real 0x142188CD0, 131B)
void data_ref_pair_free_1421880D0(DataRefPair* pair, u32 flag) {
    if (pair->first != nullptr) {
        data_ref_reset_1421889e0(pair->first, flag);
    }
    if (pair->second != nullptr) {
        data_ref_reset_1421889e0(pair->second, flag);
    }
    if (pair->second != nullptr && _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&pair->second->ref_count), -1) == 1) {
        pair->second->vtbl->destroy(pair->second, 1u);
    }
    if (pair->first != nullptr && _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&pair->first->ref_count), -1) == 1) {
        pair->first->vtbl->destroy(pair->first, 1u);
    }
    blz_free_sized_14020a260(pair, 0x10u);
}

// 0x1421DF8F0 (real 0x1421E04F0, 108B)
void data_schema_write_all_1421DF8F0(void* writer, const u8* base, const DataSchemaList* list) {
    const u8* it = reinterpret_cast<const u8*>(&list->rel_off) + list->rel_off;
    const u8* end = it + static_cast<std::size_t>(list->count) * 0x20u;
    while (it != end) {
        data_schema_write_field_1421DF840(writer, base, reinterpret_cast<const DataFieldMeta*>(it));
        it += 0x20u;
    }
}

// 0x1421D8800 (real 0x1421D9400, 108B)
bool data_json_open_obj_1421D8800(DataJsonWriter* w) {
    return data_json_emit_char(w, '{');
}

// 0x1421D8790 (real 0x1421D9390, 108B)
bool data_json_open_arr_1421D8790(DataJsonWriter* w) {
    return data_json_emit_char(w, '[');
}

// 0x1421458C0 (real 0x1421464C0, 70B)
i32 data_err_translate_1421458C0(void*, const DataErrSlot* slot) {
    if (slot->valid == 0u) {
        return 0;
    }
    if (slot->wrap == nullptr) {
        return 2;
    }
    i32 code = slot->wrap->inner->vtbl->code(slot->wrap->inner);
    if (code == 0) {
        return 0;
    }
    return code == 7 ? 0x0E : 1;
}

// 0x14217A100 (real 0x14217AD00, 63B)
i32 data_fetch_mask_status_14217A100(DataFetchMgr* mgr, void*, void** out_b) {
    *out_b = nullptr;
    void* out_a = nullptr;
    i32 st = data_fetch_inner_14217bea0(mgr->inner, &out_a, out_b, 0u, 0u);
    if (static_cast<u32>(st) <= 0xDu && ((0x2041u >> st) & 1u) != 0u) {
        return 0;
    }
    return st;
}

// 0x1421291C0 (real 0x142129DC0, 63B)
void data_log_items_1421291C0(const void* first, ...) {
    if (first == nullptr) {
        return;
    }
    va_list ap;
    va_start(ap, first);
    const void* cur = first;
    while (cur != nullptr) {
        data_log_item_142126290(cur);
        cur = va_arg(ap, const void*);
    }
    va_end(ap);
}
