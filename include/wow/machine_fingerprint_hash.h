#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct MfpSmallString {
    char* ptr;
    uint64_t length;
    uint64_t capAndFlags;
    char inlineBuf[16];
};
static_assert(sizeof(MfpSmallString) == 40, "MfpSmallString size");
static_assert(offsetof(MfpSmallString, inlineBuf) == 24, "MfpSmallString::inlineBuf");

struct MfpWideSmallString {
    uint16_t* ptr;
    uint64_t length;
    uint64_t capAndFlags;
    uint16_t inlineBuf[8];
};
static_assert(sizeof(MfpWideSmallString) == 40, "MfpWideSmallString size");

struct MfpStringVector {
    MfpSmallString* data;
    uint64_t count;
    uint64_t capAndFlags;
};
static_assert(sizeof(MfpStringVector) == 24, "MfpStringVector size");

struct MfpCallbackVtable {
    void (*Destroy)(void* self, uint64_t flags);
};

struct MfpWmiCallback {
    uint64_t vtableOrTaggedPtr;
    void* owner;
    uint64_t storage[4];
};
static_assert(sizeof(MfpWmiCallback) == 48, "MfpWmiCallback size");

struct MfpHashContext {
    uint8_t state[144];
};
static_assert(sizeof(MfpHashContext) == 144, "MfpHashContext size");

struct MfpDigest16 {
    uint8_t bytes[16];
};
static_assert(sizeof(MfpDigest16) == 16, "MfpDigest16 size");

struct MfpProvider {
    uint8_t pad00[36];
    uint8_t initialized;
    uint8_t pad25[43];
    uint64_t mutex;
    MfpSmallString cachedHash;
    MfpStringVector rawEntries;
};
static_assert(offsetof(MfpProvider, initialized) == 36, "MfpProvider::initialized");
static_assert(offsetof(MfpProvider, mutex) == 80, "MfpProvider::mutex");
static_assert(offsetof(MfpProvider, cachedHash) == 88, "MfpProvider::cachedHash");
static_assert(offsetof(MfpProvider, rawEntries) == 128, "MfpProvider::rawEntries");

MfpSmallString* MachineFingerprintComputeHash(MfpProvider* provider, MfpSmallString* outHash, uint8_t forceRefresh);

} // namespace wow
