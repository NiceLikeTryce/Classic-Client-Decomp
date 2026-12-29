#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct ChatReportGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(ChatReportGuid128) == 16, "ChatReportGuid128 size mismatch");

struct ChatReportTargetRef {
    uint64_t pad00;           // +0
    ChatReportGuid128 guid;   // +8..23 (guidHi at +16)
    uint8_t pad18[32];        // +24..55
    uint8_t hasTarget;        // +56
    uint8_t pad39[7];
};
static_assert(offsetof(ChatReportTargetRef, guid) == 8, "ChatReportTargetRef::guid");
static_assert(offsetof(ChatReportTargetRef, hasTarget) == 56, "ChatReportTargetRef::hasTarget");

struct ChatReportCommentArg {
    const char* text;         // +0
    uint8_t hasComment;       // +8
    uint8_t pad09[7];
};
static_assert(offsetof(ChatReportCommentArg, hasComment) == 8, "ChatReportCommentArg::hasComment");

struct ChatReportCommunityInfo {
    uint64_t clubId;          // +0
    uint64_t streamId;        // +8
    ChatReportGuid128 msgId;  // +16..31
    uint8_t valid;            // +32
    uint8_t pad21[7];
};
static_assert(offsetof(ChatReportCommunityInfo, valid) == 32, "ChatReportCommunityInfo::valid");

struct ChatReportClubMessage {
    uint64_t timestampUs;     // +0
    uint64_t pad08;           // +8
    const char* contentText;  // +16
    uint64_t pad18;           // +24
    const char* authorName;   // +32
    uint8_t pad28[32];        // +40..71
    uint8_t hasAuthorName;    // +72
    uint8_t pad49[15];        // +73..87
    ChatReportGuid128 senderGuid; // +88..103
    uint8_t hasSenderGuid;    // +104
    uint8_t pad69[911];       // +105..1015
    uint8_t hasExtraStr;      // +1016
    uint8_t pad3F9[15];       // +1017..1031
};
static_assert(sizeof(ChatReportClubMessage) == 1032, "ChatReportClubMessage size mismatch");
static_assert(offsetof(ChatReportClubMessage, hasAuthorName) == 72, "ChatReportClubMessage::hasAuthorName");
static_assert(offsetof(ChatReportClubMessage, hasSenderGuid) == 104, "ChatReportClubMessage::hasSenderGuid");
static_assert(offsetof(ChatReportClubMessage, hasExtraStr) == 1016, "ChatReportClubMessage::hasExtraStr");

struct ChatReportClubMsgVec {
    ChatReportClubMessage* data;
    uint64_t count;
    int64_t capAndFlags;
};

struct ChatReportHistoryEntry {
    ChatReportGuid128 senderGuid; // +0
    ChatReportGuid128 guildGuid;  // +16
    uint8_t pad20[16];            // +32..47
    uint32_t chatType;            // +48
    uint8_t pad34[178];           // +52..229
    uint8_t occupied;             // +230
    uint8_t padE7[3001];          // +231..3231
    uint32_t channelId;           // +3232
    uint32_t padCA4;              // +3236
    uint32_t lineId;              // +3240
    uint32_t padCAC;              // +3244
    uint64_t timestampSec;        // +3248
};
static_assert(sizeof(ChatReportHistoryEntry) == 3256, "ChatReportHistoryEntry size mismatch");
static_assert(offsetof(ChatReportHistoryEntry, occupied) == 230, "ChatReportHistoryEntry::occupied");
static_assert(offsetof(ChatReportHistoryEntry, lineId) == 3240, "ChatReportHistoryEntry::lineId");
static_assert(offsetof(ChatReportHistoryEntry, timestampSec) == 3248, "ChatReportHistoryEntry::timestampSec");

struct ChatReportTicketPacket {
    uint8_t header[32];                // +0..31
    uint32_t mapId;                    // +32 (v104)
    float playerPos[3];                // +36..47 (v105[0..11])
    uint32_t facingBits;               // +48 (v105[12..15])
    uint32_t pad34;                    // +52
    void* chatLinesData;               // +56 (v106)
    uint64_t chatLinesCount;           // +64
    int64_t chatLinesCap;              // +72 (v108)
    int32_t targetLineIdx;             // +80 (v109)
    uint8_t hasTargetLine;             // +84 (v110)
    uint8_t pad55[3];
    void* horusLinesData;              // +88 (v111)
    uint64_t horusLinesCount;          // +96
    int64_t horusLinesCap;             // +104 (v112)
    ChatReportGuid128 reportedGuid;    // +112 (v113)
    int32_t complaintType;             // +128 (v114)
    char commentText[1024];            // +132..1155 (v115)
    uint8_t extraBlob[8428];           // +1156..9583 (v116)
    ChatReportGuid128 petGuid;         // +9584 (v117)
    char petName[136];                 // +9600..9735 (v118[0..135])
    uint8_t hasPetReport;              // +9736 (v118[136])
    uint8_t pad2609[7];                // +9737..9743
    char guildName[104];               // +9744..9847 (v119)
    ChatReportGuid128 guildGuid;       // +9848 (v120)
    uint8_t hasGuildReport;            // +9864 (v121)
    uint8_t pad2689[1343];             // +9865..11207
    uint8_t isVoiceReport;             // +11208 (v122)
    uint8_t isVoiceFlagSet;            // +11209 (v123)
    uint8_t pad2BCA[2102];             // +11210..13311
    char arenaTeamName[104];           // +13312..13415 (v124)
    ChatReportGuid128 arenaTeamGuid;   // +13416 (v125)
    uint8_t hasArenaReport;            // +13432 (v126)
};
static_assert(offsetof(ChatReportTicketPacket, mapId) == 32, "ChatReportTicketPacket::mapId");
static_assert(offsetof(ChatReportTicketPacket, reportedGuid) == 112, "ChatReportTicketPacket::reportedGuid");
static_assert(offsetof(ChatReportTicketPacket, commentText) == 132, "ChatReportTicketPacket::commentText");
static_assert(offsetof(ChatReportTicketPacket, petGuid) == 9584, "ChatReportTicketPacket::petGuid");
static_assert(offsetof(ChatReportTicketPacket, guildName) == 9744, "ChatReportTicketPacket::guildName");
static_assert(offsetof(ChatReportTicketPacket, arenaTeamName) == 13312, "ChatReportTicketPacket::arenaTeamName");

int32_t ChatFrameSubmitPlayerReport(
    const char* reportTypeStr,
    const ChatReportTargetRef* targetRef,
    const ChatReportCommentArg* commentArg);

} // namespace wow
