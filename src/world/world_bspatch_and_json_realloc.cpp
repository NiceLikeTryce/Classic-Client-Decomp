// Build-Packages/tact_core/BsPatchFile.cpp, bnl_scene/JsonUtil.cpp
// Rebuilt 1-to-1 from 0x14218A740 (215B) and 0x14226F3C0 (206B)

#include "wow/world.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BsPatchFileState {
    void* stream;          // +0x00
    u8 header[0x18];       // +0x08
    u64 stateWords[6];     // +0x20..0x4F
    void* subDecoder;      // +0x50
    u8 digest[0x10];       // +0x58
    u64 tailValue;         // +0x68
};

extern const char g_bspatch_alloc_tag[];   // 0x142913560
extern const char g_json_util_alloc_tag[]; // 0x142924B00

extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void blz_free_14020a400(void* ptr); // 0x14020B000
extern "C" void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern "C" void tact_cfile_init_sub_142167000(void* mem); // 0x142167C00

static inline u32 world_fnv1a_f(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

// 0x14218A740 (215B) — Construct BsPatchFile state and allocate patch decoder sub-object
BsPatchFileState* BsPatchFile_Construct(BsPatchFileState* self, void* const* srcStream,
                                        const u8* header, const u8* digest, u64 tailVal) {
    void* stream = *srcStream;
    self->stream = stream;
    if (stream) {
        using AddRefFn = void (*)(void*);
        auto* vtbl = *reinterpret_cast<AddRefFn* const*>(stream);
        vtbl[1](stream);
    }
    std::memcpy(self->header, header, sizeof(self->header));
    for (u64& w : self->stateWords) {
        w = 0;
    }

    void* mem = blz_alloc_tagged_14020a0e0(
        0x30u, 0xBu, g_bspatch_alloc_tag, world_fnv1a_f(g_bspatch_alloc_tag), 0x36);
    if (mem) {
        tact_cfile_init_sub_142167000(mem);
    }
    self->subDecoder = mem;
    std::memcpy(self->digest, digest, sizeof(self->digest));
    self->tailValue = tailVal;
    return self;
}

// 0x14226F3C0 (206B) — Tagged realloc helper used by bnl_scene JsonUtil
void* JsonUtil_Realloc(void*, void* oldPtr, std::size_t oldSize, std::size_t newSize) {
    if (!newSize) {
        if (oldPtr) {
            blz_free_14020a400(oldPtr);
        }
        return nullptr;
    }
    void* next = blz_alloc_tagged_14020a0e0(
        newSize, 0xBu, g_json_util_alloc_tag, world_fnv1a_f(g_json_util_alloc_tag), 0x2D);
    if (!oldPtr) {
        return next;
    }
    std::size_t copyBytes = newSize < oldSize ? newSize : oldSize;
    w92_memmove_1404ffe30(next, oldPtr, copyBytes);
    blz_free_14020a400(oldPtr);
    return next;
}

} // namespace wow
