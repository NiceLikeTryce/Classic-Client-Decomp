#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct WhoDb2IterVtable {
    uint64_t slots00_48[10];
    void (*advance)(void* self, int32_t* ioCursor);       // +80
    void* (*getRecord)(void* self, int32_t* ioCursor);    // +88
    uint32_t (*getRecordId)(void* self, int32_t* ioCursor);// +96
};
static_assert(offsetof(WhoDb2IterVtable, advance) == 80, "WhoDb2IterVtable::advance");
static_assert(offsetof(WhoDb2IterVtable, getRecord) == 88, "WhoDb2IterVtable::getRecord");
static_assert(offsetof(WhoDb2IterVtable, getRecordId) == 96, "WhoDb2IterVtable::getRecordId");

struct WhoDb2Table {
    WhoDb2IterVtable* vtable;
};

struct WhoAreaDb2Section {
    uint8_t pad00[8];
    uint64_t baseAddr;   // +8
    uint8_t pad10[32];
    uint32_t recordSize; // +48
    uint8_t pad34[12];
    uint32_t recordCount;// +64
};

struct WhoAreaDb2ColumnMeta {
    uint8_t pad00[512];
    uint32_t storageType; // +512
    uint32_t bitOffset;   // +516
    uint32_t bitWidth;    // +520
};

struct WhoAreaDb2PalletArray {
    uint8_t pad00[168];
    uint32_t* values; // +168
};

struct WhoAreaDb2Store {
    uint8_t pad00[16];
    WhoAreaDb2ColumnMeta* columnMeta;   // +16
    uint8_t pad18[40];
    WhoAreaDb2PalletArray* palletArray; // +64
    uint8_t pad48[248];
    WhoAreaDb2Section* section;         // +320
};
static_assert(offsetof(WhoAreaDb2Store, columnMeta) == 16, "WhoAreaDb2Store::columnMeta");
static_assert(offsetof(WhoAreaDb2Store, palletArray) == 64, "WhoAreaDb2Store::palletArray");
static_assert(offsetof(WhoAreaDb2Store, section) == 320, "WhoAreaDb2Store::section");

struct WhoSmallVec {
    void* data;
    uint64_t count;
    int64_t capAndFlag;
};
static_assert(sizeof(WhoSmallVec) == 24, "WhoSmallVec size mismatch");

struct WhoQueryPacket {
    uint8_t header[32];          // 0x000 (0)
    WhoSmallVec areaIds;         // 0x020 (32)
    int32_t minLevel;            // 0x038 (56)
    int32_t maxLevel;            // 0x03C (60)
    char playerName[49];         // 0x040 (64)
    char playerRealm[257];       // 0x071 (113)
    char guildName[97];          // 0x172 (370)
    char guildRealm[257];        // 0x1D3 (467)
    uint8_t pad2D4[4];
    int64_t raceMask;            // 0x2D8 (728)
    int32_t classMask;           // 0x2E0 (736)
    uint32_t pad2E4;
    WhoSmallVec words;           // 0x2E8 (744)
    uint8_t showEnemies;         // 0x300 (768)
    uint8_t showArenaPlayers;    // 0x301 (769)
    uint8_t exactName;           // 0x302 (770)
    uint8_t pad303[13];
    uint8_t originFlag;          // 0x310 (784)
    uint8_t pad311[7];
    int32_t requestId;           // 0x318 (792)
};
static_assert(offsetof(WhoQueryPacket, minLevel) == 56, "WhoQueryPacket::minLevel");
static_assert(offsetof(WhoQueryPacket, playerName) == 64, "WhoQueryPacket::playerName");
static_assert(offsetof(WhoQueryPacket, playerRealm) == 113, "WhoQueryPacket::playerRealm");
static_assert(offsetof(WhoQueryPacket, guildName) == 370, "WhoQueryPacket::guildName");
static_assert(offsetof(WhoQueryPacket, guildRealm) == 467, "WhoQueryPacket::guildRealm");
static_assert(offsetof(WhoQueryPacket, raceMask) == 728, "WhoQueryPacket::raceMask");
static_assert(offsetof(WhoQueryPacket, words) == 744, "WhoQueryPacket::words");
static_assert(offsetof(WhoQueryPacket, requestId) == 792, "WhoQueryPacket::requestId");

struct WhoListClient {
    uint8_t pad00[61760];
    int32_t lastMinLevel;        // 0xF140 (61760)
    int32_t lastMaxLevel;        // 0xF144 (61764)
    char lastPlayerName[49];     // 0xF148 (61768)
    char lastPlayerRealm[257];   // 0xF179 (61817)
    char lastGuildName[97];      // 0xF27A (62074)
    char lastGuildRealm[257];    // 0xF2DB (62171)
    uint8_t padF3DC[4];
    int64_t lastRaceMask;        // 0xF3E0 (62432)
    int32_t lastClassMask;       // 0xF3E8 (62440)
    int32_t lastWordCount;       // 0xF3EC (62444)
    char lastWords[4][128];      // 0xF3F0 (62448)
    uint8_t lastExactName;       // 0xF5F0 (62960)
    uint8_t padF5F1[3];
    int32_t lastRequestId;       // 0xF5F4 (62964)
    uint8_t padF5F8[64];
    int32_t nextRequestSeq;      // 0xF638 (63032)
};
static_assert(offsetof(WhoListClient, lastMinLevel) == 61760, "WhoListClient::lastMinLevel");
static_assert(offsetof(WhoListClient, lastPlayerName) == 61768, "WhoListClient::lastPlayerName");
static_assert(offsetof(WhoListClient, lastPlayerRealm) == 61817, "WhoListClient::lastPlayerRealm");
static_assert(offsetof(WhoListClient, lastGuildName) == 62074, "WhoListClient::lastGuildName");
static_assert(offsetof(WhoListClient, lastGuildRealm) == 62171, "WhoListClient::lastGuildRealm");
static_assert(offsetof(WhoListClient, lastRaceMask) == 62432, "WhoListClient::lastRaceMask");
static_assert(offsetof(WhoListClient, lastWords) == 62448, "WhoListClient::lastWords");
static_assert(offsetof(WhoListClient, lastExactName) == 62960, "WhoListClient::lastExactName");
static_assert(offsetof(WhoListClient, lastRequestId) == 62964, "WhoListClient::lastRequestId");
static_assert(offsetof(WhoListClient, nextRequestSeq) == 63032, "WhoListClient::nextRequestSeq");

struct WhoActivePlayer {
    uint8_t pad00[59808];
    struct {
        uint8_t pad00[48];
        uint32_t gmFlags; // +48: & 0x480008
    }* playerData;
};

int64_t WhoListSendQuery(WhoListClient* client, const char* queryText);

} // namespace wow
