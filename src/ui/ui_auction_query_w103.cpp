#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct AhFilterSlot {
    uint8_t type;
    uint8_t pad0[3];
    int32_t value;
    int32_t enabled;
};
static_assert(sizeof(AhFilterSlot) == 0x0C, "AhFilterSlot size");

using GetTimeMsFn = int32_t (*)();
using LuaOptStrFn = const char* (*)(void* L, int32_t idx, const char* def, size_t* outLen);
using LuaOptIntFn = int32_t (*)(void* L, int32_t idx, int32_t def);
using LuaToBoolFn = int32_t (*)(void* L, int32_t idx);
using LuaGetTopFn = int32_t (*)(void* L);
using LuaArgCheckFn = void (*)(void* L, int32_t idx);
using PktInitFn = void (*)(void* pkt);
using ParseFiltersFn = void (*)(void* L, int32_t idx, void* outList);
using PutU8Fn = void (*)(void* ds, uint8_t v);
using StrToBitsFn = void (*)(void* strBuf, const char* s);
using ResizeBufFn = void (*)(void* buf, uint32_t n);
using FreeStrFn = void (*)(void* p);
using PktSendFn = void (*)(void* pkt);
using PktDestroyFn = void (*)(void* ds);
using ListDestroyFn = void (*)(void* list);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using RequestAllFn = void (*)();

const auto fn_getTimeMs = reinterpret_cast<GetTimeMsFn>(0x14097B680ULL);
const auto fn_luaOptStr = reinterpret_cast<LuaOptStrFn>(0x140592E90ULL);
const auto fn_luaOptInt = reinterpret_cast<LuaOptIntFn>(0x140592E30ULL);
const auto fn_luaToBool = reinterpret_cast<LuaToBoolFn>(0x140591440ULL);
const auto fn_luaGetTop = reinterpret_cast<LuaGetTopFn>(0x14058FE00ULL);
const auto fn_luaCheckTbl = reinterpret_cast<LuaArgCheckFn>(0x140591250ULL);
const auto fn_pktInit = reinterpret_cast<PktInitFn>(0x140A99150ULL);
const auto fn_parseFilters = reinterpret_cast<ParseFiltersFn>(0x1418987F0ULL);
const auto fn_putU8 = reinterpret_cast<PutU8Fn>(0x1405B9C70ULL);
const auto fn_strToBits = reinterpret_cast<StrToBitsFn>(0x141671EB0ULL);
const auto fn_resizeBuf = reinterpret_cast<ResizeBufFn>(0x1403EFEE0ULL);
const auto fn_freeStr = reinterpret_cast<FreeStrFn>(0x14020B000ULL);
const auto fn_pktSend = reinterpret_cast<PktSendFn>(0x1402BD910ULL);
const auto fn_pktDestroy = reinterpret_cast<PktDestroyFn>(0x1402BDA90ULL);
const auto fn_listDestroy = reinterpret_cast<ListDestroyFn>(0x140AA70D0ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_requestAll = reinterpret_cast<RequestAllFn>(0x14189DEC0ULL);

static const uint8_t* const g_ahGuid = reinterpret_cast<const uint8_t*>(0x1431F0668ULL);
static int32_t* const g_ahPending = reinterpret_cast<int32_t*>(0x1431EF310ULL);
static int32_t* const g_ahCooldown = reinterpret_cast<int32_t*>(0x1431EF320ULL);
static const int32_t* const g_ahLastReq = reinterpret_cast<const int32_t*>(0x142BBE410ULL);
static const int32_t* const g_ahAllFlag = reinterpret_cast<const int32_t*>(0x1431EF348ULL);
static const int32_t* const g_ahAllTime = reinterpret_cast<const int32_t*>(0x1431EF31CULL);
static const AhFilterSlot* const g_ahFilters = reinterpret_cast<const AhFilterSlot*>(0x1431EF130ULL);

inline bool CanSendQuery() {
    if (*g_ahPending > 0) {
        return false;
    }
    if (*g_ahCooldown != 0 && fn_getTimeMs() < *g_ahLastReq + *g_ahCooldown) {
        return false;
    }
    return true;
}

} // namespace

// 0x141886AC0 (1038B) - Script_QueryAuctionItems
int32_t Script_QueryAuctionItems(void* L) {
    uint64_t guidHi = *reinterpret_cast<const uint64_t*>(g_ahGuid + 8);
    if ((guidHi >> 58) == 0 || !CanSendQuery()) {
        return 0;
    }
    const char* name = fn_luaOptStr(L, 1, "", nullptr);
    int32_t minLevel = fn_luaOptInt(L, 2, 0);
    int32_t maxLevel = fn_luaOptInt(L, 3, 0);
    int32_t page = fn_luaOptInt(L, 4, 0) * 50;
    bool usableOnly = fn_luaToBool(L, 5) != 0;
    int32_t quality = fn_luaOptInt(L, 6, -1);
    bool getAll = fn_luaToBool(L, 7) != 0;
    bool exactMatch = fn_luaToBool(L, 8) != 0;

    if (getAll) {
        if (*g_ahPending > 0) {
            return 0;
        }
        if (*g_ahAllFlag == 0 && *g_ahAllTime != 0 && fn_getTimeMs() < *g_ahAllTime + 900000) {
            return 0;
        }
        if (CanSendQuery()) {
            fn_requestAll();
        }
        return 0;
    }
    if (fn_luaGetTop(L) > 9) {
        fn_luaCheckTbl(L, 9);
    }

    uint8_t pkt[0x1A0]{};
    fn_pktInit(pkt);
    *reinterpret_cast<int32_t*>(pkt + 0x20) = page;
    std::memcpy(pkt + 0x28, g_ahGuid, 16);
    pkt[0x38] = static_cast<uint8_t>(minLevel);
    pkt[0x39] = static_cast<uint8_t>(maxLevel);
    *reinterpret_cast<int32_t*>(pkt + 0x3C) = quality;
    char* nameDst = reinterpret_cast<char*>(pkt + 0x41);
    size_t i = 0;
    for (; i < 0xFF; ++i) {
        char ch = name[i];
        nameDst[i] = ch;
        if (!ch) {
            break;
        }
    }
    if (i == 0xFF) {
        nameDst[i] = '\0';
    }
    fn_parseFilters(L, 9, pkt + 0x100);
    pkt[0x118] = usableOnly ? 1u : 0u;
    pkt[0x119] = exactMatch ? 1u : 0u;

    uint8_t active = 0;
    for (uint32_t s = 0; s < 13; ++s) {
        const AhFilterSlot& slot = g_ahFilters[s];
        if (slot.enabled != 0) {
            fn_putU8(pkt + 0x120, slot.type);
            fn_putU8(pkt + 0x120, slot.value != 0 ? 1u : 0u);
            ++active;
        }
    }
    void** dsVtbl = *reinterpret_cast<void***>(pkt + 0x120);
    reinterpret_cast<void (*)(void*)>(dsVtbl[0x38 / 8])(pkt + 0x120);
    pkt[0x40] = active;

    if (usableOnly) {
        struct BitStr {
            uint8_t* ptr;
            uint32_t len;
            uint8_t own;
            uint8_t heap;
        } bs{};
        fn_strToBits(&bs, nameDst);
        uint32_t nbytes = (bs.len + 7u) / 8u;
        void** outPtr = reinterpret_cast<void**>(pkt + 0x48);
        fn_resizeBuf(outPtr, nbytes);
        uint8_t* outBytes = static_cast<uint8_t*>(*outPtr);
        std::memset(outBytes, 0, nbytes);
        const uint8_t* src = bs.heap ? bs.ptr : reinterpret_cast<const uint8_t*>(&bs);
        for (uint32_t b = 0; b < bs.len; ++b) {
            uint8_t mask = static_cast<uint8_t>(1u << (b & 7u));
            if (src[b >> 3] & mask) {
                outBytes[b >> 3] |= mask;
            } else {
                outBytes[b >> 3] &= static_cast<uint8_t>(~mask);
            }
        }
        if (bs.heap && bs.own) {
            fn_freeStr(bs.ptr);
        }
    }

    fn_pktSend(pkt);
    int32_t next = *g_ahPending + 1;
    *g_ahPending = next < 0 ? 0 : next;
    *g_ahCooldown = fn_getTimeMs();
    fn_pktDestroy(pkt + 0x120);
    fn_listDestroy(pkt + 0x100);
    void* buf = *reinterpret_cast<void**>(pkt + 0x48);
    if (buf) {
        fn_sMemFree(buf, "AuctionHouse", -6, 0);
    }
    return 0;
}

} // namespace wow
