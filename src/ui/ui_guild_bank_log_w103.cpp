#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct GuildBankMoneyTx {
    uint32_t type;       // +0x00
    uint32_t pad04;
    Guid128 guid;        // +0x08
    uint64_t pad18;
    uint64_t amount;     // +0x20
    uint64_t pad28;
    int64_t timestamp;   // +0x30
};

static_assert(sizeof(GuildBankMoneyTx) == 0x38, "GuildBankMoneyTx size mismatch");

using LuaIsNumFn = int32_t (*)(void* L, int32_t idx);
using LuaToNumFn = double (*)(void* L, int32_t idx);
using LuaPushStrFn = void (*)(void* L, const char* s);
using LuaPushNilFn = void (*)(void* L);
using LuaPushNumFn = void (*)(void* L, double v);
using LuaErrorFn = int32_t (*)(void* L, const char* msg);
using NormalizeGuidFn = Guid128* (*)(Guid128* out, const Guid128* in);
using FindPlayerInfoFn = void* (*)(void* cache, uint32_t zero0, const Guid128* guid, uint32_t zero1);
using FormatPlayerNameFn = const char* (*)(void* info, char* buf, uint32_t bufLen, uint32_t zero);
using GetServerTimeFn = int64_t (*)();
using BuildQueryPktFn = void (*)(void* pkt, uint32_t tabIdx);
using SendPacketFn = void (*)(void* pkt);
using RefreshTabFn = void (*)();

const auto fn_luaIsNum = reinterpret_cast<LuaIsNumFn>(0x140590100ULL);
const auto fn_luaToNum = reinterpret_cast<LuaToNumFn>(0x1405915C0ULL);
const auto fn_luaPushStr = reinterpret_cast<LuaPushStrFn>(0x140590810ULL);
const auto fn_luaPushNil = reinterpret_cast<LuaPushNilFn>(0x1405907D0ULL);
const auto fn_luaPushNum = reinterpret_cast<LuaPushNumFn>(0x1405907F0ULL);
const auto fn_luaError = reinterpret_cast<LuaErrorFn>(0x140592120ULL);
const auto fn_normalizeGuid = reinterpret_cast<NormalizeGuidFn>(0x1402250A0ULL);
const auto fn_findPlayerInfo = reinterpret_cast<FindPlayerInfoFn>(0x1409BD090ULL);
const auto fn_formatPlayerName = reinterpret_cast<FormatPlayerNameFn>(0x1409BCFA0ULL);
const auto fn_getServerTime = reinterpret_cast<GetServerTimeFn>(0x1411CEFC0ULL);
const auto fn_buildQueryPkt = reinterpret_cast<BuildQueryPktFn>(0x1424C9250ULL);
const auto fn_sendPacket = reinterpret_cast<SendPacketFn>(0x1402BD910ULL);
const auto fn_refreshTab = reinterpret_cast<RefreshTabFn>(0x14109AC30ULL);

static const GuildBankMoneyTx* const g_moneyTxs = reinterpret_cast<const GuildBankMoneyTx*>(0x1431D1F30ULL);
static void* const g_nameCache = reinterpret_cast<void*>(0x142B8EA90ULL);
static const uint64_t* const g_guildBankGuidHi = reinterpret_cast<const uint64_t*>(0x1431D2510ULL);
static int32_t* const g_tabLogDirty = reinterpret_cast<int32_t*>(0x1431D24F0ULL);

static const char* const g_usageMoney = reinterpret_cast<const char*>(0x14280E4A0ULL);
static const char* const g_usageQuery = reinterpret_cast<const char*>(0x14280E408ULL);
static const char* const g_txDeposit = reinterpret_cast<const char*>(0x14280E480ULL);
static const char* const g_txWithdraw = reinterpret_cast<const char*>(0x14280E488ULL);
static const char* const g_txWithdrawTab = reinterpret_cast<const char*>(0x14280E4D0ULL);
static const char* const g_txBuyTab = reinterpret_cast<const char*>(0x14280E4E0ULL);
static const char* const g_txRepair = reinterpret_cast<const char*>(0x14280E4E8ULL);
static const char* const g_txDepositSum = reinterpret_cast<const char*>(0x14280E4F0ULL);

} // namespace

// 0x141845930 (635B) - Script_GetGuildBankMoneyTransaction
int32_t Script_GetGuildBankMoneyTransaction(void* L) {
    if (!fn_luaIsNum(L, 1)) {
        fn_luaError(L, g_usageMoney);
        return 0;
    }
    const uint8_t idx = static_cast<uint8_t>(static_cast<int32_t>(fn_luaToNum(L, 1)) - 1);
    const GuildBankMoneyTx* tx = (idx < 0x19u) ? (g_moneyTxs + idx) : nullptr;
    const char* typeStr = nullptr;
    switch (tx->type) {
    case 4:  typeStr = g_txDeposit; break;
    case 5:  typeStr = g_txWithdraw; break;
    case 8:  typeStr = g_txWithdrawTab; break;
    case 9:  typeStr = g_txBuyTab; break;
    case 6:  typeStr = g_txRepair; break;
    case 10: typeStr = g_txDepositSum; break;
    default: return 0;
    }

    fn_luaPushStr(L, typeStr);
    Guid128 guid = tx->guid;
    if (((guid.hi >> 58) & 0xFDu) != 0) {
        Guid128 zero{};
        Guid128 out{};
        fn_normalizeGuid(&out, &zero);
        guid = out;
    }
    if (guid.lo != 0) {
        void* info = fn_findPlayerInfo(g_nameCache, 0, &tx->guid, 0);
        if (info) {
            char nameBuf[0x132]{};
            fn_luaPushStr(L, fn_formatPlayerName(info, nameBuf, 0x132, 0));
        } else {
            fn_luaPushNil(L);
        }
    } else {
        fn_luaPushNil(L);
    }

    fn_luaPushNum(L, static_cast<double>(tx->amount));

    int64_t age = (fn_getServerTime() - tx->timestamp) / 3600;
    int32_t totalHours = static_cast<int32_t>(age);
    int32_t years = totalHours / 8760;
    totalHours -= years * 8760;
    int32_t months = totalHours / 720;
    totalHours -= months * 720;
    int32_t days = totalHours / 24;
    int32_t hours = totalHours - days * 24;

    fn_luaPushNum(L, static_cast<double>(years));
    fn_luaPushNum(L, static_cast<double>(months));
    fn_luaPushNum(L, static_cast<double>(days));
    fn_luaPushNum(L, static_cast<double>(hours));
    return 7;
}

// 0x141845BB0 (159B) - Script_QueryGuildBankLog
int32_t Script_QueryGuildBankLog(void* L) {
    if (!fn_luaIsNum(L, 1)) {
        fn_luaError(L, g_usageQuery);
        return 0;
    }
    const int32_t tab = static_cast<int32_t>(fn_luaToNum(L, 1));
    if (((*g_guildBankGuidHi >> 58) & 1u) != 0 && g_tabLogDirty[tab - 1] != 0) {
        uint8_t pkt[0x30]{};
        fn_buildQueryPkt(pkt, static_cast<uint32_t>(tab - 1));
        fn_sendPacket(pkt);
        g_tabLogDirty[tab - 1] = 0;
        return 0;
    }
    fn_refreshTab();
    return 0;
}

} // namespace wow
