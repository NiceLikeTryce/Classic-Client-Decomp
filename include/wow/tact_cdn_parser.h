#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TactInlineString {
    char* data;
    size_t length;
    uint64_t capacityAndFlags;
    char inlineBuf[16];
};
static_assert(sizeof(TactInlineString) == 40, "TactInlineString size");

struct TactInlineStringVec {
    TactInlineString* data;
    size_t count;
    uint64_t capacityAndFlags;
};
static_assert(sizeof(TactInlineStringVec) == 24, "TactInlineStringVec size");

struct TactParsedUrl {
    uint64_t headerFields[17];
    void* ownedStorage;
    uint64_t tail0;
    uint8_t tail1[24];
    int32_t tailFlags;
    uint32_t padB4;
    uint8_t tail2[24];
};
static_assert(offsetof(TactParsedUrl, ownedStorage) == 0x88, "TactParsedUrl::ownedStorage offset");
static_assert(sizeof(TactParsedUrl) == 0xD0, "TactParsedUrl size");

struct TactLogRecord {
    uint64_t state;
    const char* format;
    char* buffer;
    size_t capacity;
    size_t length;
    int32_t severity;
    int32_t pad2C;
    const char* category;
    char inlineText[512];
};
static_assert(offsetof(TactLogRecord, severity) == 0x28, "TactLogRecord::severity offset");
static_assert(offsetof(TactLogRecord, inlineText) == 0x38, "TactLogRecord::inlineText offset");

struct TactInstallationInfo {
    uint64_t pad00[5];
    const char* branchName;
    uint64_t pad30[25];
    const TactInlineString* cdnHostsData;
    size_t cdnHostsCount;
    uint64_t cdnHostsCap;
    const TactInlineString* cdnServersData;
    size_t cdnServersCount;
    uint64_t cdnServersCap;
};
static_assert(offsetof(TactInstallationInfo, branchName) == 0x28, "branchName offset");
static_assert(offsetof(TactInstallationInfo, cdnHostsData) == 0xF8, "cdnHostsData offset");
static_assert(offsetof(TactInstallationInfo, cdnServersData) == 0x110, "cdnServersData offset");

TactInlineStringVec* ParseCdnServerList(const TactInstallationInfo* info,
                                        TactInlineStringVec* outServers,
                                        const TactInlineString* kindFilter);

} // namespace wow
