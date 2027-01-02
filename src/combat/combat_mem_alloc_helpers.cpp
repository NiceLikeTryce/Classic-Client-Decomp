#include "wow/combat.h"

#include <cstdint>

extern "C" void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags);

namespace {

static inline uint32_t fnv1a_alloc_tag(const char* text) {
    uint32_t hash = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}

} // namespace

// 0x141087780 (100B) - combat_mem_alloc_141087780
extern "C" void* combat_mem_alloc_141087780(void* /*allocator*/, uint64_t count) {
    static const char kSourceFile[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UClubStreamRemovedEvent@ClubEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@";
    return sub_14020B0A0(static_cast<int32_t>(count * 24u), 11, kSourceFile, fnv1a_alloc_tag(kSourceFile), -6, 0);
}

