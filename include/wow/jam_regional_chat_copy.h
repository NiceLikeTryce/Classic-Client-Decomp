#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct JamRegionalChatEntityVec {
    void* data;          // +0
    uint64_t count;      // +8
    int64_t capAndFlags; // +16
};
static_assert(sizeof(JamRegionalChatEntityVec) == 24, "JamRegionalChatEntityVec size mismatch");

struct JamRegionalChatChannel {
    uint64_t headerLo;                // +0
    uint64_t headerHi;                // +8
    JamRegionalChatEntityVec entities;// +16..39
};
static_assert(sizeof(JamRegionalChatChannel) == 40, "JamRegionalChatChannel size mismatch");

struct JamRegionalChatChannelVec {
    JamRegionalChatChannel* data; // +0
    uint64_t count;               // +8
    int64_t capAndFlags;          // +16
};
static_assert(sizeof(JamRegionalChatChannelVec) == 24, "JamRegionalChatChannelVec size mismatch");

struct JamRegionalChatChannelList {
    uint64_t idLo;                      // +0
    uint64_t idHi;                      // +8
    uint8_t channelName[256];           // +16..271
    uint32_t regionFlags;               // +272
    uint32_t channelStatus;             // +276
    JamRegionalChatChannelVec channels; // +280..303
    uint64_t tailLo;                    // +304
    uint64_t tailHi;                    // +312
};
static_assert(sizeof(JamRegionalChatChannelList) == 320, "JamRegionalChatChannelList size mismatch");
static_assert(offsetof(JamRegionalChatChannelList, regionFlags) == 272, "JamRegionalChatChannelList::regionFlags");
static_assert(offsetof(JamRegionalChatChannelList, channels) == 280, "JamRegionalChatChannelList::channels");
static_assert(offsetof(JamRegionalChatChannelList, tailLo) == 304, "JamRegionalChatChannelList::tailLo");

JamRegionalChatChannelList* JamRegionalChatChannelListCopyAssign(
    JamRegionalChatChannelList* dst,
    const JamRegionalChatChannelList* src,
    uint64_t unused);

} // namespace wow
