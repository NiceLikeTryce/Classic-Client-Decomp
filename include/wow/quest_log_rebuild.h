#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

constexpr uint32_t kQuestLogMaxSlots = 25;

struct QuestLogPlayerSlot {
    int32_t questId;       // 0x00 (0)
    uint32_t stateFlags;   // 0x04 (4): bit 2 = completed
    uint8_t pad08[48];
    int32_t timerExpireSec;// 0x38 (56)
    uint32_t pad3C;
};
static_assert(sizeof(QuestLogPlayerSlot) == 64, "QuestLogPlayerSlot size mismatch");
static_assert(offsetof(QuestLogPlayerSlot, timerExpireSec) == 56, "QuestLogPlayerSlot::timerExpireSec");

struct QuestLogPlayerQuestData {
    uint8_t pad00[84];
    QuestLogPlayerSlot slots[kQuestLogMaxSlots]; // 0x54 (84)
};
static_assert(offsetof(QuestLogPlayerQuestData, slots) == 84, "QuestLogPlayerQuestData::slots");

struct QuestLogPlayerStats {
    uint8_t pad00[292];
    int32_t playerLevel; // 0x124 (292)
};
static_assert(offsetof(QuestLogPlayerStats, playerLevel) == 292, "QuestLogPlayerStats::playerLevel");

struct QuestLogActivePlayer {
    uint8_t pad00[392];
    QuestLogPlayerStats* stats;          // 0x188 (392)
    uint8_t pad190[59408];
    QuestLogPlayerQuestData* questData;  // 0xE9A0 (59808)
};
static_assert(offsetof(QuestLogActivePlayer, stats) == 392, "QuestLogActivePlayer::stats");
static_assert(offsetof(QuestLogActivePlayer, questData) == 59808, "QuestLogActivePlayer::questData");

struct QuestLogCacheRecord {
    uint32_t questId;        // 0x00 (0)
    uint32_t questType;      // 0x04 (4)
    uint32_t pad08;          // 0x08 (8)
    int32_t raceOrClassReq;  // 0x0C (12)
    int32_t altQuestLevel;   // 0x10 (16)
    uint32_t pad14;          // 0x14 (20)
    int32_t questLevel;      // 0x18 (24)
    int32_t sortOrZoneId;    // 0x1C (28)
    uint32_t questInfoId;    // 0x20 (32)
    uint32_t pad24[15];
    uint32_t flags0;         // 0x60 (96): bit 19
    uint32_t flags1;         // 0x64 (100): bit 19 (0x80000)
};
static_assert(offsetof(QuestLogCacheRecord, sortOrZoneId) == 28, "QuestLogCacheRecord::sortOrZoneId");
static_assert(offsetof(QuestLogCacheRecord, questInfoId) == 32, "QuestLogCacheRecord::questInfoId");
static_assert(offsetof(QuestLogCacheRecord, flags0) == 96, "QuestLogCacheRecord::flags0");
static_assert(offsetof(QuestLogCacheRecord, flags1) == 100, "QuestLogCacheRecord::flags1");

struct QuestLogDisplayEntry {
    int32_t questOrHeaderId; // 0x00 (0)
    int32_t slotIndex;       // 0x04 (4)
    uint8_t flagsLo;         // 0x08 (8)
    uint8_t flagsHi;         // 0x09 (9)
    uint16_t pad0A;
};
static_assert(sizeof(QuestLogDisplayEntry) == 12, "QuestLogDisplayEntry size mismatch");

struct QuestLogPopupEntry {
    uint32_t questId;  // 0x00 (0)
    uint32_t popupType;// 0x04 (4)
    uint8_t dismissed; // 0x08 (8)
    uint8_t pad09[3];
};
static_assert(sizeof(QuestLogPopupEntry) == 12, "QuestLogPopupEntry size mismatch");

struct QuestLogWatchEntry {
    int32_t questId;
    int32_t progressScore;
};
static_assert(sizeof(QuestLogWatchEntry) == 8, "QuestLogWatchEntry size mismatch");

struct QuestLogHeaderTreeNode {
    QuestLogHeaderTreeNode* parent; // 0x00 (0)
    QuestLogHeaderTreeNode* left;   // 0x08 (8)
    QuestLogHeaderTreeNode* right;  // 0x10 (16)
    uint64_t colorOrPad;            // 0x18 (24)
    int32_t headerId;               // 0x20 (32)
    uint16_t collapsedState;        // 0x24 (36)
    uint16_t pad26;
};
static_assert(offsetof(QuestLogHeaderTreeNode, headerId) == 32, "QuestLogHeaderTreeNode::headerId");

struct QuestLogKnownHashBucket {
    int32_t linkOffset;
    uint32_t pad04;
    uint64_t pad08;
    uint64_t headNode;
};
static_assert(sizeof(QuestLogKnownHashBucket) == 24, "QuestLogKnownHashBucket size mismatch");

struct QuestLogPopupCVarArray {
    uint32_t* values;
    uint64_t count;
};

struct QuestLogQueryPacket {
    uint8_t header[32];
    int32_t* questIds;
    uint64_t count;
    int64_t capAndFlag;
};
static_assert(offsetof(QuestLogQueryPacket, questIds) == 32, "QuestLogQueryPacket::questIds");

void QuestLogRebuildActiveList(int32_t forceRebuild);

} // namespace wow
