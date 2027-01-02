#include "wow/net.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101nc_at(std::uintptr_t base, std::ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

struct W101PbStr {
    char* data;
    std::uint64_t len;
    std::uint64_t cap;
    char inlineBuf[24];
};

inline void w101nc_pbstr_init(W101PbStr* s) {
    s->data = s->inlineBuf;
    s->len = 0;
    s->cap = 0x800000000000000FULL;
    s->inlineBuf[0] = '\0';
}

inline void w101nc_pbstr_assign(W101PbStr* s, const char* src, std::uint64_t n) {
    auto reserveStr = reinterpret_cast<void (*)(void*, std::uint64_t)>(0x1401FF710ULL);
    auto copyMem = reinterpret_cast<void (*)(void*, const void*, std::uint64_t)>(0x1404FFE30ULL);
    std::uint64_t rel = static_cast<std::uint64_t>(src - s->data);
    reserveStr(s, n);
    if (n) {
        if (rel >= s->len) {
            copyMem(s->data, src, n);
        } else {
            copyMem(s->data, s->data + rel, n);
        }
    }
    s->data[n] = '\0';
    s->len = n;
}

inline void w101nc_pbstr_append(W101PbStr* s, const char* src, std::uint64_t n) {
    auto reserveStr = reinterpret_cast<void (*)(void*, std::uint64_t)>(0x1401FF710ULL);
    auto copyMem = reinterpret_cast<void (*)(void*, const void*, std::uint64_t)>(0x1404FFE30ULL);
    std::uint64_t rel = static_cast<std::uint64_t>(src - s->data);
    std::uint64_t newLen = s->len + n;
    reserveStr(s, newLen);
    if (n) {
        if (rel >= s->len) {
            copyMem(s->data + s->len, src, n);
        } else {
            copyMem(s->data + s->len, s->data + rel, n);
        }
    }
    s->data[newLen] = '\0';
    s->len = newLen;
}

inline void w101nc_pbstr_free(W101PbStr* s) {
    if ((s->cap & 0x8000000000000000ULL) == 0) {
        auto freeMem = reinterpret_cast<void (*)(void*, std::uintptr_t, std::uint64_t)>(0x14020BD90ULL);
        freeMem(s->data, 0x142BE55A0ULL, 4294967290ULL);
    }
}

} // namespace

// 0x140C6D2E0 (1978B) - JamReadSpellCastGoPacket
std::uint8_t JamReadSpellCastGoPacket(std::uintptr_t pkt, std::uintptr_t ds, std::uint8_t versionFlag) {
    auto readGuid = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t)>(0x1402AB370ULL);
    auto readU32 = reinterpret_cast<void (*)(std::uintptr_t, void*)>(0x1405B9120ULL);
    auto readU8 = reinterpret_cast<void (*)(std::uintptr_t, void*)>(0x1405B9080ULL);
    auto resizeGuidVec = reinterpret_cast<void (*)(std::uintptr_t, std::uint64_t)>(0x1402AF5E0ULL);
    auto resizeStatusVec = reinterpret_cast<void (*)(std::uintptr_t)>(0x140C6ED40ULL);
    auto resizePowerVec = reinterpret_cast<void (*)(std::uintptr_t)>(0x140C6EF00ULL);
    auto resizeAmmoVec = reinterpret_cast<void (*)(std::uintptr_t)>(0x140C6E950ULL);
    auto resizeBytesVec = reinterpret_cast<void (*)(std::uintptr_t, std::uint32_t)>(0x1403EFEE0ULL);
    auto readTargetData = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, std::uintptr_t, std::uint8_t)>(0x140C6E360ULL);
    auto readAmmoItem = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, std::uintptr_t, std::uint8_t)>(0x140C6CDE0ULL);
    auto validatePkt = reinterpret_cast<std::uint8_t (*)(std::uintptr_t)>(0x140C6BF50ULL);
    auto checkFloat = reinterpret_cast<std::int32_t (*)(float)>(0x1405271E0ULL);

    auto dsOk = [&]() -> bool {
        return w101nc_at<std::uint32_t>(ds, 28) <= w101nc_at<std::uint32_t>(ds, 24);
    };
    auto dsRemBytes = [&]() -> std::uint32_t {
        return w101nc_at<std::uint32_t>(ds, 24) - w101nc_at<std::uint32_t>(ds, 28);
    };

    readGuid(ds, pkt);
    if (static_cast<std::uint8_t>(w101nc_at<std::uint64_t>(pkt, 8) >> 58) >= 0x35U) return 0;
    readGuid(ds, pkt + 16);
    if (static_cast<std::uint8_t>(w101nc_at<std::uint64_t>(pkt, 24) >> 58) >= 0x35U) return 0;
    readGuid(ds, pkt + 32);
    if (static_cast<std::uint8_t>(w101nc_at<std::uint64_t>(pkt, 40) >> 58) >= 0x35U) return 0;
    readGuid(ds, pkt + 48);
    if (static_cast<std::uint8_t>(w101nc_at<std::uint64_t>(pkt, 56) >> 58) >= 0x35U) return 0;

    std::uint32_t tmp32 = 0;
    float tmpF = 0.0f;
    readU32(ds, &tmp32); w101nc_at<std::uint32_t>(pkt, 64) = tmp32;
    readU32(ds, &tmp32); w101nc_at<std::uint32_t>(pkt, 68) = tmp32;
    readU32(ds, &tmp32); w101nc_at<std::uint32_t>(pkt, 72) = tmp32;
    readU32(ds, &tmp32); w101nc_at<std::uint32_t>(pkt, 76) = tmp32;
    readU32(ds, &tmp32); w101nc_at<std::uint32_t>(pkt, 80) = tmp32;
    readU32(ds, &tmp32); w101nc_at<std::uint32_t>(pkt, 1576) = tmp32;
    readU32(ds, &tmpF); w101nc_at<float>(pkt, 1580) = tmpF;
    if (!dsOk() || (tmpF != 0.0f && checkFloat(tmpF) > 0)) return 0;

    std::uint8_t b0 = 0, b1 = 0;
    readU8(ds, &b0); w101nc_at<std::uint8_t>(pkt, 1584) = b0;
    readU32(ds, &tmp32); w101nc_at<std::uint32_t>(pkt, 1616) = tmp32;
    readU32(ds, &tmpF); w101nc_at<float>(pkt, 1620) = tmpF;
    if (!dsOk()) return 0;

    readU32(ds, &tmpF); w101nc_at<float>(pkt, 1624) = tmpF;
    readU8(ds, &b0); w101nc_at<std::uint8_t>(pkt, 1628) = b0;
    readGuid(ds, pkt + 1632);
    if (static_cast<std::uint8_t>(w101nc_at<std::uint64_t>(pkt, 1640) >> 58) >= 0x35U || !dsOk()) return 0;

    readU8(ds, &b0); readU8(ds, &b1);
    std::uint64_t hitCount = (static_cast<std::uint64_t>(b0) << 8) | b1;
    if (8U * dsRemBytes() + 8U < 16ULL * hitCount) return 0;
    resizeGuidVec(pkt + 88, hitCount);

    readU8(ds, &b0); readU8(ds, &b1);
    std::uint64_t missCount = (static_cast<std::uint64_t>(b0) << 8) | b1;
    if (8U * dsRemBytes() + 8U < 16ULL * missCount) return 0;
    resizeGuidVec(pkt + 624, missCount);

    readU8(ds, &b0); readU8(ds, &b1);
    std::uint64_t statusCount = (static_cast<std::uint64_t>(b0) << 8) | b1;
    if (8U * dsRemBytes() + 8U < 4ULL * statusCount) return 0;
    resizeStatusVec(pkt + 1160);

    readU8(ds, &b0); readU8(ds, &b1);
    std::uint8_t remBits = static_cast<std::uint8_t>(b1 << 1);
    std::uint64_t powerCount = (static_cast<std::uint64_t>(b0) << 1) | (b1 >> 7);
    if (powerCount > 0x100U || 8U * dsRemBytes() + 1U < 40ULL * powerCount) return 0;
    resizePowerVec(pkt + 1512);

    std::uint8_t hasRuneData = (remBits >= 0x80U) ? 1 : 0;
    w101nc_at<std::uint8_t>(pkt, 1568) = hasRuneData;

    readU8(ds, &b0); readU8(ds, &b1);
    std::uint32_t hi = static_cast<std::uint8_t>(remBits << 1) | (b0 >> 6);
    std::uint8_t mid = static_cast<std::uint8_t>(b0 << 2);
    std::uint8_t tailBits = static_cast<std::uint8_t>(b1 << 2);
    std::uint64_t ammoCount = (static_cast<std::uint64_t>(hi) << 8) | mid | (b1 >> 6);
    if (8U * dsRemBytes() + 2U < 112ULL * ammoCount) return 0;
    resizeAmmoVec(pkt + 1592);

    w101nc_at<std::uint8_t>(pkt, 1652) = (tailBits >= 0x80U) ? 1 : 0;
    w101nc_at<std::uint8_t>(pkt, 1660) = static_cast<std::uint8_t>(static_cast<std::uint8_t>(tailBits << 1) >> 7);

    std::int32_t nStatus = w101nc_at<std::int32_t>(pkt, 1168);
    for (std::int32_t i = 0; i < nStatus; ++i) {
        std::uintptr_t arr = w101nc_at<std::uintptr_t>(pkt, 1160);
        readU8(ds, &b0);
        std::uint8_t reason = static_cast<std::uint8_t>(b0 >> 4);
        w101nc_at<std::uint8_t>(arr, 2LL * i) = reason;
        if (reason == 11) {
            w101nc_at<std::uint8_t>(arr, 2LL * i + 1) = static_cast<std::uint8_t>(b0 & 0x0FU);
        }
        if (!dsOk()) return 0;
    }

    if (!readTargetData(pkt + 1248, ds, versionFlag)) return 0;

    std::int32_t nHit = w101nc_at<std::int32_t>(pkt, 96);
    for (std::int32_t i = 0; i < nHit; ++i) {
        std::uintptr_t arr = w101nc_at<std::uintptr_t>(pkt, 88);
        readGuid(ds, arr + 16LL * i);
        if (static_cast<std::uint8_t>(w101nc_at<std::uint64_t>(arr, 16LL * i + 8) >> 58) >= 0x35U) return 0;
    }

    std::int32_t nMiss = w101nc_at<std::int32_t>(pkt, 632);
    for (std::int32_t i = 0; i < nMiss; ++i) {
        std::uintptr_t arr = w101nc_at<std::uintptr_t>(pkt, 624);
        readGuid(ds, arr + 16LL * i);
        if (static_cast<std::uint8_t>(w101nc_at<std::uint64_t>(arr, 16LL * i + 8) >> 58) >= 0x35U) return 0;
    }

    std::int32_t nPower = w101nc_at<std::int32_t>(pkt, 1520);
    for (std::int32_t i = 0; i < nPower; ++i) {
        std::uintptr_t arr = w101nc_at<std::uintptr_t>(pkt, 1512);
        readU32(ds, &tmpF);
        w101nc_at<float>(arr, 8LL * i) = tmpF;
        readU8(ds, &b0);
        w101nc_at<std::uint8_t>(arr, 8LL * i + 4) = b0;
        if (!dsOk()) return 0;
    }

    if (w101nc_at<std::uint8_t>(pkt, 1568) != 0) {
        readU8(ds, &b0); w101nc_at<std::uint8_t>(pkt, 1536) = b0;
        readU8(ds, &b1); w101nc_at<std::uint8_t>(pkt, 1537) = b1;
        std::uint32_t runeLen = 0;
        readU32(ds, &runeLen);
        if (dsRemBytes() < runeLen) return 0;
        resizeBytesVec(pkt + 1544, runeLen);
        std::int32_t nRunes = w101nc_at<std::int32_t>(pkt, 1552);
        for (std::int32_t i = 0; i < nRunes; ++i) {
            std::uint8_t rb = 0;
            readU8(ds, &rb);
            w101nc_at<std::uint8_t>(w101nc_at<std::uintptr_t>(pkt, 1544), i) = rb;
        }
        if (!dsOk()) return 0;
    }

    std::int32_t nAmmo = w101nc_at<std::int32_t>(pkt, 1600);
    for (std::int32_t i = 0; i < nAmmo; ++i) {
        if (!readAmmoItem(w101nc_at<std::uintptr_t>(pkt, 1592) + 32LL * i, ds, versionFlag)) return 0;
    }

    if (w101nc_at<std::uint8_t>(pkt, 1652) != 0) {
        readU32(ds, &tmp32); w101nc_at<std::uint32_t>(pkt, 1648) = tmp32;
    }
    if (w101nc_at<std::uint8_t>(pkt, 1660) != 0) {
        readU32(ds, &tmp32); w101nc_at<std::uint32_t>(pkt, 1656) = tmp32;
    }

    if (!dsOk() || !validatePkt(pkt) ||
        w101nc_at<std::uint64_t>(pkt, 96) > 0xFFFFULL ||
        w101nc_at<std::uint64_t>(pkt, 632) > 0xFFFFULL ||
        w101nc_at<std::uint64_t>(pkt, 1168) > 0xFFFFULL) {
        return 0;
    }

    const char* nameBuf = reinterpret_cast<const char*>(pkt + 1384);
    if (nameBuf[0] != '\0') {
        bool foundNul = false;
        for (std::uint32_t i = 0; i < 0x80U; ++i) {
            if (nameBuf[i] == '\0') {
                foundNul = true;
                break;
            }
        }
        if (!foundNul) return 0;
    }

    if (w101nc_at<std::uint64_t>(pkt, 1520) > 0x100ULL || w101nc_at<std::uint64_t>(pkt, 1600) > 0xFFFFULL) {
        return 0;
    }
    return 1;
}

// 0x1421F12D0 (1966B) - ProtobufDescriptorBuilderBuildEnumValue
std::uintptr_t ProtobufDescriptorBuilderBuildEnumValue(
    std::uint64_t* builder,
    std::uintptr_t proto,
    char* enumDesc,
    std::uintptr_t outVal) {
    auto allocStrCopy = reinterpret_cast<std::uintptr_t (*)(std::uint64_t, std::uintptr_t)>(0x1421F0F70ULL);
    auto eraseTail = reinterpret_cast<void (*)(std::uintptr_t, std::uint64_t)>(0x1403D3BC0ULL);
    auto appendStr = reinterpret_cast<std::uintptr_t (*)(void*, std::uintptr_t, std::uint64_t)>(0x140200E90ULL);
    auto validateId = reinterpret_cast<void (*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(0x14220ABB0ULL);
    auto allocOptions = reinterpret_cast<void (*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(0x1421EB8F0ULL);
    auto addSymbol = reinterpret_cast<std::uint8_t (*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, void*)>(0x1421F0030ULL);
    auto insertEnumName = reinterpret_cast<std::uintptr_t (*)(std::uint64_t, void*, void*)>(0x14220C240ULL);
    auto insertEnumNum = reinterpret_cast<std::uintptr_t (*)(std::uint64_t, void*, void*)>(0x14220BE20ULL);
    auto addError = reinterpret_cast<void (*)(void*, std::uintptr_t, std::uintptr_t, std::int32_t, std::uintptr_t)>(0x1421EE700ULL);

    std::uintptr_t nameStr = allocStrCopy(builder[1], w101nc_at<std::uintptr_t>(proto, 24));
    w101nc_at<std::uintptr_t>(outVal, 0) = nameStr;
    w101nc_at<std::int32_t>(outVal, 16) = w101nc_at<std::int32_t>(proto, 40);
    w101nc_at<char*>(outVal, 24) = enumDesc;

    std::uintptr_t fullName = allocStrCopy(builder[1], *reinterpret_cast<std::uintptr_t*>(enumDesc + 8));
    std::uint64_t enumShortLen = *reinterpret_cast<std::uint64_t*>(*reinterpret_cast<std::uintptr_t*>(enumDesc) + 8);
    eraseTail(fullName, w101nc_at<std::uint64_t>(fullName, 8) - enumShortLen);
    appendStr(reinterpret_cast<void*>(fullName), w101nc_at<std::uintptr_t>(nameStr, 0), w101nc_at<std::uint64_t>(nameStr, 8));
    w101nc_at<std::uintptr_t>(outVal, 8) = fullName;

    validateId(builder, w101nc_at<std::uintptr_t>(proto, 24), fullName, proto);

    if ((w101nc_at<std::uint32_t>(proto, 16) & 4U) != 0) {
        std::uintptr_t opts = w101nc_at<std::uintptr_t>(proto, 32);
        if (!opts) {
            opts = w101nc_at<std::uintptr_t>(*reinterpret_cast<std::uintptr_t*>(0x1432F8A08ULL), 32);
        }
        allocOptions(builder, fullName, fullName, opts, outVal);
    } else {
        w101nc_at<std::uintptr_t>(outVal, 32) = 0;
    }

    struct SymEntry {
        std::uint64_t kind;
        std::uintptr_t ptr;
    };
    SymEntry sym{5ULL, outVal};
    std::uint8_t dupFull = addSymbol(builder, fullName, *reinterpret_cast<std::uintptr_t*>(enumDesc + 24), nameStr, proto, &sym);

    struct ScopeNameKey {
        char* scope;
        std::uintptr_t cstr;
        SymEntry val;
    };
    ScopeNameKey nameKey{enumDesc, w101nc_at<std::uintptr_t>(nameStr, 0), sym};
    std::uintptr_t insRes = insertEnumName(builder[13], &sym, &nameKey);

    if (w101nc_at<std::uint8_t>(insRes, 24) != 0 && !dupFull) {
        W101PbStr scopeStr{};
        w101nc_pbstr_init(&scopeStr);

        std::uintptr_t parentScope = *reinterpret_cast<std::uintptr_t*>(enumDesc + 24);
        std::uintptr_t scopeNameObj = parentScope
                                          ? w101nc_at<std::uintptr_t>(parentScope, 8)
                                          : w101nc_at<std::uintptr_t>(static_cast<std::uintptr_t>(builder[12]), 8);
        const char* scopeTxt = reinterpret_cast<const char*>(w101nc_at<std::uintptr_t>(scopeNameObj, 0));
        std::uint64_t scopeLen = w101nc_at<std::uint64_t>(scopeNameObj, 8);
        w101nc_pbstr_assign(&scopeStr, scopeTxt, scopeLen);

        if (scopeLen != 0) {
            W101PbStr quoted{};
            w101nc_pbstr_init(&quoted);
            w101nc_pbstr_append(&quoted, "\"", 1);
            w101nc_pbstr_append(&quoted, scopeStr.data, scopeStr.len);
            w101nc_pbstr_append(&quoted, "\"", 1);
            w101nc_pbstr_assign(&scopeStr, quoted.data, quoted.len);
            w101nc_pbstr_free(&quoted);
        } else {
            w101nc_pbstr_assign(&scopeStr, "the global scope", 16);
        }

        const std::uintptr_t* enumNameObj = *reinterpret_cast<const std::uintptr_t* const*>(enumDesc);
        W101PbStr errMsg{};
        w101nc_pbstr_init(&errMsg);
        w101nc_pbstr_assign(&errMsg, reinterpret_cast<const char*>(0x14291D460ULL), 16);
        w101nc_pbstr_append(
            &errMsg,
            "alues use C++ scoping rules, meaning that enum values are siblings of their type, not children of it.  Therefore, \"",
            115);
        appendStr(&errMsg, w101nc_at<std::uintptr_t>(nameStr, 0), w101nc_at<std::uint64_t>(nameStr, 8));
        w101nc_pbstr_append(&errMsg, "\" must be unique within ", 24);
        w101nc_pbstr_append(&errMsg, scopeStr.data, scopeStr.len);
        w101nc_pbstr_append(&errMsg, ", not just within \"", 19);
        std::uintptr_t s1 = appendStr(&errMsg, enumNameObj[0], enumNameObj[1]);
        std::uintptr_t s2 = appendStr(reinterpret_cast<void*>(s1), reinterpret_cast<std::uintptr_t>("\"."), 2);
        addError(builder, fullName, proto, 0, s2);

        w101nc_pbstr_free(&errMsg);
        w101nc_pbstr_free(&scopeStr);
    }

    struct NumEntry {
        std::uintptr_t enumPtr;
        std::int32_t number;
        std::int32_t pad;
        std::uintptr_t valPtr;
    };
    NumEntry numEnt{w101nc_at<std::uintptr_t>(outVal, 24), w101nc_at<std::int32_t>(outVal, 16), 0, outVal};
    std::uint64_t outSlot[4]{};
    return insertEnumNum(builder[13] + 128, outSlot, &numEnt);
}

} // namespace wow
