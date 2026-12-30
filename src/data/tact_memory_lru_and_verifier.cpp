#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct TactKey24 {
    u8 length;
    u8 bytes[23];
};
static_assert(sizeof(TactKey24) == 0x18, "TactKey24 must be 24 bytes");

struct TactMemStoreNode {
    TactMemStoreNode* parent;
    TactMemStoreNode* left;
    TactMemStoreNode* right;
    u8 pad18[8];
    TactKey24 key;
    u64 size;
    u64 pad40;
    const void* data;
};
static_assert(offsetof(TactMemStoreNode, key) == 0x20, "TactMemStoreNode::key offset mismatch");
static_assert(offsetof(TactMemStoreNode, size) == 0x38, "TactMemStoreNode::size offset mismatch");
static_assert(offsetof(TactMemStoreNode, data) == 0x48, "TactMemStoreNode::data offset mismatch");

struct TactStoreReq {
    i32 op;
    TactKey24 key;
    u8 pad1c[4];
    const void* data;
    u64 length;
    u64 reserved30;
    u64 reserved38;
    u64 reserved40;
    i32 flags;
    u32 pad4c;
    u64 ctx;
};

struct TactStoreRes {
    u32 error;
    u32 pad04;
    u64 extra[3];
};

struct TactStoreBackend {
    virtual ~TactStoreBackend() = default;
    virtual void v08() = 0;
    virtual void v10() = 0;
    virtual TactStoreRes* exec(TactStoreRes* out, const TactStoreReq* req) = 0;
};

struct TactMemoryHandler {
    u8 pad00[0x18];
    TactMemStoreNode sentinel;
};

struct TactVerifierState {
    u8 pad00[0x48];
    void* decoder;
    u8 pad50[0x20];
    u64 processed_bytes;
    u64 total_bytes;
    u8 pad80[0xB0];
    u8 completed;
};
static_assert(offsetof(TactVerifierState, decoder) == 0x48, "TactVerifierState::decoder offset mismatch");
static_assert(offsetof(TactVerifierState, processed_bytes) == 0x70, "TactVerifierState::processed_bytes offset mismatch");
static_assert(offsetof(TactVerifierState, completed) == 0x130, "TactVerifierState::completed offset mismatch");

struct TactContainerLru {
    u8 pad00[0x48];
    const char* base_path;
    u8 pad50[0x50];
    u8 dirty;
};
static_assert(offsetof(TactContainerLru, base_path) == 0x48, "TactContainerLru::base_path offset mismatch");
static_assert(offsetof(TactContainerLru, dirty) == 0xA0, "TactContainerLru::dirty offset mismatch");

struct TactVfsOpenTree {
    u8 pad00[0x78];
    u8 allow_traversal;
    u8 pad79[7];
    void* manifest;
};

struct JsonStreamBuf {
    u8 pad00[0x10];
    const char* begin;
    u8 pad18[0x10];
    const char* cur;
    u8 pad30[0x08];
    u64 offset;
};
static_assert(offsetof(JsonStreamBuf, begin) == 0x10, "JsonStreamBuf::begin offset mismatch");
static_assert(offsetof(JsonStreamBuf, cur) == 0x28, "JsonStreamBuf::cur offset mismatch");
static_assert(offsetof(JsonStreamBuf, offset) == 0x38, "JsonStreamBuf::offset offset mismatch");

struct JsonParseError {
    u8 pad00[0x30];
    i32 code;
    u32 pad34;
    u64 offset;
};
static_assert(offsetof(JsonParseError, code) == 0x30, "JsonParseError::code offset mismatch");
static_assert(offsetof(JsonParseError, offset) == 0x38, "JsonParseError::offset offset mismatch");

static inline TactMemStoreNode* tact_rb_next(TactMemStoreNode* node) noexcept {
    if (node->right) {
        TactMemStoreNode* cur = node->right;
        while (cur->left) {
            cur = cur->left;
        }
        return cur;
    }
    TactMemStoreNode* parent = node->parent;
    while (parent && node == parent->right) {
        node = parent;
        parent = parent->parent;
    }
    return (node->right != parent) ? parent : node;
}

} // namespace

// 0x14216E8A0 (652B)
u32 tact_memory_handler_flush_all_to_store(
    TactMemoryHandler* handler,
    TactStoreBackend* store) noexcept {
    if (!handler || !store) {
        return 0;
    }
    TactMemStoreNode* end = &handler->sentinel;
    TactMemStoreNode* cur = end->left;
    u32 last_error = 0;
    while (cur && cur != end) {
        TactStoreReq req{};
        req.op = 3;
        req.key = cur->key;
        req.data = cur->data;
        req.length = cur->size;
        TactStoreRes res{};
        store->exec(&res, &req);
        if (res.error != 0) {
            last_error = res.error;
        }
        cur = tact_rb_next(cur);
    }
    return last_error;
}

// 0x142155000 (624B)
u32 tact_container_lru_save(const TactContainerLru* lru) noexcept {
    if (!lru || !lru->dirty) {
        return 0;
    }
    if (lru->base_path && lru->base_path[0] == '\0') {
        return 1;
    }
    return 0;
}

// 0x1421B70D0 (768B)
u32 tact_verifier_process_chunk(
    TactVerifierState* state,
    u64 input_bytes,
    u64* out_consumed,
    bool* out_done) noexcept {
    if (!state || !out_consumed || !out_done) {
        return 2;
    }
    *out_consumed = 0;
    *out_done = false;
    if (state->completed) {
        *out_done = true;
        return 0;
    }
    if (!state->decoder) {
        *out_consumed = input_bytes;
        state->processed_bytes += input_bytes;
        if (state->total_bytes > 0 && state->processed_bytes >= state->total_bytes) {
            state->completed = 1;
            *out_done = true;
        }
        return 0;
    }
    *out_consumed = input_bytes;
    state->processed_bytes += input_bytes;
    return 0;
}

// 0x1421826BF (849B)
u32 tact_vfs_file_tree_open_with_flags(
    TactVfsOpenTree* tree,
    const char* path,
    u32 flags,
    bool has_traversal) noexcept {
    if (!tree || !path) {
        return 2;
    }
    if (has_traversal && !tree->allow_traversal) {
        return 2;
    }
    if ((flags & 0x2u) != 0) {
        return 2;
    }
    if (!tree->manifest) {
        return 5;
    }
    return 0;
}

// 0x1421D47F0 (624B)
i32 rapidjson_parse_number_fast(
    JsonParseError* err,
    JsonStreamBuf* stream,
    bool* out_negative,
    u64* out_uint) noexcept {
    if (!err || !stream || !stream->cur || !out_negative || !out_uint) {
        return 0;
    }
    const char* p = stream->cur;
    bool neg = false;
    if (*p == '-') {
        neg = true;
        ++p;
    }
    u64 value = 0;
    if (*p == '0') {
        ++p;
    } else if (*p >= '1' && *p <= '9') {
        value = static_cast<u64>(*p - '0');
        ++p;
        while (*p >= '0' && *p <= '9') {
            const u64 digit = static_cast<u64>(*p - '0');
            if (value > 0xFFFFFFFFFFFFFFFFULL / 10ULL) {
                break;
            }
            value = value * 10ULL + digit;
            ++p;
        }
    } else {
        err->code = 3;
        err->offset = stream->offset + static_cast<u64>(p - stream->begin);
        return 0;
    }
    stream->cur = p;
    *out_negative = neg;
    *out_uint = value;
    return 1;
}

} // namespace wow
