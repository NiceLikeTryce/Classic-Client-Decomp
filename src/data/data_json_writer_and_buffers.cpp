#include "wow/data.h"

#include <cstdarg>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <malloc.h>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct DataJsonFrame {
    u64 itemCount;
    u8 isArray;
    u8 pad9[7];
};

struct DataStreamBuf {
    void** vtable;
    i64 offset;
};

struct DataIosBase {
    u8 pad0[8];
    void* streambuf;
    u32 rdstate;
};

struct DataOstreamHeader {
    i32* vbtable;
};

struct DataJsonInner {
    DataOstreamHeader* out;
    u8 pad8[0x3c];
    u8 needFlush;
};

struct DataJsonWriter {
    u8 pad0[0x10];
    DataJsonInner inner;
    DataJsonFrame* stackBegin;
    DataJsonFrame* stackCur;
};

struct DataOwnedPair {
    u64 first;
    u64 second;
    void* ptrA;
    void* ptrB;
};

struct DataTreeNode {
    void* lockObj;
    u8 pad8[0x10];
    DataTreeNode* fallback;
    void* mapObj;
};

struct DataStatusBlock {
    u32 code;
    u32 word4;
    u32 word8;
    u32 wordC;
};

struct DataRefNode {
    void** vtable;
    volatile i32 refCount;
    u32 padC;
    void* owner;
};

struct DataStreamQueue {
    u8 pad0[0x10];
    void* owner;
    u8 pad18[0x50];
    u64 activeCount;
    struct DataStreamLink* activeHead;
    struct DataStreamLink* idleHead;
    u8 pad88[8];
    u64 idleCount;
};

struct DataStreamLink {
    DataStreamLink* next;
    DataStreamLink* prev;
    struct DataStreamNode* owner;
};

struct DataStreamNode {
    void** vtable;
    volatile i32 refCount;
    u32 padC;
    void* parent;
    u8 pad18[0x50];
    DataStreamLink link;
    DataStreamQueue* queue;
    u8 pad78[0x108];
    DataStreamNode* attached;
    u8 pad188[0xf60];
    u8 closed;
};

struct DataIndexedBuf {
    u8 pad0[0x20];
    u8* heapPtr;
    u8 pad28[0x48];
    u16 size;
    u16 capacity;
};

struct DataDiagMsg {
    u64 reserved;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 extra;
    i32 level;
    u32 pad2C;
    const char* file;
    char text[0x200];
};

struct DataRelField {
    u8 pad0[0xc];
    i32 nameRel;
    i32 nestedRel;
    u8 pad14[8];
    u32 offset;
};

struct DataRelDesc {
    u8 pad0[0x28];
    u32 count;
    i32 fieldsRel;
    u8 pad30[8];
    i32 baseRel;
};

struct DataChunkNode {
    void** vtable;
    u32 pad8;
    volatile i32 refCount;
};

struct DataChunkDeque {
    DataChunkNode*** map;
    u64 mapSize;
    u64 offset;
    u64 count;
};

struct DataSpBase {
    void** vtable;
    volatile i32 useCount;
    volatile i32 weakCount;
};

struct DataSpPair {
    void* ptr;
    DataSpBase* ctrl;
};

struct DataSsoBuf {
    void** vtable;
    u8 pad8[0x10];
};

struct DataSplitView {
    const char* ptr;
    u64 len;
};

struct DataSplitTarget {
    u8 pad0[8];
    u8* base;
};

struct DataBoundedStr {
    u8 pad0[0x10];
    char* data;
    u64 cap;
    u64 pos;
};

struct DataU32Entry {
    DataU32Entry* next;
    u32 key;
    u32 padC;
};

struct DataU32Map {
    u8 pad0[0x40];
    u64 bucketCount;
    DataU32Entry** buckets;
};

struct DataU32Iter {
    DataU32Entry* entry;
    DataU32Entry** bucket;
    DataU32Entry** endBucket;
};

struct DataKeyNode {
    u8 pad0[0x40];
    void* cancelCtx;
    u64 cancelFlag;
};

struct DataKeyMap {
    u8 pad0[0x18];
    u8 treeStorage[0x28];
    u8 lockStorage[0x10];
    u64 maxLen;
};

struct DataSsoString {
    char* ptr;
    u64 len;
    u64 capFlags;
    char inlineBuf[0x10];
};

struct DataRefState {
    void** vtable;
    volatile i32 refCount;
    u32 padC;
    DataRefState* prev;
};

struct DataStateHolder {
    void* ctx;
    u8 pad8[8];
    void* arg;
    DataRefState* current;
    u8 lock[0x10];
};

struct DataIfacePair {
    void* first;
    void* second;
};

struct DataIfaceHolder {
    u8 pad0[0xe0];
    void* src;
    void* dst;
};

struct DataTaskNode {
    void** vtable;
    u8 lock[8];
    void* cbA;
    void* cbB;
    void* argA;
    void* argB;
    void* argC;
    void* target;
    DataSpBase* targetCtrl;
    u64 z48;
    u64 z50;
    u64 z58;
    u64 z60;
    u8 active;
};

struct DataLogEntry {
    const char* name;
    u32 level;
    u32 padC;
    DataLogEntry* next;
};

struct DataOstreamObj {
    i32* vbtable;
};

struct DataJsonVtbl {
    void* dtor;
    void* pad8;
    void* pad10;
    void* pad18;
    int (*flush)(void* buf);
    void* pad28[5];
    i64 (*write)(void* buf, const char* s, i64 n);
};

struct DataRefVtbl {
    void (*dtor)(void* self, u32 flags);
    void (*onSwap)(void* self, void* arg);
    void (*addRef)(void* self);
    void (*release)(void* self);
};

} // namespace

extern "C" {

extern u8 g_data_split_delim;
extern u8 g_data_pool_32k[];
extern u8 g_data_pool_32k_end[];
extern u8 g_data_pool_32k_lock[];
extern u8 g_data_pool_32k_meta[];
extern u8 g_data_pool_64k[];
extern u8 g_data_pool_64k_end[];
extern u8 g_data_pool_64k_lock[];
extern u8 g_data_pool_64k_meta[];
extern u8 g_data_tag_chunk[];
extern u8 g_data_tag_map[];
extern u8 g_data_tag_sso[];
extern u8 g_data_log_lock[];
extern DataLogEntry* g_data_log_head;
extern u32 g_data_log_default;

void data_json_putc(void* out, u8 ch);
u8 data_json_put_ptr(void* inner, const void* val);
u8 data_json_put_u32_a(void* inner, u32 val);
u8 data_json_put_u32_b(void* inner, u32 val);
void data_raw_free(void* p);
void data_lock_acquire(void* lock);
void data_lock_release(void* lock);
DataStatusBlock* data_tree_lookup_status(void* mapObj, DataStatusBlock* out, void* key);
u8 data_tree_refresh_a(DataTreeNode* node, void* key);
void data_stream_check(DataStreamNode* node);
void data_err_assert(u32 code, u32 a, u32 b, const char* msg);
void data_queue_signal(void* queue);
void data_queue_unlink_node(void* owner, DataStreamNode* node, void* queue);
void data_stream_detach_tail(void* tail);
void data_diag_format(DataDiagMsg* msg, const char* fmt, u32 line);
void data_diag_log(DataDiagMsg* msg);
void data_diag_flush(DataDiagMsg* msg);
void data_rel_walk_field(void* ctx, void* dst, const void* nested, const char* name);
void data_rel_emit_field(void* ctx, void* dst, const char* name);
void data_free_tagged(void* p, i32 tag, u64 z, const void* meta);
DataSpPair* data_make_stream_pair(DataSpPair* out, void* a, void* b, void* c, void* buf);
u64 data_align_padding(i64 len);
void data_slab_free_idx(void* meta, u64 idx, u32 zero);
void data_split_prepare(DataSplitView* view, const void* sep);
void data_str_assign(void* target, const char* src, u64 len);
void data_buf_ensure(DataBoundedStr* b);
void data_u32map_erase(DataU32Map* map, DataU32Iter* it, DataU32Iter* out);
void data_key_lookup(void* tree, DataKeyNode** out, const char* key);
void data_key_cancel(void* ctx, u64 z, u64 size, u64 z2);
void* data_alloc_dbg(u64 size, u32 flags, const char* file, u32 line);
void data_ctx_init(void* obj, void* parent, void* arg);
void data_tree_prep_a(u8* p);
void* data_tree_lookup_b(void* mapObj, void* key);
u8 data_tree_refresh_b(DataTreeNode* node, void* key);
i32 data_vsnprintf(char* dst, u64 cap, const char* fmt, va_list args);
void data_sso_set(DataSsoString* s, const char* src, u64 len);
DataIfacePair* data_iface_wrap(DataIfacePair* out, DataIfacePair* in, u32 zero);
void data_lock_init(void* lock);
u8 data_map_has_key(void* map, void* key);
u8 data_map_erase_key(void* map, void* key, DataSsoString* out, u8 flag);
void data_stream_notify_active(DataStreamNode* node);
void data_stream_notify_idle(DataStreamNode* node);
void* data_log_get_lock(void* lock);
void data_rel_emit_pair(void* ctx, void* dst, void* src, const char* name);
const char* data_fmt_lookup(void* obj, char* tmp);
void data_ostream_write(void* os, const char* s, u64 len);

static void data_json_emit_sep(DataJsonWriter* w) {
    if (w->stackCur == w->stackBegin) {
        w->inner.needFlush = 1;
        return;
    }
    DataJsonFrame* top = w->stackCur - 1;
    if (top->itemCount != 0) {
        u8 ch = (top->isArray != 0 || (top->itemCount & 1ull) == 0) ? ',' : ':';
        data_json_putc(w->inner.out, ch);
    }
    top->itemCount++;
}

static u8 data_json_finish_eof(DataJsonWriter* w, u8 ok) {
    if (w->stackCur == w->stackBegin) {
        DataOstreamHeader* hdr = w->inner.out;
        i32 vbOff = (*hdr->vbtable);
        (void)vbOff;
        auto* ios = reinterpret_cast<DataIosBase*>(
            reinterpret_cast<u8*>(hdr) + hdr->vbtable[1]);
        if (ios->streambuf != nullptr && ios->rdstate == 0) {
            auto* vtbl = *reinterpret_cast<DataJsonVtbl**>(ios->streambuf);
            if (vtbl->flush(ios->streambuf) == -1) {
                ios->rdstate |= 1u;
            }
        }
    }
    return ok;
}

// 0x1421D7C60 (real 0x1421D8860, 204B)
u8 data_json_write_ptr(DataJsonWriter* w, const void* val) {
    data_json_emit_sep(w);
    u8 ok = data_json_put_ptr(&w->inner, val);
    return data_json_finish_eof(w, ok);
}

// 0x14212F380 (real 0x14212FF80, 202B)
void data_swap_owned_pair(DataOwnedPair* a, DataOwnedPair* b) {
    u64 f0 = a->first;
    u64 f1 = a->second;
    void* p0 = a->ptrA;
    void* p1 = a->ptrB;
    a->ptrA = nullptr;
    a->ptrB = nullptr;
    a->first = b->first;
    a->second = b->second;
    void* nextA = b->ptrA;
    b->ptrA = nullptr;
    void* oldA = a->ptrA;
    a->ptrA = nextA;
    if (oldA != nullptr) {
        data_raw_free(oldA);
    }
    void* nextB = b->ptrB;
    b->ptrB = nullptr;
    void* oldB = a->ptrB;
    a->ptrB = nextB;
    if (oldB != nullptr) {
        data_raw_free(oldB);
    }
    b->first = f0;
    b->second = f1;
    void* bOldA = b->ptrA;
    b->ptrA = p0;
    if (bOldA != nullptr) {
        data_raw_free(bOldA);
    }
    void* bOldB = b->ptrB;
    b->ptrB = p1;
    if (bOldB != nullptr) {
        data_raw_free(bOldB);
    }
}

// 0x1421D6B10 (real 0x1421D7710, 202B)
u8 data_json_write_u32_a(DataJsonWriter* w, u32 val) {
    data_json_emit_sep(w);
    u8 ok = data_json_put_u32_a(&w->inner, val);
    return data_json_finish_eof(w, ok);
}

// 0x1421D7DC0 (real 0x1421D89C0, 202B)
u8 data_json_write_u32_b(DataJsonWriter* w, u32 val) {
    data_json_emit_sep(w);
    u8 ok = data_json_put_u32_b(&w->inner, val);
    return data_json_finish_eof(w, ok);
}

// 0x1421FEFD0 (real 0x1421FFBD0, 202B)
DataStatusBlock* data_tree_lookup_status_recursive(
    DataTreeNode** rootSlot,
    DataStatusBlock* out,
    DataTreeNode* node,
    void* key) {
    void* lockObj = (node != *rootSlot) ? node->lockObj : nullptr;
    if (lockObj != nullptr) {
        data_lock_acquire(lockObj);
    }
    data_tree_lookup_status(node->mapObj, out, key);
    if (out->code == 0 && node->fallback != nullptr) {
        DataStatusBlock tmp;
        *out = *data_tree_lookup_status_recursive(rootSlot, &tmp, node->fallback, key);
    }
    if (out->code == 0 && data_tree_refresh_a(node, key) != 0) {
        DataStatusBlock tmp;
        *out = *data_tree_lookup_status(node->mapObj, &tmp, key);
    }
    if (lockObj != nullptr) {
        data_lock_release(lockObj);
    }
    return out;
}

// 0x142568910 (real 0x142569510, 201B)
void data_stream_close(DataStreamNode* node) {
    data_stream_check(node);
    DataStreamNode* att = node->attached;
    if (att == nullptr) {
        data_err_assert(0x85100086u, 0, 0, "R_INVALID_ARGUMENT");
        att = node->attached;
    }
    if (att->queue == nullptr || att->link.prev->owner != node) {
        data_err_assert(0x85100086u, 0, 0, "UND");
    }
    att->closed = 1;
    data_queue_signal(&att->link);
    data_queue_unlink_node(att->parent, att, att->link.prev);
    DataStreamNode* old = node->attached;
    if (old != nullptr) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&old->refCount)) == 0) {
            reinterpret_cast<DataRefVtbl*>(old->vtable)->dtor(old, 1);
        }
        node->attached = nullptr;
    }
    data_stream_detach_tail(&node->link);
}

// 0x1421D00C0 (real 0x1421D0CC0, 200B)
u8 data_indexed_buf_byte2(DataIndexedBuf* buf, u64 idx) {
    if (idx >= buf->size) {
        DataDiagMsg msg;
        msg.reserved = 0;
        msg.fmt = "failed to set maxSize for '%s': %d";
        msg.buf = msg.text;
        msg.cap = 0x200;
        msg.extra = 0;
        msg.level = 4;
        msg.file = "data";
        data_diag_format(&msg, "data", 0x336);
        data_diag_log(&msg);
        data_diag_flush(&msg);
    }
    if (buf->capacity > 0 && buf->size == 0) {
        return 0;
    }
    const u8* base = (buf->size > 8) ? buf->heapPtr : reinterpret_cast<const u8*>(buf);
    return base[idx * 4 + 2];
}

// 0x1421DAFE0 (real 0x1421DBBE0, 200B)
void data_rel_walk(void* ctx, u8* dst, const DataRelDesc* desc) {
    if (desc->baseRel != 1) {
        const u8* basePtr = reinterpret_cast<const u8*>(&desc->baseRel) + desc->baseRel;
        if (basePtr != nullptr) {
            data_rel_walk(ctx, dst, reinterpret_cast<const DataRelDesc*>(basePtr));
        }
    }
    const u8* start = reinterpret_cast<const u8*>(&desc->fieldsRel) + desc->fieldsRel;
    auto* cur = reinterpret_cast<const DataRelField*>(start);
    auto* end = cur + desc->count;
    while (cur != end) {
        const char* name = reinterpret_cast<const char*>(&cur->nameRel) + cur->nameRel;
        u8* fieldDst = dst + cur->offset;
        if (cur->nestedRel != 1) {
            const u8* nested = reinterpret_cast<const u8*>(&cur->nestedRel) + cur->nestedRel;
            if (nested != nullptr) {
                data_rel_walk_field(ctx, fieldDst, nested, name);
                cur++;
                continue;
            }
        }
        data_rel_emit_field(ctx, fieldDst, name);
        cur++;
    }
}

// 0x142572B10 (real 0x142573710, 200B)
void data_chunk_deque_destroy(DataChunkDeque* dq) {
    u64 end = dq->offset + dq->count;
    for (u64 i = dq->offset; i != end; ++i) {
        u64 blockIdx = (i >> 3) & (dq->mapSize - 1);
        DataChunkNode* node = dq->map[blockIdx][i & 7];
        if (node != nullptr) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&node->refCount)) == 0) {
                reinterpret_cast<DataRefVtbl*>(node->vtable)->dtor(node, 1);
            }
        }
    }
    for (u64 b = 0; b < dq->mapSize; ++b) {
        data_free_tagged(dq->map[b], -6, 0, g_data_tag_chunk);
    }
    data_free_tagged(dq->map, -6, 0, g_data_tag_map);
}

// 0x14037A850 (real 0x14037B450, 198B)
u64 data_stream_calc_padded_size(void* a, void* b, void* c, u8 alignFlag) {
    u8 guard = 0;
    u8 buf[0xa8];
    (void)guard;
    DataSpPair pair;
    data_make_stream_pair(&pair, a, b, c, buf);
    auto* vtbl = *reinterpret_cast<i32 (***)(void*)>(pair.ptr);
    i64 len = vtbl[8](pair.ptr);
    u64 pad = (alignFlag != 0) ? data_align_padding(len) : 0;
    u64 total = static_cast<u64>(len) + pad;
    if (pair.ctrl != nullptr) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&pair.ctrl->useCount)) == 0) {
            auto* cvtbl = *reinterpret_cast<void (***)(void*)>(pair.ctrl);
            cvtbl[2](pair.ctrl);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&pair.ctrl->weakCount)) == 0) {
                cvtbl[3](pair.ctrl);
            }
        }
    }
    return total + 0xe;
}

// 0x14219AE80 (real 0x14219BA80, 197B)
void data_slab_free(void* unused, u8* ptr) {
    (void)unused;
    if (ptr >= g_data_pool_32k && ptr < g_data_pool_32k_end) {
        data_lock_acquire(g_data_pool_32k_lock);
        u64 idx = static_cast<u64>(ptr - g_data_pool_32k) >> 15;
        data_slab_free_idx(g_data_pool_32k_meta, idx, 0);
        data_lock_release(g_data_pool_32k_lock);
        return;
    }
    if (ptr >= g_data_pool_64k && ptr < g_data_pool_64k_end) {
        data_lock_acquire(g_data_pool_64k_lock);
        u64 idx = static_cast<u64>(ptr - g_data_pool_64k) >> 16;
        data_slab_free_idx(g_data_pool_64k_meta, idx, 0);
        data_lock_release(g_data_pool_64k_lock);
        return;
    }
    data_raw_free(ptr);
}

// 0x1403A6350 (real 0x1403A6F50, 194B)
u8 data_split_kv_view(DataSplitTarget* dst, DataSplitView* view) {
    data_split_prepare(view, &g_data_split_delim);
    u64 splitPos = 0;
    if (g_data_split_delim != 0) {
        bool found = false;
        for (u64 i = 0; i < view->len; ++i) {
            if (static_cast<u8>(view->ptr[i]) == g_data_split_delim) {
                splitPos = i;
                found = true;
                break;
            }
        }
        if (!found) {
            return 0;
        }
    }
    u64 leftLen = (splitPos < view->len) ? splitPos : view->len;
    data_str_assign(dst->base, view->ptr, leftLen);
    data_str_assign(dst->base + 0x28, view->ptr + splitPos + 1, view->len - (splitPos + 1));
    return 1;
}

// 0x1403DE3A0 (real 0x1403DEFA0, 191B)
void data_bounded_append_cstr(DataBoundedStr* dst, const char* src) {
    data_buf_ensure(dst);
    char* cur = dst->data + dst->pos;
    char* end = dst->data + dst->cap;
    const char* text = (src != nullptr) ? src : "(null)";
    u64 maxLen = (src != nullptr) ? std::strlen(src) : 6;
    for (u64 i = 0; i < maxLen; ++i) {
        char ch = text[i];
        if (ch == '\0') {
            break;
        }
        if (cur < end) {
            *cur++ = ch;
        }
    }
    dst->pos = static_cast<u64>(cur - dst->data);
}

// 0x142540E50 (real 0x142541A50, 190B)
void data_u32map_erase_key(DataU32Map* map, u32 key) {
    if (map->buckets == nullptr) {
        return;
    }
    u64 h = static_cast<u64>(key) * 0xff51afd7ed558ccduLL;
    h ^= h >> 33;
    h *= 0xc4ceb9fe1a85ec53uLL;
    h ^= h >> 33;
    u64 idx = h & (map->bucketCount - 1);
    DataU32Entry** slot = &map->buckets[idx];
    DataU32Entry* cur = *slot;
    while (cur != nullptr && cur->key != key) {
        slot = &cur->next;
        cur = cur->next;
    }
    DataU32Entry* found = *slot;
    if (found == nullptr) {
        return;
    }
    DataU32Iter it = { found, &map->buckets[idx], map->buckets + map->bucketCount };
    DataU32Iter out;
    data_u32map_erase(map, &it, &out);
}

// 0x14216D7B0 (real 0x14216E3B0, 189B)
u8 data_keymap_cancel_entry(DataKeyMap* map, const char* pascalKey) {
    char keyBuf[0x18];
    std::memset(keyBuf, 0, sizeof(keyBuf));
    u8 len = static_cast<u8>(pascalKey[0]);
    if (len >= map->maxLen) {
        keyBuf[0] = static_cast<char>(map->maxLen);
        std::memcpy(keyBuf + 1, pascalKey + 1, 0x17);
    }
    if (keyBuf[0] == '\0') {
        return 0;
    }
    data_lock_acquire(map->lockStorage);
    DataKeyNode* found = nullptr;
    data_key_lookup(map->treeStorage, &found, keyBuf);
    u8 ok = 0;
    if (found != reinterpret_cast<DataKeyNode*>(map->treeStorage)) {
        if (found->cancelFlag != 0) {
            data_key_cancel(found->cancelCtx, 0, found->cancelFlag, 0);
        }
        ok = 1;
    }
    data_lock_release(map->lockStorage);
    return ok;
}

// 0x140365700 (real 0x140366300, 187B)
void* data_ref_wrapper_ctor(void** self, void* arg) {
    self[0] = nullptr;
    auto* block = static_cast<DataRefNode*>(data_alloc_dbg(0xa0, 0xb, "data_ref", 0x398));
    if (block != nullptr) {
        block->refCount = 1;
        block->owner = nullptr;
        block->vtable = nullptr;
        data_ctx_init(block + 1, self, arg);
    }
    self[1] = (block != nullptr) ? (block + 1) : nullptr;
    self[2] = block;
    return self;
}

// 0x1421FE410 (real 0x1421FF010, 187B)
void* data_tree_lookup_recursive(DataTreeNode* node, void* key) {
    void* lockObj = node->lockObj;
    if (lockObj != nullptr) {
        data_lock_acquire(lockObj);
    }
    auto* mapBytes = static_cast<u8*>(node->mapObj);
    data_tree_prep_a(mapBytes + 0x38);
    data_tree_prep_a(mapBytes + 0x18);
    void* result = data_tree_lookup_b(node->mapObj, key);
    if (result == nullptr && node->fallback != nullptr) {
        result = data_tree_lookup_recursive(node->fallback, key);
    }
    if (result == nullptr && data_tree_refresh_b(node, key) != 0) {
        result = data_tree_lookup_b(node->mapObj, key);
    }
    if (lockObj != nullptr) {
        data_lock_release(lockObj);
    }
    return result;
}

// 0x14038C110 (real 0x14038CD10, 186B)
DataSsoString* data_sso_format(DataSsoString* out, const char* fmt, ...) {
    if (fmt == nullptr) {
        out->ptr = out->inlineBuf;
        out->len = 0;
        out->capFlags = 0x800000000000000fuLL;
        out->inlineBuf[0] = '\0';
        return out;
    }
    va_list args;
    va_start(args, fmt);
    int needed = data_vsnprintf(nullptr, 0, fmt, args) + 1;
    va_end(args);
    char* tmp = static_cast<char*>(_alloca(static_cast<size_t>(needed)));
    va_start(args, fmt);
    data_vsnprintf(tmp, static_cast<u64>(needed), fmt, args);
    va_end(args);
    data_sso_set(out, tmp, static_cast<u64>(needed - 1));
    return out;
}

// 0x1421680F0 (real 0x142168CF0, 184B)
void data_state_swap(DataStateHolder** holderPtr, DataRefState* next) {
    DataStateHolder* holder = *holderPtr;
    data_lock_acquire(holder->lock);
    DataRefState* cur = holder->current;
    if (cur != next->prev) {
        if (next->prev != nullptr) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&next->prev->refCount)) == 0) {
                reinterpret_cast<DataRefVtbl*>(next->prev->vtable)->dtor(next->prev, 1);
            }
        }
        next->prev = cur;
        if (cur != nullptr) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&cur->refCount));
        }
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&next->refCount));
    if (holder->current != nullptr) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&holder->current->refCount)) == 0) {
            reinterpret_cast<DataRefVtbl*>(holder->current->vtable)->dtor(holder->current, 1);
        }
    }
    holder->current = next;
    reinterpret_cast<DataRefVtbl*>(next->vtable)->onSwap(next, holder->arg);
    data_lock_release(holder->lock);
}

// 0x1421367D0 (real 0x1421373D0, 183B)
u32 data_iface_try_wrap(DataIfaceHolder* holder) {
    DataIfacePair in = { holder->src, nullptr };
    if (in.first != nullptr) {
        reinterpret_cast<DataRefVtbl*>(*reinterpret_cast<void***>(in.first))->addRef(in.first);
    }
    DataIfacePair wrapped = { nullptr, nullptr };
    data_iface_wrap(&wrapped, &in, 0);
    if (wrapped.first != holder->dst) {
        if (holder->dst != nullptr) {
            reinterpret_cast<DataRefVtbl*>(*reinterpret_cast<void***>(holder->dst))->release(holder->dst);
        }
        holder->dst = wrapped.first;
        if (wrapped.first != nullptr) {
            reinterpret_cast<DataRefVtbl*>(*reinterpret_cast<void***>(wrapped.first))->addRef(wrapped.first);
        }
    }
    if (wrapped.first != nullptr) {
        reinterpret_cast<DataRefVtbl*>(*reinterpret_cast<void***>(wrapped.first))->release(wrapped.first);
    }
    u32 isNull = (holder->dst == nullptr) ? 1u : 0u;
    if (in.second != nullptr) {
        reinterpret_cast<DataRefVtbl*>(*reinterpret_cast<void***>(in.second))->release(in.second);
    }
    if (in.first != nullptr) {
        reinterpret_cast<DataRefVtbl*>(*reinterpret_cast<void***>(in.first))->release(in.first);
    }
    return isNull;
}

// 0x14037CC70 (real 0x14037D870, 182B)
DataTaskNode* data_task_node_ctor(
    DataTaskNode* node,
    void* argA,
    void* argC,
    void* argB,
    void* cbB,
    void* cbA,
    DataSpPair* weakRef) {
    node->vtable = nullptr;
    data_lock_init(node->lock);
    node->cbA = cbA;
    node->cbB = cbB;
    node->argA = argA;
    node->argB = argB;
    node->argC = argC;
    node->target = weakRef->ptr;
    node->targetCtrl = weakRef->ctrl;
    if (weakRef->ctrl != nullptr) {
        i32 cur = weakRef->ctrl->useCount;
        while (cur != 0) {
            if (_InterlockedCompareExchange(
                    reinterpret_cast<volatile long*>(&weakRef->ctrl->useCount), cur + 1, cur) == cur) {
                goto locked;
            }
            cur = weakRef->ctrl->useCount;
        }
        node->target = nullptr;
    }
locked:
    node->z48 = 0;
    node->z50 = 0;
    node->z58 = 0;
    node->z60 = 0;
    node->active = 1;
    return node;
}

// 0x140370AF0 (real 0x1403716F0, 180B)
u8 data_map_try_remove_locked(u8* map, void* key) {
    data_lock_acquire(map + 0x28);
    u8 ok = 0;
    if (data_map_has_key(map, key) != 0) {
        DataSsoString tmp;
        tmp.ptr = tmp.inlineBuf;
        tmp.len = 0;
        tmp.capFlags = 0x800000000000000fuLL;
        tmp.inlineBuf[0] = '\0';
        data_map_erase_key(map, key, &tmp, 1);
        if ((tmp.capFlags & 0x8000000000000000uLL) == 0) {
            data_free_tagged(tmp.ptr, -6, 0, g_data_tag_sso);
        }
        ok = 1;
    }
    data_lock_release(map + 0x28);
    return ok;
}

// 0x1425687B0 (real 0x1425693B0, 180B)
void data_stream_splice_to_idle(DataStreamQueue* q, DataStreamNode* expected) {
    if (q->activeCount == 0 || q->activeHead->owner != expected) {
        data_err_assert(0x85100086u, 0, 0, "UND");
    }
    DataStreamLink* a = q->activeHead;
    DataStreamLink* dst = reinterpret_cast<DataStreamLink*>(&q->idleHead);
    if (dst != a && dst != a->prev) {
        q->idleCount++;
        q->activeCount--;
        a->next->prev = a->prev;
        a->prev->next->prev = dst;
        dst->next->prev = a;
        DataStreamLink* tmp = dst->next;
        dst->next = a->prev->next;
        a->prev->next = a->next;
        a->next = tmp;
    }
    if (q->activeCount != 0) {
        data_stream_notify_active(q->activeHead->owner);
    }
    if (q->idleCount == 1) {
        data_stream_notify_idle(q->idleHead->owner);
    }
}

// 0x1403DEE70 (real 0x1403DFA70, 179B)
u8 data_log_level_enabled(u32 level, const char* name) {
    void* lock = data_log_get_lock(g_data_log_lock);
    if (lock != nullptr) {
        data_lock_acquire(lock);
    }
    u32 threshold = g_data_log_default;
    if (name != nullptr) {
        for (DataLogEntry* e = g_data_log_head; e != nullptr; e = e->next) {
            if (std::strcmp(name, e->name) == 0) {
                threshold = e->level;
                break;
            }
        }
    }
    u8 enabled = (level >= threshold) ? 1u : 0u;
    if (lock != nullptr) {
        data_lock_release(lock);
    }
    return enabled;
}

// 0x1421DA510 (real 0x1421DB110, 178B)
void data_rel_walk_pair(void* ctx, u8* dst, u8* src, const DataRelDesc* desc) {
    if (desc->baseRel != 1) {
        const u8* basePtr = reinterpret_cast<const u8*>(&desc->baseRel) + desc->baseRel;
        if (basePtr != nullptr) {
            data_rel_walk_pair(ctx, dst, src, reinterpret_cast<const DataRelDesc*>(basePtr));
        }
    }
    const u8* start = reinterpret_cast<const u8*>(&desc->fieldsRel) + desc->fieldsRel;
    auto* cur = reinterpret_cast<const DataRelField*>(start);
    auto* end = cur + desc->count;
    while (cur != end) {
        const char* name = reinterpret_cast<const char*>(&cur->nameRel) + cur->nameRel;
        data_rel_emit_pair(ctx, dst + cur->offset, src + cur->offset, name);
        cur++;
    }
}

// 0x1421CD160 (real 0x1421CDD60, 177B)
void* data_ostream_write_looked_up(DataOstreamObj* os, void* obj) {
    char tmp[0x30];
    const char* s = data_fmt_lookup(obj, tmp);
    if (s != nullptr) {
        u64 len = (s[0] != '\0') ? std::strlen(s) : 0;
        data_ostream_write(os, s, len);
        return os;
    }
    auto* ios = reinterpret_cast<DataIosBase*>(
        reinterpret_cast<u8*>(os) + os->vbtable[1]);
    if (ios->rdstate == 0) {
        auto* vtbl = *reinterpret_cast<DataJsonVtbl**>(ios->streambuf);
        if (vtbl->write(ios->streambuf, "(null)", 6) == 6) {
            return os;
        }
    }
    ios->rdstate |= 1u;
    return os;
}

} // extern "C"
