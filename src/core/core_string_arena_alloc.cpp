// Clean Tier 1 core reconstruction: StringAllocator bump-page copy allocator.

#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

using namespace wow;

struct StringArenaPage {
    StringArenaPage* next;
    u32 used;
    char data[0xFF4];
};
static_assert(offsetof(StringArenaPage, used) == 0x08, "used");
static_assert(offsetof(StringArenaPage, data) == 0x0C, "data");
static_assert(sizeof(StringArenaPage) == 0x1000, "StringArenaPage");

struct StringArena {
    StringArenaPage* head;
};

extern const char g_stringArenaSourceFile[];

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

static inline u32 HashStringArenaFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x1423638B0 (223B)
char* AllocArenaStringCopy(StringArena* arena, const char* text) {
    const u32 lenWithNull = static_cast<u32>(std::strlen(text)) + 1u;
    StringArenaPage* page = arena->head;
    if (page == nullptr || page->used + lenWithNull > sizeof(page->data)) {
        const u32 tagHash = HashStringArenaFnv1a(g_stringArenaSourceFile);
        page = static_cast<StringArenaPage*>(w57a_AllocTagged(
            sizeof(StringArenaPage), 1u, g_stringArenaSourceFile, 0x1Fu, tagHash, 0u));
        page->next = arena->head;
        page->used = 0u;
        arena->head = page;
    }

    char* dst = page->data + page->used;
    std::memcpy(dst, text, lenWithNull);
    page->used += lenWithNull;
    return dst;
}
