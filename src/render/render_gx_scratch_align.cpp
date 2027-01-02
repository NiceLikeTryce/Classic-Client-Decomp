// Clean Tier 2 render reconstruction: Gx scratch buffer aligned grow-and-align helpers.

#include "wow/render.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct GxD3d12ScratchOwner {
    u8 pad00[0xB70];
    u8* buffer;
    u64 capacity;
};
static_assert(offsetof(GxD3d12ScratchOwner, buffer) == 0xB70, "buffer");
static_assert(offsetof(GxD3d12ScratchOwner, capacity) == 0xB78, "capacity");

struct GxCopyCmdScratchA {
    u8 pad00[0xA8];
    u8* buffer;
    u64 capacity;
};
static_assert(offsetof(GxCopyCmdScratchA, buffer) == 0xA8, "buffer");
static_assert(offsetof(GxCopyCmdScratchA, capacity) == 0xB0, "capacity");

struct GxCopyCmdScratchB {
    u8 pad00[0xD8];
    u8* buffer;
    u64 capacity;
};
static_assert(offsetof(GxCopyCmdScratchB, buffer) == 0xD8, "buffer");
static_assert(offsetof(GxCopyCmdScratchB, capacity) == 0xE0, "capacity");

extern const char g_gxD3d12ScratchSource[];
extern const char g_gxCopyCmdScratchSource[];
extern const char g_gxScratchFreeTag[];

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

static inline u32 HashGxScratchSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

static inline u8* GrowAndAlignGxScratch(
    u8*& buffer,
    u64& capacity,
    u64 requestedSize,
    u64 alignment,
    const char* sourceFile,
    u32 allocLine) {
    constexpr u64 kMinAlign = 0x10ull;
    constexpr u64 kMinCapacity = 0x100000ull;
    const u64 effAlign = (alignment <= kMinAlign) ? kMinAlign : alignment;
    if ((requestedSize - kMinAlign) + effAlign > capacity) {
        u64 newCap = (requestedSize + 0xFFEFu + effAlign) & ~0xFFFFull;
        if (newCap <= kMinCapacity) {
            newCap = kMinCapacity;
        }
        capacity = newCap;
        if (u8* oldBuf = buffer) {
            buffer = nullptr;
            w57a_SMemFree(oldBuf, g_gxScratchFreeTag, 0xA8u, 0u);
        }
        const u32 tagHash = HashGxScratchSourceFnv1a(sourceFile);
        auto* nextBuf = static_cast<u8*>(w57a_AllocTagged(
            static_cast<std::size_t>(capacity), 0xDu, sourceFile, allocLine, tagHash, 0u));
        u8* prevBuf = buffer;
        buffer = nextBuf;
        if (prevBuf != nullptr) {
            w57a_SMemFree(prevBuf, g_gxScratchFreeTag, 0xA8u, 0u);
        }
    }
    const uintptr_t addr = reinterpret_cast<uintptr_t>(buffer);
    const uintptr_t aligned = (addr + effAlign - 1u) & ~(effAlign - 1u);
    return reinterpret_cast<u8*>(aligned);
}

// 0x140435720 (271B)
u8* AlignGxD3d12Scratch(GxD3d12ScratchOwner* owner, u64 size, u64 alignment) {
    return GrowAndAlignGxScratch(
        owner->buffer, owner->capacity, size, alignment, g_gxD3d12ScratchSource, 0xD41u);
}

// 0x14044E720 (271B)
u8* AlignGxCopyCmdScratchA(GxCopyCmdScratchA* owner, u64 size, u64 alignment) {
    return GrowAndAlignGxScratch(
        owner->buffer, owner->capacity, size, alignment, g_gxCopyCmdScratchSource, 0x148u);
}

// 0x14044E940 (271B)
u8* AlignGxCopyCmdScratchB(GxCopyCmdScratchB* owner, u64 size, u64 alignment) {
    return GrowAndAlignGxScratch(
        owner->buffer, owner->capacity, size, alignment, g_gxCopyCmdScratchSource, 0x148u);
}
