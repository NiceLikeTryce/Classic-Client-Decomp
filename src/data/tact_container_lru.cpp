#include "wow/tact_container_lru.h"
#include "wow/bnl_cert_json.h"

#include <cstring>

namespace wow {

extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);
extern void TactLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
extern void TactLogCommit(TactLogRecord* rec);
extern int64_t TactLogFlush(TactLogRecord* rec);
extern const char g_tactAllocTagString[];

extern "C" {
bool     TactLruBuildStatusPath(char outPath[272], TactContainerLruState* lru);
uint32_t TactLruCheckFileAccess(const char* path, uint64_t mode);
void     TactLruInitTimestamp(uint64_t* outTime);
void     TactLruInitFileStream(void* streamBuf);
bool     TactLruOpenFileStream(void* streamBuf, const char* path, uint64_t mode);
void     TactLruReadLine(void* stream, TactInlineString* line, char delim);
bool     TactLruParseConfigLine(void* kvMap, const TactInlineString* line);
void*    TactLruFindConfigEntry(void* kvMap, const char* key);
uint64_t TactLruParseUint64(uint64_t* outVal, const char* str);
bool     TactLruParseIsoTimestamp(const char** strPtr, uint64_t* outTime);
void     TactLruStrReserve(TactInlineString* str, uint64_t len);
void     TactLruMemCopy(void* dst, const void* src, uint64_t bytes);
void     TactLruCloseStream(void* stream);
void     TactLruDestroyStreamBuf(void* streamBuf);
void     TactLruFreeRaw(void* ptr);
void     TactLruCrtFree(void* ptr);
void     TactLruLogAppendStr(TactLogRecord* rec, const char* str);
void     TactLruLogAppendUint64(TactLogRecord* rec, uint64_t val);

extern void* g_tactLruStreamVbase;
extern void* g_tactLruStreamVtbl;
extern void* g_tactLruStreamBufVtbl;
extern void* g_tactLruStreamBufBaseVtbl;
extern void* g_tactLruIosBaseVtbl;
}

namespace tact_lru_detail {

constexpr uint64_t kDefaultFreeLine = 4294967290ULL;
constexpr const char* kContainerLruSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerLRU.cpp";

struct ConfigEntry {
    uint64_t    pad00;
    uint64_t    valueCount; // +0x08
    const char** values;    // +0x10
};

struct ConfigTable {
    uint8_t* entries;
    uint64_t count;
};

struct LocalFileStream {
    int32_t* vbase;
    void*    streamBase;
    uint64_t bufSlots[3];
    int32_t  flags;
    uint32_t pad24;
    void*    extra;
    uint8_t  body[40];
    void*    allocBuf;
    uint8_t  pad58[17];
    bool     ownsBuf;
    uint8_t  pad6A[22];
    void*    iosVtbl;
    void*    bufPtr;
    int32_t  iosState;
    uint8_t  rest[420];
};

static void InitEmptyStr(TactInlineString& s) {
    s.data = s.inlineBuf;
    s.length = 0;
    s.capacityAndFlags = 0x800000000000000FULL;
    s.inlineBuf[0] = '\0';
}

static void DestroyStr(TactInlineString& s) {
    if (static_cast<int64_t>(s.capacityAndFlags) >= 0) {
        TactFreeTagged(s.data, g_tactAllocTagString, kDefaultFreeLine);
    }
}

static void AssignCstr(TactInlineString& dst, const char* src) {
    uint64_t len = (src[0] != '\0') ? std::strlen(src) : 0;
    uint64_t delta = static_cast<uint64_t>(src - dst.data);
    TactLruStrReserve(&dst, len);
    if (len != 0) {
        const char* copySrc = (delta >= dst.length) ? src : (dst.data + delta);
        TactLruMemCopy(dst.data, copySrc, len);
    }
    dst.data[len] = '\0';
    dst.length = len;
}

static void DestroyConfigTable(ConfigTable& tbl) {
    if (tbl.entries == nullptr) {
        return;
    }
    uint8_t* rawAlloc = tbl.entries - 8;
    uint64_t count = *reinterpret_cast<uint64_t*>(rawAlloc);
    for (uint64_t i = count; i > 0; --i) {
        auto* slot = reinterpret_cast<void**>(tbl.entries + 32ULL * (i - 1));
        if (slot[1] != nullptr) TactLruFreeRaw(slot[1]);
        if (slot[0] != nullptr) TactLruFreeRaw(slot[0]);
    }
    TactLruCrtFree(rawAlloc);
}

static void LogPathError(const char* fmt, uint64_t line, const char* path) {
    TactLogRecord rec{};
    rec.format = fmt;
    rec.buffer = rec.inlineText;
    rec.capacity = 512;
    rec.severity = 4;
    rec.category = "ContainerLRU";
    TactLogBegin(&rec, kContainerLruSrc, line);
    TactLruLogAppendStr(&rec, path);
    TactLogCommit(&rec);
    TactLogFlush(&rec);
}

static void LogUintError(const char* fmt, uint64_t line, uint64_t val) {
    TactLogRecord rec{};
    rec.format = fmt;
    rec.buffer = rec.inlineText;
    rec.capacity = 512;
    rec.severity = 4;
    rec.category = "ContainerLRU";
    TactLogBegin(&rec, kContainerLruSrc, line);
    TactLruLogAppendUint64(&rec, val);
    TactLogCommit(&rec);
    TactLogFlush(&rec);
}

static void ReadOptionalUintField(ConfigTable& tbl, const char* key, uint64_t& dst) {
    auto* ent = static_cast<ConfigEntry*>(TactLruFindConfigEntry(&tbl, key));
    if (ent != nullptr && ent->valueCount != 0) {
        uint64_t parsed = 0;
        const char* s = ent->values[0];
        if (s[TactLruParseUint64(&parsed, s)] == '\0') {
            dst = parsed;
        }
    }
}

} // namespace tact_lru_detail

uint32_t TactContainerLruLoadStatus(TactContainerLruState* lru) {
    if (lru->initialized) {
        return 0;
    }

    char statusPath[272]{};
    if (!TactLruBuildStatusPath(statusPath, lru)) {
        tact_lru_detail::LogPathError("malformed base path '%s'", 375, lru->basePath);
        return 2;
    }
    statusPath[260] = '\0';

    if (TactLruCheckFileAccess(statusPath, 4) != 0) {
        TactLogRecord rec{};
        rec.format = "initializing LRU status";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.severity = 2;
        rec.category = "ContainerLRU";
        TactLogBegin(&rec, tact_lru_detail::kContainerLruSrc, 461);
        TactLogCommit(&rec);
        TactLogFlush(&rec);
        TactLruInitTimestamp(&lru->resetTime);
        lru->lastTime = lru->resetTime;
        lru->initialized = true;
        return 0;
    }

    tact_lru_detail::LocalFileStream stream{};
    stream.vbase = static_cast<int32_t*>(g_tactLruStreamVbase);
    stream.iosVtbl = g_tactLruStreamVtbl;
    stream.bufPtr = stream.bufSlots;
    TactLruInitFileStream(stream.bufSlots);

    if (!TactLruOpenFileStream(stream.bufSlots, statusPath, 12)) {
        int32_t voff = stream.vbase[1];
        auto* statePtr = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(stream.bufSlots) + voff);
        *statePtr |= 4U;
        if (*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(stream.bufSlots) - 8 + voff) == nullptr) {
            *statePtr |= 1U;
        }
    }

    uint32_t result = 17;
    int32_t voff = stream.vbase[1];
    auto* iosFlags = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(stream.bufSlots) + voff);
    if (*iosFlags != 0) {
        tact_lru_detail::LogPathError("error opening status file '%s'", 386, statusPath);
        result = 15;
    } else {
        TactInlineString lineBuf{};
        tact_lru_detail::InitEmptyStr(lineBuf);
        tact_lru_detail::ConfigTable cfg{};

        bool parseOk = true;
        while ((*iosFlags & 2U) == 0) {
            TactLruReadLine(&stream, &lineBuf, '\n');
            if (lineBuf.length != 0 && lineBuf.data[0] != '#' && !TactLruParseConfigLine(&cfg, &lineBuf)) {
                tact_lru_detail::LogPathError("error in status file '%s'", 399, statusPath);
                parseOk = false;
                break;
            }
        }

        if (parseOk) {
            TactInlineString timeStr{};
            tact_lru_detail::InitEmptyStr(timeStr);

            auto* verEntry = static_cast<tact_lru_detail::ConfigEntry*>(TactLruFindConfigEntry(&cfg, "version"));
            int32_t version = 0;
            bool versionValid = false;
            if (verEntry != nullptr && verEntry->valueCount != 0) {
                const char* raw = verEntry->values[0];
                bool isNeg = (raw[0] == '-');
                const char* digits = isNeg ? (raw + 1) : raw;
                uint64_t parsed = 0;
                if (digits[TactLruParseUint64(&parsed, digits)] == '\0') {
                    if (isNeg) {
                        if (parsed <= 0x80000000ULL) {
                            version = -static_cast<int32_t>(parsed);
                            versionValid = true;
                        }
                    } else if (parsed <= 0x7FFFFFFFULL) {
                        version = static_cast<int32_t>(parsed);
                        versionValid = true;
                    }
                }
            }

            if (!versionValid || version != 1) {
                tact_lru_detail::LogPathError("version mismatch in status file '%s'", 414, statusPath);
            } else {
                tact_lru_detail::ReadOptionalUintField(cfg, "num-shards", lru->numShards);
                tact_lru_detail::ReadOptionalUintField(cfg, "table-size", lru->tableSize);
                tact_lru_detail::ReadOptionalUintField(cfg, "large-file-size", lru->largeFileSize);
                tact_lru_detail::ReadOptionalUintField(cfg, "shard-index", lru->shardIndex);
                tact_lru_detail::ReadOptionalUintField(cfg, "num-hits", lru->numHits);

                bool fieldsOk = true;
                auto* timeEnt = static_cast<tact_lru_detail::ConfigEntry*>(TactLruFindConfigEntry(&cfg, "time"));
                if (timeEnt != nullptr && timeEnt->valueCount != 0) {
                    tact_lru_detail::AssignCstr(timeStr, timeEnt->values[0]);
                    const char* p = timeStr.data;
                    uint64_t ts = 0;
                    if (!TactLruParseIsoTimestamp(&p, &ts)) {
                        tact_lru_detail::LogPathError("invalid time status file '%s'", 429, statusPath);
                        fieldsOk = false;
                    } else {
                        lru->lastTime = ts;
                    }
                }

                if (fieldsOk) {
                    auto* resetEnt =
                        static_cast<tact_lru_detail::ConfigEntry*>(TactLruFindConfigEntry(&cfg, "reset-time"));
                    if (resetEnt != nullptr && resetEnt->valueCount != 0) {
                        tact_lru_detail::AssignCstr(timeStr, resetEnt->values[0]);
                        const char* p = timeStr.data;
                        uint64_t ts = 0;
                        if (!TactLruParseIsoTimestamp(&p, &ts)) {
                            tact_lru_detail::LogPathError("invalid reset time status file '%s'", 442, statusPath);
                            fieldsOk = false;
                        } else {
                            lru->resetTime = ts;
                        }
                    }
                }

                if (fieldsOk) {
                    if (((lru->numShards - 1ULL) & lru->numShards) != 0) {
                        tact_lru_detail::LogUintError("number of shards (%d) is not a power of 2", 450, lru->numShards);
                    } else if (lru->shardIndex >= lru->numShards) {
                        tact_lru_detail::LogUintError("shard index (%d) out of bounds", 455, lru->shardIndex);
                    } else {
                        tact_lru_detail::DestroyStr(timeStr);
                        tact_lru_detail::DestroyConfigTable(cfg);
                        tact_lru_detail::DestroyStr(lineBuf);
                        TactLruCloseStream(&stream);
                        lru->initialized = true;
                        return 0;
                    }
                }
            }
            tact_lru_detail::DestroyStr(timeStr);
        }

        tact_lru_detail::DestroyConfigTable(cfg);
        tact_lru_detail::DestroyStr(lineBuf);
    }

    stream.bufSlots[0] = reinterpret_cast<uint64_t>(g_tactLruStreamBufVtbl);
    TactLruDestroyStreamBuf(stream.bufSlots);
    if (stream.ownsBuf) {
        TactLruFreeRaw(stream.allocBuf);
    }
    stream.bufSlots[0] = reinterpret_cast<uint64_t>(g_tactLruStreamBufBaseVtbl);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(&stream) + stream.vbase[1]) = g_tactLruIosBaseVtbl;
    return result;
}

} // namespace wow
