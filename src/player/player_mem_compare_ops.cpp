#include "wow/player.h"

#include <cstdint>
#include <cstring>

namespace {

struct CompareEntry40 {
    uint8_t bytes[0x28];
};
static_assert(sizeof(CompareEntry40) == 0x28, "CompareEntry40 size");

struct CompareArrayOwner {
    uint8_t pad00[0x0C];
    uint32_t count;
    uint8_t pad10[0x08];
    const CompareEntry40* entries;
};

struct InitPacketOwner {
    uint8_t pad00[0x90];
    uint32_t flags;
    uint8_t pad94[0x14];
    uint32_t value;
};

struct InitPacket120 {
    const InitPacketOwner* owner;
    uint8_t guid[0x10];
    uint16_t size;
    uint8_t pad1A[0xE6];
    uint32_t ownerValue;
    uint8_t pad104[0x1C];
};
static_assert(sizeof(InitPacket120) == 0x120, "InitPacket120 size");

} // namespace

// 0x1411F4940 (159B) - player_compare_entry40_arrays
extern "C" bool player_compare_entry40_arrays(
    const CompareArrayOwner* owner,
    uint32_t /*unused*/,
    const CompareEntry40* other,
    const CompareEntry40** outOtherMismatch,
    const CompareEntry40** outSelfMismatch,
    uint32_t* outStride) {
    for (uint32_t i = 0u; i < owner->count; ++i) {
        if (std::memcmp(&owner->entries[i], &other[i], sizeof(CompareEntry40)) != 0) {
            *outOtherMismatch = &other[i];
            *outSelfMismatch = &owner->entries[i];
            *outStride = sizeof(CompareEntry40);
            return false;
        }
    }
    return true;
}

// 0x1411E1890 (142B) - player_find_utf16_substring
extern "C" const uint16_t* player_find_utf16_substring(
    const uint16_t* haystack,
    size_t haystackLen,
    const uint16_t* needle,
    size_t needleLen) {
    if (needleLen == 0u) {
        return haystack;
    }
    if (haystackLen < needleLen) {
        return nullptr;
    }
    if (haystackLen == needleLen) {
        return (std::memcmp(haystack, needle, haystackLen * sizeof(uint16_t)) == 0) ? haystack : nullptr;
    }
    const uint16_t* last = haystack + (haystackLen - needleLen);
    for (const uint16_t* cur = haystack; cur <= last; ++cur) {
        size_t i = 0u;
        for (; i < needleLen; ++i) {
            if (cur[i] != needle[i]) {
                break;
            }
        }
        if (i == needleLen) {
            return cur;
        }
    }
    return nullptr;
}

// 0x141150B90 (134B) - player_init_packet_120
extern "C" void player_init_packet_120(
    InitPacket120* packet,
    const InitPacketOwner* owner,
    const uint8_t guid[16]) {
    std::memset(packet, 0, sizeof(InitPacket120));
    packet->size = 0x20u;
    if (owner != nullptr && (owner->flags & 0x200u) != 0u) {
        packet->size = sizeof(InitPacket120);
        packet->owner = owner;
        std::memcpy(packet->guid, guid, 16);
    }
    packet->ownerValue = (owner != nullptr) ? owner->value : 8u;
}

// 0x1411D0420 (46B) - player_zero_u64_array
extern "C" uint64_t* player_zero_u64_array(uint64_t* dst, size_t count) {
    std::memset(dst, 0, count * sizeof(uint64_t));
    return dst + count;
}

// 0x1411D0450 (31B) - player_zero_byte_range
extern "C" void* player_zero_byte_range(void* first, void* last) {
    size_t bytes = static_cast<size_t>(
        static_cast<const uint8_t*>(last) - static_cast<const uint8_t*>(first));
    std::memset(first, 0, bytes);
    return last;
}
