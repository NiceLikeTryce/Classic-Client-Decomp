// Clean Tier 2 animation reconstruction: AnimReplacementSet buffer allocation.

#include "wow/animation.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct AnimReplacementEntry {
    u32 a;
    u32 b;
    u32 c;
};
static_assert(sizeof(AnimReplacementEntry) == 0x0C, "AnimReplacementEntry");

struct AnimReplacementSet {
    u32 pad00;
    u16 primaryCount;
    u16 secondaryCount;
    u64 pad08;
    AnimReplacementEntry* primaryEntries;
    AnimReplacementEntry* secondaryEntries;
};
static_assert(offsetof(AnimReplacementSet, primaryCount) == 0x04, "primaryCount");
static_assert(offsetof(AnimReplacementSet, secondaryCount) == 0x06, "secondaryCount");
static_assert(offsetof(AnimReplacementSet, primaryEntries) == 0x10, "primaryEntries");
static_assert(offsetof(AnimReplacementSet, secondaryEntries) == 0x18, "secondaryEntries");

extern const char g_animReplSetSourceFile[];

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

static inline u32 HashAnimReplSetFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x14130A240 (243B)
void AllocateAnimReplacementSet(AnimReplacementSet* set) {
    const u32 tagA = HashAnimReplSetFnv1a(g_animReplSetSourceFile);
    set->primaryEntries = static_cast<AnimReplacementEntry*>(w57a_AllocTagged(
        static_cast<std::size_t>(set->primaryCount) * sizeof(AnimReplacementEntry),
        3u,
        g_animReplSetSourceFile,
        0x6Fu,
        tagA,
        0u));
    set->primaryCount = 0;

    const u32 tagB = HashAnimReplSetFnv1a(g_animReplSetSourceFile);
    set->secondaryEntries = static_cast<AnimReplacementEntry*>(w57a_AllocTagged(
        static_cast<std::size_t>(set->secondaryCount) * sizeof(AnimReplacementEntry),
        3u,
        g_animReplSetSourceFile,
        0x72u,
        tagB,
        0u));
    set->secondaryCount = 0;
}
