// Build-Packages/tact_core/BsPatch.cpp
// Rebuilt 1-to-1 from 0x142188F80 (190B)

#include "wow/world.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

extern const char g_bspatch_buf_file[];     // 0x142913130
extern const char g_bspatch_init_label[];   // 0x142913194

extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void tact_hash_init_14219b860(void* ctx); // 0x14219B860
extern "C" void tact_hash_update_14219d5f0(void* ctx, const char* label, u32 len); // 0x14219D5F0

static inline u32 world_fnv1a_g(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

// 0x142188F80 (190B) — Initialize BsPatch block reader buffer and digest state
u8* BsPatch_InitReader(u8* self, void* src, u64 totalLen, u64 chunkSize) {
    *reinterpret_cast<void**>(self + 0x00) = src;
    *reinterpret_cast<u64*>(self + 0x08) = chunkSize;
    *reinterpret_cast<u64*>(self + 0x10) = totalLen;
    *reinterpret_cast<u64*>(self + 0x18) = totalLen - chunkSize;
    *reinterpret_cast<void**>(self + 0x20) = blz_alloc_tagged_14020a0e0(
        static_cast<std::size_t>(chunkSize), 0xBu, g_bspatch_buf_file,
        world_fnv1a_g(g_bspatch_buf_file), 0x32);
    std::memset(self + 0x28, 0, 0x58);
    tact_hash_init_14219b860(self + 0x28);
    tact_hash_update_14219d5f0(self + 0x28, g_bspatch_init_label, 0x58u);
    return self;
}

} // namespace wow
