#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct ClubSortOwnedString {
    char* data;             // +0x00
    uint64_t length;        // +0x08
    int64_t capFlags;       // +0x10
    char inlineBuf[16];     // +0x18
};
static_assert(sizeof(ClubSortOwnedString) == 40, "ClubSortOwnedString size mismatch");

struct ClubSortVirtualObjVtable {
    void (*Destroy)(void* self, int64_t deleteFlags);
};

struct ClubSortVirtualObj {
    ClubSortVirtualObjVtable* vtable;
};

struct ClubSortContentChain {
    ClubSortOwnedString strA;       // +0x00 (40B: capFlags at +16)
    ClubSortOwnedString strB;       // +0x28 (40B: capFlags at +56)
    ClubSortVirtualObj** objArray;  // +0x50 (80)
    uint32_t objCapacity;           // +0x58 (88)
    int32_t objCount;               // +0x5C (92)
    uint8_t pad60[16];              // +0x60..0x6F
    void* memberIdsData;            // +0x70 (112)
    uint64_t memberIdsCount;        // +0x78 (120)
    int64_t memberIdsCapFlags;      // +0x80 (128)
    void* tailAlloc;                // +0x88 (136)
    uint8_t pad90[24];              // +0x90..0xA7
};
static_assert(offsetof(ClubSortContentChain, objArray) == 80, "objArray offset mismatch");
static_assert(offsetof(ClubSortContentChain, objCount) == 92, "objCount offset mismatch");
static_assert(offsetof(ClubSortContentChain, memberIdsData) == 112, "memberIdsData offset mismatch");
static_assert(offsetof(ClubSortContentChain, memberIdsCapFlags) == 128, "memberIdsCapFlags offset mismatch");
static_assert(offsetof(ClubSortContentChain, tailAlloc) == 136, "tailAlloc offset mismatch");
static_assert(sizeof(ClubSortContentChain) == 168, "ClubSortContentChain size mismatch");

struct ClubSortMessageEntry {
    uint64_t keyHi;                     // +0x00
    uint64_t keyLo;                     // +0x08
    uint32_t headerTag;                 // +0x10
    uint32_t pad14;
    ClubSortOwnedString authorStr;      // +0x18 (24..63)
    ClubSortContentChain* chainsData;   // +0x40 (64)
    uint64_t chainsCount;               // +0x48 (72)
    int64_t chainsCapFlags;             // +0x50 (80)
    uint32_t optionalTag;               // +0x58 (88)
    uint32_t pad5C;
    ClubSortOwnedString optionalStr;    // +0x60 (96..135)
    uint8_t hasOptional;                // +0x88 (136)
    uint8_t pad89[7];
    uint8_t trailingFlag;               // +0x90 (144)
    uint8_t pad91[7];
};
static_assert(offsetof(ClubSortMessageEntry, authorStr) == 24, "authorStr offset mismatch");
static_assert(offsetof(ClubSortMessageEntry, chainsData) == 64, "chainsData offset mismatch");
static_assert(offsetof(ClubSortMessageEntry, optionalTag) == 88, "optionalTag offset mismatch");
static_assert(offsetof(ClubSortMessageEntry, optionalStr) == 96, "optionalStr offset mismatch");
static_assert(offsetof(ClubSortMessageEntry, hasOptional) == 136, "hasOptional offset mismatch");
static_assert(offsetof(ClubSortMessageEntry, trailingFlag) == 144, "trailingFlag offset mismatch");
static_assert(sizeof(ClubSortMessageEntry) == 152, "ClubSortMessageEntry size mismatch");

struct ClubSortEnv {
    ClubSortMessageEntry* (*ChoosePivot)(ClubSortMessageEntry* first, ClubSortMessageEntry* last, uint8_t cmpMode);
    void (*SwapEntries)(ClubSortMessageEntry* a, ClubSortMessageEntry* b);
    void (*CopyString)(ClubSortOwnedString* dst, const ClubSortOwnedString* src);
    void (*CopyContentChains)(void* dstVec, const void* srcVec);
    void (*AssignEntry)(ClubSortMessageEntry* dst, const ClubSortMessageEntry* src);
    void (*FreeTracked)(void* ptr, const char* typeTag, uint64_t line);
    void (*FreeRaw)(void* ptr);
    void (*InsertionSort)(ClubSortMessageEntry* first, ClubSortMessageEntry* last, uint8_t cmpMode);
    void (*MakeHeap)(ClubSortMessageEntry* first, ClubSortMessageEntry* last, uint8_t cmpMode);
    void (*SortHeap)(ClubSortMessageEntry* first, ClubSortMessageEntry* last, uint8_t cmpMode);
};

int64_t ClubMessageListIntrosort(
    ClubSortMessageEntry* first,
    ClubSortMessageEntry* last,
    int64_t depthLimit,
    uint8_t cmpMode,
    const ClubSortEnv* env);

} // namespace wow
