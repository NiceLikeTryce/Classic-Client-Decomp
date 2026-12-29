#include <wow/tact_encoding_espec.h>
#include <wow/tact_cdn_parser.h>
#include <cstring>

namespace wow {

extern void TactLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
extern TactLogRecord* TactLogAppendU32(TactLogRecord* rec, uint32_t val);
extern TactLogRecord* TactLogAppendU64(TactLogRecord* rec, uint64_t val);
extern void TactLogCommit(TactLogRecord* rec);
extern void TactLogFlush(TactLogRecord* rec);
extern void TactCopyBytes(void* dst, const void* src, size_t len);
extern uint8_t TactEncodingEntryLess(const TactEncodingESpecEntry* lhs,
                                     const TactEncodingESpecEntry* rhs);

namespace tact_espec_detail {

constexpr const char* kEncodingTableSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingTable.cpp";

static size_t StrLenRaw(const char* s) {
    size_t n = 0;
    while (s[n] != '\0') {
        ++n;
    }
    return n;
}

} // namespace tact_espec_detail

int64_t EncodingTableGetESpec(const TactEncodingESpecTable* table,
                              const TactKey24* key,
                              char* outESpecBuf,
                              size_t outBufCapacity,
                              size_t* outESpecLen,
                              u64* outEncodedSize) {
    const size_t expectedKeySize = table->expectedKeySize;
    if (outBufCapacity != 0 && outESpecBuf == nullptr) {
        TactLogRecord rec{};
        rec.state = 0;
        rec.format = "eSpec is Null";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.length = 0;
        rec.severity = 4;
        rec.category = "EncodingTable";
        TactLogBegin(&rec, tact_espec_detail::kEncodingTableSrc, 459);
        TactLogCommit(&rec);
        TactLogFlush(&rec);
        return 2;
    }

    if (expectedKeySize == 0) {
        return 6;
    }

    const size_t keyLen = key->size;
    if (keyLen != expectedKeySize) {
        TactLogRecord rec{};
        rec.state = 0;
        rec.format = "Key size is mismatched for getting eSpec - %d!=%d";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.length = 0;
        rec.severity = 4;
        rec.category = "EncodingTable";
        TactLogBegin(&rec, tact_espec_detail::kEncodingTableSrc, 468);
        TactLogRecord* next = TactLogAppendU32(&rec, key->size);
        TactLogAppendU64(next, expectedKeySize);
        TactLogCommit(&rec);
        TactLogFlush(&rec);
        return 2;
    }

    const size_t overrideCount = table->overrideCount;
    if (overrideCount != 0) {
        for (size_t i = 0; i < overrideCount; ++i) {
            const TactEncodingESpecOverride* ov = &table->overrides[i];
            if (ov->key.size == static_cast<u8>(keyLen) &&
                std::memcmp(key->bytes, ov->key.bytes, keyLen) == 0) {
                *outEncodedSize = ov->encodedSize;
                if (ov->eSpec == nullptr) {
                    return 6;
                }
                const size_t len = tact_espec_detail::StrLenRaw(ov->eSpec);
                *outESpecLen = len;
                if (len + 1 <= outBufCapacity) {
                    TactCopyBytes(outESpecBuf, ov->eSpec, len + 1);
                    return 0;
                }
                return 13;
            }
        }
    }

    if (!table->isLoaded) {
        return 5;
    }

    const TactEncodingESpecEntry* first = table->entries;
    const TactEncodingESpecEntry* end = first + table->entryCount;
    if (first == end) {
        return 5;
    }

    TactEncodingESpecEntry probe{};
    probe.key = *key;
    probe.eSpec = nullptr;
    probe.encodedSize = 0;

    const TactEncodingESpecEntry* lo = first;
    const TactEncodingESpecEntry* hi = end;
    while (lo != hi) {
        const TactEncodingESpecEntry* mid = lo + (hi - lo) / 2;
        if (TactEncodingEntryLess(mid, &probe)) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }

    if (lo == end || lo->key.size != static_cast<u8>(keyLen) ||
        std::memcmp(lo->key.bytes, key->bytes, lo->key.size) != 0) {
        return 5;
    }

    const size_t len = tact_espec_detail::StrLenRaw(lo->eSpec);
    *outEncodedSize = lo->encodedSize;
    *outESpecLen = len;
    if (len + 1 > outBufCapacity) {
        return 13;
    }
    TactCopyBytes(outESpecBuf, lo->eSpec, len + 1);
    return 0;
}

} // namespace wow
