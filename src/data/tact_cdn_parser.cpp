#include <wow/tact_cdn_parser.h>
#include <cstring>

namespace wow {

extern void TactInlineStringReserve(TactInlineString* str, size_t len);
extern void TactCopyBytes(void* dst, const void* src, size_t len);
extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);
extern void TactFreeRaw(void* ptr);
extern void TactStringVecGrow(TactInlineStringVec* vec);
extern void TactInlineStringMoveCtor(TactInlineString* dst, const TactInlineString* src);
extern void TactStringVecMoveAssign(TactInlineStringVec* dst, TactInlineStringVec* src);

extern void TactUrlParse(TactParsedUrl* outUrl, const char* rawUrl);
extern void TactUrlBuildHttp(TactParsedUrl* outUrl, const char* scheme, uint32_t port,
                             const char* host, uint32_t flags, const char* p1,
                             const char* p2, const char* p3);
extern uint8_t TactUrlGetQueryParam(const TactParsedUrl* url, const char* key,
                                    const char** outVal, size_t* outLen);
extern const TactInlineString* TactUrlToString(const TactParsedUrl* url,
                                               TactInlineString* outBuf,
                                               uint64_t formatFlags);

extern void TactLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
extern TactLogRecord* TactLogAppendUrl(TactLogRecord* rec, const TactParsedUrl* url);
extern void TactLogCommit(TactLogRecord* rec);
extern void TactLogFlush(TactLogRecord* rec);

extern const char g_tactAllocTagString[];
extern const char g_tactAllocTagVector[];

namespace tact_cdn_detail {

constexpr uint64_t kInlineBit = 0x8000000000000000ULL;
constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr uint64_t kDefaultFreeLine = 4294967290ULL;
constexpr const char* kInstallInfoSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_config\\1.18.1.18\\source\\InstallationInfo.cpp";

static void InitEmptyUrl(TactParsedUrl* url) {
    url->headerFields[0] = 0;
    url->ownedStorage = nullptr;
    url->tail0 = 0;
    std::memset(url->tail1, 0, sizeof(url->tail1));
    url->tailFlags = 0;
    std::memset(url->tail2, 0, sizeof(url->tail2));
}

static void FreeUrlStorage(TactParsedUrl* url) {
    if (url->ownedStorage) {
        TactFreeRaw(url->ownedStorage);
    }
}

static void FreeInlineString(TactInlineString* str) {
    if ((str->capacityAndFlags & kInlineBit) == 0) {
        TactFreeTagged(str->data, g_tactAllocTagString, kDefaultFreeLine);
    }
}

static void PushFormattedUrl(TactInlineStringVec* vec, const TactParsedUrl* url) {
    TactInlineString tmp{};
    const TactInlineString* formatted = TactUrlToString(url, &tmp, 127);
    if (vec->count == (vec->capacityAndFlags & kCapMask)) {
        TactStringVecGrow(vec);
    }
    TactInlineString* slot = &vec->data[vec->count];
    if (slot) {
        TactInlineStringMoveCtor(slot, formatted);
    }
    ++vec->count;
    FreeInlineString(&tmp);
}

static int64_t FindSubstring(const char* haystack, size_t hayLen,
                             const char* needle, size_t needleLen) {
    if (needleLen == 0) {
        return 0;
    }
    if (needleLen > hayLen) {
        return -1;
    }
    for (size_t pos = 0; pos + needleLen <= hayLen; ++pos) {
        size_t i = 0;
        for (; i < needleLen; ++i) {
            if (haystack[pos + i] != needle[i]) {
                break;
            }
        }
        if (i == needleLen) {
            return static_cast<int64_t>(pos);
        }
    }
    return -1;
}

static void LogInvalidCdnEntry(const char* fmt, uint64_t line,
                               const char* rawEntry, const char* branchName) {
    TactParsedUrl branchUrl{};
    InitEmptyUrl(&branchUrl);
    TactUrlParse(&branchUrl, branchName);

    TactParsedUrl entryUrl{};
    InitEmptyUrl(&entryUrl);
    TactUrlParse(&entryUrl, rawEntry);

    TactLogRecord rec{};
    rec.state = 0;
    rec.format = fmt;
    rec.buffer = rec.inlineText;
    rec.capacity = 512;
    rec.length = 0;
    rec.severity = 3;
    rec.category = "InstallationInfo";

    TactLogBegin(&rec, kInstallInfoSrc, line);
    TactLogRecord* next = TactLogAppendUrl(&rec, &entryUrl);
    TactLogAppendUrl(next, &branchUrl);
    TactLogCommit(&rec);
    TactLogFlush(&rec);

    FreeUrlStorage(&entryUrl);
    FreeUrlStorage(&branchUrl);
}

} // namespace tact_cdn_detail

TactInlineStringVec* ParseCdnServerList(const TactInstallationInfo* info,
                                        TactInlineStringVec* outServers,
                                        const TactInlineString* kindFilter) {
    static TactInlineString s_defaultKind = []() {
        TactInlineString s{};
        s.data = s.inlineBuf;
        s.length = 0;
        s.capacityAndFlags = tact_cdn_detail::kInlineBit | 15ULL;
        TactInlineStringReserve(&s, 7);
        std::memcpy(s.data, "default", 7);
        s.data[7] = '\0';
        s.length = 7;
        return s;
    }();

    TactInlineStringVec results{};
    results.data = nullptr;
    results.count = 0;
    results.capacityAndFlags = 0;

    if (info->cdnServersCount != 0) {
        const TactInlineString* filter = (kindFilter->length != 0) ? kindFilter : &s_defaultKind;
        bool noKindAttributeSeen = true;

        const TactInlineString* cur = info->cdnServersData;
        const TactInlineString* end = cur + info->cdnServersCount;
        for (; cur != end; ++cur) {
            TactParsedUrl parsed{};
            tact_cdn_detail::InitEmptyUrl(&parsed);
            TactUrlParse(&parsed, cur->data);

            if (parsed.headerFields[0] != 0) {
                const char* kindVal = nullptr;
                size_t kindLen = 0;
                if (TactUrlGetQueryParam(&parsed, "kind", &kindVal, &kindLen)) {
                    noKindAttributeSeen = false;
                    TactInlineString kindCopy{};
                    kindCopy.data = kindCopy.inlineBuf;
                    kindCopy.length = 0;
                    kindCopy.capacityAndFlags = tact_cdn_detail::kInlineBit | 15ULL;
                    kindCopy.inlineBuf[0] = '\0';

                    TactInlineStringReserve(&kindCopy, kindLen);
                    if (kindLen != 0) {
                        TactCopyBytes(kindCopy.data, kindVal, kindLen);
                    }
                    kindCopy.data[kindLen] = '\0';
                    kindCopy.length = kindLen;

                    if (tact_cdn_detail::FindSubstring(kindCopy.data, kindCopy.length,
                                                       filter->data, filter->length) != -1) {
                        tact_cdn_detail::PushFormattedUrl(&results, &parsed);
                    }
                    tact_cdn_detail::FreeInlineString(&kindCopy);
                }
            } else {
                tact_cdn_detail::LogInvalidCdnEntry(
                    "invalid CDN server '%s' in CDN info entry for branch '%s'",
                    88, cur->data, info->branchName);
            }
            tact_cdn_detail::FreeUrlStorage(&parsed);
        }

        if (noKindAttributeSeen) {
            const TactInlineString* fbCur = info->cdnServersData;
            const TactInlineString* fbEnd = fbCur + info->cdnServersCount;
            for (; fbCur != fbEnd; ++fbCur) {
                TactParsedUrl parsed{};
                tact_cdn_detail::InitEmptyUrl(&parsed);
                TactUrlParse(&parsed, fbCur->data);
                if (parsed.headerFields[0] != 0) {
                    tact_cdn_detail::PushFormattedUrl(&results, &parsed);
                }
                tact_cdn_detail::FreeUrlStorage(&parsed);
            }
        }
    } else {
        const TactInlineString* hostCur = info->cdnHostsData;
        const TactInlineString* hostEnd = hostCur + info->cdnHostsCount;
        for (; hostCur != hostEnd; ++hostCur) {
            TactParsedUrl parsed{};
            TactUrlBuildHttp(&parsed, "http", 0, hostCur->data, 0, nullptr, nullptr, nullptr);
            if (parsed.headerFields[0] != 0) {
                tact_cdn_detail::PushFormattedUrl(&results, &parsed);
                tact_cdn_detail::FreeUrlStorage(&parsed);
            } else {
                tact_cdn_detail::LogInvalidCdnEntry(
                    "invalid CDN host '%s' in CDN info entry for branch '%s'",
                    71, hostCur->data, info->branchName);
                tact_cdn_detail::FreeUrlStorage(&parsed);
            }
        }
    }

    outServers->data = nullptr;
    outServers->count = 0;
    outServers->capacityAndFlags = 0;
    TactStringVecMoveAssign(outServers, &results);

    for (size_t i = 0; i < results.count; ++i) {
        tact_cdn_detail::FreeInlineString(&results.data[i]);
    }
    if (static_cast<int64_t>(results.capacityAndFlags) >= 0) {
        TactFreeTagged(results.data, g_tactAllocTagVector, tact_cdn_detail::kDefaultFreeLine);
    }
    return outServers;
}

} // namespace wow
