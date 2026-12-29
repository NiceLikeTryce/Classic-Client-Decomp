#include "wow/tact_encoding_table_load.h"
#include "wow/bnl_cert_json.h"

#include <cstring>

namespace wow {

extern void TactLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
extern void TactLogCommit(TactLogRecord* rec);
extern int64_t TactLogFlush(TactLogRecord* rec);

extern "C" {
void*    TactEncAcquireReadContext(TactEncodingTableState* table, void** outGuardObj, void** outLockHandle);
void*    TactEncAllocTagged(uint64_t size, int32_t pool, const char* file, uint32_t fileHash, int32_t line);
void     TactEncFree(void* ptr);
void     TactEncFreeSized(void* ptr, uint64_t size);
void     TactEncReleaseLock(void* lockHandle);
void     TactEncDestroyGuard(void* guardObj);
void     TactEncSetKeyView(TactEKeySpecEntry* entry, const void* keySpan);
void     TactEncSortEKeyEntries(
             TactEKeySpecEntry* begin, TactEKeySpecEntry* end, int64_t count, uint8_t hint);
bool     TactEncVerifyPageHash(
             TactEncodingTableState* table, const void* pageData, uint64_t pageSize,
             const void* expectedHash, const void* spanInfo);
void*    TactEncLogAppendSpan(void* logRec, const void* span);
void*    TactEncLogAppendUint64(void* logRec, uint64_t val);
void     TactEncLogAppendError(void* logRec, uint32_t errCode);
}

namespace tact_enc_load_detail {

constexpr const char* kEncodingTableSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingTable.cpp";

struct ReadSpanResult {
    uint32_t status;
    uint32_t pad04;
    uint64_t bytesRead;
    uint64_t extraA;
    uint64_t extraB;
};

struct ReadSpanRequest {
    uint32_t kind;          // +0x00 (4)
    uint8_t  key[24];       // +0x04
    uint32_t pad1C;         // +0x1C
    uint64_t offset;        // +0x20
    uint64_t length;        // +0x28
    uint64_t reserved0;     // +0x30
    void*    dstBuffer;     // +0x38
    uint64_t reserved1;     // +0x40
    uint32_t flags;         // +0x48
    uint32_t pad4C;         // +0x4C
    void*    readContext;   // +0x50
};
static_assert(offsetof(ReadSpanRequest, offset) == 32, "ReadSpanRequest::offset");
static_assert(offsetof(ReadSpanRequest, dstBuffer) == 56, "ReadSpanRequest::dstBuffer");
static_assert(offsetof(ReadSpanRequest, readContext) == 80, "ReadSpanRequest::readContext");

struct KeySlice {
    const uint8_t* ptr;
    uint64_t       len;
};

static uint32_t HashSrcPathFnv1a() {
    const char* p = kEncodingTableSrc + 1;
    uint32_t ch = static_cast<uint8_t>(kEncodingTableSrc[0]);
    uint32_t h = 2166136261U;
    do {
        h = 16777619U * (ch ^ h);
        ch = static_cast<uint8_t>(*p++);
    } while (ch != 0);
    return h;
}

static ReadSpanResult ReadDataSpan(
    void* dataSource, const uint8_t key[24], uint64_t offset, uint64_t length,
    void* dstBuffer, uint32_t flags, void* readCtx) {
    ReadSpanRequest req{};
    req.kind = 4;
    std::memcpy(req.key, key, 24);
    req.offset = offset;
    req.length = length;
    req.dstBuffer = dstBuffer;
    req.flags = flags;
    req.readContext = readCtx;

    ReadSpanResult out{};
    using ReadFn = ReadSpanResult*(__fastcall*)(void*, ReadSpanResult*, ReadSpanRequest*);
    reinterpret_cast<ReadFn>((*reinterpret_cast<void***>(dataSource))[3])(dataSource, &out, &req);
    return out;
}

static uint32_t DecodeBigEndian32(const uint8_t* p) {
    return (static_cast<uint32_t>(p[0]) << 24) |
           (static_cast<uint32_t>(p[1]) << 16) |
           (static_cast<uint32_t>(p[2]) << 8) |
           static_cast<uint32_t>(p[3]);
}

static uint64_t DecodeBigEndian40(const uint8_t* p) {
    return (static_cast<uint64_t>(p[0]) << 32) |
           (static_cast<uint64_t>(p[1]) << 24) |
           (static_cast<uint64_t>(p[2]) << 16) |
           (static_cast<uint64_t>(p[3]) << 8) |
           static_cast<uint64_t>(p[4]);
}

} // namespace tact_enc_load_detail

uint32_t TactEncodingTableStateLoadESpecAndEKeyPages(TactEncodingTableState* table) {
    uint64_t especSize = table->especTableSize;
    uint32_t status = 0;
    void* guardObj = nullptr;
    void* lockHandle = nullptr;
    bool lockAcquired = false;
    void* readCtx = TactEncAcquireReadContext(table, &guardObj, &lockHandle);

    if (especSize + 22ULL > table->totalFileSize) {
        status = 17;
    } else {
        uint32_t srcHash = tact_enc_load_detail::HashSrcPathFnv1a();
        auto* newEspecBuf = static_cast<char*>(
            TactEncAllocTagged(especSize, 11, tact_enc_load_detail::kEncodingTableSrc, srcHash, 1565));
        if (table->especTableData != nullptr) {
            TactEncFree(table->especTableData);
        }
        table->especTableData = newEspecBuf;

        tact_enc_load_detail::ReadSpanResult especRes = tact_enc_load_detail::ReadDataSpan(
            table->dataSource, table->encodingKey, 22ULL, especSize, newEspecBuf,
            table->readFlags | 0x800U, readCtx);
        uint64_t spanInfo[2] = {22ULL, especSize};

        if (especRes.status == 16U || especRes.status == 0xFFFFFFFFU) {
            TactLogRecord rec{};
            rec.format = "failed to load the E-Spec table, span=%s: %s";
            rec.buffer = rec.inlineText;
            rec.capacity = 512;
            rec.severity = 4;
            rec.category = "EncodingTable";
            TactLogBegin(&rec, tact_enc_load_detail::kEncodingTableSrc, 1576);
            void* s = TactEncLogAppendSpan(&rec, spanInfo);
            TactEncLogAppendError(s, especRes.status);
            TactLogCommit(&rec);
            TactLogFlush(&rec);
            status = especRes.status;
        } else if (especRes.status != 0 || especRes.bytesRead != especSize) {
            TactLogRecord rec{};
            rec.format = "failed to load the E-Spec table, span=%s, read=%d, expected=%d: %s";
            rec.buffer = rec.inlineText;
            rec.capacity = 512;
            rec.severity = 4;
            rec.category = "EncodingTable";
            TactLogBegin(&rec, tact_enc_load_detail::kEncodingTableSrc, 1582);
            void* s = TactEncLogAppendSpan(&rec, spanInfo);
            s = TactEncLogAppendUint64(s, especRes.bytesRead);
            s = TactEncLogAppendUint64(s, especSize);
            TactEncLogAppendError(s, especRes.status);
            TactLogCommit(&rec);
            TactLogFlush(&rec);
            status = 1;
        } else {
            char* especBegin = table->especTableData;
            char* especEnd = especBegin + especSize;
            if (especBegin[especSize - 1] != '\0') {
                status = 17;
            } else {
                uint64_t strCount = 0;
                for (char* p = especBegin; p < especEnd; ++p) {
                    if (*p == '\0') {
                        ++strCount;
                    }
                }
                uint64_t ptrBytes = (strCount <= (UINT64_MAX / 8ULL)) ? (strCount * 8ULL) : UINT64_MAX;
                auto** strTable = static_cast<const char**>(
                    TactEncAllocTagged(ptrBytes, 11, tact_enc_load_detail::kEncodingTableSrc, srcHash, 1600));
                if (table->especStrings != nullptr) {
                    TactEncFree(table->especStrings);
                }
                table->especStrings = strTable;
                strTable[0] = especBegin;

                bool emptyStringFound = false;
                uint64_t idx = 0;
                for (char* p = especBegin; p < especEnd; ++p) {
                    if (*p == '\0') {
                        if (p == strTable[idx]) {
                            emptyStringFound = true;
                            break;
                        }
                        ++idx;
                        if (idx < strCount) {
                            strTable[idx] = p + 1;
                        }
                    }
                }

                if (emptyStringFound) {
                    status = 17;
                } else {
                    table->especStringCount = strCount;
                    uint64_t ekeySize = table->ekeySize;
                    uint64_t indexOffset = table->ekeyIndexOffset;
                    uint64_t indexSize = table->ekeyIndexSize;
                    uint64_t indexStride = table->ekeyIndexEntryStride;
                    uint64_t pageCount = table->ekeyPageCount;

                    auto* indexBuf = static_cast<uint8_t*>(
                        TactEncAllocTagged(indexSize, 11, tact_enc_load_detail::kEncodingTableSrc, srcHash, 1629));
                    tact_enc_load_detail::ReadSpanResult idxRes = tact_enc_load_detail::ReadDataSpan(
                        table->dataSource, table->encodingKey, indexOffset, indexSize, indexBuf,
                        table->readFlags | 0x800U, readCtx);
                    uint64_t idxSpan[2] = {indexOffset, indexSize};

                    if (idxRes.status == 16U || idxRes.status == 0xFFFFFFFFU) {
                        TactLogRecord rec{};
                        rec.format = "failed to load the E-Key/E-Spec page table, span=%s: %s";
                        rec.buffer = rec.inlineText;
                        rec.capacity = 512;
                        rec.severity = 4;
                        rec.category = "EncodingTable";
                        TactLogBegin(&rec, tact_enc_load_detail::kEncodingTableSrc, 1639);
                        void* s = TactEncLogAppendSpan(&rec, idxSpan);
                        TactEncLogAppendError(s, idxRes.status);
                        TactLogCommit(&rec);
                        TactLogFlush(&rec);
                        status = idxRes.status;
                    } else if (idxRes.status != 0 || idxRes.bytesRead != indexSize) {
                        TactLogRecord rec{};
                        rec.format = "failed to load the E-Key/E-Spec page table, span=%s, read=%d, expected=%d: %s";
                        rec.buffer = rec.inlineText;
                        rec.capacity = 512;
                        rec.severity = 4;
                        rec.category = "EncodingTable";
                        TactLogBegin(&rec, tact_enc_load_detail::kEncodingTableSrc, 1645);
                        void* s = TactEncLogAppendSpan(&rec, idxSpan);
                        s = TactEncLogAppendUint64(s, idxRes.bytesRead);
                        s = TactEncLogAppendUint64(s, indexSize);
                        TactEncLogAppendError(s, idxRes.status);
                        TactLogCommit(&rec);
                        TactLogFlush(&rec);
                        status = 1;
                    } else {
                        uint64_t entryCount = table->ekeyEntryCount;
                        const uint8_t* keyCursor = table->keyPoolData + (table->ckeySize * table->ckeyCount);

                        if (entryCount != 0) {
                            uint64_t entryBytes =
                                (entryCount <= (UINT64_MAX / sizeof(TactEKeySpecEntry)))
                                    ? (entryCount * sizeof(TactEKeySpecEntry))
                                    : UINT64_MAX;
                            auto* entries = static_cast<TactEKeySpecEntry*>(
                                TactEncAllocTagged(
                                    entryBytes, 11, tact_enc_load_detail::kEncodingTableSrc, srcHash, 1684));
                            if (entries != nullptr) {
                                std::memset(entries, 0, entryCount * sizeof(TactEKeySpecEntry));
                            }
                            if (table->ekeyEntries != nullptr) {
                                TactEncFree(table->ekeyEntries);
                            }
                            table->ekeyEntries = entries;

                            for (uint64_t i = 0; i < entryCount; ++i) {
                                tact_enc_load_detail::KeySlice slice{keyCursor, ekeySize};
                                TactEncSetKeyView(&entries[i], &slice);
                                keyCursor += ekeySize;
                            }

                            TactEKeySpecEntry* entriesEnd = entries + entryCount;
                            TactEncSortEKeyEntries(
                                entries, entriesEnd, static_cast<int64_t>(entryCount),
                                static_cast<uint8_t>(entryCount));

                            uint64_t pageSize = table->ekeyPageSize;
                            uint64_t curPageOffset = table->ekeyPagesOffset;
                            auto* pageBuf = static_cast<uint8_t*>(
                                TactEncAllocTagged(
                                    pageSize, 11, tact_enc_load_detail::kEncodingTableSrc, srcHash, 1696));

                            const uint8_t* prevKey = nullptr;
                            uint64_t prevKeyLen = 0;
                            TactEKeySpecEntry* curEntry = entries;
                            const uint8_t* idxEntryPtr = indexBuf;

                            for (uint64_t pageIdx = 0; pageIdx < pageCount; ++pageIdx) {
                                if (prevKeyLen != 0) {
                                    uint64_t cmpLen = (prevKeyLen < ekeySize) ? prevKeyLen : ekeySize;
                                    int cmp = std::memcmp(prevKey, idxEntryPtr, cmpLen);
                                    if (cmp > 0 || (cmp == 0 && prevKeyLen >= ekeySize)) {
                                        status = 17;
                                        break;
                                    }
                                }
                                prevKey = idxEntryPtr;
                                prevKeyLen = ekeySize;

                                tact_enc_load_detail::ReadSpanResult pageRes = tact_enc_load_detail::ReadDataSpan(
                                    table->dataSource, table->encodingKey, curPageOffset, pageSize, pageBuf,
                                    table->readFlags | 0x80U, readCtx);
                                uint64_t pageSpan[2] = {curPageOffset, pageSize};

                                if (pageRes.status == 16U || pageRes.status == 0xFFFFFFFFU) {
                                    TactLogRecord rec{};
                                    rec.format = "failed to load the E-Key/E-Spec page %d, span=%s: %s";
                                    rec.buffer = rec.inlineText;
                                    rec.capacity = 512;
                                    rec.severity = 4;
                                    rec.category = "EncodingTable";
                                    TactLogBegin(&rec, tact_enc_load_detail::kEncodingTableSrc, 1723);
                                    void* s = TactEncLogAppendUint64(&rec, pageIdx);
                                    s = TactEncLogAppendSpan(s, pageSpan);
                                    TactEncLogAppendError(s, pageRes.status);
                                    TactLogCommit(&rec);
                                    TactLogFlush(&rec);
                                    status = pageRes.status;
                                    break;
                                }
                                if (pageRes.status != 0 || pageRes.bytesRead != pageSize) {
                                    TactLogRecord rec{};
                                    rec.format =
                                        "failed to load the E-Key/E-Spec page %d, span=%s, read=%d, expected=%d: %s";
                                    rec.buffer = rec.inlineText;
                                    rec.capacity = 512;
                                    rec.severity = 4;
                                    rec.category = "EncodingTable";
                                    TactLogBegin(&rec, tact_enc_load_detail::kEncodingTableSrc, 1729);
                                    void* s = TactEncLogAppendUint64(&rec, pageIdx);
                                    s = TactEncLogAppendSpan(s, pageSpan);
                                    s = TactEncLogAppendUint64(s, pageRes.bytesRead);
                                    s = TactEncLogAppendUint64(s, pageSize);
                                    TactEncLogAppendError(s, pageRes.status);
                                    TactLogCommit(&rec);
                                    TactLogFlush(&rec);
                                    status = 1;
                                    break;
                                }

                                if (!TactEncVerifyPageHash(table, pageBuf, pageSize, idxEntryPtr + ekeySize, pageSpan)) {
                                    status = 16;
                                    break;
                                }

                                const uint8_t* p = pageBuf;
                                const uint8_t* pageEnd = pageBuf + pageSize;
                                bool corruptEntry = false;
                                while (p + ekeySize + 9ULL <= pageEnd) {
                                    const uint8_t* entryKey = p;
                                    const uint8_t* meta = p + ekeySize;
                                    uint32_t especIdx = tact_enc_load_detail::DecodeBigEndian32(meta);
                                    uint64_t encodedSize = tact_enc_load_detail::DecodeBigEndian40(meta + 4);
                                    if (especIdx == 0xFFFFFFFFU) {
                                        break;
                                    }
                                    if (especIdx >= table->especStringCount || curEntry == entriesEnd) {
                                        corruptEntry = true;
                                        break;
                                    }
                                    if (curEntry->keyLength != ekeySize ||
                                        std::memcmp(curEntry->keyBytes, entryKey, curEntry->keyLength) != 0) {
                                        corruptEntry = true;
                                        break;
                                    }
                                    curEntry->especString = table->especStrings[especIdx];
                                    curEntry->encodedFileSize = encodedSize;
                                    ++curEntry;
                                    p = meta + 9;
                                }
                                if (corruptEntry) {
                                    status = 17;
                                    break;
                                }

                                idxEntryPtr += indexStride;
                                curPageOffset += pageSize;
                            }

                            if (pageBuf != nullptr) {
                                TactEncFree(pageBuf);
                            }
                        }
                    }

                    if (indexBuf != nullptr) {
                        TactEncFree(indexBuf);
                    }
                }
            }
        }
    }

    if (lockAcquired) {
        TactEncReleaseLock(lockHandle);
    }
    if (guardObj != nullptr) {
        TactEncDestroyGuard(guardObj);
        TactEncFreeSized(guardObj, 48);
    }
    return status;
}

} // namespace wow
