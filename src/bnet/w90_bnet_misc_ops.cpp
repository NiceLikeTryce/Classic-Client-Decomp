#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

using i32 = std::int32_t;
using i64 = std::int64_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60

// ---- layouts ----
struct W90bStreamBufVtbl {
    void* pad00[10];
    std::int64_t (*write_chars)(void* self, const char* text, std::int64_t count);
};
static_assert(offsetof(W90bStreamBufVtbl, write_chars) == 80, "W90bStreamBufVtbl::write_chars");

struct W90bStreamBuf {
    W90bStreamBufVtbl* vtbl;
};

struct W90bIosVtbl {
    std::int32_t pad00;
    std::int32_t virtual_base_offset;
};
static_assert(offsetof(W90bIosVtbl, virtual_base_offset) == 4, "W90bIosVtbl::virtual_base_offset");

struct W90bIosState {
    std::uint8_t pad00[8];
    W90bStreamBuf* buf;
    std::uint32_t state;
};
static_assert(offsetof(W90bIosState, buf) == 8, "W90bIosState::buf");
static_assert(offsetof(W90bIosState, state) == 16, "W90bIosState::state");

struct W90bOStream {
    W90bIosVtbl* vtbl;
};

struct W90bLogCtx {
    std::uint8_t pad00[160];
    std::uint8_t stream[8];
};
static_assert(offsetof(W90bLogCtx, stream) == 160, "W90bLogCtx::stream");

struct W90bKeyValue {
    const char* key;
    std::uint64_t value;
};

struct W90bBgsNode {
    std::uint8_t pad00[8];
    void* buffer;
    std::uint8_t pad10[8];
};
static_assert(sizeof(W90bBgsNode) == 24, "W90bBgsNode size");

struct W90bBgsQueue {
    std::uint8_t pad00[96];
    W90bBgsNode*** blocks;
    std::uint64_t block_count;
    std::uint64_t start;
    std::uint64_t count;
};
static_assert(offsetof(W90bBgsQueue, blocks) == 96, "W90bBgsQueue::blocks");
static_assert(offsetof(W90bBgsQueue, count) == 120, "W90bBgsQueue::count");

struct W90bHashNode {
    W90bHashNode* next;
    std::uint64_t key;
    std::uint64_t value;
};
static_assert(sizeof(W90bHashNode) == 24, "W90bHashNode size");

struct W90bHashPair {
    std::uint64_t key;
    std::uint64_t value;
};

struct W90bHashSet {
    std::uint64_t buckets;
    W90bHashNode** table;
    std::uint64_t size;
    float max_load;
};
static_assert(offsetof(W90bHashSet, max_load) == 24, "W90bHashSet::max_load");

namespace {

extern void w90b_stream_u64_1402b66d0(void* stream, std::uint64_t value); // 0x1402B72D0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
struct PbHashMap;
extern void pb_desc_map_rehash_14220f5a0(PbHashMap* map, std::int64_t new_cap); // 0x1422101A0

std::uint32_t fnv1a_w90b(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s++));
    }
    return h;
}

} // namespace

namespace wow::bnet {

// 0x141F63ED0 (173B)
W90bLogCtx* LogKeyValueEntry(W90bLogCtx* ctx, const W90bKeyValue* kv) {
    void* os = rpc_ostream_write_1402b0160(ctx->stream, "|", 1);
    const char* text = kv->key;
    if (text != nullptr) {
        os = rpc_ostream_write_1402b0160(os, text, (*text != '\0') ? std::strlen(text) : 0);
    } else {
        auto* stream = static_cast<W90bOStream*>(os);
        auto* ios = reinterpret_cast<W90bIosState*>(reinterpret_cast<std::uint8_t*>(os) + stream->vtbl->virtual_base_offset);
        if (ios->state != 0) {
            ios->state |= 1u;
        } else if (ios->buf->vtbl->write_chars(ios->buf, "(null)", 6) != 6) {
            auto* again = reinterpret_cast<W90bIosState*>(reinterpret_cast<std::uint8_t*>(os) + stream->vtbl->virtual_base_offset);
            again->state |= 1u;
        }
    }
    os = rpc_ostream_write_1402b0160(os, "=", 1);
    w90b_stream_u64_1402b66d0(os, kv->value);
    return ctx;
}

// 0x142544E10 (185B)
std::int64_t WowBgsQueueFreeAll(W90bBgsQueue* q) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\WowBGSConnection.cpp";
    std::int64_t result = 0;
    while (q->count != 0) {
        const std::uint64_t remaining = q->count;
        W90bBgsNode* node = q->blocks[(q->block_count - 1) & (q->start >> 3)][q->start & 7];
        result = static_cast<std::int64_t>(remaining) - 1;
        ++q->start;
        q->count = remaining - 1;
        if (node != nullptr) {
            if (node->buffer != nullptr) {
                sub_14020B190(node->buffer, kFile, static_cast<std::int32_t>(211), 0);
            }
            blz_free_sized_14020a260(node, 24);
        }
    }
    return result;
}

// 0x14220EA40 (192B)
bool DescriptorMessageMapInsert(W90bHashSet* set, const W90bHashPair* pair) {
    static constexpr const char kTag[] =
        ".?AU?$chained_hash_node@U?$pair@QEBVDescriptor@protobuf@google@@PEBVMessage@23@@blz@@@blz@@";
    const std::uint64_t key = pair->key;
    if (set->table == nullptr) {
        pb_desc_map_rehash_14220f5a0(reinterpret_cast<PbHashMap*>(set), static_cast<std::int64_t>(set->buckets));
    }
    W90bHashNode** slot = &set->table[key & (set->buckets - 1)];
    for (W90bHashNode* n = *slot; n != nullptr; n = n->next) {
        if (n->key == key) {
            break;
        }
        slot = &n->next;
    }
    if (*slot != nullptr) {
        return false;
    }
    auto* node = static_cast<W90bHashNode*>(sub_14020B0A0(24, 11, kTag, fnv1a_w90b(kTag), -6, 0));
    if (node != nullptr) {
        node->next = nullptr;
        node->key = pair->key;
        node->value = pair->value;
    }
    *slot = node;
    ++set->size;
    const float load = static_cast<float>(set->size) / static_cast<float>(set->buckets);
    if (load > set->max_load) {
        pb_desc_map_rehash_14220f5a0(reinterpret_cast<PbHashMap*>(set), static_cast<std::int64_t>(2 * set->buckets));
    }
    return true;
}

} // namespace wow::bnet
