#pragma once
// WoW/Source/WowSvcs/WowSvcsClient/FriendList.cpp — FriendListPopulateInfo (0x1402C50F0, 1,300B)

#include <wow/types.h>
#include <wow/bnl_cert_json.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct FriendGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct FriendRawRecord {
    uint8_t       isOnline;       // +0x000 (0)
    uint8_t       statusFlags;    // +0x001 (1: bit1=DND, bit2=AFK)
    uint8_t       pad02[6];
    const char*   name;           // +0x008 (8)
    char          note[528];      // +0x010 (16..543)
    FriendGuid128 guid;           // +0x220 (544)
    uint32_t      level;          // +0x230 (560)
    uint32_t      areaId;         // +0x234 (564)
    uint32_t      classId;        // +0x238 (568)
};
static_assert(offsetof(FriendRawRecord, name) == 8, "name");
static_assert(offsetof(FriendRawRecord, note) == 16, "note");
static_assert(offsetof(FriendRawRecord, guid) == 544, "guid");
static_assert(offsetof(FriendRawRecord, level) == 560, "level");
static_assert(offsetof(FriendRawRecord, areaId) == 564, "areaId");
static_assert(offsetof(FriendRawRecord, classId) == 568, "classId");

struct FriendDisplayInfo {
    uint8_t          isOnline;      // +0x000 (0)
    uint8_t          pad01[7];
    TactInlineString name;          // +0x008 (8..47)
    TactInlineString areaName;      // +0x030 (48..87)
    uint8_t          pad58[8];
    TactInlineString className;     // +0x060 (96..135)
    uint8_t          pad88[8];
    TactInlineString note;          // +0x090 (144..183)
    uint8_t          padB8[8];
    FriendGuid128    guid;          // +0x0C0 (192)
    uint32_t         level;         // +0x0D0 (208)
    bool             isAfk;         // +0x0D4 (212)
    bool             isDnd;         // +0x0D5 (213)
};
static_assert(offsetof(FriendDisplayInfo, name) == 8, "name");
static_assert(offsetof(FriendDisplayInfo, areaName) == 48, "areaName");
static_assert(offsetof(FriendDisplayInfo, className) == 96, "className");
static_assert(offsetof(FriendDisplayInfo, note) == 144, "note");
static_assert(offsetof(FriendDisplayInfo, guid) == 192, "guid");
static_assert(offsetof(FriendDisplayInfo, level) == 208, "level");
static_assert(offsetof(FriendDisplayInfo, isAfk) == 212, "isAfk");
static_assert(offsetof(FriendDisplayInfo, isDnd) == 213, "isDnd");

int64_t FriendListPopulateInfo(void* friendList, const FriendRawRecord* src, FriendDisplayInfo* dst);

} // namespace wow
