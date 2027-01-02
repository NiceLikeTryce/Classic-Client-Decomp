#include "wow/render.h"
#include <cstdint>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

struct Dx11CommandListEntry {
    void* cmdList;        // +0x00
    std::uint64_t fence;  // +0x08
};

struct Dx11CommandListVector {
    Dx11CommandListEntry* data; // +0x00
    std::uint64_t count;        // +0x08
    std::uint64_t capFlags;     // +0x10 (MSB = inline/non-owning flag)
};

static std::uint32_t HashDx11PairTag(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = text; *p != 0; ++p) {
        hash = (hash ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}

// 0x140401DE0 (423B)
void GxDx11_PushCommandListEntry_140401DE0(Dx11CommandListVector* vec, const Dx11CommandListEntry* entry) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr const char kTypeTag[] = ".?AU?$pair@PEAUCommandList@gxDx11Backend@@_K@blz@@";

    Dx11CommandListEntry* base = vec->data;
    const std::size_t aliasedIndex = static_cast<std::size_t>(entry - base);
    const std::uint64_t oldCapFlags = vec->capFlags;
    const std::uint64_t oldCap = oldCapFlags & kCapMask;
    const std::uint64_t oldCount = vec->count;

    if (oldCount == oldCap && oldCap + 1u > oldCap) {
        const std::uint64_t growHalf = (oldCapFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        const std::uint64_t addCap = (oldCap + growHalf >= oldCap + 1u) ? growHalf : 1u;
        const std::uint64_t newCap = oldCap + addCap;
        vec->capFlags = (oldCapFlags & ~kCapMask) | (newCap & kCapMask);

        Dx11CommandListEntry* newBuf = static_cast<Dx11CommandListEntry*>(
            sub_14020B0A0(newCap * sizeof(Dx11CommandListEntry), 11, kTypeTag, HashDx11PairTag(kTypeTag), -6, 0));

        const std::uint64_t copyCount = vec->count;
        for (std::uint64_t i = 0; i < copyCount; ++i) {
            newBuf[i] = vec->data[i];
        }
        if ((vec->capFlags & 0x8000000000000000ULL) == 0ULL) {
            sub_14020B190(vec->data, kTypeTag, -6, 0);
        }
        vec->data = newBuf;
        vec->capFlags &= kCapMask;
        base = newBuf;
    }

    Dx11CommandListEntry* slot = base + vec->count;
    const Dx11CommandListEntry* src = (aliasedIndex < vec->count) ? (base + aliasedIndex) : entry;
    slot->cmdList = src->cmdList;
    slot->fence = src->fence;
    ++vec->count;
}
