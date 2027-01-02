// Clean Tier 1 data reconstruction: entry flag/name command dispatcher backed by a hash table.

#include "wow/data.h"

#include <cstdint>

using namespace wow;

struct DataEntryCmdPacket {
    u8 pad00[0x20];
    u32 entryId;
    u8 opcode;
    u8 flagA;
    u8 flagB;
    char primaryName[0x100];
    char secondaryName[0x100];
};
static_assert(offsetof(DataEntryCmdPacket, entryId) == 0x20, "entryId");
static_assert(offsetof(DataEntryCmdPacket, primaryName) == 0x27, "primaryName");
static_assert(offsetof(DataEntryCmdPacket, secondaryName) == 0x127, "secondaryName");

struct DataEntryPayload {
    u8 flagA;
    u8 flagB;
    u8 pad02[0x02];
    u32 entryId;
    char primaryName[0x100];
    char secondaryName[0x100];
};

struct DataEntryNode {
    DataEntryNode* next;
    u32 key;
    u8 pad0C[0x244];
    u32 stateFlags;
};
static_assert(offsetof(DataEntryNode, stateFlags) == 0x250, "stateFlags");

struct DataEntryTable {
    u64 bucketCount;
    DataEntryNode** buckets;
};

struct DataEntryPairZero {
    u64 lo;
    u64 hi;
};

extern const char g_dataEntryFallbackStr[];                                           // 0x1425FB360
extern DataEntryTable g_dataEntryTable;                                               // 0x142B8EAE8
extern "C" void DataEntryApplyUpdate(DataEntryTable* table, const u32* key, const DataEntryPayload* payload); // 0x1406EF960
extern "C" void DataEntryApplyReset(DataEntryTable* table, const u32* key, const DataEntryPairZero* zero);    // 0x1406F0060

static inline u64 HashEntryKey(u32 key) {
    u64 h = static_cast<u64>(key) * 0xFF51AFD7ED558CCDull;
    h ^= h >> 33u;
    h *= 0xC4CEB9FE1A85EC53ull;
    h ^= h >> 33u;
    return h;
}

static inline void CopyEntryText(char* dst, const char* src, std::size_t maxChars) {
    for (std::size_t i = 0; i < maxChars; ++i) {
        const char ch = src[i];
        dst[i] = ch;
        if (ch == '\0') {
            return;
        }
    }
    dst[maxChars] = '\0';
}

// 0x1406EFE50 (526B)
void ProcessDataEntryCommand(const DataEntryCmdPacket* pkt) {
    DataEntryPayload payload = {};
    payload.flagA = 1u;
    payload.flagB = 1u;
    payload.entryId = pkt->entryId;
    payload.primaryName[0] = '\0';
    payload.secondaryName[0] = '\0';

    switch (pkt->opcode) {
    case 0:
        payload.flagA = pkt->flagA;
        payload.flagB = pkt->flagB;
        CopyEntryText(payload.primaryName, pkt->primaryName, 0xFFu);
        CopyEntryText(payload.secondaryName, pkt->secondaryName, 0xFFu);
        DataEntryApplyUpdate(&g_dataEntryTable, &payload.entryId, &payload);
        return;

    case 2:
        if (g_dataEntryTable.buckets == nullptr) {
            return;
        }
        {
            const u64 bucketIdx = HashEntryKey(pkt->entryId) & (g_dataEntryTable.bucketCount - 1u);
            for (DataEntryNode* cur = g_dataEntryTable.buckets[bucketIdx]; cur != nullptr; cur = cur->next) {
                if (cur->key == pkt->entryId) {
                    cur->stateFlags &= ~2u;
                    return;
                }
            }
        }
        return;

    case 3:
        payload.flagA = 0u;
        CopyEntryText(payload.primaryName, g_dataEntryFallbackStr, 0xFFu);
        CopyEntryText(payload.secondaryName, g_dataEntryFallbackStr, 0xFFu);
        DataEntryApplyUpdate(&g_dataEntryTable, &payload.entryId, &payload);
        return;

    default:
        {
            DataEntryPairZero zero = {};
            DataEntryApplyReset(&g_dataEntryTable, &payload.entryId, &zero);
        }
        return;
    }
}
