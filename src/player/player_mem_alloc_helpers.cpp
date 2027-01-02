#include "wow/player.h"

#include <cstdint>

extern void* sub_14020B0A0(size_t size, uint32_t align, const char* file, uint32_t hash, uint32_t line, uint32_t flags);

namespace {

static inline uint32_t fnv1a_alloc_tag(const char* text) {
    uint32_t hash = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}

} // namespace

// 0x141168D00 (164B) - player_mem_alloc_141168D00
extern "C" void* player_mem_alloc_141168D00(void* /*allocator*/, uint64_t count) {
    static const char kSourceFile[] = ".I";
    return sub_14020B0A0(static_cast<int32_t>(count * 4u), 11, kSourceFile, fnv1a_alloc_tag(kSourceFile), -6, 0);
}

// 0x141168DB0 (157B) - player_mem_alloc_141168DB0
extern "C" void* player_mem_alloc_141168DB0(void* /*allocator*/, uint64_t count) {
    static const char kSourceFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h";
    return sub_14020B0A0(static_cast<int32_t>(count * 136u), 18, kSourceFile, fnv1a_alloc_tag(kSourceFile), 198, 0);
}

// 0x1411C2440 (86B) - player_mem_alloc_1411C2440
extern "C" void* player_mem_alloc_1411C2440(uint32_t byteSize) {
    static const char kSourceFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\MoviePlayerOld\\VideoDecoderDav1d.cpp";
    return sub_14020B0A0(static_cast<int32_t>(byteSize), 1, kSourceFile, fnv1a_alloc_tag(kSourceFile), 25, 0);
}
