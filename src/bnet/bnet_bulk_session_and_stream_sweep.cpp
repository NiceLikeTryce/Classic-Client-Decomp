#include "wow/bnet.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct BnetPoolList {
    void** items;
    i32 used;
    i32 count;
    i32 capacity;
};

struct BnetPoolItem {
    void* vtbl;
    u8 body[0x20];
};

struct BnetStreamWrap {
    u8 pad00[0x10];
    void** bufPtr;
    u8 pad18[0x10];
    i64 limit;
    i64 pos;
};

struct BnetSessionObj {
    u8** vtbl;
    u8 pad08[0x1B0];
    u32 state;
};

extern "C" {
void* bnet_alloc_dbg(u32 size, u32 tag, const char* file, u32 hash, u32 line); // 0x14020A0E0
void bnet_pool_grow(BnetPoolList* list, i32 newCap); // 0x1403CDFB0
void bnet_pool_item_base_init(void* body); // 0x140210770
void bnet_pool_item_fin_a(BnetPoolItem* item); // 0x141D9AF40

void bnet_strm_prepare(void* strm, i32 mode); // 0x1421D75D0
bool bnet_strm_write_b(void* strm, u32 val); // 0x1421D8C30

i32 bnet_session_find(void* mgr, const void* key, BnetSessionObj** out); // 0x141C8F430

extern const char g_bnet_pool_tag[]; // 0x1426A56A0
extern u8 g_bnet_pool_vtbl[]; // 0x1428A5618
}

static u32 bnet_fnv1a_32(const char* s) {
    u32 h = 0x811C9DC5u;
    for (; *s; ++s) {
        h ^= static_cast<u8>(*s);
        h *= 0x01000193u;
    }
    return h;
}

// W6F022 bnet (198B) - Growable pool item acquire
void* bnet_pool_acquire(BnetPoolList* pool) { // 0x141EE2190 (198B)
    if (pool->used < pool->count) {
        return pool->items[pool->used++];
    }
    if (pool->count == pool->capacity) {
        bnet_pool_grow(pool, pool->capacity + 1);
    }
    BnetPoolItem* item = static_cast<BnetPoolItem*>(
        bnet_alloc_dbg(0x28, 0x0B, g_bnet_pool_tag, bnet_fnv1a_32(g_bnet_pool_tag), 0x16C));
    if (item) {
        item->vtbl = g_bnet_pool_vtbl;
        bnet_pool_item_base_init(item->body);
        bnet_pool_item_fin_a(item);
    }
    pool->items[pool->used] = item;
    ++pool->count;
    ++pool->used;
    return item;
}

// W6F058 bnet (131B) - Stream put with flush check
bool bnet_strm_put_b(BnetStreamWrap* self, u32 val) { // 0x1421D7D30 (131B)
    bnet_strm_prepare(&self->bufPtr, 6);
    bool ok = bnet_strm_write_b(&self->bufPtr, val);
    if (self->pos == self->limit) {
        u8* owner = static_cast<u8*>(*self->bufPtr);
        i32 off = *reinterpret_cast<i32*>(*reinterpret_cast<u8**>(owner) + 4);
        void* inner = *reinterpret_cast<void**>(owner + off + 8);
        if (inner && *reinterpret_cast<i32*>(owner + off + 0x10) == 0) {
            i32 rc = (*reinterpret_cast<i32(**)(void*)>(*static_cast<u8**>(inner) + 0x20))(inner);
            if (rc == -1) *reinterpret_cast<i32*>(owner + off + 0x10) |= 1;
        }
    }
    return ok;
}

// W6F061 (249B) - Session lookup and vtable dispatch
using SessionRpcFn = i32(*)(BnetSessionObj*, const void*, void*, void*, void*);

i32 bnet_session_dispatch_1(void* mgr, const void* key, void* a, void* b, void* c) { // 0x141C74FA0 (127B)
    BnetSessionObj* s = nullptr;
    i32 rc = bnet_session_find(mgr, key, &s);
    if (rc != 0) return rc;
    if (s->state != 0 && s->state != 7) return 0x36;
    SessionRpcFn fn = *reinterpret_cast<SessionRpcFn*>(reinterpret_cast<u8*>(s->vtbl) + 0xC0);
    return fn(s, key, a, b, c);
}

i32 bnet_session_dispatch_2(void* mgr, const void* key, void* a, void* b, void* c) { // 0x141C75F50 (122B)
    BnetSessionObj* s = nullptr;
    i32 rc = bnet_session_find(mgr, key, &s);
    if (rc != 0) return rc;
    if (s->state != 0 && s->state != 7) return 0x36;
    SessionRpcFn fn = *reinterpret_cast<SessionRpcFn*>(reinterpret_cast<u8*>(s->vtbl) + 0x40);
    return fn(s, key, a, b, c);
}
