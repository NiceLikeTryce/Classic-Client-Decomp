#include "wow/tact_patch_config.h"
#include "wow/bnl_cert_json.h"

#include <cstring>
#include <utility>

namespace wow {

extern void    TactLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
extern void    TactLogCommit(TactLogRecord* rec);
extern int64_t TactLogFlush(TactLogRecord* rec);

extern "C" {
bool           TactPatchCfgValidate(const void* buf, uint64_t size);
uint64_t       TactPatchCfgCountValues(const void* cursor);
int32_t        TactPatchCfgReadKey(const void* buf, uint64_t size, const char* keyName, TactPatchCfgKey24* outKey);
uint32_t       TactPatchCfgFindPatchEntry(const void* cursor, void* iterState);
const void*    TactPatchCfgAdvanceEntry(const void* cursor);
void           TactPatchCfgSplitTokens(const void* cursor, uint64_t count, char* textBuf, uint64_t bufSize);
bool           TactPatchCfgIsValidHex(const char* hexStr);
void           TactPatchCfgDecodeKey(TactPatchCfgKey24* outKey, const char* hexStr, uint64_t len);
uint64_t       TactPatchCfgParseUint64(uint64_t* outVal, const char* str, uint64_t len);
void*          TactPatchCfgAlloc(uint64_t size, int32_t pool, const char* file, uint32_t hash, int32_t line);
void*          TactPatchCfgAllocNode(
                   uint64_t size, int32_t pool, const char* tag, uint32_t hash, int32_t line, uint32_t flags);
void           TactPatchCfgFree(void* ptr);
void           TactPatchCfgFreeArray(void* ptr);
void           TactPatchCfgFreeNode(void* ptr, const char* tag, uint32_t line);
void           TactPatchCfgMemCopy(void* dst, const void* src, uint64_t bytes);
TactLogRecord* TactPatchCfgLogKey(TactLogRecord* rec, const void* key);
TactLogRecord* TactPatchCfgLogStr(TactLogRecord* rec, const char* text);
TactLogRecord* TactPatchCfgLogIndex(TactLogRecord* rec, uint64_t idx);
}

namespace tact_patch_detail {

constexpr const char* kPatchCfgSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_config\\1.18.1.18\\source\\PatchConfig.cpp";
constexpr const char* kListNodeTag = ".?AU?$list_node@UPatchConfigEntry@tact@@@blz@@";

struct PatchEntryIterState {
    uint64_t lineBytes;
    uint64_t remainingSize;
    uint64_t cursorOffset;
};

static uint32_t HashStr(const char* s) {
    uint32_t h = 2166136261U;
    uint32_t ch = static_cast<uint8_t>(s[0]);
    const char* p = s + 1;
    while (ch != 0) {
        h = 16777619U * (h ^ ch);
        ch = static_cast<uint8_t>(*p++);
    }
    return h;
}

static void InitLog(TactLogRecord& rec, const char* fmt, uint64_t line) {
    std::memset(&rec, 0, sizeof(rec));
    rec.format = fmt;
    rec.buffer = rec.inlineText;
    rec.capacity = 512;
    rec.severity = 4;
    rec.category = "PatchConfig";
    TactLogBegin(&rec, kPatchCfgSrc, line);
}

static void FinishLog(TactLogRecord& rec) {
    TactLogCommit(&rec);
    TactLogFlush(&rec);
}

static void CleanupEntryList(TactPatchEntryNode& sentinel) {
    TactPatchEntryNode* cur = sentinel.next;
    sentinel.prev = &sentinel;
    sentinel.next = &sentinel;
    while (cur != &sentinel) {
        TactPatchEntryNode* next = cur->next;
        if (cur->entry.baseRecords != nullptr) {
            TactPatchCfgFree(cur->entry.baseRecords);
        }
        if (cur->entry.encodingSpec != nullptr) {
            TactPatchCfgFree(cur->entry.encodingSpec);
        }
        TactPatchCfgFreeNode(cur, kListNodeTag, 0xFFFFFFFAU);
        cur = next;
    }
}

} // namespace tact_patch_detail

bool TactPatchConfigParse(
    TactPatchConfig* cfg, const void* configBuf, uint64_t configSize, const void* configName) {
    if (!TactPatchCfgValidate(configBuf, configSize)) {
        TactLogRecord rec{};
        tact_patch_detail::InitLog(rec, "invalid patch configuration '%s'", 64);
        TactPatchCfgLogKey(&rec, configName);
        tact_patch_detail::FinishLog(rec);
        return false;
    }

    uint64_t patchKeyCount = TactPatchCfgCountValues(configBuf);
    if (patchKeyCount > 1) {
        TactLogRecord rec{};
        tact_patch_detail::InitLog(rec, "multiple 'patch' keys in patch configuration '%s'", 72);
        TactPatchCfgLogKey(&rec, configName);
        tact_patch_detail::FinishLog(rec);
        return false;
    }

    if (patchKeyCount == 1) {
        TactPatchCfgKey24 key{};
        if (TactPatchCfgReadKey(configBuf, configSize, "patch", &key) == -1) {
            TactLogRecord rec{};
            tact_patch_detail::InitLog(rec, "bad 'patch' key '%s' in patch configuration '%s'", 84);
            TactLogRecord* next = TactPatchCfgLogKey(&rec, &key);
            TactPatchCfgLogKey(next, configName);
            tact_patch_detail::FinishLog(rec);
            return false;
        }
        cfg->patchKey = key;
    } else {
        std::memset(&cfg->patchKey, 0, sizeof(cfg->patchKey));
    }

    TactPatchEntryNode sentinel{};
    sentinel.prev = &sentinel;
    sentinel.next = &sentinel;
    uint64_t listCount = 0;

    tact_patch_detail::PatchEntryIterState iter{};
    iter.remainingSize = configSize;

    const void* cursor = configBuf;
    uint32_t srcHash = tact_patch_detail::HashStr(tact_patch_detail::kPatchCfgSrc);
    uint32_t nodeHash = tact_patch_detail::HashStr(tact_patch_detail::kListNodeTag);

    while (TactPatchCfgFindPatchEntry(cursor, &iter) == 1) {
        uint64_t tokenCount = TactPatchCfgCountValues(cursor);
        if (tokenCount < 10 || (tokenCount & 3U) != 2) {
            TactLogRecord rec{};
            tact_patch_detail::InitLog(rec, "invalid 'patch-entry' in patch configuration '%s'", 131);
            TactPatchCfgLogKey(&rec, configName);
            tact_patch_detail::FinishLog(rec);
            tact_patch_detail::CleanupEntryList(sentinel);
            return false;
        }

        uint64_t recordCount = (tokenCount - 6) >> 2;
        uint64_t ptrBytes = (tokenCount <= (UINT64_MAX / 8)) ? (tokenCount * 8) : UINT64_MAX;
        auto** tokens = static_cast<char**>(
            TactPatchCfgAlloc(ptrBytes, 11, tact_patch_detail::kPatchCfgSrc, srcHash, 135));
        auto* textBuf = static_cast<char*>(
            TactPatchCfgAlloc(iter.lineBytes + 1, 11, tact_patch_detail::kPatchCfgSrc, srcHash, 136));
        TactPatchCfgSplitTokens(cursor, tokenCount, textBuf, iter.lineBytes + 1);

        auto* node = static_cast<TactPatchEntryNode*>(
            TactPatchCfgAllocNode(sizeof(TactPatchEntryNode), 11, tact_patch_detail::kListNodeTag, nodeHash, -6, 0));
        if (node != nullptr) {
            std::memset(&node->entry, 0, sizeof(node->entry));
        }

        // Link at tail before sentinel
        node->prev = sentinel.prev;
        node->next = &sentinel;
        sentinel.prev->next = node;
        sentinel.prev = node;
        ++listCount;

        TactPatchConfigEntry& entry = node->entry;
        uint64_t nameLen = std::strlen(tokens[0]) + 1;
        uint64_t copyLen = (nameLen < 16) ? nameLen : 16;
        TactPatchCfgMemCopy(entry.name, tokens[0], copyLen);
        entry.name[15] = '\0';

        auto failEntry = [&](const char* msg, uint64_t line) {
            TactLogRecord rec{};
            tact_patch_detail::InitLog(rec, msg, line);
            TactPatchCfgLogStr(&rec, entry.name);
            tact_patch_detail::FinishLog(rec);
            if (textBuf != nullptr) {
                TactPatchCfgFree(textBuf);
            }
            TactPatchCfgFree(tokens);
            tact_patch_detail::CleanupEntryList(sentinel);
            return false;
        };

        auto failRecord = [&](const char* msg, uint64_t line, uint64_t recIdx) {
            TactLogRecord rec{};
            tact_patch_detail::InitLog(rec, msg, line);
            TactLogRecord* next = TactPatchCfgLogStr(&rec, entry.name);
            TactPatchCfgLogIndex(next, recIdx);
            tact_patch_detail::FinishLog(rec);
            if (textBuf != nullptr) {
                TactPatchCfgFree(textBuf);
            }
            TactPatchCfgFree(tokens);
            tact_patch_detail::CleanupEntryList(sentinel);
            return false;
        };

        uint64_t cKeyLen = std::strlen(tokens[1]);
        if (!TactPatchCfgIsValidHex(tokens[1])) {
            return failEntry("invalid target C-key in 'patch-entry' line '%s'", 157);
        }
        if ((cKeyLen & ~1ULL) > 32) {
            return failEntry("invalid target C-key in 'patch-entry' line '%s'", 163);
        }
        TactPatchCfgDecodeKey(&entry.targetCKey, tokens[1], cKeyLen);

        uint64_t cSizeLen = std::strlen(tokens[2]);
        if (TactPatchCfgParseUint64(&entry.targetCSize, tokens[2], cSizeLen) != cSizeLen) {
            return failEntry("invalid target C-size in 'patch-entry' line '%s'", 173);
        }

        uint64_t eKeyLen = std::strlen(tokens[3]);
        if (!TactPatchCfgIsValidHex(tokens[3])) {
            return failEntry("invalid target E-key in 'patch-entry' line '%s'", 181);
        }
        if ((eKeyLen & ~1ULL) > 32) {
            return failEntry("invalid target E-key in 'patch-entry' line '%s'", 187);
        }
        TactPatchCfgDecodeKey(&entry.targetEKey, tokens[3], eKeyLen);

        uint64_t eSizeLen = std::strlen(tokens[4]);
        if (TactPatchCfgParseUint64(&entry.targetESize, tokens[4], eSizeLen) != eSizeLen) {
            return failEntry("invalid target E-size in 'patch-entry' line '%s'", 197);
        }

        uint64_t especBytes = std::strlen(tokens[5]) + 1;
        auto* especCopy = static_cast<char*>(
            TactPatchCfgAlloc(especBytes, 11, tact_patch_detail::kPatchCfgSrc, srcHash, 203));
        if (entry.encodingSpec != nullptr) {
            TactPatchCfgFree(entry.encodingSpec);
        }
        entry.encodingSpec = especCopy;
        TactPatchCfgMemCopy(especCopy, tokens[5], especBytes);

        uint64_t recBytes = (recordCount <= (UINT64_MAX / sizeof(TactPatchBaseRecord)))
                                ? (recordCount * sizeof(TactPatchBaseRecord))
                                : UINT64_MAX;
        auto* recs = static_cast<TactPatchBaseRecord*>(
            TactPatchCfgAlloc(recBytes, 11, tact_patch_detail::kPatchCfgSrc, srcHash, 206));
        if (recs != nullptr && recordCount != 0) {
            std::memset(recs, 0, recordCount * sizeof(TactPatchBaseRecord));
        }
        if (entry.baseRecords != nullptr) {
            TactPatchCfgFree(entry.baseRecords);
        }
        entry.baseRecords = recs;

        for (uint64_t r = 0; r < recordCount; ++r) {
            const char* baseEKeyStr = tokens[6 + r * 4];
            const char* baseSizeStr = tokens[7 + r * 4];
            const char* patchKeyStr = tokens[8 + r * 4];
            const char* patchSizeStr = tokens[9 + r * 4];
            TactPatchBaseRecord& br = entry.baseRecords[r];

            uint64_t baseEKeyLen = std::strlen(baseEKeyStr);
            if (!TactPatchCfgIsValidHex(baseEKeyStr)) {
                return failRecord("invalid base file E-key in 'patch-entry' line '%s', record %d", 216, r);
            }
            if ((baseEKeyLen & ~1ULL) > 32) {
                return failRecord("invalid base file E-key in 'patch-entry' line '%s', record %d", 224, r);
            }
            TactPatchCfgDecodeKey(&br.baseEKey, baseEKeyStr, baseEKeyLen);

            uint64_t baseSizeLen = std::strlen(baseSizeStr);
            if (TactPatchCfgParseUint64(&br.baseSize, baseSizeStr, baseSizeLen) != baseSizeLen) {
                return failRecord("invalid base file size in 'patch-entry' line '%s', record %d", 236, r);
            }

            uint64_t pKeyLen = std::strlen(patchKeyStr);
            if (!TactPatchCfgIsValidHex(patchKeyStr)) {
                return failRecord("invalid patch key in 'patch-entry' line '%s', record %d", 247, r);
            }
            if ((pKeyLen & ~1ULL) > 32) {
                return failRecord("invalid patch key in 'patch-entry' line '%s', record %d", 255, r);
            }
            TactPatchCfgDecodeKey(&br.patchKey, patchKeyStr, pKeyLen);

            uint64_t pSizeLen = std::strlen(patchSizeStr);
            if (TactPatchCfgParseUint64(&br.patchSize, patchSizeStr, pSizeLen) != pSizeLen) {
                return failRecord("invalid patch size in 'patch-entry' line '%s', record %d", 266, r);
            }
        }

        entry.baseRecordCount = recordCount;

        cursor = TactPatchCfgAdvanceEntry(cursor);
        if (textBuf != nullptr) {
            TactPatchCfgFree(textBuf);
        }
        TactPatchCfgFree(tokens);
        if (cursor == nullptr) {
            break;
        }
        iter.lineBytes = 0;
        iter.cursorOffset = 0;
    }

    cfg->entryCount = listCount;
    uint64_t flatBytes = (listCount <= ((UINT64_MAX - 8) / sizeof(TactPatchConfigEntry)))
                             ? (listCount * sizeof(TactPatchConfigEntry) + 8)
                             : UINT64_MAX;
    auto* rawFlat = static_cast<uint64_t*>(
        TactPatchCfgAlloc(flatBytes, 11, tact_patch_detail::kPatchCfgSrc, srcHash, 283));
    TactPatchConfigEntry* flatEntries = nullptr;
    if (rawFlat != nullptr) {
        *rawFlat = listCount;
        flatEntries = reinterpret_cast<TactPatchConfigEntry*>(rawFlat + 1);
        if (listCount != 0) {
            std::memset(flatEntries, 0, listCount * sizeof(TactPatchConfigEntry));
        }
    }

    TactPatchConfigEntry* oldEntries = cfg->entries;
    cfg->entries = flatEntries;
    if (oldEntries != nullptr) {
        auto* header = reinterpret_cast<uint64_t*>(oldEntries) - 1;
        uint64_t oldCount = *header;
        for (uint64_t idx = oldCount; idx > 0; --idx) {
            TactPatchConfigEntry& oldEntry = oldEntries[idx - 1];
            if (oldEntry.baseRecords != nullptr) {
                TactPatchCfgFree(oldEntry.baseRecords);
            }
            if (oldEntry.encodingSpec != nullptr) {
                TactPatchCfgFree(oldEntry.encodingSpec);
            }
        }
        TactPatchCfgFreeArray(header);
    }

    uint64_t outIdx = 0;
    for (TactPatchEntryNode* node = sentinel.next; node != &sentinel; node = node->next) {
        std::swap(node->entry, cfg->entries[outIdx++]);
    }

    tact_patch_detail::CleanupEntryList(sentinel);
    return true;
}

} // namespace wow
