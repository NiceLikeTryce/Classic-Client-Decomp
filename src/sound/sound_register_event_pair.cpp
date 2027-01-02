// 0x1415487f0 (292B) - sound_register_event_pair  [real=0x1415487f0]
// Matches 0x1415487f0: copies two tagged-handle string/object arguments into a map entry via sub_1415431A0 and returns the prior sequence counter.

#include "wow/sound.h"

#include <cstdint>

namespace {

struct SoundTaggedEntry {
    uintptr_t handle;
    uint64_t data0;
    uint64_t data1;
    uint64_t data2;
    uint64_t data3;
};
static_assert(sizeof(SoundTaggedEntry) == 0x28, "SoundTaggedEntry size");

struct SoundEntryPair {
    SoundTaggedEntry first;
    SoundTaggedEntry second;
};
static_assert(offsetof(SoundEntryPair, second) == 0x28, "SoundEntryPair second offset");

} // namespace

extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
extern "C" void sub_1408CD3A0(SoundTaggedEntry* dst, const SoundTaggedEntry* src);
extern "C" SoundEntryPair* sub_1415431A0(void* map, uint32_t* key);

extern "C" uint32_t g_sound_event_seq;
extern "C" uint8_t g_sound_event_map[];

static void sound_release_tagged_entry(SoundTaggedEntry* entry) {
    uintptr_t raw = entry->handle;
    if ((raw & 1u) != 0 && (raw & ~uintptr_t(1)) == 0) {
        return;
    }
    using DtorFn = void (*)(SoundTaggedEntry*, uint32_t);
    auto vtbl = *reinterpret_cast<DtorFn**>(entry);
    vtbl[0](entry, 0u);
    raw = entry->handle;
    if ((raw & 1u) != 0) {
        sub_14020B190(reinterpret_cast<void*>(raw & ~uintptr_t(1)), 0, -6, 0);
    }
}

extern "C" uint32_t sound_register_event_pair(const SoundTaggedEntry* first, const SoundTaggedEntry* second) {
    SoundTaggedEntry localFirst{};
    localFirst.handle = 1u;
    SoundTaggedEntry localSecond{};
    localSecond.handle = 1u;

    sub_1408CD3A0(&localFirst, first);
    sub_1408CD3A0(&localSecond, second);

    SoundEntryPair* slot = sub_1415431A0(g_sound_event_map, &g_sound_event_seq);
    sub_1408CD3A0(&slot->first, &localFirst);
    sub_1408CD3A0(&slot->second, &localSecond);

    uint32_t prevId = g_sound_event_seq;
    g_sound_event_seq = prevId + 1u;

    sound_release_tagged_entry(&localSecond);
    localSecond.handle = 1u;
    sound_release_tagged_entry(&localFirst);
    return prevId;
}
