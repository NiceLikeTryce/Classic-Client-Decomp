#include "wow/data.h"

#include <atomic>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct DataVtblObj {
    void** vtable;
};

struct DataAnySize {
    u64 bytes;
    u64 align;
    u8 isSmall;
};

struct DataAnySlot {
    u64 taggedPtr;
};

struct DataSharedCtrl {
    void** vtable;
    std::atomic<i32> strongCount;
    std::atomic<i32> weakCount;
    u8 payload[0x40];
};

struct DataSharedString {
    void* objPtr;
    DataSharedCtrl* ctrl;
};

struct DataStrHeader {
    u8 pad[0x30];
    u32 flags;
    u8 padMid[0x08];
    u32 tagId;
};

struct DataCtrlFlags {
    u8 pad[0x40];
    u32 flags;
    u32 padA;
    u32 id;
};

struct DataProtoState {
    u8 padStart[0x58];
    u8 ok;
    u8 valid;
    u8 padA[0x06];
    u32 errCode;
};

struct DataProtoReader {
    u8 padStart[0x118];
    u64 limit;
    void* fallback;
    u8 padMid[0x18];
    DataProtoState* state;
    u8 done;
};

struct DataStreamHolder {
    u8 padStart[0x70];
    u64 handle;
    u8 padMid[0x08];
    i64 cap;
    u8 padA[0x10];
    DataSharedCtrl* shared;
    u8 padB[0x10];
    u8 innerObj[0x108];
    void* listHead;
    u8 padC[0x08];
    void* bufA;
    u8 padD[0x30];
    void* bufB;
};

struct DataFieldMeta {
    u32 inlineVal;
    u32 padA;
    u64 ptrVal;
    u16 flags;
};

struct DataMsgOwner {
    u8 padStart[0x08];
    u8** basePtr;
};

struct DataSchemaObj {
    u8 padStart[0x28];
    u32 hasDefault;
    i32 defaultOff;
};

struct DataSchemaEntry {
    u8 padStart[0x08];
    u32 value;
};

struct DataSlice {
    const u8* data;
    u64 len;
};

struct DataSliceVec {
    DataSlice* items;
    u64 count;
};

struct DataKeyBuf {
    u8 len;
    u8 data[23];
};

struct DataMapEntry {
    u8 padStart[0x40];
    void* ptr;
    u64 size;
};

struct DataMapOwner {
    u8 padStart[0x18];
    u8 mapNode[0x28];
    u8 lockObj[0x10];
    u64 maxKeyLen;
};

struct DataRefSlot {
    DataSharedCtrl* ctrl;
    u8 pad[0x18];
};

struct DataSlabCache {
    DataSharedCtrl* ctrl;
    u8 padStart[0x10];
    DataRefSlot entries[256];
    u8 padMid[0x40E0];
    u8 subItems[16 * 16];
    u8 active;
};

struct DataMapVal {
    u8 padStart[0x70];
    DataVtblObj* obj;
};

struct DataQueueNode {
    DataQueueNode* next;
    DataQueueNode* prev;
    void* owner;
    void* extra;
};

struct DataQueueList {
    DataQueueNode* head;
    DataQueueNode* tail;
    u64 count;
};

struct DataQueueHost {
    u8 padStart[0x68];
    DataQueueList list;
};

struct DataQueueOwner {
    DataQueueHost* host;
    void* extra;
};

struct DataQueueItem {
    u8 padStart[0x180];
    DataSharedCtrl* ref;
};

struct DataWireField {
    u8 padStart[0x08];
    u32 fieldNumber;
    i32 nameRelOff;
    u8 padMid[0x0C];
    u32 valueOff;
};

struct DataWireTable {
    u8 padStart[0x28];
    u32 fieldCount;
    i32 fieldsRelOff;
    u8 padMid[0x08];
    i32 parentRelOff;
};

struct DataLogListener {
    void* userData;
    u32 minLevel;
    u32 pad;
    const char* category;
    void (*callback)(void*, u32, u32, const char*);
    DataLogListener* next;
};

struct DataLruShard {
    void* vtable;
    u8 padStart[0x10];
    u8 subStrings[16 * 0x10];
    u8 padMid[0x88];
    u8 subMap[0x18];
    u8 subKey[0x08];
    u8 subAux[0x38];
};

struct DataShardOwner {
    void* pad;
    void* streams[32];
    u8 padMid[0xC0];
    u32* header;
};

struct DataShardState {
    u8 padStart[0x110];
    u32 cursors[32];
};

struct DataSocketPoll {
    void* vtable;
    void* ptrA;
    DataSharedCtrl* weakCtrl;
    u8 padA[0x20];
    u64 handle;
    u8 padB[0x08];
    i64 cap;
    u8 padC[0x10];
    DataSharedCtrl* strongCtrl;
    u8 padD[0x78];
    u8 extraStr[0x10];
};

struct DataPathStr {
    char* data;
    u64 len;
};

struct DataArenaBuf {
    u8* data;
    u64 used;
    u64 cap;
};

struct DataArenaDesc {
    u8 padStart[0x20];
    u32 size;
    u32 align;
};

struct DataSubOwner {
    u8 padStart[0x80];
    DataQueueList list;
};

struct DataSubItem {
    u8 padStart[0x180];
    DataSharedCtrl* ref;
};

struct DataSubHead {
    u8 padStart[0x10];
    void* item;
};

struct DataFindCtx {
    u8 padStart[0x28];
    const u8* begin;
    u64 size;
};

struct DataJsonStack {
    u8* writer;
    u8 padA[0x08];
    u8* curFrame;
    u8* beginFrame;
    u8* endFrame;
    u8* stackEnd;
    u8 padB[0x0C];
    u8 errorFlag;
};

struct DataJsonFrame {
    u64 count;
    u8 isArray;
    u8 pad[7];
};

struct DataRingState {
    u8 padStart[0x20010];
    void* bufA;
    void* bufB;
    u32 errCode;
    u8 busy;
    u8 pad[3];
    u8 mutex[8];
    u8 cond[8];
};

extern "C" {
    void data_any_free(void* ptr, u32 zeroA, i32 line, u32 zeroB);
    void* data_any_alloc(u32 tag, u64 size, const char* file, u32 line, u32 flags);
    void* data_heap_alloc(u32 size, u32 tag, const char* file, u32 line);
    void data_heap_free(void* ptr);
    void data_str_ctor(void* obj);
    u32 data_next_id();
    i32 data_proto_errno();
    void data_proto_log(i32 level, const char* fmt, i32 line, const char* msg);
    bool data_proto_check_err(u32* errCode);
    void data_proto_flush(void* reader);
    void data_proto_close(void* reader);
    void data_list_destroy(void* list);
    void data_str_destroy(void* str);
    void data_stream_cleanup(void* inner);
    u32* data_field_decode_key(u32* out, const DataFieldMeta* meta);
    DataSchemaEntry* data_schema_find_str(void* schema, u32 key);
    DataSchemaEntry* data_schema_find_int(void* schema, u32 val);
    void data_msg_error(void* msg, const char* text);
    i32 data_memcmp(const void* a, const void* b, u64 n);
    void data_slice_vec_assign(DataSliceVec* dst, const DataSliceVec* src);
    void data_lock(void* lockObj);
    void data_unlock(void* lockObj);
    DataMapEntry** data_map_find(void* mapNode, DataMapEntry** out, const DataKeyBuf* key);
    void data_map_entry_notify(void* ptr, u32 zero, u64 size, u8 flag);
    void data_path_init(DataPathStr* out, const char* src, u64 len);
    void data_path_find(void* map, DataMapVal** out, const DataPathStr* key);
    DataQueueNode* data_queue_alloc(DataQueueList* list);
    void data_queue_notify(void* item);
    u32 data_wire_tag(void* ctx, const u8* valPtr, const char* name);
    u32 data_wire_len(void* ctx, const u8* valPtr, const char* name);
    void* data_log_mutex();
    void data_table_enter(void* ctx, const DataWireTable* tbl);
    void data_table_field(void* ctx, const u8* valPtr, const char* name);
    void data_shard_fini_a(void* shard);
    void data_shard_fini_b(void* sub);
    void data_shard_fini_c(void* sub);
    void data_shard_fini_d(void* sub);
    void data_shard_fini_e(void* shard);
    void data_free_sized(void* ptr, u32 size);
    u32 data_shard_limit(void* stream, const char* tag);
    i32 data_shard_advance(void* stream, const char* tag, u32 pos);
    void data_socket_fini(void* sock);
    void data_path_norm(DataPathStr* dst, const DataPathStr* src, u8 flag);
    void data_path_copy_a(DataPathStr* dst);
    void data_path_copy_b(DataPathStr* dst);
    void data_path_reserve(DataPathStr* dst, u64 len);
    void data_path_append_ch(DataPathStr* dst, char ch);
    void data_arena_grow(DataArenaBuf* arena, u64 needed);
    void data_arena_init_ctx(void* ctx, const void* src, DataArenaBuf* arena);
    void data_arena_fill(void* ctx, u64 off, const DataArenaDesc* desc);
    void data_sub_err(u32 code, u32 a, u32 b, const char* msg);
    void data_sub_unlink(DataQueueList* list, void* node);
    void data_sub_notify(void* item);
    void data_find_init(void* state);
    bool data_find_scan(void* ctx, void* state, const u8** outPtr, const u8* endPtr);
    bool data_find_finish(void* ctx, void* out, u64 offset, void* state);
    void data_json_putc(u8* writer, char ch);
    void data_json_grow(void* vec, u32 add);
    void data_json_emit(void* holder);
    void data_hash_init(void* state);
    void data_hash_update(void* state, const void* data, u64 len);
    void data_hash_final(void* state, u8* out16);
    void data_cond_wait(void* cond, void* mutex);
}

extern "C" {
extern void* g_data_str_ctrl_vtbl;
extern DataLogListener* g_data_log_head;
extern const char* g_data_log_filter;
extern void* g_data_lru_vtable;
extern void* g_data_sock_vtable;
}

// 0x14036ED30 (real 0x14036F930, 211B)
DataAnySlot* data_any_assign(DataAnySlot* dst, const DataAnySlot* src) {
    if (dst == src) {
        return dst;
    }
    if ((dst->taggedPtr & 1ULL) == 0 || (dst->taggedPtr & ~1ULL) != 0) {
        auto* obj = reinterpret_cast<DataVtblObj*>(dst->taggedPtr & ~1ULL);
        using DtorFn = void (*)(void*, u32);
        reinterpret_cast<DtorFn>(obj->vtable[0])(obj, 0);
        if ((dst->taggedPtr & 1ULL) != 0) {
            data_any_free(obj, 0, -6, 0);
        }
        dst->taggedPtr = 1ULL;
    }
    if ((src->taggedPtr & 1ULL) != 0 && (src->taggedPtr & ~1ULL) == 0) {
        return dst;
    }
    auto* srcObj = reinterpret_cast<DataVtblObj*>(src->taggedPtr & ~1ULL);
    using InfoFn = void (*)(const void*, DataAnySize*);
    using CloneFn = void (*)(const void*, void*);
    DataAnySize info{};
    reinterpret_cast<InfoFn>(srcObj->vtable[2])(srcObj, &info);
    void* target = nullptr;
    if (info.isSmall != 0 && info.bytes <= 0x28 && info.align <= 8) {
        target = dst;
    } else {
        target = data_any_alloc(0x0B, info.bytes, "data_any", 0, 0xFFFFFFFAu);
        if (target != dst) {
            dst->taggedPtr = reinterpret_cast<u64>(target) | 1ULL;
        }
    }
    reinterpret_cast<CloneFn>(srcObj->vtable[4])(srcObj, target);
    return dst;
}

// 0x14039EDE0 (real 0x14039F9E0, 210B)
DataSharedString* data_make_shared_string(DataSharedString* out, u32 tagId, u32 id) {
    auto* ctrl = static_cast<DataSharedCtrl*>(data_heap_alloc(0x50, 0x0B, "data_str", 0x398));
    if (ctrl != nullptr) {
        ctrl->strongCount.store(1, std::memory_order_relaxed);
        ctrl->weakCount.store(1, std::memory_order_relaxed);
        ctrl->vtable = &g_data_str_ctrl_vtbl;
        data_str_ctor(ctrl->payload);
    }
    out->ctrl = ctrl;
    out->objPtr = (ctrl != nullptr) ? ctrl->payload : nullptr;
    if (id == 0) {
        id = data_next_id();
    }
    auto* cf = reinterpret_cast<DataCtrlFlags*>(ctrl);
    cf->flags |= 1u;
    cf->id = id;
    auto* hdr = static_cast<DataStrHeader*>(out->objPtr);
    hdr->flags |= 2u;
    hdr->tagId = tagId;
    return out;
}

// 0x14039C890 (real 0x14039D490, 201B)
bool data_proto_advance_and_flush(DataProtoReader* reader, const u64* cursor) {
    if (*cursor >= reader->limit) {
        if (data_proto_errno() != 0 && data_proto_errno() <= 2) {
            data_proto_log(2, "schema", 0x134, "protocol_err");
        }
        reader->state->ok = 0;
        reader->state->errCode = 0x0C;
        reader->state->valid = data_proto_check_err(&reader->state->errCode);
        data_proto_flush(reader);
        data_proto_close(reader);
        return true;
    }
    if (reader->fallback == nullptr || reader->state->errCode != 0 || reader->done != 0) {
        data_proto_flush(reader);
        data_proto_close(reader);
        return true;
    }
    return false;
}

// 0x1421A7C30 (real 0x1421A8830, 198B)
void data_stream_holder_dtor(DataStreamHolder* holder) {
    if (holder->bufB != nullptr) {
        data_heap_free(holder->bufB);
    }
    if (holder->bufA != nullptr) {
        data_heap_free(holder->bufA);
    }
    if (holder->listHead != nullptr) {
        data_list_destroy(&holder->listHead);
    }
    data_stream_cleanup(holder->innerObj);
    if (holder->shared != nullptr &&
        holder->shared->strongCount.fetch_sub(1, std::memory_order_acq_rel) == 1) {
        using DtorFn = void (*)(void*, u32);
        reinterpret_cast<DtorFn>(holder->shared->vtable[0])(holder->shared, 1);
    }
    if (holder->cap >= 0) {
        data_any_free(reinterpret_cast<void*>(holder->handle), 0, -6, 0);
    }
}

// 0x1421DD2A0 (real 0x1421DDEA0, 192B)
void data_resolve_schema_field(DataMsgOwner* owner, const DataFieldMeta* meta,
                               u64 offset, const DataSchemaObj* schema) {
    u32 value = 0;
    if (schema->hasDefault != 0) {
        value = *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(schema) + schema->defaultOff + 0x34);
    }
    if (((meta->flags >> 10) & 1u) != 0) {
        const DataFieldMeta* keyMeta = meta;
        if (((meta->flags >> 12) & 1u) == 0) {
            keyMeta = reinterpret_cast<const DataFieldMeta*>(meta->ptrVal & 0x0000FFFFFFFFFFFFULL);
        }
        u32 key = 0;
        data_field_decode_key(&key, keyMeta);
        DataSchemaEntry* ent = data_schema_find_str(const_cast<DataSchemaObj*>(schema), key);
        if (ent != nullptr) {
            value = ent->value;
        }
    } else if (((meta->flags >> 6) & 1u) != 0) {
        DataSchemaEntry* ent = data_schema_find_int(const_cast<DataSchemaObj*>(schema), meta->inlineVal);
        if (ent != nullptr) {
            value = ent->value;
        }
    } else {
        data_msg_error(owner, "invalid_enum_field");
    }
    *reinterpret_cast<u32*>(*owner->basePtr + offset) = value;
}

// 0x14213A720 (real 0x14213B320, 191B)
bool data_slice_vec_update(DataSliceVec* dst, const DataSliceVec* src) {
    if (dst->count != src->count) {
        data_slice_vec_assign(dst, src);
        return true;
    }
    for (u64 i = 0; i < dst->count; ++i) {
        u64 aLen = dst->items[i].len;
        u64 bLen = src->items[i].len;
        u64 minLen = (aLen < bLen) ? aLen : bLen;
        if (minLen != 0 && data_memcmp(dst->items[i].data, src->items[i].data, minLen) != 0) {
            data_slice_vec_assign(dst, src);
            return true;
        }
        if (static_cast<u32>(aLen) != static_cast<u32>(bLen)) {
            data_slice_vec_assign(dst, src);
            return true;
        }
    }
    return false;
}

// 0x14216D870 (real 0x14216E470, 189B)
bool data_map_notify_entry(DataMapOwner* owner, const u8* rawKey) {
    DataKeyBuf key{};
    u8 len = rawKey[0];
    if (static_cast<u64>(len) >= owner->maxKeyLen) {
        key.len = static_cast<u8>(owner->maxKeyLen);
        std::memcpy(key.data, rawKey + 1, owner->maxKeyLen);
    }
    if (key.len == 0) {
        return false;
    }
    data_lock(owner->lockObj);
    DataMapEntry* found = nullptr;
    data_map_find(owner->mapNode, &found, &key);
    bool ok = false;
    if (found != reinterpret_cast<DataMapEntry*>(owner->mapNode)) {
        if (found->size != 0) {
            data_map_entry_notify(found->ptr, 0, found->size, 1);
        }
        ok = true;
    }
    data_unlock(owner->lockObj);
    return ok;
}

// 0x14218A770 (real 0x14218B370, 187B)
void data_slab_cache_dtor(DataSlabCache* cache) {
    cache->active = 0;
    for (int i = 15; i >= 0; --i) {
        data_str_destroy(cache->subItems + static_cast<std::size_t>(i) * 16);
    }
    for (int i = 255; i >= 0; --i) {
        DataSharedCtrl* ctrl = cache->entries[i].ctrl;
        if (ctrl != nullptr && ctrl->strongCount.fetch_sub(1, std::memory_order_acq_rel) == 1) {
            using DtorFn = void (*)(void*, u32);
            reinterpret_cast<DtorFn>(ctrl->vtable[0])(ctrl, 1);
        }
    }
    if (cache->ctrl != nullptr && cache->ctrl->weakCount.fetch_sub(1, std::memory_order_acq_rel) == 1) {
        using WeakFn = void (*)(void*);
        reinterpret_cast<WeakFn>(cache->ctrl->vtable[3])(cache->ctrl);
    }
}

// 0x1403A5840 (real 0x1403A6440, 182B)
bool data_check_map_pair(void* map, const DataPathStr* keyA, const DataPathStr* keyB) {
    u8 bufA[0x28];
    u8 bufB[0x28];
    data_path_init(reinterpret_cast<DataPathStr*>(bufA), keyA->data, keyA->len);
    data_path_init(reinterpret_cast<DataPathStr*>(bufB), keyB->data, keyB->len);
    DataMapVal* found = nullptr;
    data_path_find(map, &found, reinterpret_cast<const DataPathStr*>(bufA));
    bool ok = true;
    if (found != static_cast<DataMapVal*>(map)) {
        using CheckFn = bool (*)(void*);
        ok = reinterpret_cast<CheckFn>(found->obj->vtable[1])(found->obj);
    }
    if (*reinterpret_cast<i64*>(bufB + 0x10) >= 0) {
        data_any_free(*reinterpret_cast<void**>(bufB), 0, -6, 0);
    }
    if (*reinterpret_cast<i64*>(bufA + 0x10) >= 0) {
        data_any_free(*reinterpret_cast<void**>(bufA), 0, -6, 0);
    }
    return ok;
}

// 0x1425689E0 (real 0x1425695E0, 181B)
void data_queue_enqueue(DataSharedCtrl* ctrl, DataQueueOwner* owner) {
    DataQueueItem* item = reinterpret_cast<DataQueueItem*>(owner->host);
    if (ctrl != nullptr) {
        ctrl->strongCount.fetch_add(1, std::memory_order_relaxed);
    }
    if (item->ref != nullptr &&
        item->ref->strongCount.fetch_sub(1, std::memory_order_acq_rel) == 1) {
        using DtorFn = void (*)(void*, u32);
        reinterpret_cast<DtorFn>(item->ref->vtable[0])(item->ref, 1);
    }
    item->ref = ctrl;
    auto* list = &reinterpret_cast<DataQueueHost*>(ctrl)->list;
    DataQueueNode* node = data_queue_alloc(list);
    if (node != nullptr) {
        node->owner = owner->host;
        node->extra = owner->extra;
        owner->host = nullptr;
        owner->extra = nullptr;
    }
    node->next = list->head;
    node->prev = reinterpret_cast<DataQueueNode*>(list);
    list->head = node;
    node->next->prev = node;
    ++list->count;
    if (list->count == 1) {
        data_queue_notify(list->tail->owner);
    }
}

// 0x1421DEB70 (real 0x1421DF770, 178B)
u32 data_wire_field_byte_size(void* ctx, const u8* base, const DataWireField* field) {
    const char* name = reinterpret_cast<const char*>(&field->nameRelOff) + field->nameRelOff;
    u32 wireType = data_wire_tag(ctx, base + field->valueOff, name);
    u32 tag = wireType | (field->fieldNumber << 3);
    u32 tagBytes = 0;
    u32 tmp = tag;
    do {
        tmp >>= 7;
        ++tagBytes;
    } while (tmp != 0);
    u32 valLen = data_wire_len(ctx, base + field->valueOff, name);
    if ((tag & 7u) == 2u) {
        u32 lenBytes = 0;
        u32 lt = valLen;
        do {
            lt >>= 7;
            ++lenBytes;
        } while (lt != 0);
        return tagBytes + lenBytes + valLen;
    }
    return tagBytes + valLen;
}

// 0x1403DE720 (real 0x1403DF320, 176B)
void data_emit_log_event(u32 level, const char* message) {
    void* mtx = data_log_mutex();
    if (mtx != nullptr) {
        data_lock(mtx);
    }
    for (DataLogListener* cur = g_data_log_head; cur != nullptr; cur = cur->next) {
        if (cur->category != nullptr && std::strcmp(g_data_log_filter, cur->category) != 0) {
            continue;
        }
        if (level >= cur->minLevel) {
            cur->callback(cur->userData, level, 0, message);
        }
    }
    if (mtx != nullptr) {
        data_unlock(mtx);
    }
}

// 0x1421E0340 (real 0x1421E0F40, 167B)
void data_walk_wire_table(void* ctx, const u8* base, const DataWireTable* table) {
    data_table_enter(ctx, table);
    if (table->parentRelOff != 1) {
        const auto* parent = reinterpret_cast<const DataWireTable*>(
            reinterpret_cast<const u8*>(&table->parentRelOff) + table->parentRelOff);
        if (parent != nullptr) {
            data_walk_wire_table(ctx, base, parent);
        }
    }
    const auto* fields = reinterpret_cast<const DataWireField*>(
        reinterpret_cast<const u8*>(&table->fieldsRelOff) + table->fieldsRelOff);
    for (u32 i = 0; i < table->fieldCount; ++i) {
        const char* name = reinterpret_cast<const char*>(&fields[i].nameRelOff) + fields[i].nameRelOff;
        data_table_field(ctx, base + fields[i].valueOff, name);
    }
}

// 0x142156F50 (real 0x142157B50, 165B)
DataLruShard* data_lru_shard_dtor(DataLruShard* shard, u8 flags) {
    shard->vtable = g_data_lru_vtable;
    data_shard_fini_a(shard);
    data_shard_fini_b(shard->subMap);
    data_shard_fini_c(shard->subAux);
    data_str_destroy(shard->subKey);
    data_shard_fini_d(shard->subStrings + 15 * 0x10);
    for (int i = 15; i >= 0; --i) {
        data_str_destroy(shard->subStrings + static_cast<std::size_t>(i) * 0x10);
    }
    data_shard_fini_e(shard);
    if ((flags & 1u) != 0) {
        data_free_sized(shard, 0x230);
    }
    return shard;
}

// 0x142159A40 (real 0x14215A640, 165B)
i32 data_advance_shard_cursor(DataShardOwner* owner, u32 idx) {
    u32* hdr = owner->header;
    if (hdr != nullptr && (*hdr - 4u) > 1u) {
        hdr = nullptr;
    }
    auto* state = reinterpret_cast<DataShardState*>(hdr);
    void* stream = owner->streams[idx];
    u32 pos = state->cursors[idx];
    if (pos > data_shard_limit(stream, "shard_limit")) {
        while (data_shard_advance(stream, "shard_pos", pos) != 0) {
            u32 nextPos = state->cursors[idx];
            if (pos == nextPos) {
                break;
            }
            pos = nextPos;
        }
    }
    return 0;
}

// 0x14257F330 (real 0x14257FF30, 164B)
DataSocketPoll* data_socket_poll_dtor(DataSocketPoll* sock, u8 flags) {
    sock->vtable = g_data_sock_vtable;
    data_socket_fini(sock);
    if (sock->strongCtrl != nullptr &&
        sock->strongCtrl->strongCount.fetch_sub(1, std::memory_order_acq_rel) == 1) {
        using DtorFn = void (*)(void*, u32);
        reinterpret_cast<DtorFn>(sock->strongCtrl->vtable[0])(sock->strongCtrl, 1);
    }
    if (sock->cap >= 0) {
        data_any_free(reinterpret_cast<void*>(sock->handle), 0, -6, 0);
    }
    if (sock->weakCtrl != nullptr &&
        sock->weakCtrl->weakCount.fetch_sub(1, std::memory_order_acq_rel) == 1) {
        using WeakFn = void (*)(void*);
        reinterpret_cast<WeakFn>(sock->weakCtrl->vtable[3])(sock->weakCtrl);
    }
    if ((flags & 1u) != 0) {
        data_free_sized(sock, 0x80);
    }
    return sock;
}

// 0x140398610 (real 0x140399210, 162B)
DataPathStr* data_join_dir_path(DataPathStr* dst, const DataPathStr* src, u8 sepFlag) {
    data_path_norm(dst, src, sepFlag);
    if (src->len == 0) {
        return dst;
    }
    if (src->data[0] == '\\' || (src->len > 1 && src->data[1] == ':')) {
        data_path_copy_b(dst);
        if (dst->data[dst->len - 1] != '\\') {
            data_path_append_ch(dst, '\\');
        }
        return dst;
    }
    data_path_copy_a(dst);
    u64 newLen = dst->len + 1;
    data_path_reserve(dst, newLen);
    dst->data[dst->len] = '\\';
    dst->data[newLen] = '\0';
    dst->len = newLen;
    return dst;
}

// 0x1421D5880 (real 0x1421D6480, 162B)
u64 data_arena_alloc_aligned(void* src, DataArenaBuf* arena, const DataArenaDesc* desc) {
    u64 mask = static_cast<u64>(desc->align) - 1;
    u64 aligned = (arena->used + mask) & ~mask;
    u64 nextUsed = aligned + desc->size;
    if (arena->cap < nextUsed) {
        data_arena_grow(arena, nextUsed);
    } else {
        std::memset(arena->data + aligned, 0, desc->size);
    }
    arena->used = nextUsed;
    u8 ctx[0x20];
    data_arena_init_ctx(ctx, src, arena);
    data_arena_fill(ctx, aligned, desc);
    return aligned;
}

// 0x1425653E0 (real 0x142565FE0, 162B)
void data_sub_release_head(DataSubOwner* owner, DataSubItem* item) {
    if (owner->list.count == 0 || owner->list.tail->owner != item) {
        data_sub_err(0x85100086u, 0, 0, "ACCESS_DENIED");
    }
    if (item->ref != nullptr) {
        if (item->ref->strongCount.fetch_sub(1, std::memory_order_acq_rel) == 1) {
            using DtorFn = void (*)(void*, u32);
            reinterpret_cast<DtorFn>(item->ref->vtable[0])(item->ref, 1);
        }
        item->ref = nullptr;
    }
    data_sub_unlink(&owner->list, owner->list.tail);
    if (owner->list.count != 0) {
        data_sub_notify(owner->list.tail->owner);
    }
}

// 0x142195B40 (real 0x142196740, 161B)
bool data_find_and_finish(DataFindCtx* ctx, void* out) {
    u8 state[0x80];
    data_find_init(state);
    const u8* cursor = ctx->begin;
    const u8* endPtr = ctx->begin + ctx->size;
    bool ok = false;
    if (data_find_scan(ctx, state, &cursor, endPtr)) {
        ok = data_find_finish(ctx, out, static_cast<u64>(cursor - ctx->begin), state);
    }
    void* bufB = *reinterpret_cast<void**>(state + 0x68);
    if (bufB != nullptr) {
        data_heap_free(bufB);
    }
    void* bufA = *reinterpret_cast<void**>(state + 0x20);
    if (bufA != nullptr) {
        data_heap_free(bufA);
    }
    return ok;
}

// 0x1421D79D0 (real 0x1421D85D0, 160B)
void data_json_begin_container(DataJsonStack* stack) {
    if (stack->curFrame == stack->beginFrame) {
        stack->errorFlag = 1;
    } else {
        auto* prev = reinterpret_cast<DataJsonFrame*>(stack->curFrame - sizeof(DataJsonFrame));
        if (prev->count != 0) {
            if (prev->isArray != 0) {
                data_json_putc(stack->writer, ',');
            } else {
                data_json_putc(stack->writer, ((prev->count & 1ULL) != 0) ? ':' : ',');
            }
            ++prev->count;
        } else {
            ++prev->count;
        }
    }
    if (static_cast<i64>(stack->stackEnd - stack->endFrame) < static_cast<i64>(sizeof(DataJsonFrame))) {
        data_json_grow(&stack->endFrame, 1);
    }
    auto* frame = reinterpret_cast<DataJsonFrame*>(stack->endFrame);
    stack->endFrame += sizeof(DataJsonFrame);
    frame->count = 0;
    frame->isArray = 0;
    data_json_emit(&stack->writer);
}

// 0x142135C60 (real 0x142136860, 153B)
bool data_verify_digest16(const u8* expected, const void* buf, u64 len) {
    u8 state[0x60];
    data_hash_init(state);
    data_hash_update(state, buf, len);
    u8 digest[16];
    data_hash_final(state, digest);
    return expected[0] == 0x10 && data_memcmp(expected + 1, digest, 16) == 0;
}

// 0x142548810 (real 0x142549410, 152B)
//Skipped: 0x142548810 references unexposed base vtable ctor layout.

// 0x1421BBD30 (real 0x1421BC930, 151B)
u32 data_ring_swap_buffers(DataRingState* ring) {
    data_lock(ring->mutex);
    while (ring->busy != 0) {
        data_cond_wait(ring->cond, ring->mutex);
    }
    u32 err = ring->errCode;
    if (err == 0) {
        void* tmp = ring->bufA;
        ring->bufA = ring->bufB;
        ring->bufB = tmp;
        ring->busy = 1;
    }
    data_unlock(ring->mutex);
    return err;
}

// 0x14039C6D0 (real 0x14039D2D0, 149B)
bool data_proto_check_limit(DataProtoReader* reader, const u64* cursor) {
    if (*cursor < reader->limit) {
        return false;
    }
    if (data_proto_errno() != 0 && data_proto_errno() <= 2) {
        data_proto_log(2, "schema", 0x134, "protocol_err");
    }
    reader->state->ok = 0;
    reader->state->errCode = 0x0C;
    reader->state->valid = data_proto_check_err(&reader->state->errCode);
    return true;
}

} // namespace

} // namespace wow
