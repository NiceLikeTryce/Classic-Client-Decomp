#include "wow/who_list_send_query.h"

#include <cctype>
#include <cstdlib>
#include <cstring>
#include <cwctype>

namespace wow {

extern uint8_t g_whoThrottleState;
extern WhoDb2Table* g_whoAreaTableDb2;
extern WhoDb2Table* g_whoChrRacesDb2;
extern WhoDb2Table* g_whoChrClassesDb2;
extern uint32_t g_whoAreaFallbackOffsets[];
extern uint32_t g_whoRaceBitTable[];
extern const char g_whoEmptyString[];
extern uint32_t g_whoPendingFlag;

extern uint8_t WhoCheckRateLimit(void* throttleState);
extern const char* WhoGetLocalizedTag(const char* globalName, uint32_t a2, uint64_t a3);
extern int32_t WhoDecodeUtf8Char(const char* text, int32_t* outByteLen);
extern uint32_t WhoStrLen(const char* s);
extern uint32_t WhoStrNICmp(const char* a, const char* b, uint32_t len);
extern int32_t* WhoDb2BeginIter(WhoDb2Table* table, int32_t* outCursor);
extern WhoAreaDb2Store* WhoGetAreaDb2Store();
extern const char* WhoStrIStr(const char* haystack, const char* needle);
extern void WhoInitQueryPacket(WhoQueryPacket* pkt);
extern void WhoResizeAreaIds(WhoSmallVec* vec, uint32_t count);
extern void WhoResizeWords(WhoSmallVec* vec, int32_t count);
extern WhoActivePlayer* WhoGetActivePlayer();
extern int64_t WhoSendQueryPacket(WhoQueryPacket* pkt);
extern int64_t WhoFreeMem(void* ptr, const char* tag, uint64_t line);

namespace {

constexpr char kWhoWordTag[] = ".?AUJamWhoWord@@";
constexpr char kWhoAreaIdTag[] = ".H";
constexpr uint64_t kFreeLineSentinel = 4294967290ULL;

inline void CopyBounded(char* dst, size_t maxChars, const char* src) {
    size_t i = 0;
    for (; i < maxChars && src[i] != '\0'; ++i) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
}

inline uint32_t ReadAreaFlags(const uint8_t* recordPtr) {
    WhoAreaDb2Store* store = WhoGetAreaDb2Store();
    WhoAreaDb2Section* section = store->section;
    uint64_t addr = reinterpret_cast<uint64_t>(recordPtr);
    if (section &&
        (addr - section->baseAddr) < static_cast<uint64_t>(section->recordSize * section->recordCount)) {
        WhoAreaDb2ColumnMeta* col = store->columnMeta;
        if (col->storageType == 4u) {
            uint64_t raw = *reinterpret_cast<const uint64_t*>(recordPtr + 8 + (col->bitOffset >> 3));
            uint32_t shiftL = 64u - static_cast<uint8_t>(col->bitWidth) - (col->bitOffset & 7u);
            uint32_t shiftR = 64u - static_cast<uint8_t>(col->bitWidth);
            uint32_t idx = static_cast<uint32_t>((raw << shiftL) >> shiftR);
            return store->palletArray->values[idx * 2u];
        }
        return 0;
    }
    return *reinterpret_cast<const uint32_t*>(recordPtr + g_whoAreaFallbackOffsets[21]);
}

} // namespace

int64_t WhoListSendQuery(WhoListClient* client, const char* queryText) {
    if (!WhoCheckRateLimit(&g_whoThrottleState)) {
        return 0;
    }

    char workBuf[144]{};
    CopyBounded(workBuf, 127, queryText);
    size_t queryLen = std::strlen(workBuf);
    workBuf[queryLen] = ' ';
    workBuf[queryLen + 1] = '\0';

    int32_t minLevel = 0;
    int32_t maxLevel = 100;
    int64_t raceMask = -1;
    int32_t classMask = -1;
    uint32_t areaCount = 0;
    int32_t areaIds[12]{};
    uint8_t exactName = 0;

    char playerName[56]{};
    char playerRealm[272]{};
    char guildName[112]{};
    char guildRealm[272]{};
    char words[4][128]{};
    uint32_t wordCount = 0;

    const char* realmSeps = WhoGetLocalizedTag("REALM_SEPARATORS", 0xFFFFFFFFu, 0);
    const char* cursor = workBuf;
    int32_t charLen = 0;
    int32_t ch = WhoDecodeUtf8Char(cursor, &charLen);
    while (std::iswspace(static_cast<wint_t>(ch))) {
        cursor += charLen;
        ch = WhoDecodeUtf8Char(cursor, &charLen);
    }

    bool inQuotes = false;
    size_t curWordLen = 0;

    while (ch != -1) {
        if (ch == '"') {
            inQuotes = !inQuotes;
            cursor += charLen;
        } else if (!inQuotes && std::iswspace(static_cast<wint_t>(ch))) {
            char* token = words[wordCount];
            token[curWordLen] = '\0';
            curWordLen = 0;

            bool consumedAsTag = false;
            const char* nameTag = WhoGetLocalizedTag("WHO_TAG_NAME", 0xFFFFFFFFu, 0);
            const char* exactTag = WhoGetLocalizedTag("WHO_TAG_EXACT", 0xFFFFFFFFu, 0);

            if (WhoStrNICmp(token, nameTag, WhoStrLen(nameTag)) == 0) {
                exactName = 0;
                char* val = token + std::strlen(nameTag);
                char* sep = std::strpbrk(val, realmSeps);
                if (sep) {
                    CopyBounded(playerRealm, 256, sep + 1);
                    *sep = '\0';
                }
                CopyBounded(playerName, 48, val);
                consumedAsTag = true;
            } else if (WhoStrNICmp(token, exactTag, WhoStrLen(exactTag)) == 0) {
                exactName = 1;
                char* val = token + std::strlen(exactTag);
                char* sep = std::strpbrk(val, realmSeps);
                if (sep) {
                    CopyBounded(playerRealm, 256, sep + 1);
                    *sep = '\0';
                }
                CopyBounded(playerName, 48, val);
                consumedAsTag = true;
            } else {
                const char* guildTag = WhoGetLocalizedTag("WHO_TAG_GUILD", 0xFFFFFFFFu, 0);
                if (WhoStrNICmp(token, guildTag, WhoStrLen(guildTag)) == 0) {
                    char* val = token + std::strlen(guildTag);
                    char* sep = std::strpbrk(val, realmSeps);
                    if (sep) {
                        CopyBounded(guildRealm, 256, sep + 1);
                        *sep = '\0';
                    }
                    CopyBounded(guildName, 96, val);
                    consumedAsTag = true;
                } else {
                    const char* zoneTag = WhoGetLocalizedTag("WHO_TAG_ZONE", 0xFFFFFFFFu, 0);
                    if (WhoStrNICmp(token, zoneTag, WhoStrLen(zoneTag)) == 0) {
                        const char* zoneFilter = token + std::strlen(zoneTag);
                        if (areaCount < 10u && g_whoAreaTableDb2) {
                            int32_t iterScratch = 0;
                            int32_t iter = *WhoDb2BeginIter(g_whoAreaTableDb2, &iterScratch);
                            while (iter != -2) {
                                const uint8_t* rec = static_cast<const uint8_t*>(
                                    g_whoAreaTableDb2->vtable->getRecord(g_whoAreaTableDb2, &iter));
                                if ((ReadAreaFlags(rec) & 0x40000000u) == 0 && areaCount < 10u) {
                                    int32_t nameOff = *reinterpret_cast<const int32_t*>(rec + 4);
                                    const char* areaName = nameOff
                                        ? reinterpret_cast<const char*>(rec + 4 + nameOff)
                                        : g_whoEmptyString;
                                    if (WhoStrIStr(areaName, zoneFilter)) {
                                        areaIds[areaCount++] = static_cast<int32_t>(
                                            g_whoAreaTableDb2->vtable->getRecordId(g_whoAreaTableDb2, &iter));
                                    }
                                }
                                g_whoAreaTableDb2->vtable->advance(g_whoAreaTableDb2, &iter);
                            }
                        }
                        if (areaCount == 0) {
                            areaIds[0] = 0;
                            areaCount = 1;
                        }
                        consumedAsTag = true;
                    } else {
                        const char* raceTag = WhoGetLocalizedTag("WHO_TAG_RACE", 0xFFFFFFFFu, 0);
                        if (WhoStrNICmp(token, raceTag, WhoStrLen(raceTag)) == 0) {
                            const char* raceFilter = token + std::strlen(raceTag);
                            if (raceMask == -1) {
                                raceMask = 0;
                            }
                            if (g_whoChrRacesDb2) {
                                int32_t iterScratch = 0;
                                int32_t iter = *WhoDb2BeginIter(g_whoChrRacesDb2, &iterScratch);
                                while (iter != -2) {
                                    const uint8_t* rec = static_cast<const uint8_t*>(
                                        g_whoChrRacesDb2->vtable->getRecord(g_whoChrRacesDb2, &iter));
                                    int32_t nameOff = *reinterpret_cast<const int32_t*>(rec + 8);
                                    const char* raceName = nameOff
                                        ? reinterpret_cast<const char*>(rec + 8 + nameOff)
                                        : g_whoEmptyString;
                                    if (WhoStrIStr(raceName, raceFilter)) {
                                        uint32_t raceId = g_whoChrRacesDb2->vtable->getRecordId(g_whoChrRacesDb2, &iter);
                                        if (raceId != 0 && raceId <= 0x25u && g_whoRaceBitTable[raceId] < 0x40u) {
                                            raceMask |= (1LL << g_whoRaceBitTable[raceId]);
                                        }
                                    }
                                    g_whoChrRacesDb2->vtable->advance(g_whoChrRacesDb2, &iter);
                                }
                            }
                            consumedAsTag = true;
                        } else {
                            const char* classTag = WhoGetLocalizedTag("WHO_TAG_CLASS", 0xFFFFFFFFu, 0);
                            if (WhoStrNICmp(token, classTag, WhoStrLen(classTag)) == 0) {
                                const char* classFilter = token + std::strlen(classTag);
                                if (classMask == -1) {
                                    classMask = 0;
                                }
                                if (g_whoChrClassesDb2) {
                                    int32_t iterScratch = 0;
                                    int32_t iter = *WhoDb2BeginIter(g_whoChrClassesDb2, &iterScratch);
                                    while (iter != -2) {
                                        const uint8_t* rec = static_cast<const uint8_t*>(
                                            g_whoChrClassesDb2->vtable->getRecord(g_whoChrClassesDb2, &iter));
                                        int32_t nameOff = *reinterpret_cast<const int32_t*>(rec);
                                        const char* className = nameOff
                                            ? reinterpret_cast<const char*>(rec + nameOff)
                                            : g_whoEmptyString;
                                        if (WhoStrIStr(className, classFilter)) {
                                            classMask |= (1 << rec[20]);
                                        }
                                        g_whoChrClassesDb2->vtable->advance(g_whoChrClassesDb2, &iter);
                                    }
                                }
                                consumedAsTag = true;
                            } else {
                                bool parsedMin = false;
                                const char* numPtr = nullptr;
                                if (std::iswdigit(static_cast<unsigned char>(token[0]))) {
                                    int base = (token[0] == '0' && ((token[1] - 'X') & 0xDF) == 0) ? 16 : 10;
                                    minLevel = static_cast<int32_t>(std::strtol(token, nullptr, base));
                                    maxLevel = minLevel;
                                    parsedMin = true;
                                    const char* p = token + 1;
                                    while (std::iswdigit(static_cast<unsigned char>(*p)) && *p != '-') {
                                        ++p;
                                    }
                                    if (*p == '-') {
                                        numPtr = p + 1;
                                        maxLevel = 100;
                                    }
                                } else if (token[0] == '-') {
                                    numPtr = token + 1;
                                }

                                if (numPtr && std::isdigit(static_cast<unsigned char>(*numPtr))) {
                                    int base = (numPtr[0] == '0' && ((numPtr[1] - 'X') & 0xDF) == 0) ? 16 : 10;
                                    maxLevel = static_cast<int32_t>(std::strtol(numPtr, nullptr, base));
                                    consumedAsTag = true;
                                } else if (parsedMin) {
                                    consumedAsTag = true;
                                }
                            }
                        }
                    }
                }
            }

            if (!consumedAsTag) {
                ++wordCount;
            }
            if (wordCount >= 4u) {
                break;
            }

            ch = WhoDecodeUtf8Char(cursor, &charLen);
            while (std::iswspace(static_cast<wint_t>(ch))) {
                cursor += charLen;
                ch = WhoDecodeUtf8Char(cursor, &charLen);
            }
            continue;
        } else {
            for (int32_t b = 0; b < charLen; ++b) {
                if (curWordLen < 127) {
                    words[wordCount][curWordLen++] = *cursor;
                }
                ++cursor;
            }
        }

        ch = WhoDecodeUtf8Char(cursor, &charLen);
    }

    WhoQueryPacket pkt{};
    WhoInitQueryPacket(&pkt);

    int32_t reqSeq = ++client->nextRequestSeq;
    pkt.minLevel = minLevel;
    pkt.maxLevel = maxLevel;
    pkt.requestId = reqSeq;

    client->lastMinLevel = minLevel;
    client->lastMaxLevel = maxLevel;
    client->lastRequestId = reqSeq;

    CopyBounded(pkt.playerName, 48, playerName);
    std::strcpy(client->lastPlayerName, playerName);

    CopyBounded(pkt.playerRealm, 256, playerRealm);
    std::strcpy(client->lastPlayerRealm, playerRealm);

    CopyBounded(pkt.guildName, 96, guildName);
    std::strcpy(client->lastGuildName, guildName);

    CopyBounded(pkt.guildRealm, 256, guildRealm);
    std::strcpy(client->lastGuildRealm, guildRealm);

    pkt.raceMask = raceMask;
    client->lastRaceMask = raceMask;
    pkt.classMask = classMask;
    client->lastClassMask = classMask;

    WhoResizeAreaIds(&pkt.areaIds, areaCount);
    int32_t* areaDst = static_cast<int32_t*>(pkt.areaIds.data);
    for (uint32_t i = 0; i < areaCount; ++i) {
        areaDst[i] = areaIds[i];
    }

    WhoResizeWords(&pkt.words, static_cast<int32_t>(wordCount));
    client->lastWordCount = (wordCount > 4u) ? 4 : static_cast<int32_t>(wordCount);
    char* wordsDst = static_cast<char*>(pkt.words.data);
    for (uint32_t i = 0; i < wordCount; ++i) {
        CopyBounded(wordsDst + i * 128u, 127, words[i]);
        if (i < 4u) {
            std::strcpy(client->lastWords[i], words[i]);
        }
    }
    for (uint32_t i = wordCount; i < 4u; ++i) {
        client->lastWords[i][0] = '\0';
    }

    pkt.originFlag = 0;
    WhoActivePlayer* player = WhoGetActivePlayer();
    bool isGm = player && ((player->playerData->gmFlags & 0x480008u) != 0);
    pkt.showEnemies = isGm ? 1 : 0;
    pkt.showArenaPlayers = isGm ? 1 : 0;
    pkt.exactName = exactName;
    client->lastExactName = exactName;

    int64_t result = WhoSendQueryPacket(&pkt);
    g_whoPendingFlag = 0;

    if (pkt.words.capAndFlag >= 0 && pkt.words.data) {
        result = WhoFreeMem(pkt.words.data, kWhoWordTag, kFreeLineSentinel);
        pkt.words.data = nullptr;
    }
    if (pkt.areaIds.capAndFlag >= 0 && pkt.areaIds.data) {
        result = WhoFreeMem(pkt.areaIds.data, kWhoAreaIdTag, kFreeLineSentinel);
    }
    return result;
}

} // namespace wow
