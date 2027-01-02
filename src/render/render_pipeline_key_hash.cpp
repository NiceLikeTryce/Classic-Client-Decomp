#include "wow/render.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct RenderPipelineKey {
    u16 drawFlags;      // +0x00
    u16 pad02;
    u16 passMask;       // +0x04
    u8 blendMode;       // +0x06
    u8 cullMode;        // +0x07
    u32 flags08;        // +0x08
    u32 pad0C;          // +0x0C
    u64 seed10;         // +0x10
    u32 stateTag;       // +0x18
    u8 topology;        // +0x1C
    u8 pad1D[0x03];
    u32 shaderMask;     // +0x20
    u32 pad24;
    u32 stageMask;      // +0x28
    u32 pad2C;
    const u64* entries; // +0x30
    u32 entryCount;     // +0x38
};

struct RenderHashBuf {
    u32 stageMask;
    u32 shaderMask;
    u16 passMask;
    u16 drawFlags;
    u8 cullMode;
    u8 blendMode;
    u8 pad0E[0x02];
    u32 flags08;
    u8 renderTag;
    u8 pad15;
    u8 pad16[0x02];
    u64 fnvHash;
    u32 stateTag;
    u8 topology;
    u8 pad25[0x03];
};

struct RenderPipelineCacheVtbl {
    void* pad00[36];
    void (*Lookup)(void* self, const RenderPipelineKey* key, u64 bucketHash, void* outSlot); // +0x120
};

struct RenderPipelineCache {
    RenderPipelineCacheVtbl* vtbl;
};

extern RenderPipelineCache* g_render_cache_142cb30d0;
extern "C" u64 render_hash_entry_1403ec570(RenderPipelineCache* cache, u64 entry); // 0x1403EC570
extern "C" void aurora_hash_str_1404e9710(std::uint64_t* out, const void* data, std::uint64_t len, std::uint64_t seed); // 0x1404EA310

// 0x1403E5387 (392B) - RenderHashAndLookupPipeline
void RenderHashAndLookupPipeline(const RenderPipelineKey* key, void* outSlot) {
    RenderHashBuf buf = {};
    buf.stageMask = key->stageMask;
    buf.shaderMask = key->shaderMask;
    buf.passMask = key->passMask;
    buf.drawFlags = key->drawFlags;
    buf.cullMode = key->cullMode;
    buf.blendMode = key->blendMode;
    buf.flags08 = key->flags08;
    buf.renderTag = static_cast<u8>((key->flags08 >> 16) & 7u) | 0xA8u;
    buf.cullMode = key->cullMode;

    u64 h = 0xCBF29CE484222325ULL;
    for (u32 i = 0; i < key->entryCount; ++i) {
        const u64 val = render_hash_entry_1403ec570(g_render_cache_142cb30d0, key->entries[i]);
        const auto* bytes = reinterpret_cast<const u8*>(&val);
        for (int b = 0; b < 8; ++b) {
            h ^= bytes[b];
            h *= 0x100000001B3ULL;
        }
    }
    buf.fnvHash = h;
    buf.stateTag = key->stateTag;
    buf.topology = key->topology;

    std::uint64_t hMain[2] = {};
    std::uint64_t hSeed[2] = {};
    aurora_hash_str_1404e9710(hMain, &buf, 0x28u, 0u);
    aurora_hash_str_1404e9710(hSeed, &key->seed10, 8u, 0u);

    const u64 combined = hMain[0] ^ ((hMain[0] ^ hSeed[0]) & 0x3FFULL);
    g_render_cache_142cb30d0->vtbl->Lookup(g_render_cache_142cb30d0, key, combined, outSlot);
}

} // namespace wow
