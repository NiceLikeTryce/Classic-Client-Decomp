#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct SlotConfigEntry {
    u8 enabled; // +0x00
    u8 pad01[0x07];
    u64 handlePtr; // +0x08
    u64 callbackPtr; // +0x10
    u64 contextPtr; // +0x18
    u32 flags; // +0x20
    u32 pad24;
    u64 tailData; // +0x28
}; // size 0x30

struct RegistryConfigTable {
    u8 active; // +0x00
    u8 pad01[0x03];
    u32 version; // +0x04
    u8 enabledFlag; // +0x08
    u8 pad09[0x07];
    u64 headerA; // +0x10
    u64 headerB; // +0x18
    u64 headerC; // +0x20
    u8 altFlag; // +0x28
    u8 pad29[0x07];
    u64 altHeaderA; // +0x30
    u64 altHeaderB; // +0x38
    u64 altHeaderC; // +0x40
    SlotConfigEntry entries[8]; // +0x48..+0x1c7
}; // size 0x1c8

extern "C" {
void* core_registry_register_table(void* node); // 0x141437360
extern RegistryConfigTable g_registryConfig; // 0x142fc0d50
extern void* g_registryConfigHandle; // 0x142fc0d68
extern u64 g_registryConfigTail; // 0x142fc0d70
extern u8 g_registryConfigInitFlag; // 0x142fc0d58
extern u8 g_registryConfigNode[]; // 0x142fc0f44
}

} // namespace

// 0x14146B620 (433B)
extern "C" RegistryConfigTable* core_registry_config_once_init(void) {
    static SlotConfigEntry s_defaultEntries[8]{};
    (void)s_defaultEntries;

    RegistryConfigTable local{};
    for (int i = 0; i < 8; ++i) {
        local.entries[i] = SlotConfigEntry{};
    }
    g_registryConfig = local;
    g_registryConfigHandle = core_registry_register_table(g_registryConfigNode);
    g_registryConfigTail = 0;
    g_registryConfigInitFlag = 1;
    return &g_registryConfig;
}

} // namespace core
} // namespace wow
