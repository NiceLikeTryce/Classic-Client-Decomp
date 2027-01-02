// Clean Tier 1 core reconstruction: ComponentUtils histogram counter allocation.

#include "wow/core.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct CompEntryMeta {
    u8 pad00[0x14];
    u8 category;
    u8 subType;
};

struct CompIteratorVtbl {
    void* slots[0x50 / 8];
    void (*Next)(void* self, i32* keyOut);
    const CompEntryMeta* (*Get)(void* self, const i32* keyPtr);
};

struct CompIterator {
    CompIteratorVtbl* vtable;
};

extern CompIterator* g_componentRegistryIter;
extern const char g_compUtilsSrcFile[];

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 align); // 0x14020BCA0

extern "C" i32* CompRegistryFirstKey(
    CompIterator* iter,
    i32* outKey); // 0x1408830F0

static inline u32 HashCompUtilsFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x1405FE3C0 (233B)
bool BuildComponentCategoryCounts(u32 bucketCount, u32** outCounts) {
    const u32 tagHash = HashCompUtilsFnv1a(g_compUtilsSrcFile);
    auto* counts = static_cast<u32*>(w57a_AllocTagged(
        static_cast<std::size_t>(bucketCount) * 8u,
        3u,
        g_compUtilsSrcFile,
        0x26Du,
        tagHash,
        8u));
    if (counts == nullptr) {
        return false;
    }

    if (g_componentRegistryIter != nullptr) {
        i32 curKey = -2;
        CompIterator* iter = g_componentRegistryIter;
        curKey = *CompRegistryFirstKey(iter, &curKey);
        while (curKey != -2) {
            const CompEntryMeta* meta = iter->vtable->Get(iter, &curKey);
            const u32 idx = static_cast<u32>(meta->category) * 2u + static_cast<u32>(meta->subType);
            ++counts[idx];
            iter->vtable->Next(iter, &curKey);
        }
    }

    *outCounts = counts;
    return true;
}
