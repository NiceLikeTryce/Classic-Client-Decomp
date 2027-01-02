#include "wow/bnet.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90

extern void bnet_pb_vec_grow_14220e250(void* vec, std::size_t cap); // 0x14220E250
extern void* bnet_presence_lookup_141c02540(void* map, void** out, const void* key); // 0x141C02540

struct BnetPtrVec {
    const void** data;
    std::size_t count;
    std::int64_t cap_tag;
};

struct BnetNamedItem {
    const void* ptr;
    u8 pad8[0x20];
};

struct BnetNamedSpan {
    const BnetNamedItem* items;
    std::size_t count;
};

struct BnetRoleEntry {
    u8 pad0[0x20];
    i32 role_id;
};

struct BnetRoleList {
    u8 pad0[0x28];
    BnetRoleEntry** items;
    i32 count;
};

struct BnetMemberNode {
    u8 pad0[0x40];
    u8 flags;
    u8 pad41[7];
    BnetRoleList* roles;
};

extern const char g_bnet_ptr_vec_tag_142c222b0[];
extern u8* g_bnet_default_roles_14329aa58;

// 0x14226BD00 (real 0x14226C900, 606B)
BnetPtrVec* bnet_build_ptr_list_14226BD00(BnetPtrVec* out, const void* first_ptr, const BnetNamedSpan* span) {
    BnetPtrVec tmp{};
    auto push_ptr = [&](const void* ptr) {
        std::size_t cap = static_cast<std::size_t>(tmp.cap_tag & 0x7FFFFFFFFFFFFFFFULL);
        if (tmp.count == cap) {
            bnet_pb_vec_grow_14220e250(&tmp, cap + 1u);
        }
        tmp.data[tmp.count++] = ptr;
    };

    push_ptr(first_ptr);
    for (std::size_t i = 0u; i < span->count; ++i) {
        push_ptr(span->items[i].ptr);
    }
    push_ptr(nullptr);

    out->data = nullptr;
    out->count = 0u;
    out->cap_tag = 0;
    if (tmp.cap_tag >= 0) {
        out->data = tmp.data;
        out->count = tmp.count;
        out->cap_tag = static_cast<std::int64_t>(tmp.cap_tag & 0x7FFFFFFFFFFFFFFFULL);
        return out;
    }

    auto* heap_copy = static_cast<const void**>(
        w57a_AllocTagged(tmp.count * sizeof(const void*), 11u, g_bnet_ptr_vec_tag_142c222b0, 0u, -6, 0u));
    out->data = heap_copy;
    out->cap_tag = static_cast<std::int64_t>(tmp.count & 0x7FFFFFFFFFFFFFFFULL);
    std::memcpy(heap_copy, tmp.data, tmp.count * sizeof(const void*));
    out->count = tmp.count;
    return out;
}

// 0x141BFA4A0 (real 0x141BFB0A0, 512B)
bool bnet_member_has_role_141BFA4A0(u8* mgr, const void* key, i32 role_id) {
    void* raw_node = nullptr;
    bnet_presence_lookup_141c02540(mgr + 0x600u, &raw_node, key);
    auto* node = static_cast<BnetMemberNode*>(raw_node);
    if (node == nullptr || (node->flags & 1u) == 0u) {
        return false;
    }
    BnetRoleList* roles = node->roles;
    if (roles == nullptr) {
        roles = *reinterpret_cast<BnetRoleList**>(g_bnet_default_roles_14329aa58 + 0x18u);
    }
    for (i32 i = 0; i < roles->count; ++i) {
        if (roles->items[i]->role_id == role_id) {
            return true;
        }
    }
    return false;
}
