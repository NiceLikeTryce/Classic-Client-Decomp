#include "wow/data.h"
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct DataListNode {
    DataListNode* next;
    DataListNode* prev;
    u8 payload[0x38];
};

struct DataListHead {
    DataListNode* head;
    DataListNode* tail;
    u64 count;
};

struct DataSortedPair {
    u16 key;
    u8 value;
    u8 pad03;
};

struct DataSortedMap {
    u8 pad00[0x38];
    u16 keyBias;
    u8 pad3A[0x06];
    u8 valueBias;
    u8 pad41[0x37];
    DataSortedPair* items;
    u64 count;
    u64 capAndFlags;
};

struct DataPoolNode {
    DataPoolNode* next;
    u8 pad08[0x100];
    void* statsOwner;
};

struct DataPoolStats {
    u8 pad00[0x1108];
    i32 allocCount;
};

struct DataPoolState {
    DataPoolNode* freeList;
};

struct DataStrScratch {
    u8 storage[0x2000];
    void* context;
    i32 count;
};

struct DataFormatResult {
    u8 pad00[0x20];
    i32 written;
};

extern "C" {
DataListNode* data_list_alloc_0(u8* tag, u64 count); // 0x14125D400
DataListNode* data_list_alloc_1(u8* tag, u64 count); // 0x14125D544
DataListNode* data_list_alloc_2(u8* tag, u64 count); // 0x14125D5B0
void* data_list_ctor(u64 size, u8 flag, DataListNode* node); // 0x141203B00
void* data_list_init_0(void* mem); // 0x1411F80EC
void* data_list_init_1(void* mem); // 0x1411F8128
void* data_list_init_2(void* mem); // 0x1411F8094

void data_sorted_reserve(DataSortedPair** itemsPtr, u64 newCap); // 0x140883820

i32 data_buf_len(const void* buf); // 0x142126AB0
void data_buf_init(void* buf, i32 cap); // 0x142125790
void data_buf_append_pair(const void* a, const void* b, void* out); // 0x142125CE0
void data_buf_finish_a(void* dst, const void* src, void* out); // 0x142125BE0
void data_buf_finish_b(void* dst, const void* src, void* out); // 0x142125C60
void data_buf_dtor(void* buf); // 0x142125690

i32 data_lua_is_number(void* L, i32 idx); // 0x14058F500
void data_lua_error(void* L, const char* msg); // 0x140591520
double data_lua_to_number(void* L, i32 idx); // 0x1405909C0
void data_mask_apply_a(); // 0x141809210
void data_mask_sync_a(); // 0x141099150
i32 data_mask_index_a(i32 raw); // 0x141809480
void data_mask_apply_b(); // 0x14182C950
void data_mask_sync_b(); // 0x14109BCC0
i32 data_mask_index_b(i32 raw); // 0x14182D360

void data_scratch_init(void* buf, i32 value); // 0x1412028A0
void data_scratch_emit_a(void* dst, const void* src); // 0x14120310C
void data_scratch_emit_b(void* dst, const void* src); // 0x1406FFD10
void data_scratch_cleanup(void* inner); // 0x1412037A0

void data_pool_lock(void* lock); // 0x1404E0D10
void data_pool_unlock(void* lock); // 0x1404E0D40
void data_pool_refill_0(DataPoolState* pool); // 0x14218FDB0
void data_pool_refill_1(DataPoolState* pool); // 0x1421A5CF0
void data_pool_refill_2(DataPoolState* pool); // 0x1421A9E20

u64 data_fmt_options(); // 0x14050F31C
i32 data_vformat_0(void* dst, void* args, i32 flags, void* ctx); // 0x1404D6370
i32 data_vformat_1(void* dst, void* args, i32 flags, void* ctx); // 0x1404D6FA0
i32 data_vformat_2(void* dst, void* args, i32 flags, void* ctx); // 0x1404D7C30

extern const char g_data_mask_err_num_a[]; // 0x14280AC70
extern const char g_data_mask_err_idx_a[]; // 0x14280AC98
extern u32 g_data_mask_bits_a; // 0x142BBB500
extern const char g_data_mask_err_num_b[]; // 0x14280CCF8
extern const char g_data_mask_err_idx_b[]; // 0x14280CD20
extern u32 g_data_mask_bits_b; // 0x1431C2120

extern u8 g_data_pool_lock_0[]; // 0x1432AC580
extern DataPoolState g_data_pool_state_0; // 0x1432AB470
extern u8 g_data_pool_lock_1[]; // 0x1432F2880
extern DataPoolState g_data_pool_state_1; // 0x1432F1970
extern u8 g_data_pool_lock_2[]; // 0x1432F5640
extern DataPoolState g_data_pool_state_2; // 0x1432F49B0

extern const char g_data_fmt_ctx_0[]; // 0x1426C8BD8
extern const char g_data_fmt_ctx_1[]; // 0x1426C8BE8
extern const char g_data_fmt_ctx_2[]; // 0x1426C8BF8
}

static u8* list_push_front_impl(
    DataListHead* list,
    DataListNode* (*allocFn)(u8*, u64),
    void* (*initFn)(void*))
{
    u8 tag = 0;
    DataListNode* node = allocFn(&tag, 1);
    void* constructed = data_list_ctor(0x48, 0, node);
    if (constructed) {
        initFn(constructed);
    }
    node->next = list->head;
    node->prev = reinterpret_cast<DataListNode*>(list);
    list->head = node;
    node->next->prev = node;
    ++list->count;
    return node->payload;
}

// 0x1411F90A8 (211B) - Allocate and prepend linked-list node variant 0
u8* data_list_push_front_0(DataListHead* list) { return list_push_front_impl(list, data_list_alloc_0, data_list_init_0); }
// 0x1411F9324 (211B) - Allocate and prepend linked-list node variant 1
u8* data_list_push_front_1(DataListHead* list) { return list_push_front_impl(list, data_list_alloc_1, data_list_init_1); }
// 0x1411F93F8 (211B) - Allocate and prepend linked-list node variant 2
u8* data_list_push_front_2(DataListHead* list) { return list_push_front_impl(list, data_list_alloc_2, data_list_init_2); }

static bool sorted_upsert_impl(DataSortedMap* map, u16 rawKey, u8 rawVal) {
    u16 key = static_cast<u16>(rawKey - map->keyBias);
    u8 val = static_cast<u8>(rawVal + map->valueBias);

    if (map->count > 0) {
        DataSortedPair* lo = map->items;
        DataSortedPair* hi = lo + map->count;
        while (lo != hi) {
            i64 mid = (hi - lo) / 2;
            if (lo[mid].key < key) {
                lo = lo + mid + 1;
            } else {
                hi = lo + mid;
            }
        }
        DataSortedPair* end = map->items + map->count;
        if (lo != end && lo->key == key) {
            lo->value = val;
            return false;
        }
    }

    DataSortedPair entry{ key, val, 0 };
    u64 cap = map->capAndFlags & 0x7FFFFFFFFFFFFFFFULL;
    if (map->count == cap) {
        data_sorted_reserve(&map->items, cap + 1);
    }
    map->items[map->count] = entry;
    ++map->count;
    return true;
}

// 0x1408770C0 (275B) - Binary-search upsert into sorted key/byte map A
bool data_sorted_map_upsert_a(DataSortedMap* map, u16 key, u8 val) { return sorted_upsert_impl(map, key, val); }
// 0x140877A50 (277B) - Binary-search upsert into sorted key/byte map B
bool data_sorted_map_upsert_b(DataSortedMap* map, u16 key, u8 val) { return sorted_upsert_impl(map, key, val); }

static void combine_data_buffers(
    void* out, const void* lhs, const void* rhs,
    void (*finishFn)(void*, const void*, void*))
{
    i32 cap = data_buf_len(lhs) / 7 + data_buf_len(rhs) / 7;
    u8 tmp[0x28]{};
    data_buf_init(tmp, cap);
    data_buf_append_pair(lhs, rhs, tmp);
    finishFn(out, tmp, out);
    data_buf_dtor(tmp);
}

// 0x1420F9620 (169B) - Combine two encoded data buffers variant A
void data_buf_combine_a(void* out, const void* lhs, const void* rhs) { combine_data_buffers(out, lhs, rhs, data_buf_finish_a); }
// 0x1420F9CD0 (169B) - Combine two encoded data buffers variant B
void data_buf_combine_b(void* out, const void* lhs, const void* rhs) { combine_data_buffers(out, lhs, rhs, data_buf_finish_b); }

static i32 lua_clear_mask_bit(
    void* L,
    const char* errNum,
    const char* errIdx,
    u32* maskPtr,
    i32 (*mapIdxFn)(i32),
    void (*applyFn)(),
    void (*syncFn)())
{
    if (!data_lua_is_number(L, 1)) {
        data_lua_error(L, errNum);
        return 0;
    }
    i32 idx = static_cast<i32>(data_lua_to_number(L, 1)) - 1;
    if (idx < 0) {
        *maskPtr = 0;
        applyFn();
        syncFn();
        return 0;
    }
    i32 bit = mapIdxFn(idx);
    if (bit < 0) {
        data_lua_error(L, errIdx);
        return 0;
    }
    *maskPtr &= ~(1u << bit);
    applyFn();
    syncFn();
    return 0;
}

// 0x141806C70 (160B) - Clear flag bit in data mask A from Lua index
i32 data_lua_clear_mask_a(void* L) {
    return lua_clear_mask_bit(L, g_data_mask_err_num_a, g_data_mask_err_idx_a, &g_data_mask_bits_a, data_mask_index_a, data_mask_apply_a, data_mask_sync_a);
}
// 0x14182B450 (160B) - Clear flag bit in data mask B from Lua index
i32 data_lua_clear_mask_b(void* L) {
    return lua_clear_mask_bit(L, g_data_mask_err_num_b, g_data_mask_err_idx_b, &g_data_mask_bits_b, data_mask_index_b, data_mask_apply_b, data_mask_sync_b);
}

static void* scratch_emit_impl(const u8* ctxHolder, void* dst, i32 value, void (*emitFn)(void*, const void*)) {
    DataStrScratch scratch{};
    scratch.context = *reinterpret_cast<void* const*>(ctxHolder + 0x98);
    scratch.count = value;
    data_scratch_init(scratch.storage, value);
    emitFn(dst, scratch.storage);
    data_scratch_cleanup(scratch.storage + 8);
    return dst;
}

// 0x1412371FC (149B) - Format scratch record into destination variant A
void* data_scratch_emit_wrap_a(const u8* ctxHolder, void* dst, i32 value) { return scratch_emit_impl(ctxHolder, dst, value, data_scratch_emit_a); }
// 0x141237294 (149B) - Format scratch record into destination variant B
void* data_scratch_emit_wrap_b(const u8* ctxHolder, void* dst, i32 value) { return scratch_emit_impl(ctxHolder, dst, value, data_scratch_emit_b); }

static DataPoolNode* pool_pop_locked(void* lock, DataPoolState* pool, void (*refillFn)(DataPoolState*)) {
    data_pool_lock(lock);
    DataPoolNode* node = pool->freeList;
    if (!node) {
        refillFn(pool);
        node = pool->freeList;
    }
    pool->freeList = node->next;
    if (node->statsOwner) {
        auto* stats = static_cast<DataPoolStats*>(node->statsOwner);
        ++stats->allocCount;
    }
    data_pool_unlock(lock);
    return node;
}

// 0x14218F930 (98B) - Pop node from locked data pool 0
DataPoolNode* data_pool_pop_0() { return pool_pop_locked(g_data_pool_lock_0, &g_data_pool_state_0, data_pool_refill_0); }
// 0x1421A5B80 (95B) - Pop node from locked data pool 1
DataPoolNode* data_pool_pop_1() { return pool_pop_locked(g_data_pool_lock_1, &g_data_pool_state_1, data_pool_refill_1); }
// 0x1421A9CA0 (98B) - Pop node from locked data pool 2
DataPoolNode* data_pool_pop_2() { return pool_pop_locked(g_data_pool_lock_2, &g_data_pool_state_2, data_pool_refill_2); }

static i32 vfmt_dispatch(void* dst, const char* fmtCtx, i32 (*fmtFn)(void*, void*, i32, void*), void* vaFirst) {
    struct FmtArgs {
        const char* ctx;
        u64 options;
        i32 result;
        i32 pad;
    } args{ fmtCtx, data_fmt_options(), 0, 0 };
    fmtFn(dst, vaFirst, 0, &args);
    return args.result;
}

// 0x1404D9620 (92B) - Formatted data write wrapper 0
i32 data_vformat_wrap_0(void* dst, void* vaFirst) { return vfmt_dispatch(dst, g_data_fmt_ctx_0, data_vformat_0, vaFirst); }
// 0x1404D9680 (92B) - Formatted data write wrapper 1
i32 data_vformat_wrap_1(void* dst, void* vaFirst) { return vfmt_dispatch(dst, g_data_fmt_ctx_1, data_vformat_1, vaFirst); }
// 0x1404D96E0 (92B) - Formatted data write wrapper 2
i32 data_vformat_wrap_2(void* dst, void* vaFirst) { return vfmt_dispatch(dst, g_data_fmt_ctx_2, data_vformat_2, vaFirst); }
