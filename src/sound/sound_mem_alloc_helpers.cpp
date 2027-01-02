#include "wow/sound.h"

#include <cstdint>

extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags);

namespace {

static inline uint32_t fnv1a_alloc_tag(const char* text) {
    uint32_t hash = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}

} // namespace

// 0x141524780 (88B) - sound_mem_alloc_141524780
extern "C" void* sound_mem_alloc_141524780(uint32_t byteSize) {
    static const char kSourceFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3.cpp";
    return sub_14020B0A0(static_cast<size_t>(byteSize), 22u, kSourceFile, fnv1a_alloc_tag(kSourceFile), 165u, 0u);
}

