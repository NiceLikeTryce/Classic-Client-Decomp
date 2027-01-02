// Blizzard/tag_rpc/src/context.cpp
// Rebuilt 1-to-1 from 0x14036D6D0 (200B)

#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct TagRpcRefCounted {
    const void* vtbl;
    std::int32_t refCount;
};

extern const char g_tag_rpc_ctx_file[]; // 0x1426A5570

extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" TagRpcRefCounted* tag_rpc_ctx_ctor_14036d130(void* mem, u8* self); // 0x14036D130

static inline u32 bnet_fnv1a_c(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

// 0x14036D6D0 (200B) — Return existing or lazily allocated refcounted tag_rpc context
TagRpcRefCounted** TagRpcContext_GetOrCreate(u8* self, TagRpcRefCounted** outPtr) {
    if (self[0x78] != 0) {
        auto* existing = reinterpret_cast<TagRpcRefCounted*>(self - 0x10);
        *outPtr = existing;
        if (existing) {
            ++existing->refCount;
        }
        return outPtr;
    }
    void* mem = blz_alloc_tagged_14020a0e0(
        0xE0u, 0xBu, g_tag_rpc_ctx_file, bnet_fnv1a_c(g_tag_rpc_ctx_file), 0xD3);
    TagRpcRefCounted* created = mem ? tag_rpc_ctx_ctor_14036d130(mem, self) : nullptr;
    *reinterpret_cast<u32*>(self + 0x58) |= 4u;
    *outPtr = created;
    if (created) {
        ++created->refCount;
    }
    return outPtr;
}

} // namespace wow
