// Clean Tier 2 render reconstruction: GxCopyCommandListPrism secondary scratch align.

#include "wow/render.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct GxCopyCmdScratchC {
    u8 pad00[0x78];
    u8* buffer;
    u64 capacity;
};
static_assert(offsetof(GxCopyCmdScratchC, buffer) == 0x78, "buffer");
static_assert(offsetof(GxCopyCmdScratchC, capacity) == 0x80, "capacity");

extern const char g_gxCopyCmdScratchCSource[];
extern const char g_gxCopyCmdScratchCFreeTag[];

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

extern "C" void w57a_SMemFree(
    void* ptr,
    const char* file,
    u32 line,
    u32 flags); // 0x14020BD90

static inline u32 HashGxScratchCSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x14044E610 (261B)
u8* AlignGxCopyCmdScratchC(GxCopyCmdScratchC* owner, u64 requestedSize, u64 alignment) {
    constexpr u64 kMinAlign = 0x10ull;
    constexpr u64 kMinCapacity = 0x100000ull;
    const u64 effAlign = (alignment <= kMinAlign) ? kMinAlign : alignment;
    if ((requestedSize - kMinAlign) + effAlign > owner->capacity) {
        u64 newCap = (requestedSize + 0xFFEFu + effAlign) & ~0xFFFFull;
        if (newCap <= kMinCapacity) {
            newCap = kMinCapacity;
        }
        owner->capacity = newCap;
        if (u8* oldBuf = owner->buffer) {
            owner->buffer = nullptr;
            w57a_SMemFree(oldBuf, g_gxCopyCmdScratchCFreeTag, 0xA8u, 0u);
        }
        const u32 tagHash = HashGxScratchCSourceFnv1a(g_gxCopyCmdScratchCSource);
        auto* nextBuf = static_cast<u8*>(w57a_AllocTagged(
            static_cast<std::size_t>(owner->capacity), 0xDu, g_gxCopyCmdScratchCSource, 0x148u, tagHash, 0u));
        u8* prevBuf = owner->buffer;
        owner->buffer = nextBuf;
        if (prevBuf != nullptr) {
            w57a_SMemFree(prevBuf, g_gxCopyCmdScratchCFreeTag, 0xA8u, 0u);
        }
    }
    const uintptr_t addr = reinterpret_cast<uintptr_t>(owner->buffer);
    return reinterpret_cast<u8*>((addr + effAlign - 1u) & ~(effAlign - 1u));
}
