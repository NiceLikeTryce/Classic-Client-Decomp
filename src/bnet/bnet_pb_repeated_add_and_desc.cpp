#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct PbSmallStr;
struct MeterEntry;
struct BnetDescPtrVec;

struct PbDescVec {
    void** items;
    std::size_t size;
    std::size_t cap_tagged;
};

struct PbDescMsgStr {
    const char* data;
    std::size_t len;
};

struct PbRepeatedPtrField {
    void** elements;
    std::int32_t current_size;
    std::int32_t allocated_size;
    std::int32_t total_size;
    std::int32_t pad14;
};

struct PbRepeatedHolder {
    std::uint8_t pad0[0x18];
    PbRepeatedPtrField field;
};

struct PbDescBuilderState {
    std::uint64_t link_a;
    std::uint64_t link_b;
    std::uint64_t link_c;
    const void* pool;
    void* tables;
    std::uint8_t flag28;
    std::uint8_t flag29;
    std::uint8_t flag2A;
    std::uint8_t pad2B[5];
    void* map_root;
    void* map_left;
    void* map_right;
    std::uint8_t map_flag;
    std::uint8_t pad49[7];
    void* map_extra;
};

struct PbZeroCopyStream {
    void* vtbl;
    struct {
        std::uint64_t pad0;
        std::int64_t size;
    }* buffer;
};

struct PbFactoryClosure {
    void* vtbl;
    void* fn;
    bool flag;
};

struct PbFactoryInsertOut {
    std::uint8_t pad0[0x18];
    bool inserted;
};

struct PbFactoryKey {
    const char* name;
    void* callback;
};

struct RpcMeterEntryObj {
    std::uint32_t param_a;
    std::uint32_t param_b;
    void* cloned_req;
    void* cloned_msg;
};

struct RpcVirtualObj {
    void** vtbl;
};

struct RpcConnPtr {
    RpcVirtualObj* ptr;
};

struct LogSinkNode {
    std::uint64_t slot_a;
    std::uint64_t slot_b;
    std::uint64_t slot_c;
    std::uint32_t id;
};

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern void atl_buf_mgr_ctor_140210770(void* buf); // 0x140211370
extern void pb_rep_reserve_1403cdfb0(void* rep); // 0x1403CEBB0
extern void pb_once_init_1403d0db0(std::int64_t*, void*, void*); // 0x1403D19B0
extern void pb_closure_dtor_1403cca60(void*); // 0x1403CD660
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* s, const char* msg); // 0x1403CDD70
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern void InitDescriptorTables(void* tables); // 0x1421ED500
extern void ReserveDescGroupVec(BnetDescPtrVec* vec, std::size_t minCap); // 0x14220E120
extern void pb_desc_str_vec_reserve_14220dec0(PbDescVec* vec, std::size_t minCap); // 0x14220DEC0
extern void* pb_desc_item60_ctor_142235af0(void* mem); // 0x142235AF0
extern void pb_msg_factory_once_cb_14220f320(); // 0x14220F320
extern PbFactoryInsertOut* pb_msg_factory_insert_14220fd90(void* map, PbFactoryInsertOut* out, const PbFactoryKey* key); // 0x14220FD90
extern void meter_copy_req_141e6f290(void* dst, const void* src); // 0x141E6FE90
extern MeterEntry*** meter_map_get_141f620d0(void* map, std::uint64_t* key); // 0x141F62CD0
extern MeterEntry** meter_map_push_141f62840(void* bucket); // 0x141F63440
struct PbZeroCopyTargetStr;
extern void pb_str_grow_1403d3bc0(PbZeroCopyTargetStr* buf, std::int64_t new_pos); // 0x1403D3BC0
extern void pb_rep_elem58_ctor_141dc7780(void* mem); // 0x141DC7780
extern void* pb_rep_elem80_ctor_141ece0d0(void* mem); // 0x141ECE0D0
extern void pb_rep_elemB8_ctor_1422358d0(void* mem); // 0x1422358D0
extern void rpc_conn_wrap_ctor_141f2c270(void* mem, RpcConnPtr* ptr, void* mgr_ctx); // 0x141F2C270
extern std::int32_t rpc_conn_mgr_register_141f33970(void* mgr, void* conn); // 0x141F33970
extern LogSinkNode** log_sink_map_find_141f78780(void* map, std::int32_t* key); // 0x141F78780

namespace {

constexpr const char* kRepeatedFile = "repeated_field.h";
constexpr const char* kDescriptorFile = "descriptor.cc";

std::int64_t g_msg_factory_once = 0;
void* g_msg_factory_instance = nullptr;
void* g_msg_factory_closure_vtbl = nullptr;
void* g_rep68_vtbl = nullptr;
void* g_rep20_vtbl = nullptr;
std::int32_t g_log_sink_next_id = 0;
void* g_log_sink_map = nullptr;

std::uint32_t fnv1a_rpt(const char* s) {
    std::uint32_t h = 0x811c9dc5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

void push_desc_ptr(PbDescVec* vec, void* item, bool is_group) {
    const std::size_t cap = vec->cap_tagged & 0x7FFFFFFFFFFFFFFFULL;
    const std::ptrdiff_t idx = (reinterpret_cast<void**>(&item) - vec->items);
    if (vec->size == cap) {
        if (is_group) {
            ReserveDescGroupVec(reinterpret_cast<BnetDescPtrVec*>(vec), cap + 1);
        } else {
            pb_desc_str_vec_reserve_14220dec0(vec, cap + 1);
        }
    }
    void* value = (idx >= 0 && static_cast<std::size_t>(idx) < vec->size)
        ? vec->items[idx]
        : item;
    vec->items[vec->size] = value;
    ++vec->size;
}

void* begin_repeated_add(PbRepeatedPtrField* field, bool* reused) {
    if (field->current_size < field->allocated_size) {
        *reused = true;
        return field->elements[field->current_size++];
    }
    if (field->allocated_size == field->total_size) {
        pb_rep_reserve_1403cdfb0(field);
    }
    *reused = false;
    return nullptr;
}

void finish_repeated_add(PbRepeatedPtrField* field, void* elem) {
    field->elements[field->current_size] = elem;
    ++field->allocated_size;
    ++field->current_size;
}

void init_desc_builder_common(PbDescBuilderState* self, const void* pool, std::int32_t line) {
    self->link_a = 0;
    self->link_b = 0;
    self->link_c = 0;
    self->pool = pool;
    void* tables = blz_alloc_tagged_14020a0e0(0x1A0, 0x0B, kDescriptorFile, fnv1a_rpt(kDescriptorFile), line);
    if (tables != nullptr) {
        InitDescriptorTables(tables);
    }
    self->tables = tables;
    self->flag28 = 1;
    self->flag29 = 0;
    self->flag2A = 0;
    self->map_root = nullptr;
    self->map_left = &self->map_root;
    self->map_right = &self->map_root;
    self->map_flag = 0;
    self->map_extra = nullptr;
}

} // namespace

// 0x1421F0F70 (237B) - descriptor.cc: append owned copy of descriptor string
void* PbDescAppendString(std::uint8_t* owner, const PbDescMsgStr* src) {
    void* copy = blz_alloc_tagged_14020a0e0(0x28, 0x0B, kDescriptorFile, fnv1a_rpt(kDescriptorFile), 0x364);
    if (copy != nullptr) {
        pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(copy), src->data, src->len);
    }
    push_desc_ptr(reinterpret_cast<PbDescVec*>(owner + 0x78), copy, false);
    return copy;
}

// 0x141EA8A50 (232B) - repeated_field.h: Add() for 0x68-byte protobuf message
void* PbRepeatedAddMsg68(PbRepeatedPtrField* field) {
    bool reused = false;
    if (void* existing = begin_repeated_add(field, &reused); reused) {
        return existing;
    }
    auto* mem = static_cast<std::uint8_t*>(
        blz_alloc_tagged_14020a0e0(0x68, 0x0B, kRepeatedFile, fnv1a_rpt(kRepeatedFile), 0x16C));
    if (mem != nullptr) {
        *reinterpret_cast<void**>(mem) = g_rep68_vtbl;
        atl_buf_mgr_ctor_140210770(mem + 8);
        std::memset(mem + 0x10, 0, 0x24);
        std::memset(mem + 0x38, 0, 0x10);
        std::memset(mem + 0x50, 0, 0x18);
    }
    finish_repeated_add(field, mem);
    return mem;
}

// 0x1421EACD0 (231B) - descriptor.cc: append newly allocated 0x60-byte descriptor item
void* PbDescAppendItem60(std::uint8_t* owner) {
    void* mem = blz_alloc_tagged_14020a0e0(0x60, 0x0B, kDescriptorFile, fnv1a_rpt(kDescriptorFile), 0x36B);
    void* item = (mem != nullptr) ? pb_desc_item60_ctor_142235af0(mem) : nullptr;
    push_desc_ptr(reinterpret_cast<PbDescVec*>(owner + 0x90), item, true);
    return item;
}

// 0x14220F550 (227B) - message.cc: register generated message factory callback
void PbRegisterMessageFactory(const char* name, void* callback) {
    if (g_msg_factory_once != 2) {
        PbFactoryClosure closure{g_msg_factory_closure_vtbl, reinterpret_cast<void*>(&pb_msg_factory_once_cb_14220f320), false};
        pb_once_init_1403d0db0(&g_msg_factory_once, &closure, nullptr);
        pb_closure_dtor_1403cca60(&closure);
    }
    PbFactoryKey key{name, callback};
    PbFactoryInsertOut out{};
    PbFactoryInsertOut* res = pb_msg_factory_insert_14220fd90(
        static_cast<std::uint8_t*>(g_msg_factory_instance) + 8, &out, &key);
    if (!res->inserted) {
        std::int32_t sentinel = 0;
        std::uint8_t log_buf[0x48]{};
        void* s = pb_log_begin_1403cc940(log_buf, 3, "message.cc", 0x118);
        void* s2 = pb_log_append_1403cd170(s, "File already registered: ");
        void* s3 = pb_log_append_1403cd170(s2, name);
        pb_log_finish_1403ccb30(&sentinel, s3);
        pb_log_dtor_1403cca70(log_buf);
    }
}

// 0x141F63350 (227B) - rpc_metering_queue.cpp: enqueue cloned RPC metering entry
void RpcMeteringQueueEnqueue(
    void* map,
    std::uint64_t key,
    std::uint32_t param_a,
    std::uint32_t param_b,
    const RpcVirtualObj* req,
    const RpcVirtualObj* msg) {
    auto* entry = static_cast<RpcMeterEntryObj*>(blz_alloc_tagged_14020a0e0(
        sizeof(RpcMeterEntryObj), 0x0B, "rpc_metering_queue.cpp", fnv1a_rpt("rpc_metering_queue.cpp"), 0x2B));
    entry->param_a = param_a;
    entry->param_b = param_b;

    using CloneFn = void* (*)(const RpcVirtualObj*);
    using CopyFn = void (*)(void*, const void*);
    entry->cloned_req = reinterpret_cast<CloneFn>(req->vtbl[2])(req);
    meter_copy_req_141e6f290(entry->cloned_req, req);

    auto* cloned_msg = static_cast<RpcVirtualObj*>(reinterpret_cast<CloneFn>(msg->vtbl[2])(msg));
    entry->cloned_msg = cloned_msg;
    reinterpret_cast<CopyFn>(cloned_msg->vtbl[12])(cloned_msg, msg);

    MeterEntry*** bucket = meter_map_get_141f620d0(map, &key);
    MeterEntry** slot = meter_map_push_141f62840(bucket);
    *slot = reinterpret_cast<MeterEntry*>(entry);
}

// 0x1403D33E0 (226B) - zero_copy_stream_impl_lite.cc: BackUp with bounds checks
void PbZeroCopyBackUp(PbZeroCopyStream* stream, std::int32_t count) {
    std::int32_t sentinel = 0;
    if (count < 0) {
        std::uint8_t log_buf[0x48]{};
        void* s = pb_log_begin_1403cc940(log_buf, 3, "zero_copy_stream_impl_lite.cc", 0xBC);
        pb_log_finish_1403ccb30(&sentinel, pb_log_append_1403cd170(s, "CHECK failed: count >= 0"));
        pb_log_dtor_1403cca70(log_buf);
    }
    const std::int64_t avail = stream->buffer->size;
    if (static_cast<std::int64_t>(count) > avail) {
        std::uint8_t log_buf[0x48]{};
        void* s = pb_log_begin_1403cc940(log_buf, 3, "zero_copy_stream_impl_lite.cc", 0xBD);
        pb_log_finish_1403ccb30(&sentinel, pb_log_append_1403cd170(s, "CHECK failed: count <= size"));
        pb_log_dtor_1403cca70(log_buf);
    }
    pb_str_grow_1403d3bc0(reinterpret_cast<PbZeroCopyTargetStr*>(stream->buffer), stream->buffer->size - static_cast<std::int64_t>(count));
}

// 0x141D9F770 (203B) - repeated_field.h: Add() for 0x20-byte protobuf message
void* PbRepeatedAddMsg20(PbRepeatedPtrField* field) {
    bool reused = false;
    if (void* existing = begin_repeated_add(field, &reused); reused) {
        return existing;
    }
    auto* mem = static_cast<std::uint8_t*>(
        blz_alloc_tagged_14020a0e0(0x20, 0x0B, kRepeatedFile, fnv1a_rpt(kRepeatedFile), 0x16C));
    if (mem != nullptr) {
        *reinterpret_cast<void**>(mem) = g_rep20_vtbl;
        atl_buf_mgr_ctor_140210770(mem + 8);
        std::memset(mem + 0x10, 0, 0x10);
    }
    finish_repeated_add(field, mem);
    return mem;
}

// 0x141E9DEA0 (186B) - repeated_field.h: Add() for 0x58-byte protobuf message at +0x18
void* PbRepeatedAddMsg58(PbRepeatedHolder* holder) {
    bool reused = false;
    if (void* existing = begin_repeated_add(&holder->field, &reused); reused) {
        return existing;
    }
    void* mem = blz_alloc_tagged_14020a0e0(0x58, 0x0B, kRepeatedFile, fnv1a_rpt(kRepeatedFile), 0x16C);
    if (mem != nullptr) {
        pb_rep_elem58_ctor_141dc7780(mem);
    }
    finish_repeated_add(&holder->field, mem);
    return mem;
}

// 0x141F39E70 (174B) - repeated_field.h: Add() for 0x80-byte protobuf message
void* PbRepeatedAddMsg80(PbRepeatedPtrField* field) {
    bool reused = false;
    if (void* existing = begin_repeated_add(field, &reused); reused) {
        return existing;
    }
    void* mem = blz_alloc_tagged_14020a0e0(0x80, 0x0B, kRepeatedFile, fnv1a_rpt(kRepeatedFile), 0x16C);
    void* obj = (mem != nullptr) ? pb_rep_elem80_ctor_141ece0d0(mem) : nullptr;
    finish_repeated_add(field, obj);
    return obj;
}

// 0x141F33B90 (168B) - rpc_connection_manager.cpp: wrap and register connection object
std::int32_t RpcConnMgrAddConnection(std::uint8_t* mgr, RpcConnPtr* unique_conn) {
    void* mem = blz_alloc_tagged_14020a0e0(
        0x1A8, 0x0B, "rpc_connection_manager.cpp", fnv1a_rpt("rpc_connection_manager.cpp"), 0x62);
    if (mem != nullptr) {
        RpcConnPtr moved{unique_conn->ptr};
        unique_conn->ptr = nullptr;
        rpc_conn_wrap_ctor_141f2c270(mem, &moved, mgr + 0x28);
    }
    const std::int32_t status = rpc_conn_mgr_register_141f33970(mgr, mem);
    if (unique_conn->ptr != nullptr) {
        using DeleteFn = void (*)(RpcVirtualObj*, std::int32_t);
        reinterpret_cast<DeleteFn>(unique_conn->ptr->vtbl[0])(unique_conn->ptr, 1);
    }
    return status;
}

// 0x1421ED270 (167B) - descriptor.cc: initialize descriptor builder with explicit pool
PbDescBuilderState* PbDescBuilderInitPool(PbDescBuilderState* self, const void* pool) {
    init_desc_builder_common(self, pool, 0x3B2);
    return self;
}

// 0x1421ED320 (167B) - descriptor.cc: initialize empty descriptor builder
PbDescBuilderState* PbDescBuilderInitEmpty(PbDescBuilderState* self) {
    init_desc_builder_common(self, nullptr, 0x39C);
    return self;
}

// 0x1421EE210 (166B) - repeated_field.h: Add() for 0xB8-byte protobuf message
void* PbRepeatedAddMsgB8(PbRepeatedPtrField* field) {
    bool reused = false;
    if (void* existing = begin_repeated_add(field, &reused); reused) {
        return existing;
    }
    void* mem = blz_alloc_tagged_14020a0e0(0xB8, 0x0B, kRepeatedFile, fnv1a_rpt(kRepeatedFile), 0x16C);
    if (mem != nullptr) {
        pb_rep_elemB8_ctor_1422358d0(mem);
    }
    finish_repeated_add(field, mem);
    return mem;
}

// 0x141F78B00 (164B) - sink_registry.cpp: allocate and register a new log sink id
std::int32_t LogSinkRegister(std::uint32_t sink_id) {
    ++g_log_sink_next_id;
    auto* node = static_cast<LogSinkNode*>(
        blz_alloc_tagged_14020a0e0(0x20, 0x0B, "sink_registry.cpp", fnv1a_rpt("sink_registry.cpp"), 0xDB));
    if (node != nullptr) {
        node->slot_a = 0;
        node->slot_b = 0;
        node->slot_c = 0;
        node->id = sink_id;
    }
    LogSinkNode** slot = log_sink_map_find_141f78780(g_log_sink_map, &g_log_sink_next_id);
    *slot = node;
    return g_log_sink_next_id;
}

} // namespace wow
