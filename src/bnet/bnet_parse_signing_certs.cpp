#include "wow/bnet_parse_signing_certs.h"

#include <cstring>

namespace wow {

extern const char* g_bnetPemBeginHeader;
extern const char* g_bnetPemEndFooter;
extern const char  g_bnetCertFreeTag[];

extern const uint8_t* BnetCertJsonFindMember(const BnetCertJsonVal* obj, const BnetCertJsonVal* key);
extern void           BnetCertJsonDestroyVal(BnetCertJsonVal* val);
extern void           BnetCertStrReserve(BnetCertSmallStr* str, uint64_t newLen);
extern void           BnetCertFastCopy(void* dst, const void* src, uint64_t len);
extern void           BnetCertFreeMem(void* ptr, const char* tag, uint64_t line);
extern void           BnetCertVecReserve(BnetCertSmallStr** vecSlot);
extern void           BnetCertStrConstruct(BnetCertSmallStr* dst, const char* src, uint64_t len);

namespace {

static constexpr uint64_t kPtrMask48 = 0x0000FFFFFFFFFFFFULL;

static inline uint16_t GetJsonType(const BnetCertJsonVal* val) {
    return static_cast<uint16_t>(val->ptrAndType >> 48);
}

static inline BnetCertJsonVal MakeKeyVal(const char* literal, uint32_t len) {
    BnetCertJsonVal key = {};
    key.countOrLen = len;
    key.ptrAndType = (static_cast<uint64_t>(1029u) << 48) |
                     (reinterpret_cast<uintptr_t>(literal) & kPtrMask48);
    return key;
}

static void InitEmptyCertStr(BnetCertSmallStr& s) {
    s.data = s.inlineBuf;
    s.length = 0;
    s.capacityAndInlineFlag = static_cast<int64_t>(0x800000000000000FULL);
    s.inlineBuf[0] = '\0';
}

static void FreeCertStr(BnetCertSmallStr& s) {
    if (s.capacityAndInlineFlag >= 0) {
        BnetCertFreeMem(s.data, g_bnetCertFreeTag, 0xFFFFFFFAu);
    }
}

static void AssignCertStr(BnetCertSmallStr& dst, const char* src, uint64_t len) {
    BnetCertStrReserve(&dst, len);
    if (len != 0) {
        BnetCertFastCopy(dst.data, src, len);
    }
    dst.data[len] = '\0';
    dst.length = len;
}

static void AppendCertStr(BnetCertSmallStr& dst, const char* src, uint64_t addLen) {
    uint64_t newLen = dst.length + addLen;
    BnetCertStrReserve(&dst, newLen);
    if (addLen != 0) {
        BnetCertFastCopy(dst.data + dst.length, src, addLen);
    }
    dst.data[newLen] = '\0';
    dst.length = newLen;
}

static int64_t FindSubstr(const char* hay, uint64_t hayLen, const char* needle) {
    uint64_t nLen = needle ? std::strlen(needle) : 0;
    if (nLen == 0) {
        return 0;
    }
    if (nLen > hayLen) {
        return -1;
    }
    for (uint64_t i = 0; i <= hayLen - nLen; ++i) {
        if (std::memcmp(hay + i, needle, nLen) == 0) {
            return static_cast<int64_t>(i);
        }
    }
    return -1;
}

static int64_t RFindSubstr(const char* hay, uint64_t hayLen, const char* needle) {
    uint64_t nLen = needle ? std::strlen(needle) : 0;
    if (nLen == 0) {
        return static_cast<int64_t>(hayLen);
    }
    if (nLen > hayLen) {
        return -1;
    }
    for (uint64_t i = hayLen - nLen + 1; i > 0; --i) {
        if (std::memcmp(hay + (i - 1), needle, nLen) == 0) {
            return static_cast<int64_t>(i - 1);
        }
    }
    return -1;
}

}  // namespace

bool BnetParseSigningCertificatesJson(BnetCertOutput* outCerts, const BnetCertJsonVal* rootObj) {
    BnetCertJsonVal certKey = MakeKeyVal("SigningCertificates", 19);
    const uint8_t* found = BnetCertJsonFindMember(rootObj, &certKey);
    BnetCertJsonDestroyVal(&certKey);

    const uint8_t* rootEnd = reinterpret_cast<const uint8_t*>(rootObj->ptrAndType & kPtrMask48) + 32ULL * rootObj->countOrLen;
    if (found == rootEnd) {
        return false;
    }

    const auto* certArray = reinterpret_cast<const BnetCertJsonVal*>(found + 16);
    if (GetJsonType(certArray) != 4u || certArray->countOrLen == 0) {
        return false;
    }

    const auto* elemBase = reinterpret_cast<const BnetCertJsonVal*>(certArray->ptrAndType & kPtrMask48);
    for (uint32_t idx = 0; idx < certArray->countOrLen; ++idx) {
        const BnetCertJsonVal* item = &elemBase[idx];
        if (GetJsonType(item) != 3u) {
            return false;
        }

        BnetCertJsonVal rawKey = MakeKeyVal("RawData", 7);
        const uint8_t* rawFound = BnetCertJsonFindMember(item, &rawKey);
        BnetCertJsonDestroyVal(&rawKey);

        const uint8_t* itemEnd = reinterpret_cast<const uint8_t*>(item->ptrAndType & kPtrMask48) + 32ULL * item->countOrLen;
        if (rawFound == itemEnd) {
            return false;
        }

        const auto* rawVal = reinterpret_cast<const BnetCertJsonVal*>(rawFound + 16);
        uint16_t rawType = GetJsonType(rawVal);
        if ((rawType & 0x400u) == 0) {
            return false;
        }

        const char* rawBytes = nullptr;
        uint64_t rawLen = 0;
        if ((rawType & 0x1000u) != 0) {
            rawBytes = reinterpret_cast<const char*>(rawVal);
            rawLen = static_cast<uint32_t>(13 - static_cast<int8_t>(rawBytes[13]));
        } else {
            rawBytes = reinterpret_cast<const char*>(rawVal->ptrAndType & kPtrMask48);
            rawLen = rawVal->countOrLen;
        }

        BnetCertSmallStr certStr;
        InitEmptyCertStr(certStr);
        AssignCertStr(certStr, rawBytes, rawLen);

        bool alreadyFormatted =
            (FindSubstr(certStr.data, certStr.length, g_bnetPemBeginHeader) != -1) &&
            (FindSubstr(certStr.data, certStr.length, g_bnetPemEndFooter) != -1) &&
            (FindSubstr(certStr.data, certStr.length, "\n") != -1);

        if (!alreadyFormatted) {
            BnetCertSmallStr formatted;
            InitEmptyCertStr(formatted);
            if (certStr.length != 0) {
                BnetCertSmallStr stripped;
                InitEmptyCertStr(stripped);
                AssignCertStr(stripped, certStr.data, certStr.length);

                uint64_t writePos = 0;
                for (uint64_t r = 0; r < stripped.length; ++r) {
                    if (stripped.data[r] != '\n') {
                        stripped.data[writePos++] = stripped.data[r];
                    }
                }
                stripped.data[writePos] = '\0';
                stripped.length = writePos;

                int64_t beginPos = FindSubstr(stripped.data, stripped.length, g_bnetPemBeginHeader);
                uint64_t bodyStart = 0;
                if (beginPos != -1) {
                    bodyStart = static_cast<uint64_t>(beginPos) + std::strlen(g_bnetPemBeginHeader);
                }
                int64_t endPos = RFindSubstr(stripped.data, stripped.length, g_bnetPemEndFooter);
                uint64_t bodyEnd = (endPos != -1) ? static_cast<uint64_t>(endPos) : stripped.length;

                if (g_bnetPemBeginHeader && g_bnetPemBeginHeader[0] != '\0') {
                    AppendCertStr(formatted, g_bnetPemBeginHeader, std::strlen(g_bnetPemBeginHeader));
                }
                AppendCertStr(formatted, "\n", 1);

                for (uint64_t pos = bodyStart; pos < bodyEnd; pos += 64) {
                    uint64_t chunk = (pos + 64 < bodyEnd) ? 64 : (bodyEnd - pos);
                    if (chunk > stripped.length - pos) {
                        chunk = stripped.length - pos;
                    }
                    if (chunk != 0) {
                        AppendCertStr(formatted, stripped.data + pos, chunk);
                    }
                    AppendCertStr(formatted, "\n", 1);
                }

                if (g_bnetPemEndFooter) {
                    if (g_bnetPemEndFooter[0] != '\0') {
                        AppendCertStr(formatted, g_bnetPemEndFooter, std::strlen(g_bnetPemEndFooter));
                    }
                } else {
                    AppendCertStr(formatted, "(null)", 6);
                }
                AppendCertStr(formatted, "\n", 1);

                FreeCertStr(stripped);
            }

            FreeCertStr(certStr);
            certStr = formatted;
            if (certStr.capacityAndInlineFlag < 0) {
                certStr.data = certStr.inlineBuf;
            }
        }

        if (outCerts->certCount == (outCerts->certCapAndFlag & 0x7FFFFFFFFFFFFFFFULL)) {
            BnetCertVecReserve(&outCerts->certs);
        }
        BnetCertSmallStr* dstSlot = &outCerts->certs[outCerts->certCount];
        InitEmptyCertStr(*dstSlot);
        AssignCertStr(*dstSlot, certStr.data, certStr.length);
        ++outCerts->certCount;

        FreeCertStr(certStr);
    }

    return true;
}

}  // namespace wow
