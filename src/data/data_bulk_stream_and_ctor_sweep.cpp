#include "wow/data.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct DataRelayHost {
    u8 pad00[0x280];
    void* backend;
};

struct DataPoolList {
    void** items;
    i32 used;
    i32 count;
    i32 capacity;
};

struct DataPoolItem {
    void* vtbl;
    u8 body[0x20];
};

struct DataScopedHolder {
    void* vtbl;
    u8 body[0x28];
    u8 active;
};

struct DataStreamWrap {
    u8 pad00[0x10];
    void** bufPtr;
    u8 pad18[0x10];
    i64 limit;
    i64 pos;
};

struct DataMultiStrObj {
    u32 version;
    u8 pad04[0x04];
    u8 strA[0x28];
    u8 strB[0x28];
    u8 strC[0x28];
    u8 strD[0x28];
};

struct DataNodePair {
    u8 pad00[0x08];
    void* prev;
    void* next;
    u8 pad18[0x10];
    void* resA;
    u8 pad30[0x08];
    void* resB;
};

struct DataNodeOwner {
    DataNodePair* node;
};

struct DataChainedDtor {
    void* vtbl;
    u8 pad08[0x30];
    u8 inner[0x20];
};

struct DataVtblCtor {
    void* vtbl;
    u8 pad08[0x10];
    u32 flags;
    u8 pad1C[0x04];
    u8 sub[0x20];
};

struct DataSizedObj {
    void* vtbl;
    u8 pad08[0xF8];
    u8 tail[0x20];
};

extern "C" {
void* data_alloc_dbg(u32 size, u32 tag, const char* file, u32 hash, u32 line); // 0x14020A0E0
void data_free_sized(void* ptr, u32 size); // 0x14020A260
void data_pool_grow(DataPoolList* list, i32 newCap); // 0x1403CDFB0
void data_pool_item_base_init(void* body); // 0x140210770
void data_pool_item_fin_b(DataPoolItem* item); // 0x141E48FC0

void data_h_dtor_1(void* self); // 0x1406DCB20
void data_h_clear_1(void* body); // 0x1406E7B50
void data_h_fin_1(void* body); // 0x1406FA9D0
void data_h_dtor_2(void* self); // 0x1406DCD30
void data_h_clear_2(void* body); // 0x1406E7A90
void data_h_fin_2(void* body); // 0x1406FC6C0

void data_strm_prepare(void* strm, i32 mode); // 0x1421D75D0
bool data_strm_write_a(void* strm, u32 val); // 0x1421D8540

void data_multi_str_base(DataMultiStrObj* self); // 0x141F8AA30
void data_str_assign(void* dst, const void* src); // 0x140382540

void data_pool_free_a(void* pool, void* item); // 0x140486920
void data_pool_free_b(void* pool, void* item); // 0x1404869C0

void data_chain_1a(void* sub); // 0x1406EE670
void data_chain_1b(void* sub); // 0x1406ECC40
void data_chain_1c(void* self); // 0x1406ECB90
void data_chain_2a(void* sub); // 0x1406F8660
void data_chain_2b(void* sub); // 0x1406F73D0
void data_chain_2c(void* self); // 0x1406F7320
void data_chain_3a(void* sub); // 0x1406FE0B0
void data_chain_3b(void* sub); // 0x1406FC770
void data_chain_3c(void* self); // 0x1406FC610

void data_ctor_1a(void* sub); // 0x140AE9E30
void data_ctor_1b(void* sub, const void* src); // 0x140B0C0C0
void data_ctor_2a(void* sub); // 0x140C4DFA0
void data_ctor_2b(void* sub, const void* src); // 0x140B10390

void data_sized_1a(void* sub); // 0x1421404B0
void data_sized_1b(void* sub); // 0x14213C1B0

extern const char g_data_pool_tag[]; // 0x1426A56A0
extern u8 g_data_pool_vtbl[]; // 0x1428BA020
extern u8 g_data_hvtbl_1[]; // 0x1426F0FC8
extern void* g_data_hfn_1; // 0x1406FA050
extern u8 g_data_hvtbl_2[]; // 0x1426F1010
extern void* g_data_hfn_2; // 0x1406FBE20
extern void* g_data_pool_mgr; // 0x142CB2950
extern u8 g_data_chain_vtbl_1[]; // 0x1426F0680
extern u8 g_data_chain_vtbl_2[]; // 0x1426F0E20
extern u8 g_data_chain_vtbl_3[]; // 0x1426F1050
extern u8 g_data_ctor_vtbl_1[]; // 0x14278EBB0
extern u8 g_data_ctor_vtbl_2[]; // 0x14278DDB0
extern u8 g_data_sized_vtbl[]; // 0x14290B578
}

using ClearFn = void(*)(void*);

// W6F017 data (146B) - Backend vtable relay forwarders
using GetObjFn = void*(*)(void*);
using Relay4Ptr = i32(*)(void*, void*, void*, u32);
using Relay4Int = i32(*)(void*, u32, u32, u32);

i32 data_relay_ptr(DataRelayHost* self, void* a, void* b, u32 c) { // 0x141F8EF00 (74B)
    void* be = self->backend;
    void* target = (*reinterpret_cast<GetObjFn**>(be))[0x22](be);
    return (*reinterpret_cast<Relay4Ptr**>(target))[0x07](target, a, b, c);
}

i32 data_relay_int(DataRelayHost* self, u32 a, u32 b, u32 c) { // 0x141F91240 (72B)
    void* be = self->backend;
    void* target = (*reinterpret_cast<GetObjFn**>(be))[0x22](be);
    return (*reinterpret_cast<Relay4Int**>(target))[0x01](target, a, b, c);
}

// W6F022 data (198B) - Growable pool item acquire
static u32 fnv1a_32(const char* s) {
    u32 h = 0x811C9DC5u;
    for (; *s; ++s) {
        h ^= static_cast<u8>(*s);
        h *= 0x01000193u;
    }
    return h;
}

void* data_pool_acquire(DataPoolList* pool) { // 0x141F5C350 (198B)
    if (pool->used < pool->count) {
        return pool->items[pool->used++];
    }
    if (pool->count == pool->capacity) {
        data_pool_grow(pool, pool->capacity + 1);
    }
    DataPoolItem* item = static_cast<DataPoolItem*>(
        data_alloc_dbg(0x28, 0x0B, g_data_pool_tag, fnv1a_32(g_data_pool_tag), 0x16C));
    if (item) {
        item->vtbl = g_data_pool_vtbl;
        data_pool_item_base_init(item->body);
        data_pool_item_fin_b(item);
    }
    pool->items[pool->used] = item;
    ++pool->count;
    ++pool->used;
    return item;
}

// W6F024 data (196B) - Scoped holder destructors
void data_holder_dtor_1(DataScopedHolder* self) { // 0x1406FA960 (98B)
    self->vtbl = g_data_hvtbl_1;
    if (self->active) {
        data_h_dtor_1(self);
        ClearFn fn = *reinterpret_cast<ClearFn*>(self->vtbl);
        if (fn == reinterpret_cast<ClearFn>(&g_data_hfn_1)) data_h_clear_1(self->body);
        else fn(self);
        self->active = 0;
    }
    data_h_fin_1(self->body);
}

void data_holder_dtor_2(DataScopedHolder* self) { // 0x1406FC610 (98B)
    self->vtbl = g_data_hvtbl_2;
    if (self->active) {
        data_h_dtor_2(self);
        ClearFn fn = *reinterpret_cast<ClearFn*>(self->vtbl);
        if (fn == reinterpret_cast<ClearFn>(&g_data_hfn_2)) data_h_clear_2(self->body);
        else fn(self);
        self->active = 0;
    }
    data_h_fin_2(self->body);
}

// W6F058 data (131B) - Stream put with flush check
bool data_strm_put_a(DataStreamWrap* self, u32 val) { // 0x1421D6A80 (131B)
    data_strm_prepare(&self->bufPtr, 6);
    bool ok = data_strm_write_a(&self->bufPtr, val);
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

// W6F063 (246B) - Multi-string object constructors
static DataMultiStrObj* multi_str_init_common(DataMultiStrObj* self, const void* a, const void* b, const void* c, const void* d) {
    data_multi_str_base(self);
    self->version = 1;
    data_str_assign(self->strA, a);
    data_str_assign(self->strD, b);
    data_str_assign(self->strB, c);
    data_str_assign(self->strC, d);
    return self;
}
DataMultiStrObj* data_multi_str_ctor_1(DataMultiStrObj* s, const void* a, const void* b, const void* c, const void* d) { return multi_str_init_common(s, a, b, c, d); } // 0x141F8AD40 (123B)
DataMultiStrObj* data_multi_str_ctor_2(DataMultiStrObj* s, const void* a, const void* b, const void* c, const void* d) { return multi_str_init_common(s, a, b, c, d); } // 0x141F8AE50 (123B)

// W6F065 data (123B) - Pooled node owner destructor
void data_node_owner_dtor(DataNodeOwner* self) { // 0x140406D40 (123B)
    DataNodePair* n = self->node;
    if (n->resA) data_pool_free_a(g_data_pool_mgr, n->resA);
    if (n->resB) data_pool_free_b(g_data_pool_mgr, n->resB);
    DataNodePair* cur = self->node;
    if (!cur) return;
    if (cur->prev) {
        *static_cast<void**>(cur->next) = cur->prev;
        static_cast<void**>(cur->prev)[1] = cur->next;
    }
    cur->next = nullptr;
    cur->prev = nullptr;
    data_free_sized(cur, 0x48);
}

// W6F068 data (177B) - Chained destructors
void data_chain_dtor_1(DataChainedDtor* self) { // 0x1406ECC00 (59B)
    self->vtbl = g_data_chain_vtbl_1;
    data_chain_1a(self->inner);
    data_chain_1b(self->inner);
    data_chain_1c(self);
}
void data_chain_dtor_2(DataChainedDtor* self) { // 0x1406F7390 (59B)
    self->vtbl = g_data_chain_vtbl_2;
    data_chain_2a(self->inner);
    data_chain_2b(self->inner);
    data_chain_2c(self);
}
void data_chain_dtor_3(DataChainedDtor* self) { // 0x1406FC680 (59B)
    self->vtbl = g_data_chain_vtbl_3;
    data_chain_3a(self->inner);
    data_chain_3b(self->inner);
    data_chain_3c(self);
}

// W6F070 data (156B) - Vtable copy constructors
DataVtblCtor* data_ctor_copy_1(DataVtblCtor* self, const void* src) { // 0x140ACD910 (78B)
    self->vtbl = g_data_ctor_vtbl_1;
    self->flags = 0;
    data_ctor_1a(self->sub);
    data_ctor_1b(self->sub, src);
    return self;
}
DataVtblCtor* data_ctor_copy_2(DataVtblCtor* self, const void* src) { // 0x140ADF830 (78B)
    self->vtbl = g_data_ctor_vtbl_2;
    self->flags = 0;
    data_ctor_2a(self->sub);
    data_ctor_2b(self->sub, src);
    return self;
}

// W6F073 data (78B) - Scalar deleting destructor
DataSizedObj* data_sized_dtor(DataSizedObj* self, u32 flags) { // 0x14213C6D0 (78B)
    self->vtbl = g_data_sized_vtbl;
    data_sized_1a(self->tail);
    data_sized_1b(&self->vtbl + 1);
    if (flags & 1u) data_free_sized(self, 0x118);
    return self;
}
