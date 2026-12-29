#include "wow/telemetry_semver.h"

#include <cstring>

namespace wow {

extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);
extern const char g_tactAllocTagString[];

extern "C" {
void  TelVerStrReserve(TactInlineString* str, uint64_t len);
void  TelVerMemCopy(void* dst, const void* src, uint64_t bytes);
void  TelVerStrAssign(TactInlineString* dst, const char* src, uint64_t len);
void* TelVerAllocTagged(uint64_t size, int32_t pool, const char* file, uint32_t fileHash, int32_t line);
void  TelVerSplitStringView(void* outVec, const void* inputView, const char* delim);
uint64_t TelVerParseInt32(const char* ptr, uint64_t len, int32_t* outVal, uint8_t* outErr);
TactInlineString* TelVerFormatString(TactInlineString* outStr, const char* fmt, const char* a, const char* b);

extern TactInlineString* g_telVerEmptyStringSingleton;
extern const char        g_telVerEmptyCstr[];
extern const char        g_telVerStringViewVecTag[];
}

namespace tel_semver_detail {

constexpr uint64_t kDefaultFreeLine = 4294967290ULL;
constexpr const char* kTelemetryPbSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.h";

struct StringView {
    const char* ptr;
    uint64_t    len;
};

struct StringViewVec {
    StringView* data;
    uint64_t    count;
    int64_t     capacityAndFlags;
};

static uint32_t HashSrcPath() {
    const char* p = kTelemetryPbSrc + 1;
    uint32_t ch = static_cast<uint8_t>(kTelemetryPbSrc[0]);
    uint32_t h = 2166136261U;
    do {
        h = 16777619U * (ch ^ h);
        ch = static_cast<uint8_t>(*p++);
    } while (ch != 0);
    return h;
}

static void InitEmpty(TactInlineString& s) {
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

static void CopySlice(TactInlineString& dst, const char* src, uint64_t len) {
    TactInlineString tmp{};
    InitEmpty(tmp);
    TelVerStrReserve(&tmp, len);
    if (len != 0) {
        TelVerMemCopy(tmp.data, src, len);
    }
    tmp.data[len] = '\0';
    tmp.length = len;

    if (static_cast<int64_t>(tmp.capacityAndFlags) < 0) {
        uint64_t delta = static_cast<uint64_t>(tmp.data - dst.data);
        TelVerStrReserve(&dst, len);
        if (len != 0) {
            const char* copySrc = (delta >= dst.length) ? tmp.data : (dst.data + delta);
            TelVerMemCopy(dst.data, copySrc, len);
        }
        dst.data[len] = '\0';
        dst.length = len;
    } else {
        DestroyStr(dst);
        dst.data = tmp.data;
        dst.length = tmp.length;
        dst.capacityAndFlags = tmp.capacityAndFlags & 0x7FFFFFFFFFFFFFFFULL;
        InitEmpty(tmp);
    }
    DestroyStr(tmp);
}

static TactInlineString* EnsureMutableExtraTag(TelemetryContextVersion* ver, int32_t line) {
    ver->hasBits |= 8U;
    if (ver->extraTag == g_telVerEmptyStringSingleton) {
        auto* s = static_cast<TactInlineString*>(
            TelVerAllocTagged(sizeof(TactInlineString), 11, kTelemetryPbSrc, HashSrcPath(), line));
        if (s != nullptr) {
            InitEmpty(*s);
        }
        ver->extraTag = s;
    }
    return ver->extraTag;
}

static bool SplitFirstChar(TactInlineString& mainStr, char delim, TactInlineString& outSuffix) {
    uint64_t pos = UINT64_MAX;
    for (uint64_t i = 0; i < mainStr.length; ++i) {
        if (mainStr.data[i] == delim) {
            pos = i;
            break;
        }
    }
    if (pos == UINT64_MAX) {
        return false;
    }
    uint64_t suffixLen = mainStr.length - (pos + 1);
    CopySlice(outSuffix, mainStr.data + pos + 1, suffixLen);
    uint64_t prefixLen = (pos < mainStr.length) ? pos : mainStr.length;
    CopySlice(mainStr, mainStr.data, prefixLen);
    return true;
}

} // namespace tel_semver_detail

bool TelemetryParseSemanticVersion(const TactInlineString* versionStr, TelemetryContextVersion* outVersion) {
    if (outVersion != nullptr) {
        outVersion->major = 0;
        outVersion->minor = 0;
        outVersion->patch = 0;
        outVersion->hasBits &= ~7U;
        if (outVersion->extraTag != g_telVerEmptyStringSingleton) {
            outVersion->extraTag->data[0] = '\0';
            outVersion->extraTag->length = 0;
        }
        outVersion->hasBits &= ~8U;
    }

    TactInlineString buildMeta{};
    TactInlineString baseStr{};
    TactInlineString splitBuf{};
    tel_semver_detail::InitEmpty(buildMeta);
    tel_semver_detail::InitEmpty(baseStr);
    tel_semver_detail::InitEmpty(splitBuf);

    TelVerStrReserve(&baseStr, versionStr->length);
    if (versionStr->length != 0) {
        TelVerMemCopy(baseStr.data, versionStr->data, versionStr->length);
    }
    baseStr.data[versionStr->length] = '\0';
    baseStr.length = versionStr->length;

    if (tel_semver_detail::SplitFirstChar(baseStr, '+', splitBuf)) {
        uint64_t metaLen = (splitBuf.data[0] != '\0') ? std::strlen(splitBuf.data) : 0;
        uint64_t delta = static_cast<uint64_t>(splitBuf.data - buildMeta.data);
        TelVerStrReserve(&buildMeta, metaLen);
        if (metaLen != 0) {
            const char* copySrc = (delta >= buildMeta.length) ? splitBuf.data : (buildMeta.data + delta);
            TelVerMemCopy(buildMeta.data, copySrc, metaLen);
        }
        buildMeta.data[metaLen] = '\0';
        buildMeta.length = metaLen;
    }

    if (tel_semver_detail::SplitFirstChar(baseStr, '-', splitBuf)) {
        if (outVersion != nullptr) {
            TactInlineString* tag = tel_semver_detail::EnsureMutableExtraTag(outVersion, 2482);
            uint64_t preLen = (splitBuf.data[0] != '\0') ? std::strlen(splitBuf.data) : 0;
            TelVerStrAssign(tag, splitBuf.data, preLen);
        }
    }

    tel_semver_detail::StringView inputView{baseStr.data, baseStr.length};
    tel_semver_detail::StringViewVec parts{};
    TelVerSplitStringView(&parts, &inputView, ".");

    bool valid = (parts.count >= 2ULL);
    int32_t parsedVal = 0;
    uint8_t parseErr = 0;

    if (parts.count > 0) {
        parseErr = 0;
        if (TelVerParseInt32(parts.data[0].ptr, parts.data[0].len, &parsedVal, &parseErr) == parts.data[0].len) {
            if (outVersion != nullptr) {
                outVersion->hasBits |= 1U;
                outVersion->major = parsedVal;
            }
        } else {
            valid = false;
        }
    }

    if (parts.count > 1) {
        parseErr = 0;
        if (TelVerParseInt32(parts.data[1].ptr, parts.data[1].len, &parsedVal, &parseErr) == parts.data[1].len) {
            if (outVersion != nullptr) {
                outVersion->hasBits |= 2U;
                outVersion->minor = parsedVal;
            }
        } else {
            valid = false;
        }
    }

    if (parts.count > 2) {
        parseErr = 0;
        if (TelVerParseInt32(parts.data[2].ptr, parts.data[2].len, &parsedVal, &parseErr) == parts.data[2].len) {
            if (outVersion != nullptr) {
                outVersion->hasBits |= 4U;
                outVersion->patch = parsedVal;
            }
        } else {
            valid = false;
        }
    }

    if (buildMeta.length != 0 && outVersion != nullptr) {
        const char* existing = ((outVersion->hasBits & 8U) != 0) ? outVersion->extraTag->data : g_telVerEmptyCstr;
        TactInlineString formatted{};
        TactInlineString* res = TelVerFormatString(&formatted, "%s+%s", existing, buildMeta.data);
        TactInlineString* tag = tel_semver_detail::EnsureMutableExtraTag(outVersion, 2474);
        if (tag != res) {
            TelVerStrAssign(tag, res->data, res->length);
        }
        tel_semver_detail::DestroyStr(formatted);
    }

    if (parts.capacityAndFlags >= 0) {
        TactFreeTagged(parts.data, g_telVerStringViewVecTag, tel_semver_detail::kDefaultFreeLine);
    }
    tel_semver_detail::DestroyStr(splitBuf);
    tel_semver_detail::DestroyStr(baseStr);
    tel_semver_detail::DestroyStr(buildMeta);
    return valid;
}

} // namespace wow
