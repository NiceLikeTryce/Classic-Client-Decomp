// World intrusive list lookup, label formatting, and visible ID collection.
#include "wow/world.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

namespace {

struct WorldListNode {
    u8 pad00[0x08];
    WorldListNode* next;
    u32 id;
    u8 pad14[0x9C];
    u32 value;
    u8 hiddenA;
    u8 padB5[0x27];
    u8 hiddenB;
};

struct WorldListValResult {
    u32 value;
    u8 found;
};

struct WorldLabelReq {
    u32 kind;
    u32 pad04;
    u32 argB;
    u8 pad0c;
    u8 mode;
    u8 pad0e[2];
    u32 argA;
};

struct WorldLabelCtx {
    u64 flags;
};

struct PbIntVec {
    u32* data;
    u64 size;
    std::int64_t capacity;
};

} // namespace

struct GxTexDesc;
extern const char* world_resolve_label_a_141a16dc0(u32 a, u32 b, const u32* idPtr); // 0x141A16DC0
extern const char* gx_tex_name_14031b8b0(const GxTexDesc* tex); // 0x14031C4B0
extern void world_emit_label_14109b7d0(const char* text, u32 flags); // 0x14109B7D0
extern void pb_int_vec_reserve_1407094b0(PbIntVec* vec, std::uint64_t cap); // 0x14070A0B0

static WorldListNode* g_worldListHead = nullptr;

static WorldListNode* decodeListNode(WorldListNode* ptr) {
    u64 raw = reinterpret_cast<u64>(ptr);
    if ((raw & 1ULL) != 0 || ptr == nullptr) {
        return nullptr;
    }
    return ptr;
}

// 0x1413755C0 (573B) - World list lookup, label dispatch, and visible ID collection
WorldListValResult* WorldFindListEntryValById(WorldListValResult* out, u32 id) {
    for (WorldListNode* node = decodeListNode(g_worldListHead); node != nullptr; node = decodeListNode(node->next)) {
        if (node->id == id) {
            out->value = node->value;
            out->found = 1;
            return out;
        }
    }
    out->found = 0;
    return out;
}

void WorldFormatListEntryLabel(const WorldLabelReq* req, const WorldLabelCtx* ctx) {
    const char* label = "";
    if (req->kind == 0) {
        label = world_resolve_label_a_141a16dc0(0, 0, &req->argA);
    } else if (req->kind == 1) {
        label = gx_tex_name_14031b8b0(nullptr);
    }
    u32 flags = static_cast<u32>((ctx->flags << 5) & 0xFFFFFF00ULL) | req->mode;
    world_emit_label_14109b7d0(label, flags);
}

PbIntVec* WorldCollectVisibleListIds(PbIntVec* out) {
    out->data = nullptr;
    out->size = 0;
    out->capacity = 0;
    u32 count = 0;
    for (WorldListNode* node = decodeListNode(g_worldListHead); node != nullptr; node = decodeListNode(node->next)) {
        ++count;
    }
    pb_int_vec_reserve_1407094b0(out, count);
    for (WorldListNode* node = decodeListNode(g_worldListHead); node != nullptr; node = decodeListNode(node->next)) {
        if (node->hiddenA != 0 || node->hiddenB != 0) {
            continue;
        }
        u64 cap = static_cast<u64>(out->capacity) & 0x7FFFFFFFFFFFFFFFULL;
        if (out->size == cap) {
            pb_int_vec_reserve_1407094b0(out, cap + 1);
        }
        out->data[out->size++] = node->id;
    }
    return out;
}
