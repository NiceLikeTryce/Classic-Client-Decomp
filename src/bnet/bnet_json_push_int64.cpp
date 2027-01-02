// Clean Tier 1 bnet reconstruction: RapidJSON object signed/unsigned 64-bit integer member append.

#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct BnetJsonVal32 {
    u64 lo;
    u64 hi;
};

struct BnetJsonMemberArray {
    u32 count;
    u32 capacity;
    u64 membersTagged;
};

struct BnetJsonWriterState {
    u8 pad00[0x20];
    void* allocator;
    BnetJsonMemberArray* target;
};
static_assert(offsetof(BnetJsonWriterState, allocator) == 0x20, "allocator");
static_assert(offsetof(BnetJsonWriterState, target) == 0x28, "target");

extern const char g_bnetJsonEmptyStr[]; // 0x1425EF4F0
extern "C" void* BrowserJsonRealloc(void* alloc, void* oldPtr, u64 oldSz, u64 newSz); // 0x141F98FC0

// 0x141FA6340 (332B)
void AppendBnetJsonInt64Member(BnetJsonWriterState* writer, const char* key, const std::int64_t* valuePtr) {
    constexpr u64 kPtrMask = 0x0000FFFFFFFFFFFFull;
    constexpr u64 kTagMask = 0xFFFF000000000000ull;

    const char* safeKey = (key != nullptr) ? key : g_bnetJsonEmptyStr;
    const u32 keyLen = static_cast<u32>(std::strlen(key));

    BnetJsonVal32 keyVal = {};
    keyVal.lo = keyLen;
    keyVal.hi = (reinterpret_cast<u64>(safeKey) & kPtrMask) | (static_cast<u64>(0x0405u) << 48u);

    const std::int64_t raw = *valuePtr;
    u16 typeFlags = (raw < 0) ? 0x0116u : 0x0196u;
    if ((static_cast<u64>(raw) & 0xFFFFFFFF00000000ull) == 0) {
        typeFlags |= 0x0040u;
    }
    if ((static_cast<u64>(raw) & 0xFFFFFFFF80000000ull) == 0) {
        typeFlags |= 0x0020u;
    }

    BnetJsonVal32 numVal = {};
    numVal.lo = static_cast<u64>(raw);
    numVal.hi = static_cast<u64>(typeFlags) << 48u;

    BnetJsonMemberArray* arr = writer->target;
    if (arr->count >= arr->capacity) {
        const u32 oldCap = arr->capacity;
        const u32 newCap = (oldCap == 0) ? 16u : (oldCap + ((oldCap + 1u) >> 1u));
        if (oldCap == 0 || newCap > oldCap) {
            void* oldPtr = reinterpret_cast<void*>(arr->membersTagged & kPtrMask);
            void* nextPtr = BrowserJsonRealloc(
                writer->allocator,
                oldPtr,
                static_cast<u64>(oldCap) << 5u,
                static_cast<u64>(newCap) << 5u);
            arr->membersTagged = (arr->membersTagged & kTagMask) | (reinterpret_cast<u64>(nextPtr) & kPtrMask);
            arr->capacity = newCap;
        }
    }

    auto* dst = reinterpret_cast<BnetJsonVal32*>(arr->membersTagged & kPtrMask);
    dst[arr->count * 2u] = keyVal;
    dst[arr->count * 2u + 1u] = numVal;
    arr->count += 1u;
}
