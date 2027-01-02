#include "wow/world.h"

#include <cstdint>

namespace wow {
namespace world {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct DescriptorEntry {
    const void* vtable; // +0x00
    i32 byteSize; // +0x08
    i32 pad0c;
    u64 reserved10; // +0x10
    u64 reserved18; // +0x18
    const char* name; // +0x20
    i32 handleId; // +0x28
    u32 pad2c;
    u64 tailPtr; // +0x30
}; // size 0x38

extern "C" {
void* world_mem_alloc(std::size_t size, i32 tag, const char* file, u32 fileHash,
                      i32 line, i32 flags); // 0x14020b0a0
void world_descriptor_init(DescriptorEntry* entry); // 0x1411f7d80
i32 world_descriptor_register(i32 byteSize, i32 mode, const char* name,
                              i32 category, u8 flag); // 0x1411f6e50
void world_descriptor_finalize(i32 id); // 0x141192830
extern const char g_descFile[]; // 0x1427c3170
extern const char g_primaryDescName[]; // 0x1427c31d0
extern const char g_secondaryDescName[]; // 0x1427c31e0
extern const void* g_baseDescVtable; // 0x1425e9c90
extern const void* g_midDescVtable; // 0x1425e9c98
extern const void* g_finalDescVtable; // 0x1425e9ca0
DescriptorEntry* g_primaryDescSlot; // 0x142f8fd40
DescriptorEntry* g_secondaryDescSlot; // 0x142f8fd48
}

static inline u32 fnv1aHash(const char* str) {
    u32 h = 0x811c9dc5u;
    while (*str != '\0') {
        h ^= static_cast<u8>(*str++);
        h *= 0x01000193u;
    }
    return h;
}

static DescriptorEntry* createDescriptor(i32 allocLine, i32 entrySize, const char* name) {
    const u32 hash = fnv1aHash(g_descFile);
    auto* entry = reinterpret_cast<DescriptorEntry*>(
        world_mem_alloc(sizeof(DescriptorEntry), 3, g_descFile, hash, allocLine, 0));
    entry->vtable = &g_baseDescVtable;
    entry->byteSize = 0;
    entry->reserved10 = 0;
    entry->reserved18 = 0;
    entry->name = nullptr;
    world_descriptor_init(entry);
    entry->vtable = &g_midDescVtable;
    entry->handleId = -1;
    entry->tailPtr = 0;
    entry->name = name;
    entry->byteSize = entrySize;
    entry->handleId = world_descriptor_register(entrySize, 5, name, 3, 0);
    entry->vtable = &g_finalDescVtable;
    entry->tailPtr = 0;
    return entry;
}

} // namespace

// 0x1412861E0 (454B)
extern "C" void world_register_combat_descriptors(void) {
    g_primaryDescSlot = createDescriptor(0x21, 0x50, g_primaryDescName);
    g_secondaryDescSlot = createDescriptor(0x22, 0x48, g_secondaryDescName);
    world_descriptor_finalize(0x10);
}

} // namespace world
} // namespace wow
