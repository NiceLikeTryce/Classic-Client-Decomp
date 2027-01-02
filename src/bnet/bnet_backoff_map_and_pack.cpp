#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct BnetBackoff {
    u8 pad0[0x848];
    u32 pid;
    u32 pad84C;
    i64 lastResetMs;
    i64 intervalMs;
};

struct BnetSlice {
    const char* ptr;
    u32 len;
    u8 owned;
    u8 padD[3];
};

struct BnetTreeNode {
    u8 pad0[8];
    BnetTreeNode* left;
    BnetTreeNode* right;
    u8 pad18[8];
    i32 key;
    u32 pad24;
    i32** valueArray;
};

struct BnetHashNode {
    BnetHashNode* next;
    u32 key;
    u32 padC;
    void* valPtr;
};

struct BnetHashMap {
    u64 bucketCount;
    BnetHashNode** buckets;
};

struct BnetKeyItem {
    u8 pad0[0x18];
    u32 key;
};

struct BnetOwnedSso {
    void** vtable;
    u8 pad8[0x10];
};

struct BnetNodeWrap {
    u64 taggedPtr;
};

struct BnetPairItem {
    void* ptr;
    u64 len;
};

struct BnetStreamReader {
    u8 pad0[0x18];
    u32 bitPos;
    u32 bitLimit;
};

struct BnetStreamWriter {
    void** vtable;
    u8 pad8[0x10];
    u32 pos;
};

struct BnetPackedKey {
    u64 low;
    u64 high;
};

struct BnetObjPool {
    void** items;
    i32 used;
    i32 count;
    i32 capacity;
};

struct BnetStrArr {
    u8 pad0[0x10];
    u8 pad10[0x30];
    char* heapPtr;
    u8 pad48[8];
    i64 capFlags;
    u8 pad58[0x18];
    u8 tailObj[0x30];
};

struct BnetArrOwner {
    BnetStrArr* data;
    u64 count;
    i64 capFlags;
};

struct BnetKvEntry {
    u64 keyA;
    u64 keyB;
    u8 pad10[0x18];
    u64 valA;
    u64 valB;
    u8 pad38[0x18];
};

struct BnetKvArray {
    BnetKvEntry* data;
    u64 count;
};

struct BnetKvMap {
    u64 initialCap;
    u64 pad8;
    u64 pad10;
    float loadFactor;
    u32 pad1C;
    u64 pad20;
    u64 pad28;
    u64 pad30;
};

struct BnetMapSlice {
    u8 pad0[0x20];
    u8 key[0x28];
    const char* ptr;
    u32 len;
};

struct BnetMapCtx {
    u8 pad0[8];
    u8 tree[0x28];
    u8 sentinel[8];
};

struct BnetBufStr {
    void* ptr;
    u64 len;
};

struct BnetStrView {
    const char* ptr;
    u64 len;
};

struct BnetStrDst {
    u8 pad0[0x20];
};

} // namespace

extern "C" {

extern BnetHashMap g_bnet_global_map;
extern u8 g_bnet_tag_mem[];
extern u8 g_bnet_tag_arr[];
extern u8 g_bnet_empty[];
extern const char* g_bnet_sep_a;
extern const char* g_bnet_sep_b;
extern u8 g_bnet_codec_offsets[];
extern void* g_bnet_codec_vtbls[];

i64 bnet_now_clock();
i64 bnet_clock_to_ns(i64 t);
u8 bnet_pid_alive(u32 pid);
void bnet_pid_kill(u32 pid);
void bnet_backoff_reset(BnetBackoff* b);
void bnet_err_start(u8* ctx, u32 level, const char* file, u32 line);
void* bnet_err_write(void* ctx, const char* s);
void bnet_err_commit(i32* out, void* ctx);
void bnet_err_end(u8* ctx);
void bnet_val_copy(void* dst, const void* src);
void bnet_val_default(void* dst);
void* bnet_alloc_dbg(u32 size, u32 flags, const char* file, u32 line);
void bnet_node_move_a(void* dst, void* src);
void bnet_node_move_b(void* dst, void* src);
void bnet_free_tagged(void* p, i32 tag, u64 z, const void* meta);
void bnet_item_release(BnetKeyItem* item);
u8* bnet_writer_reserve(BnetStreamWriter* w, u32 bytes);
i32 bnet_fmt_packed_key(const BnetPackedKey* k, u8* dst, u32 cap);
const u8* bnet_reader_read(BnetStreamReader* r, const u8** outPtr, u32 bytes);
void bnet_slice_init(BnetSlice* s);
void bnet_slice_copy(BnetSlice* s, const char* src, u64 len);
void bnet_hex_encode(u8* dst, u32 dstCap, const u8* src, u32 srcLen, u8 lower, u8 prefix);
void bnet_pool_grow(BnetObjPool* pool, i32 minCap);
void bnet_obj_ctor(void* mem);
void bnet_map_find(u8* tree, BnetMapSlice** out, const void* key);
u8 bnet_map_key_eq(u8* tree, const void* a, const void* b);
void bnet_buf_assign(void* dst, const char* src, u32 len);
void bnet_kv_insert(BnetKvMap* map, const u64 key[2], const u64 val[2]);
void bnet_str_dtor(void* obj);
void bnet_str_append(BnetStrDst* dst, const char* src, u64 len);
void bnet_ctx_prep_a(void* ctx, u8* obj);
void* bnet_ctx_get_sub(void* ctx);
void* bnet_ctx_init_item(void* buf, void* src);
void bnet_ctx_apply(void* sub, void* item);
void bnet_ctx_dispatch(void* mgr, void* arg);

static inline u64 bnet_mix64(u64 k) {
    k ^= k >> 33;
    k *= 0xff51afd7ed558ccduLL;
    k ^= k >> 33;
    k *= 0xc4ceb9fe1a85ec53uLL;
    k ^= k >> 33;
    return k;
}

static inline void bnet_release_sso(BnetPairItem* src) {
    u64 p = reinterpret_cast<u64>(src->ptr);
    void* obj = ((p & 1ull) != 0) ? reinterpret_cast<void*>(p & ~1ull) : src;
    if (obj != nullptr) {
        auto* vtbl = *reinterpret_cast<void (***)(void*, u32)>(obj);
        vtbl[0](obj, 0);
        if ((p & 1ull) != 0) {
            bnet_free_tagged(reinterpret_cast<void*>(p & ~1ull), -6, 0, g_bnet_tag_mem);
        }
        src->ptr = reinterpret_cast<void*>(1);
    }
}

// 0x142273900 (real 0x142274500, 179B)
void bnet_backoff_tick(BnetBackoff* b) {
    i64 nowMs = bnet_clock_to_ns(bnet_now_clock()) / 1000000;
    if (nowMs - b->lastResetMs < b->intervalMs) {
        return;
    }
    b->lastResetMs = bnet_clock_to_ns(bnet_now_clock()) / 1000000;
    if (bnet_pid_alive(b->pid) != 0) {
        bnet_pid_kill(b->pid);
    }
    b->pid = 0;
    i64 next = b->intervalMs * 2;
    if (next > 20000) {
        next = 20000;
    }
    b->intervalMs = next;
    bnet_backoff_reset(b);
}

// 0x142220570 (real 0x142221170, 176B)
i32 bnet_tree_get_elem(BnetTreeNode* root, i32 key, i32 idx) {
    i32 err = 0;
    BnetTreeNode* best = root;
    BnetTreeNode* cur = root->left;
    while (cur != nullptr) {
        if (cur->key >= key) {
            best = cur;
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }
    if (best == root || key < best->key) {
        best = root;
        u8 errBuf[0x40];
        bnet_err_start(errBuf, 3, "bnet_tree", 0x1ab);
        void* s = bnet_err_write(errBuf, "key not found");
        s = bnet_err_write(s, " in map");
        bnet_err_commit(&err, s);
        bnet_err_end(errBuf);
    }
    return best->valueArray[0][idx];
}

// 0x141BC4E00 (real 0x141BC5A00, 175B)
void* bnet_global_map_copy(const u32* key, void* out) {
    if (g_bnet_global_map.buckets != nullptr) {
        i64 k = static_cast<i32>(*key);
        u64 h = bnet_mix64(static_cast<u64>(k));
        u64 idx = h & (g_bnet_global_map.bucketCount - 1);
        BnetHashNode** slot = &g_bnet_global_map.buckets[idx];
        BnetHashNode* cur = *slot;
        while (cur != nullptr && cur->key != static_cast<u32>(k)) {
            slot = &cur->next;
            cur = cur->next;
        }
        BnetHashNode* found = *slot;
        if (found != nullptr) {
            bnet_val_copy(out, &found->valPtr);
            return out;
        }
    }
    bnet_val_default(out);
    return out;
}

// 0x141BDDE20 (real 0x141BDEA20, 172B)
void bnet_ctx_update_dispatch(void** ctx, void* a, void* b, u8* arg) {
    (void)a;
    (void)b;
    void* sub = bnet_ctx_get_sub(ctx[0]);
    void* fallback = *reinterpret_cast<void**>(arg + 0x20);
    if (fallback == nullptr) {
        fallback = *reinterpret_cast<void**>(reinterpret_cast<u8*>(g_bnet_empty) + 0x20);
    }
    u8 tmp[0xa0];
    bnet_ctx_init_item(tmp, fallback);
    bnet_ctx_apply(sub, tmp);
    bnet_str_dtor(tmp + 0x70);
    if (*reinterpret_cast<i64*>(tmp + 0x50) >= 0) {
        bnet_free_tagged(*reinterpret_cast<void**>(tmp + 0x40), -6, 0, g_bnet_tag_mem);
    }
    bnet_str_dtor(tmp + 0x10);
    bnet_ctx_dispatch(static_cast<u8*>(ctx[2]) + 0x4d8, arg);
}

// 0x141BF4C60 (real 0x141BF5860, 170B)
BnetNodeWrap* bnet_node_wrap_48(BnetNodeWrap* out, BnetPairItem* src) {
    out->taggedPtr = 1;
    void* mem = bnet_alloc_dbg(0x48, 0xb, "bnet_node", 0);
    if (mem != reinterpret_cast<void*>(out)) {
        out->taggedPtr = reinterpret_cast<u64>(mem) | 1ull;
    }
    if (mem != nullptr) {
        bnet_node_move_a(mem, src);
    }
    bnet_release_sso(src + 1);
    return out;
}

// 0x141BF4E40 (real 0x141BF5A40, 170B)
BnetNodeWrap* bnet_node_wrap_58(BnetNodeWrap* out, BnetPairItem* src) {
    out->taggedPtr = 1;
    void* mem = bnet_alloc_dbg(0x58, 0xb, "bnet_node", 0);
    if (mem != reinterpret_cast<void*>(out)) {
        out->taggedPtr = reinterpret_cast<u64>(mem) | 1ull;
    }
    if (mem != nullptr) {
        bnet_node_move_b(mem, src);
    }
    bnet_release_sso(src + 1);
    return out;
}

// 0x141C4CAD0 (real 0x141C4D6D0, 170B)
u8 bnet_writer_put_packed_key(const BnetPackedKey* key, void* unused, BnetStreamWriter* writer) {
    (void)unused;
    BnetPackedKey k = *key;
    if ((k.high >> 58) >= 0x35u) {
        k.low = 3;
        k.high = 0x0400000000000000uLL;
    }
    u32 prevPos = writer->pos;
    u8* dst = bnet_writer_reserve(writer, 0x80);
    i32 len = bnet_fmt_packed_key(&k, dst, 0x80);
    dst[len] = 0;
    writer->pos = prevPos + 1 + static_cast<u32>(len);
    auto* vtbl = *reinterpret_cast<void (***)(BnetStreamWriter*)>(writer);
    vtbl[7](writer);
    return (static_cast<u32>(len - 1) <= 0x7eu) ? 1u : 0u;
}

// 0x14225FBB0 (real 0x1422607B0, 169B)
void bnet_str_concat_parts(BnetStrDst* dst, const char* prefix, const BnetStrView* view) {
    bnet_str_append(dst, prefix, (prefix[0] != '\0') ? std::strlen(prefix) : 0);
    const char* a = g_bnet_sep_a;
    bnet_str_append(dst, a, (a[0] != '\0') ? std::strlen(a) : 0);
    bnet_str_append(dst, view->ptr, view->len);
    const char* b = g_bnet_sep_b;
    bnet_str_append(dst, b, (b[0] != '\0') ? std::strlen(b) : 0);
}

// 0x141C48D90 (real 0x141C49990, 166B)
u8 bnet_reader_read_cstr(BnetSlice* out, BnetStreamReader* reader, u64 len, u8 zeroCopy) {
    if (len == 0) {
        return 1;
    }
    if (len == 1) {
        bnet_slice_init(out);
        out->ptr = reinterpret_cast<const char*>(g_bnet_empty);
        out->len = 0;
        out->owned = 0;
        return 1;
    }
    const u8* ptr = nullptr;
    bnet_reader_read(reader, &ptr, static_cast<u32>(len));
    if (ptr == nullptr || ptr[len - 1] != 0) {
        return 0;
    }
    u32 strLen = static_cast<u32>(len - 1);
    if (zeroCopy != 0) {
        bnet_slice_init(out);
        out->ptr = reinterpret_cast<const char*>(ptr);
        out->len = strLen;
        out->owned = 0;
    } else {
        bnet_slice_copy(out, reinterpret_cast<const char*>(ptr), strLen);
    }
    return 1;
}

// 0x141C499D0 (real 0x141C4A5D0, 165B)
u8 bnet_codec_dispatch_v2(u8* obj, void* unused, void* arg, u32 ver, void* extra) {
    (void)unused;
    if (ver != 2) {
        return 0;
    }
    for (u32 i = 0; i < 4; ++i) {
        u8* field = (obj != nullptr) ? (obj + g_bnet_codec_offsets[i]) : nullptr;
        auto* vtbl = reinterpret_cast<u8 (***)(u8*, u32, void*, u32, void*)>(g_bnet_codec_vtbls[i]);
        if ((*vtbl)[0x1a](field, 0, arg, 2, extra) == 0) {
            return 0;
        }
    }
    return 1;
}

// 0x141C4BB80 (real 0x141C4C780, 165B)
u8 bnet_writer_put_hex(BnetStreamReader* src, void* unused, BnetStreamWriter* dst) {
    (void)unused;
    u32 len = src->bitPos;
    u32 savedLimit = src->bitLimit;
    u32 outCap = len * 2 + 1;
    u8* out = bnet_writer_reserve(dst, outCap);
    src->bitLimit = 0;
    const u8* data = nullptr;
    bnet_reader_read(src, &data, len);
    if (len != 0 && data != nullptr) {
        bnet_hex_encode(out, outCap, data, len, 0, 0);
    } else {
        out[0] = 0;
    }
    auto* vtbl = *reinterpret_cast<void (***)(BnetStreamWriter*)>(dst);
    vtbl[7](dst);
    src->bitLimit = savedLimit;
    return 1;
}

// 0x141C16AC0 (real 0x141C176C0, 164B)
void* bnet_pool_acquire(BnetObjPool* pool) {
    if (pool->used < pool->count) {
        void* item = pool->items[pool->used];
        pool->used++;
        return item;
    }
    if (pool->count == pool->capacity) {
        bnet_pool_grow(pool, pool->capacity + 1);
    }
    void* mem = bnet_alloc_dbg(0x28, 0xb, "bnet_pool", 0x16c);
    if (mem != nullptr) {
        bnet_obj_ctor(mem);
    }
    pool->count++;
    pool->items[pool->used] = mem;
    pool->used++;
    return mem;
}

// 0x142251180 (real 0x142251D80, 162B)
u8 bnet_map_lookup_str(BnetMapCtx* ctx, const void* key, void* out) {
    BnetMapSlice* node = nullptr;
    bnet_map_find(ctx->tree, &node, key);
    const char* ptr = nullptr;
    u32 len = 0;
    if (node != reinterpret_cast<BnetMapSlice*>(ctx->sentinel) &&
        bnet_map_key_eq(ctx->tree, node->key, key) != 0) {
        ptr = node->ptr;
        len = node->len;
    }
    if (ptr == nullptr) {
        return 0;
    }
    bnet_buf_assign(out, ptr, len);
    return 1;
}

// 0x142262D70 (real 0x142263970, 161B)
BnetKvMap* bnet_kv_map_from_array(BnetKvMap* map, const BnetKvArray* arr) {
    std::memset(map, 0, sizeof(*map));
    map->initialCap = 8;
    map->loadFactor = 1.0f;
    for (u64 i = 0; i < arr->count; ++i) {
        const BnetKvEntry* e = &arr->data[i];
        u64 key[2] = { e->keyA, e->keyB };
        u64 val[2] = { e->valA, e->valB };
        bnet_kv_insert(map, key, val);
    }
    return map;
}

// 0x141BEFF50 (real 0x141BF0B50, 160B)
void bnet_str_arr_destroy(BnetArrOwner* owner) {
    for (u64 i = 0; i < owner->count; ++i) {
        BnetStrArr* e = &owner->data[i];
        bnet_str_dtor(e->tailObj);
        if (e->capFlags >= 0) {
            bnet_free_tagged(e->heapPtr, -6, 0, g_bnet_tag_mem);
        }
        bnet_str_dtor(e->pad10);
    }
    if (owner->capFlags >= 0) {
        bnet_free_tagged(owner->data, -6, 0, g_bnet_tag_arr);
        owner->data = nullptr;
    }
}

// 0x141BF26A0 (real 0x141BF32A0, 160B)
void* bnet_map_take_and_release(BnetHashMap* map, BnetKeyItem* item) {
    u32 key = item->key;
    if (map->buckets != nullptr) {
        u64 h = static_cast<u64>(key) * 0xff51afd7ed558ccduLL;
        h ^= h >> 33;
        h *= 0xc4ceb9fe1a85ec53uLL;
        h ^= h >> 33;
        u64 idx = h & (map->bucketCount - 1);
        BnetHashNode** slot = &map->buckets[idx];
        BnetHashNode* cur = *slot;
        while (cur != nullptr && cur->key != key) {
            slot = &cur->next;
            cur = cur->next;
        }
        BnetHashNode* found = *slot;
        if (found != nullptr) {
            void* val = found->valPtr;
            bnet_item_release(item);
            return val;
        }
    }
    bnet_item_release(item);
    return nullptr;
}

} // extern "C"
