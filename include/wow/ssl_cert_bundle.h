#pragma once
// Battle.net.aurora/src/low/ssl/ssl_cert_bundle.cpp
// SslCertBundleParseJson (0x141F45D90, 3,086B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct SslCertBundleString {
    char*    data;
    uint64_t size;
    uint64_t capacityAndFlags;
    char     inlineBuf[16];
};
static_assert(sizeof(SslCertBundleString) == 40, "SslCertBundleString size");

struct SslCertBundleHashNode {
    SslCertBundleHashNode* next;
    SslCertBundleString    key;
    SslCertBundleString    value;
};
static_assert(sizeof(SslCertBundleHashNode) == 88, "SslCertBundleHashNode size");

struct SslCertBundle {
    uint8_t                 isLoaded;         // +0x00 (0)
    uint8_t                 pad01[7];
    int64_t                 createdVersion;   // +0x08 (8)
    uint64_t                bucketCount;      // +0x10 (16)
    SslCertBundleHashNode** buckets;          // +0x18 (24)
    uint64_t                entryCount;       // +0x20 (32)
    float                   maxLoadFactor;    // +0x28 (40)
    uint32_t                pad2C;
};
static_assert(offsetof(SslCertBundle, createdVersion) == 8, "createdVersion");
static_assert(offsetof(SslCertBundle, bucketCount) == 16, "bucketCount");
static_assert(offsetof(SslCertBundle, buckets) == 24, "buckets");
static_assert(offsetof(SslCertBundle, entryCount) == 32, "entryCount");
static_assert(offsetof(SslCertBundle, maxLoadFactor) == 40, "maxLoadFactor");

bool SslCertBundleParseJson(SslCertBundle* bundle, const char* const* jsonStrPtr);

} // namespace wow
