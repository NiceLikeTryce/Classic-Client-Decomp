#include "wow/core.h"

#include <cstddef>
#include <cstdint>

namespace {

struct TsListLink2 {
    TsListLink2* prev;   // 0x00
    std::uintptr_t next; // 0x08
};

struct TsListHead2 {
    std::int32_t linkOffset; // 0x00
    std::uint32_t pad04;
    TsListLink2 sentinel;    // 0x08
};

inline bool IsSentinelNext(std::uintptr_t val) {
    return (val & 1u) != 0 || val == 0;
}

inline void UnlinkTsNode2(TsListLink2* link) {
    if (link->prev == nullptr) {
        return;
    }
    TsListLink2* nextLink = nullptr;
    if (IsSentinelNext(link->next)) {
        nextLink = reinterpret_cast<TsListLink2*>(link->next & ~static_cast<std::uintptr_t>(1u));
    } else {
        const std::int32_t off =
            static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(link)) -
            static_cast<std::int32_t>(link->prev->next);
        nextLink = reinterpret_cast<TsListLink2*>(link->next + static_cast<std::int64_t>(off));
    }
    nextLink->prev = link->prev;
    link->prev->next = link->next;
    link->prev = nullptr;
    link->next = 0;
}

inline bool IsHexChar2(std::uint8_t ch) {
    return (ch >= '0' && ch <= '9') ||
           (ch >= 'a' && ch <= 'f') ||
           (ch >= 'A' && ch <= 'F');
}

inline std::uint8_t HexNibble2(std::uint8_t ch) {
    if (ch >= '0' && ch <= '9') return static_cast<std::uint8_t>(ch - '0');
    if (ch >= 'a' && ch <= 'f') return static_cast<std::uint8_t>(ch - 'a' + 10);
    if (ch >= 'A' && ch <= 'F') return static_cast<std::uint8_t>(ch - 'A' + 10);
    return 0u;
}

} // namespace

// 0x14026C5F0 (272B)
void CoreTsList_SpliceTail_14026C5F0(void* dstListPtr, void* srcListPtr) {
    auto* dst = reinterpret_cast<TsListHead2*>(dstListPtr);
    auto* src = reinterpret_cast<TsListHead2*>(srcListPtr);

    std::uintptr_t curRaw = IsSentinelNext(src->sentinel.next) ? 0u : src->sentinel.next;
    while (!IsSentinelNext(curRaw)) {
        auto* curBytes = reinterpret_cast<std::uint8_t*>(curRaw);
        auto* srcLink = reinterpret_cast<TsListLink2*>(curBytes + src->linkOffset);
        const std::uintptr_t nextRaw = srcLink->next;
        UnlinkTsNode2(srcLink);

        auto* dstLink = reinterpret_cast<TsListLink2*>(curBytes + dst->linkOffset);
        UnlinkTsNode2(dstLink);

        TsListLink2* tail = dst->sentinel.prev;
        dstLink->prev = tail;
        dstLink->next = tail->next;
        tail->next = curRaw;
        dst->sentinel.prev = dstLink;
        curRaw = nextRaw;
    }
}

// 0x1404DEF50 (264B)
std::int64_t CoreStr_HexToBytesUnbounded_1404DEF50(
    std::uint8_t* outBuf,
    std::size_t outCap,
    const char* hexStr) {
    if (hexStr == nullptr) {
        return 0;
    }
    std::size_t written = 0;
    const char* p = hexStr;
    while (written < outCap) {
        const std::uint8_t c0 = static_cast<std::uint8_t>(p[0]);
        if (c0 == 0 || !IsHexChar2(c0)) {
            break;
        }
        const std::uint8_t c1 = static_cast<std::uint8_t>(p[1]);
        if (!IsHexChar2(c1)) {
            break;
        }
        outBuf[written++] = static_cast<std::uint8_t>((HexNibble2(c0) << 4) | HexNibble2(c1));
        p += 2;
    }
    return static_cast<std::int64_t>(p - hexStr) / 2;
}

// 0x1403F82A0 (261B)
std::uint32_t CoreFmt_GetTypeByteSize_1403F82A0(std::uint8_t typeId) {
    static constexpr std::uint32_t kSizes[33] = {
        0, 4, 4, 2, 2, 2, 2, 8,
        16, 16, 8, 16, 1, 2, 4, 4,
        2, 2, 4, 8, 4, 4, 4, 16,
        4, 2, 4, 4, 8, 16, 4, 4,
        1,
    };
    return kSizes[typeId];
}
