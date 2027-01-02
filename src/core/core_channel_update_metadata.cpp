#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;

struct ChannelDescriptor {
    u8 pad00[0x20];
    char description[0x100]; // +0x20..+0x11f
    u8 pad120;
    char channelName[0x81]; // +0x121..+0x1a1
    u8 pad1a2[0x186];
    u8 isReadOnly; // +0x328
    u8 pad329[0x03];
    u32 channelId; // +0x32c
};

extern "C" {
u8 core_channel_name_exists(u32 channelId, const char* name); // 0x141778c70
void core_channel_notify_updated(ChannelDescriptor* desc); // 0x141779410
extern const char g_defaultChannelDesc[]; // 0x1427fd2a8
}

static inline int compareStrings(const char* a, const char* b) {
    while (*a != '\0' && *b != '\0' && *a == *b) {
        ++a;
        ++b;
    }
    return static_cast<int>(static_cast<u8>(*a)) - static_cast<int>(static_cast<u8>(*b));
}

static inline void copyBounded(char* dst, const char* src, std::size_t maxLen) {
    std::size_t i = 0;
    for (; i < maxLen; ++i) {
        const char ch = src[i];
        dst[i] = ch;
        if (ch == '\0') {
            return;
        }
    }
    dst[maxLen] = '\0';
}

} // namespace

// 0x141779040 (403B)
extern "C" u8 core_channel_update_metadata(ChannelDescriptor* desc, const char* newName,
                                           const char* newDesc) {
    if (desc == nullptr || desc->isReadOnly != 0) {
        return 0;
    }

    if (newName != nullptr) {
        if (compareStrings(desc->channelName, newName) != 0 &&
            core_channel_name_exists(desc->channelId, newName) != 0) {
            return 0;
        }
        if (*newName != '\0') {
            copyBounded(desc->channelName, newName, 0x80);
        }
    }

    if (newDesc != nullptr) {
        if (*newDesc != '\0') {
            copyBounded(desc->description, newDesc, 0x100);
        } else if (desc->description[0] != '\0') {
            copyBounded(desc->description, desc->description, 0x100);
        } else {
            copyBounded(desc->description, g_defaultChannelDesc, 0x100);
        }
    }

    core_channel_notify_updated(desc);
    return 1;
}

} // namespace core
} // namespace wow
