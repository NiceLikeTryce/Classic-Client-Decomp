#include "wow/core.h"
#include <cstdint>
#include <cstring>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

struct CoreBlzVecHeader { void* data; std::uint64_t count; std::uint64_t capFlags; };
struct CoreBlzWStr { wchar_t* data; std::uint64_t len; std::uint64_t capFlags; wchar_t inlineBuf[16]; };
struct CoreOwnedBuf { void* data; std::uint64_t len; std::uint64_t capFlags; };

// 0x140C84B70 (651B)
void CoreVec_Resize_DebugQuestLineInfo_140C84B70(CoreBlzVecHeader* vec, std::uint64_t newCount) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    auto* base = static_cast<std::uint8_t*>(vec->data);
    if (newCount < vec->count) {
        std::uint8_t* dst = base + newCount * 0x8Cu;
        std::uint8_t* end = base + vec->count * 0x8Cu;
        if (dst != end) {
            std::uint64_t tail = static_cast<std::uint64_t>(end - end);
            std::memmove(dst, end, tail);
            vec->count = static_cast<std::uint64_t>(dst + tail - static_cast<std::uint8_t*>(vec->data)) / 0x8Cu;
        }
        return;
    }
    if (newCount == vec->count) return;
    std::uint64_t curCap = vec->capFlags & kCapMask;
    if (newCount > curCap) {
        std::uint64_t grown = curCap + ((curCap >> 1) & 0x3FFFFFFFFFFFFFFFULL);
        if (grown < newCount) grown = newCount;
        vec->capFlags = (vec->capFlags & kInlineBit) | (grown & kCapMask);
        auto* newBuf = static_cast<std::uint8_t*>(sub_14020B0A0(grown * 0x8Cu, 0xB, ".?AUDebugQuestLineInfo@@", 0xEA20BEA1u, -6, 0));
        if (vec->count != 0) {
            std::memmove(newBuf, base, vec->count * 0x8Cu);
        }
        if ((vec->capFlags & kInlineBit) == 0ULL && base != nullptr) {
            sub_14020B190(base, ".?AUDebugQuestLineInfo@@", -6, 0);
        }
        vec->data = newBuf;
        vec->capFlags = grown & kCapMask;
        base = newBuf;
    }
    for (std::uint64_t i = vec->count; i < newCount; ++i) {
        std::memset(base + i * 0x8Cu, 0, 0x8Cu);
    }
    vec->count = newCount;
}

// 0x140B74B20 (575B)
void CoreVec_Resize_GdfSimPlayerResult_140B74B20(CoreBlzVecHeader* vec, std::uint64_t newCount) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    auto* base = static_cast<std::uint8_t*>(vec->data);
    if (newCount < vec->count) {
        std::uint8_t* dst = base + newCount * 0x48u;
        std::uint8_t* end = base + vec->count * 0x48u;
        if (dst != end) {
            std::uint64_t tail = static_cast<std::uint64_t>(end - end);
            std::memmove(dst, end, tail);
            vec->count = static_cast<std::uint64_t>(dst + tail - static_cast<std::uint8_t*>(vec->data)) / 0x48u;
        }
        return;
    }
    if (newCount == vec->count) return;
    std::uint64_t curCap = vec->capFlags & kCapMask;
    if (newCount > curCap) {
        std::uint64_t grown = curCap + ((curCap >> 1) & 0x3FFFFFFFFFFFFFFFULL);
        if (grown < newCount) grown = newCount;
        vec->capFlags = (vec->capFlags & kInlineBit) | (grown & kCapMask);
        auto* newBuf = static_cast<std::uint8_t*>(sub_14020B0A0(grown * 0x48u, 0xB, ".?AUGdfSimPlayerResult@@", 0x20A9C62Au, -6, 0));
        if (vec->count != 0) {
            std::memmove(newBuf, base, vec->count * 0x48u);
        }
        if ((vec->capFlags & kInlineBit) == 0ULL && base != nullptr) {
            sub_14020B190(base, ".?AUGdfSimPlayerResult@@", -6, 0);
        }
        vec->data = newBuf;
        vec->capFlags = grown & kCapMask;
        base = newBuf;
    }
    for (std::uint64_t i = vec->count; i < newCount; ++i) {
        std::memset(base + i * 0x48u, 0, 0x48u);
    }
    vec->count = newCount;
}

// 0x140C2B490 (531B)
void CoreVec_Resize_QuestGiverStatus_140C2B490(CoreBlzVecHeader* vec, std::uint64_t newCount) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    auto* base = static_cast<std::uint8_t*>(vec->data);
    if (newCount < vec->count) {
        std::uint8_t* dst = base + newCount * 0x18u;
        std::uint8_t* end = base + vec->count * 0x18u;
        if (dst != end) {
            std::uint64_t tail = static_cast<std::uint64_t>(end - end);
            std::memmove(dst, end, tail);
            vec->count = static_cast<std::uint64_t>(dst + tail - static_cast<std::uint8_t*>(vec->data)) / 0x18u;
        }
        return;
    }
    if (newCount == vec->count) return;
    std::uint64_t curCap = vec->capFlags & kCapMask;
    if (newCount > curCap) {
        std::uint64_t grown = curCap + ((curCap >> 1) & 0x3FFFFFFFFFFFFFFFULL);
        if (grown < newCount) grown = newCount;
        vec->capFlags = (vec->capFlags & kInlineBit) | (grown & kCapMask);
        auto* newBuf = static_cast<std::uint8_t*>(sub_14020B0A0(grown * 0x18u, 0xB, ".?AUQuestGiverStatus@@", 0x1608D579u, -6, 0));
        if (vec->count != 0) {
            std::memmove(newBuf, base, vec->count * 0x18u);
        }
        if ((vec->capFlags & kInlineBit) == 0ULL && base != nullptr) {
            sub_14020B190(base, ".?AUQuestGiverStatus@@", -6, 0);
        }
        vec->data = newBuf;
        vec->capFlags = grown & kCapMask;
        base = newBuf;
    }
    for (std::uint64_t i = vec->count; i < newCount; ++i) {
        std::memset(base + i * 0x18u, 0, 0x18u);
    }
    vec->count = newCount;
}

// 0x140C0F2C0 (531B)
void CoreVec_Resize_ClientDebugAISpell_140C0F2C0(CoreBlzVecHeader* vec, std::uint64_t newCount) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    auto* base = static_cast<std::uint8_t*>(vec->data);
    if (newCount < vec->count) {
        std::uint8_t* dst = base + newCount * 0x18u;
        std::uint8_t* end = base + vec->count * 0x18u;
        if (dst != end) {
            std::uint64_t tail = static_cast<std::uint64_t>(end - end);
            std::memmove(dst, end, tail);
            vec->count = static_cast<std::uint64_t>(dst + tail - static_cast<std::uint8_t*>(vec->data)) / 0x18u;
        }
        return;
    }
    if (newCount == vec->count) return;
    std::uint64_t curCap = vec->capFlags & kCapMask;
    if (newCount > curCap) {
        std::uint64_t grown = curCap + ((curCap >> 1) & 0x3FFFFFFFFFFFFFFFULL);
        if (grown < newCount) grown = newCount;
        vec->capFlags = (vec->capFlags & kInlineBit) | (grown & kCapMask);
        auto* newBuf = static_cast<std::uint8_t*>(sub_14020B0A0(grown * 0x18u, 0xB, ".?AUClientDebugAISpell@@", 0x342DE14Au, -6, 0));
        if (vec->count != 0) {
            std::memmove(newBuf, base, vec->count * 0x18u);
        }
        if ((vec->capFlags & kInlineBit) == 0ULL && base != nullptr) {
            sub_14020B190(base, ".?AUClientDebugAISpell@@", -6, 0);
        }
        vec->data = newBuf;
        vec->capFlags = grown & kCapMask;
        base = newBuf;
    }
    for (std::uint64_t i = vec->count; i < newCount; ++i) {
        std::memset(base + i * 0x18u, 0, 0x18u);
    }
    vec->count = newCount;
}

// 0x140B7B760 (531B)
void CoreVec_Resize_JamPVPBracketData_140B7B760(CoreBlzVecHeader* vec, std::uint64_t newCount) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    auto* base = static_cast<std::uint8_t*>(vec->data);
    if (newCount < vec->count) {
        std::uint8_t* dst = base + newCount * 0x38u;
        std::uint8_t* end = base + vec->count * 0x38u;
        if (dst != end) {
            std::uint64_t tail = static_cast<std::uint64_t>(end - end);
            std::memmove(dst, end, tail);
            vec->count = static_cast<std::uint64_t>(dst + tail - static_cast<std::uint8_t*>(vec->data)) / 0x38u;
        }
        return;
    }
    if (newCount == vec->count) return;
    std::uint64_t curCap = vec->capFlags & kCapMask;
    if (newCount > curCap) {
        std::uint64_t grown = curCap + ((curCap >> 1) & 0x3FFFFFFFFFFFFFFFULL);
        if (grown < newCount) grown = newCount;
        vec->capFlags = (vec->capFlags & kInlineBit) | (grown & kCapMask);
        auto* newBuf = static_cast<std::uint8_t*>(sub_14020B0A0(grown * 0x38u, 0xB, ".?AUJamPVPBracketData@@", 0xABAEB01Au, -6, 0));
        if (vec->count != 0) {
            std::memmove(newBuf, base, vec->count * 0x38u);
        }
        if ((vec->capFlags & kInlineBit) == 0ULL && base != nullptr) {
            sub_14020B190(base, ".?AUJamPVPBracketData@@", -6, 0);
        }
        vec->data = newBuf;
        vec->capFlags = grown & kCapMask;
        base = newBuf;
    }
    for (std::uint64_t i = vec->count; i < newCount; ++i) {
        std::memset(base + i * 0x38u, 0, 0x38u);
    }
    vec->count = newCount;
}

// 0x140B730D0 (531B)
void CoreVec_Resize_ClientSetupCurrencyRecord_140B730D0(CoreBlzVecHeader* vec, std::uint64_t newCount) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    auto* base = static_cast<std::uint8_t*>(vec->data);
    if (newCount < vec->count) {
        std::uint8_t* dst = base + newCount * 0x34u;
        std::uint8_t* end = base + vec->count * 0x34u;
        if (dst != end) {
            std::uint64_t tail = static_cast<std::uint64_t>(end - end);
            std::memmove(dst, end, tail);
            vec->count = static_cast<std::uint64_t>(dst + tail - static_cast<std::uint8_t*>(vec->data)) / 0x34u;
        }
        return;
    }
    if (newCount == vec->count) return;
    std::uint64_t curCap = vec->capFlags & kCapMask;
    if (newCount > curCap) {
        std::uint64_t grown = curCap + ((curCap >> 1) & 0x3FFFFFFFFFFFFFFFULL);
        if (grown < newCount) grown = newCount;
        vec->capFlags = (vec->capFlags & kInlineBit) | (grown & kCapMask);
        auto* newBuf = static_cast<std::uint8_t*>(sub_14020B0A0(grown * 0x34u, 0xB, ".?AUClientSetupCurrencyRecord@@", 0xF440EE66u, -6, 0));
        if (vec->count != 0) {
            std::memmove(newBuf, base, vec->count * 0x34u);
        }
        if ((vec->capFlags & kInlineBit) == 0ULL && base != nullptr) {
            sub_14020B190(base, ".?AUClientSetupCurrencyRecord@@", -6, 0);
        }
        vec->data = newBuf;
        vec->capFlags = grown & kCapMask;
        base = newBuf;
    }
    for (std::uint64_t i = vec->count; i < newCount; ++i) {
        std::memset(base + i * 0x34u, 0, 0x34u);
    }
    vec->count = newCount;
}

// 0x140C6DF30 (527B)
void CoreVec_Resize_JamSpellLogPowerData_140C6DF30(CoreBlzVecHeader* vec, std::uint64_t newCount) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    auto* base = static_cast<std::uint8_t*>(vec->data);
    if (newCount < vec->count) {
        std::uint8_t* dst = base + newCount * 0xCu;
        std::uint8_t* end = base + vec->count * 0xCu;
        if (dst != end) {
            std::uint64_t tail = static_cast<std::uint64_t>(end - end);
            std::memmove(dst, end, tail);
            vec->count = static_cast<std::uint64_t>(dst + tail - static_cast<std::uint8_t*>(vec->data)) / 0xCu;
        }
        return;
    }
    if (newCount == vec->count) return;
    std::uint64_t curCap = vec->capFlags & kCapMask;
    if (newCount > curCap) {
        std::uint64_t grown = curCap + ((curCap >> 1) & 0x3FFFFFFFFFFFFFFFULL);
        if (grown < newCount) grown = newCount;
        vec->capFlags = (vec->capFlags & kInlineBit) | (grown & kCapMask);
        auto* newBuf = static_cast<std::uint8_t*>(sub_14020B0A0(grown * 0xCu, 0xB, ".?AUJamSpellLogPowerData@@", 0xE92E878Du, -6, 0));
        if (vec->count != 0) {
            std::memmove(newBuf, base, vec->count * 0xCu);
        }
        if ((vec->capFlags & kInlineBit) == 0ULL && base != nullptr) {
            sub_14020B190(base, ".?AUJamSpellLogPowerData@@", -6, 0);
        }
        vec->data = newBuf;
        vec->capFlags = grown & kCapMask;
        base = newBuf;
    }
    for (std::uint64_t i = vec->count; i < newCount; ++i) {
        std::memset(base + i * 0xCu, 0, 0xCu);
    }
    vec->count = newCount;
}

// 0x140C12DE0 (527B)
void CoreVec_Resize_JamTreasureItem_140C12DE0(CoreBlzVecHeader* vec, std::uint64_t newCount) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    auto* base = static_cast<std::uint8_t*>(vec->data);
    if (newCount < vec->count) {
        std::uint8_t* dst = base + newCount * 0xCu;
        std::uint8_t* end = base + vec->count * 0xCu;
        if (dst != end) {
            std::uint64_t tail = static_cast<std::uint64_t>(end - end);
            std::memmove(dst, end, tail);
            vec->count = static_cast<std::uint64_t>(dst + tail - static_cast<std::uint8_t*>(vec->data)) / 0xCu;
        }
        return;
    }
    if (newCount == vec->count) return;
    std::uint64_t curCap = vec->capFlags & kCapMask;
    if (newCount > curCap) {
        std::uint64_t grown = curCap + ((curCap >> 1) & 0x3FFFFFFFFFFFFFFFULL);
        if (grown < newCount) grown = newCount;
        vec->capFlags = (vec->capFlags & kInlineBit) | (grown & kCapMask);
        auto* newBuf = static_cast<std::uint8_t*>(sub_14020B0A0(grown * 0xCu, 0xB, ".?AUJamTreasureItem@@", 0xB6E9BDB6u, -6, 0));
        if (vec->count != 0) {
            std::memmove(newBuf, base, vec->count * 0xCu);
        }
        if ((vec->capFlags & kInlineBit) == 0ULL && base != nullptr) {
            sub_14020B190(base, ".?AUJamTreasureItem@@", -6, 0);
        }
        vec->data = newBuf;
        vec->capFlags = grown & kCapMask;
        base = newBuf;
    }
    for (std::uint64_t i = vec->count; i < newCount; ++i) {
        std::memset(base + i * 0xCu, 0, 0xCu);
    }
    vec->count = newCount;
}

// 0x140C46C20 (488B)
void CoreVec_Resize_JamCliGuildInfoRank_140C46C20(CoreBlzVecHeader* vec, std::uint64_t newCount) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    auto* base = static_cast<std::uint8_t*>(vec->data);
    if (newCount < vec->count) {
        std::uint8_t* dst = base + newCount * 0x4Cu;
        std::uint8_t* end = base + vec->count * 0x4Cu;
        if (dst != end) {
            std::uint64_t tail = static_cast<std::uint64_t>(end - end);
            std::memmove(dst, end, tail);
            vec->count = static_cast<std::uint64_t>(dst + tail - static_cast<std::uint8_t*>(vec->data)) / 0x4Cu;
        }
        return;
    }
    if (newCount == vec->count) return;
    std::uint64_t curCap = vec->capFlags & kCapMask;
    if (newCount > curCap) {
        std::uint64_t grown = curCap + ((curCap >> 1) & 0x3FFFFFFFFFFFFFFFULL);
        if (grown < newCount) grown = newCount;
        vec->capFlags = (vec->capFlags & kInlineBit) | (grown & kCapMask);
        auto* newBuf = static_cast<std::uint8_t*>(sub_14020B0A0(grown * 0x4Cu, 0xB, ".?AUJamCliGuildInfoRank@@", 0xA817A6ABu, -6, 0));
        if (vec->count != 0) {
            std::memmove(newBuf, base, vec->count * 0x4Cu);
        }
        if ((vec->capFlags & kInlineBit) == 0ULL && base != nullptr) {
            sub_14020B190(base, ".?AUJamCliGuildInfoRank@@", -6, 0);
        }
        vec->data = newBuf;
        vec->capFlags = grown & kCapMask;
        base = newBuf;
    }
    for (std::uint64_t i = vec->count; i < newCount; ++i) {
        std::memset(base + i * 0x4Cu, 0, 0x4Cu);
    }
    vec->count = newCount;
}

// 0x14049EB50 (384B)
CoreBlzWStr* CoreWStr_FromLiteral_14049EB50(CoreBlzWStr* dst, const wchar_t* src) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    std::uint64_t srcLen = 0;
    while (src[srcLen] != L'\0') ++srcLen;
    dst->data = dst->inlineBuf;
    dst->len = 0;
    dst->capFlags = kInlineBit | 15ULL;
    dst->inlineBuf[0] = L'\0';
    std::uint64_t cap = dst->capFlags & kCapMask;
    if (srcLen > cap) {
        std::uint64_t grown = cap + ((cap >> 1) & 0x3FFFFFFFFFFFFFFFULL);
        if (grown < srcLen) grown = srcLen;
        dst->capFlags = grown | kInlineBit;
        static constexpr char kTag[] = "._W";
        auto* buf = static_cast<wchar_t*>(sub_14020B0A0(grown * 2u + 2u, 0xB, kTag, 0x81494487u, -6, 0));
        std::memmove(buf, dst->data, (dst->len + 1u) * 2u);
        if (static_cast<std::int64_t>(dst->capFlags) >= 0) {
            sub_14020B190(dst->data, kTag, -6, 0);
        }
        dst->data = buf;
        dst->capFlags = grown & kCapMask;
    }
    if (srcLen != 0) {
        std::memmove(dst->data, src, srcLen * 2u);
    }
    dst->data[srcLen] = L'\0';
    dst->len = srcLen;
    return dst;
}

extern CoreOwnedBuf* g_coreStrArrData_143364D20; // 0x143364D20
extern std::uint64_t g_coreStrArrCount_143364D28; // 0x143364D28
extern CoreOwnedBuf* g_coreStrArrData_143364D38; // 0x143364D38
extern std::uint64_t g_coreStrArrCount_143364D40; // 0x143364D40
extern CoreOwnedBuf* g_coreStrArrData_143364D50; // 0x143364D50
extern std::uint64_t g_coreStrArrCount_143364D58; // 0x143364D58
extern CoreOwnedBuf* g_coreStrArrData_143364D80; // 0x143364D80
extern std::uint64_t g_coreStrArrCount_143364D88; // 0x143364D88
extern std::uint8_t g_coreStrArrReady_143364CD5; // 0x143364CD5
extern std::uint64_t g_coreStrArrExtra_143364D98; // 0x143364D98

// 0x14242E700 (347B)
void CoreStrArrays_ClearAll_14242E700() {
    {
        auto* p = reinterpret_cast<std::uint8_t*>(g_coreStrArrData_143364D20);
        std::uint64_t n = g_coreStrArrCount_143364D28;
        for (std::uint64_t i = 0; i < n; ++i) {
            auto* s = reinterpret_cast<CoreOwnedBuf*>(p + i * 0x28u);
            if (static_cast<std::int64_t>(s->capFlags) >= 0) sub_14020B190(s->data, ".D", -6, 0);
        }
        g_coreStrArrCount_143364D28 = 0;
    }
    {
        auto* p = reinterpret_cast<std::uint8_t*>(g_coreStrArrData_143364D38);
        std::uint64_t n = g_coreStrArrCount_143364D40;
        for (std::uint64_t i = 0; i < n; ++i) {
            auto* s = reinterpret_cast<CoreOwnedBuf*>(p + i * 0x28u);
            if (static_cast<std::int64_t>(s->capFlags) >= 0) sub_14020B190(s->data, ".D", -6, 0);
        }
        g_coreStrArrCount_143364D40 = 0;
    }
    {
        auto* p = reinterpret_cast<std::uint8_t*>(g_coreStrArrData_143364D50);
        std::uint64_t n = g_coreStrArrCount_143364D58;
        for (std::uint64_t i = 0; i < n; ++i) {
            auto* s = reinterpret_cast<CoreOwnedBuf*>(p + i * 0x28u);
            if (static_cast<std::int64_t>(s->capFlags) >= 0) sub_14020B190(s->data, ".D", -6, 0);
        }
        g_coreStrArrCount_143364D58 = 0;
    }
    {
        auto* p = reinterpret_cast<std::uint8_t*>(g_coreStrArrData_143364D80);
        std::uint64_t n = g_coreStrArrCount_143364D88;
        for (std::uint64_t i = 0; i < n; ++i) {
            auto* s = reinterpret_cast<CoreOwnedBuf*>(p + i * 0x30u);
            if (static_cast<std::int64_t>(s->capFlags) >= 0) sub_14020B190(s->data, ".D", -6, 0);
        }
        g_coreStrArrCount_143364D88 = 0;
    }
    g_coreStrArrReady_143364CD5 = 0;
    g_coreStrArrExtra_143364D98 = 0;
}

// 0x1406F2540 (204B)
void CoreCbList_DrainFree_1406F2540(void*, void* ctx, void* listRaw) {
    struct Node {
        std::uint64_t prev, next, linkPrev, linkNext;
        std::uint8_t payload[0x10];
        void (*cb)(void*, void*);
    };
    auto* head = static_cast<Node*>(listRaw);
    for (Node* n = reinterpret_cast<Node*>(head->next); n != head; n = reinterpret_cast<Node*>(n->next)) {
        n->cb(ctx, n->payload);
    }
    Node* cur = reinterpret_cast<Node*>(head->next);
    head->next = reinterpret_cast<std::uint64_t>(head);
    head->prev = reinterpret_cast<std::uint64_t>(head);
    head->linkPrev = 0;
    while (cur != head) {
        Node* nxt = reinterpret_cast<Node*>(cur->next);
        if (cur->linkPrev != 0) {
            std::uint64_t tag = cur->linkNext;
            std::uint64_t* prevNext = ((tag & 1ULL) == 0ULL && tag != 0)
                ? reinterpret_cast<std::uint64_t*>(tag + static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(&cur->linkPrev)) - *reinterpret_cast<const std::int32_t*>(cur->linkPrev + 8))
                : reinterpret_cast<std::uint64_t*>(tag & ~1ULL);
            *prevNext = cur->linkPrev;
            *reinterpret_cast<std::uint64_t*>(cur->linkPrev + 8) = cur->linkNext;
            cur->linkPrev = 0;
            cur->linkNext = 0;
        }
        sub_14020B190(cur, ".?AU?$list_node@UInvalidateCallbackNode@?$DataCache@VGameObjectStats_C@@UDataCacheIDKeyTraits@@@@@blz@@", -6, 0);
        cur = nxt;
    }
}

// 0x1406E4C80 (204B)
void CoreCbList_DrainFree_1406E4C80(void*, void* ctx, void* listRaw) {
    struct Node {
        std::uint64_t prev, next, linkPrev, linkNext;
        std::uint8_t payload[0x10];
        void (*cb)(void*, void*);
    };
    auto* head = static_cast<Node*>(listRaw);
    for (Node* n = reinterpret_cast<Node*>(head->next); n != head; n = reinterpret_cast<Node*>(n->next)) {
        n->cb(ctx, n->payload);
    }
    Node* cur = reinterpret_cast<Node*>(head->next);
    head->next = reinterpret_cast<std::uint64_t>(head);
    head->prev = reinterpret_cast<std::uint64_t>(head);
    head->linkPrev = 0;
    while (cur != head) {
        Node* nxt = reinterpret_cast<Node*>(cur->next);
        if (cur->linkPrev != 0) {
            std::uint64_t tag = cur->linkNext;
            std::uint64_t* prevNext = ((tag & 1ULL) == 0ULL && tag != 0)
                ? reinterpret_cast<std::uint64_t*>(tag + static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(&cur->linkPrev)) - *reinterpret_cast<const std::int32_t*>(cur->linkPrev + 8))
                : reinterpret_cast<std::uint64_t*>(tag & ~1ULL);
            *prevNext = cur->linkPrev;
            *reinterpret_cast<std::uint64_t*>(cur->linkPrev + 8) = cur->linkNext;
            cur->linkPrev = 0;
            cur->linkNext = 0;
        }
        sub_14020B190(cur, ".?AU?$list_node@UInvalidateCallbackNode@?$DataCache@VNameCachedData@@UDataCacheGuidKeyTraits@@@@@blz@@", -6, 0);
        cur = nxt;
    }
}

// 0x14040AAB0 (225B)
void CoreStruct_FreeBuffers_14040AAB0(std::uint8_t* obj) {
    auto freeBuf = [](std::uint8_t* p, const char* tag) {
        auto* b = reinterpret_cast<CoreOwnedBuf*>(p);
        if (static_cast<std::int64_t>(b->capFlags) >= 0) {
            sub_14020B190(b->data, tag, -6, 0);
            b->data = nullptr;
        }
    };
    freeBuf(obj + 0x130, ".PEBU?$StateObject@UpmTexture@@@gxPrismBackend@@");
    freeBuf(obj + 0x0E8, ".PEBU?$StateObject@UpmTexture@@@gxPrismBackend@@");
    freeBuf(obj + 0x0A8, ".PEBU?$StateObject@UpmTexture@@@gxPrismBackend@@");
    freeBuf(obj + 0x068, ".PEBU?$StateObject@UpmTexture@@@gxPrismBackend@@");
    freeBuf(obj + 0x020, ".?AU?$StateObject@UpmTexture@@@gxPrismBackend@@");
}

#pragma pack(push, 1)
struct CoreSlotTable_Destroy_1424A3020_Layout {
    void* field_0;
    void* field_8;
    void* field_10;
    std::uint8_t pad_18[0x10];
    CoreBlzVecHeader field_28;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x1424A3020 (191B)
void CoreSlotTable_Destroy_1424A3020(std::uint8_t* obj) {
    auto* s = reinterpret_cast<CoreSlotTable_Destroy_1424A3020_Layout*>(obj);
    using DtorFn = void (*)(void*, std::uint32_t);
    auto* vec = &s->field_28;
    auto** items = static_cast<void**>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        if (items[i] != nullptr) {
            auto** vt = *reinterpret_cast<void***>(items[i]);
            reinterpret_cast<DtorFn>(vt[0])(items[i], 1u);
        }
    }
    vec->count = 0;
    sub_14020B190(s->field_8, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gxu\\TextEffect.cpp", 0x9C, 0);
    sub_14020B190(s->field_0, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gxu\\TextEffect.cpp", 0x9D, 0);
    sub_14020B190(s->field_10, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gxu\\TextEffect.cpp", 0x9E, 0);
    if (static_cast<std::int64_t>(vec->capFlags) >= 0) {
        sub_14020B190(vec->data, ".PEAULayer@TextEffect@@", -6, 0);
        vec->data = nullptr;
    }
}

struct CoreDrainPrevHdr { std::uint64_t pad0; std::int32_t linkOff; };
struct CoreDrainPrevNext { std::uint64_t pad0; std::uint64_t next; };
// 0x1418F66B0 (187B)
struct CoreVoiceSpeakReqElem { std::uint64_t pad0; CoreOwnedBuf str; std::uint8_t pad20[0x20]; };
void CoreDeque64_Destroy_1418F66B0(std::uint8_t* raw) {
    struct Deque { CoreVoiceSpeakReqElem** map; std::uint64_t mapSize; std::uint64_t start; std::uint64_t count; };
    auto* dq = reinterpret_cast<Deque*>(raw);
    for (std::uint64_t idx = dq->start; idx < dq->start + dq->count; ++idx) {
        std::uint64_t block = (idx >> 3) & (dq->mapSize - 1u);
        std::uint64_t slot = idx & 7u;
        CoreOwnedBuf* s = &dq->map[block][slot].str;
        if (static_cast<std::int64_t>(s->capFlags) >= 0) {
            sub_14020B190(s->data, ".D", -6, 0);
        }
    }
    for (std::uint64_t b = 0; b < dq->mapSize; ++b) {
        sub_14020B190(dq->map[b], ".?AUVoiceSpeakRequest@@", -6, 0);
    }
    sub_14020B190(dq->map, ".PEAUVoiceSpeakRequest@@", -6, 0);
}

// 0x1424A8EC0 (175B)
struct CoreCooldownFrameElem { std::uint64_t pad0; CoreOwnedBuf b1; CoreOwnedBuf b2; };
void CoreVec56_Destroy_1424A8EC0(CoreBlzVecHeader* vec) {
    auto* base = static_cast<CoreCooldownFrameElem*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        CoreOwnedBuf* b2 = &base[i].b2;
        if (static_cast<std::int64_t>(b2->capFlags) >= 0) { sub_14020B190(b2->data, ".?AUClientSpellServerChargeCooldownStruct@@", -6, 0); b2->data = nullptr; }
        CoreOwnedBuf* b1 = &base[i].b1;
        if (static_cast<std::int64_t>(b1->capFlags) >= 0) { sub_14020B190(b1->data, ".?AUClientSpellServerCooldownStruct@@", -6, 0); b1->data = nullptr; }
    }
    if (static_cast<std::int64_t>(vec->capFlags) >= 0) {
        sub_14020B190(vec->data, ".?AUClientSpellServerCooldownFrameStruct@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x140B66F20 (154B)
void CoreVec192_Destroy_140B66F20(CoreBlzVecHeader* vec) {
    auto* base = static_cast<std::uint8_t*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        auto* b = reinterpret_cast<CoreOwnedBuf*>(base + i * 0xC0u + 0xA8u);
        if (static_cast<std::int64_t>(b->capFlags) >= 0) { sub_14020B190(b->data, ".?AUJamDebugMenuBattlePayKV@@", -6, 0); b->data = nullptr; }
    }
    if (static_cast<std::int64_t>(vec->capFlags) >= 0) {
        sub_14020B190(vec->data, ".?AUJamDebugMenuBattlePayTrace@@", -6, 0);
        vec->data = nullptr;
    }
}
