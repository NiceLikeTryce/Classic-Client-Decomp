// 0x1417A4D20 (1166B) - Script_GetMerchantItemInfo
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>

namespace wow {

namespace {

using FnLuaIsNumber = int (*)(void* L, int idx);
using FnLuaError = void (*)(void* L, const char* msg);
using FnLuaToNumber = double (*)(void* L, int idx);
using FnLuaPushString = void (*)(void* L, const char* s);
using FnLuaPushNil = void (*)(void* L);
using FnLuaPushUInt = void (*)(void* L, uint32_t val);
using FnLuaPushNumber = void (*)(void* L, double val);
using FnLuaPushBoolean = void (*)(void* L, int val);
using FnLuaPushInteger = void (*)(void* L, int val);
using FnGetLocalPlayer = uint8_t* (*)();
using FnGetItemSparse = uint8_t* (*)(void* itemInfo);
using FnGetItemName = const char* (*)(uint8_t* rec, uint32_t zero);
using FnGetItemMinLevel = int32_t (*)(void* itemInfo);
using FnGetItemIcon = uint32_t (*)(void* itemInfo, uint32_t zero);
using FnDb2GetRecord = uint8_t* (*)(void* db2, uint32_t id, uint32_t a, uint32_t* outStatus);
using FnGetCurrencyIcon = uint32_t (*)(uint32_t currencyId, uint8_t* rec);
using FnCurrencyHasFlag = bool (*)(uint8_t* rec, uint32_t flag);
using FnGetItemReqRep = uint16_t (*)(uint8_t* rec);
using FnGetItemReqFaction = int8_t (*)(uint8_t* rec);
using FnPlayerMeetsRep = bool (*)(uint32_t faction, uint32_t level);
using FnGetItemReqSkill = uint8_t (*)(uint8_t* rec);
using FnGetItemReqSkillRank = uint8_t (*)(uint8_t* rec);
using FnGetSkillLine = uint32_t (*)(uint32_t skillId);
using FnPlayerMeetsSkill = bool (*)(uint8_t* rec, uint32_t skillLine, uint32_t rank);
using FnGetItemReqFlags = uint8_t (*)(uint8_t* rec);
using FnGetItemReqClass = uint8_t (*)(uint8_t* rec);
using FnGetSpellRec = void* (*)(uint32_t id);
using FnGetReqExtraKey = uint16_t (*)(uint8_t* rec, int64_t idx);
using FnGetReqExtraVal = uint32_t (*)(uint8_t* rec, int64_t idx);
using FnCheckReqExtra = bool (*)(uint32_t key, uint32_t val);
using FnPlayerCanUseItem = int32_t (*)(uint8_t* player, void* itemInfo, uint32_t* outStatus);

struct MerchantItemEntry {
    uint32_t pad00;
    uint32_t kind;        // +0x04 (1=item, 2=currency)
    uint32_t itemId;      // +0x08
    uint8_t pad0C[0x80 - 0x0C];
    int32_t stackCount;   // +0x80
    uint32_t pad84;
    uint64_t price;       // +0x88
    uint32_t pad90;
    int32_t maxStack;     // +0x94
    uint32_t reqRecordId; // +0x98
    int32_t unavailable;  // +0x9C
    uint8_t padA0[0x08];
};

static_assert(sizeof(MerchantItemEntry) == 0xA8, "MerchantItemEntry size");

} // namespace

int Script_GetMerchantItemInfo(void* L) {
    if (reinterpret_cast<FnLuaIsNumber>(0x140590100)(L, 1) == 0) {
        reinterpret_cast<FnLuaError>(0x140592120)(L, "Usage: GetMerchantItemInfo(index)");
        return 0;
    }

    int32_t index = static_cast<int32_t>(reinterpret_cast<FnLuaToNumber>(0x1405915C0)(L, 1));
    int32_t zeroBased = index - 1;
    if (zeroBased < 0 || zeroBased >= *reinterpret_cast<const int32_t*>(0x1431B7900)) {
        return 0;
    }
    if ((*reinterpret_cast<const uint64_t*>(0x1431B78F0) >> 0x3A) == 0) {
        return 0;
    }

    auto* base = *reinterpret_cast<MerchantItemEntry**>(0x1431B78F8);
    MerchantItemEntry* entry = &base[zeroBased];
    if (!entry || entry->itemId == 0) {
        return 0;
    }

    const auto pushStr = reinterpret_cast<FnLuaPushString>(0x140590810);
    const auto pushNil = reinterpret_cast<FnLuaPushNil>(0x1405907D0);
    const auto pushUInt = reinterpret_cast<FnLuaPushUInt>(0x140966660);
    const auto pushNum = reinterpret_cast<FnLuaPushNumber>(0x1405907F0);
    const auto pushBool = reinterpret_cast<FnLuaPushBoolean>(0x140590540);
    const auto pushInt = reinterpret_cast<FnLuaPushInteger>(0x140590700);
    const auto db2Get = reinterpret_cast<FnDb2GetRecord>(0x1408644B0);

    uint8_t* player = reinterpret_cast<FnGetLocalPlayer>(0x1412696F0)();
    int32_t maxStack = entry->maxStack;
    bool isUsable = true;
    uint8_t* sparse = nullptr;

    if (entry->kind == 1) {
        sparse = reinterpret_cast<FnGetItemSparse>(0x1417A8990)(&entry->itemId);
        if (sparse) {
            pushStr(L, reinterpret_cast<FnGetItemName>(0x14070EA90)(sparse, 0));
            int32_t reqLevel = reinterpret_cast<FnGetItemMinLevel>(0x14132EEE0)(&entry->itemId);
            if (reqLevel != 0 && player) {
                uint8_t* pData = *reinterpret_cast<uint8_t**>(player + 0x188);
                if (*reinterpret_cast<const int32_t*>(pData + 0x124) < reqLevel) {
                    isUsable = false;
                }
            }
        } else {
            pushNil(L);
        }
        pushUInt(L, reinterpret_cast<FnGetItemIcon>(0x14132C6F0)(&entry->itemId, 0));
    } else {
        uint32_t st = 0;
        uint8_t* curRec = db2Get(reinterpret_cast<void*>(0x142CF5C70), entry->itemId, 0, &st);
        if (!curRec) {
            return 0;
        }
        int32_t nameOff = *reinterpret_cast<const int32_t*>(curRec);
        const char* name = nameOff != 0 ? reinterpret_cast<const char*>(curRec + nameOff)
                                        : reinterpret_cast<const char*>(0x1425E2615);
        pushStr(L, name);
        pushUInt(L, reinterpret_cast<FnGetCurrencyIcon>(0x141773F80)(entry->itemId, curRec));
        if (reinterpret_cast<FnCurrencyHasFlag>(0x1407C7670)(curRec, 8)) {
            maxStack /= 100;
        }
    }

    pushNum(L, static_cast<double>(entry->price));
    pushNum(L, static_cast<double>(maxStack));
    pushNum(L, static_cast<double>(entry->stackCount));

    uint32_t st = 0;
    uint8_t* reqRec = db2Get(reinterpret_cast<void*>(0x142CD5B50), entry->reqRecordId, 0, &st);
    if (reqRec) {
        uint16_t reqFaction = reinterpret_cast<FnGetItemReqRep>(0x1417A82A0)(reqRec);
        int8_t reqRep = reinterpret_cast<FnGetItemReqFaction>(0x1417A7610)(reqRec);
        if (reqFaction != 0 && reqRep >= 0 && reqRep < 6) {
            if (!reinterpret_cast<FnPlayerMeetsRep>(0x1418285D0)(reqRep, reqFaction)) {
                isUsable = false;
            }
        }

        uint8_t reqSkill = reinterpret_cast<FnGetItemReqSkill>(0x1417A7D10)(reqRec);
        if (reqSkill != 0) {
            uint32_t st2 = 0;
            uint8_t* skillRec = db2Get(reinterpret_cast<void*>(0x142D15F30), reqSkill, 0, &st2);
            if (!skillRec) {
                isUsable = false;
            } else {
                uint8_t rank = reinterpret_cast<FnGetItemReqSkillRank>(0x1417A7EE0)(reqRec);
                uint32_t skillLine = reinterpret_cast<FnGetSkillLine>(0x1417CE6F0)(reqSkill);
                if (!reinterpret_cast<FnPlayerMeetsSkill>(0x14237C810)(skillRec, skillLine, rank)) {
                    isUsable = false;
                }
            }
        }

        if ((reinterpret_cast<FnGetItemReqFlags>(0x1417A7B50)(reqRec) & 1) != 0) {
            uint8_t* pData = *reinterpret_cast<uint8_t**>(player + 0x188);
            if ((*reinterpret_cast<const uint64_t*>(pData + 0x344) >> 0x3A) == 0) {
                isUsable = false;
            }
        }

        uint8_t reqClass = reinterpret_cast<FnGetItemReqClass>(0x1417A80B0)(reqRec);
        if (reqClass != 0 && !reinterpret_cast<FnGetSpellRec>(0x141756D00)(reqClass)) {
            isUsable = false;
        }

        const auto* masks = reinterpret_cast<const uint32_t*>(0x142807BD8);
        for (int64_t i = 0; i < 5; ++i) {
            uint16_t key = reinterpret_cast<FnGetReqExtraKey>(0x1417A78E0)(reqRec, i);
            if (key == 0) {
                continue;
            }
            uint32_t val = reinterpret_cast<FnGetReqExtraVal>(0x1417A7A80)(reqRec, i);
            if (val == 0) {
                continue;
            }
            if ((reinterpret_cast<FnGetItemReqFlags>(0x1417A7B50)(reqRec) & masks[i]) == 0) {
                continue;
            }
            if (!reinterpret_cast<FnCheckReqExtra>(0x141774970)(key, val)) {
                isUsable = false;
            }
        }
    }

    int purchasable = (entry->unavailable == 0 && isUsable) ? 1 : 0;
    if (entry->kind == 1) {
        pushBool(L, purchasable);
        int usableItem = 0;
        if (player && sparse) {
            uint32_t outSt = 0;
            usableItem = reinterpret_cast<FnPlayerCanUseItem>(0x141265F20)(player, &entry->itemId, &outSt) != 0 ? 1 : 0;
        }
        pushBool(L, usableItem);
    } else {
        pushBool(L, purchasable);
        pushBool(L, purchasable);
    }

    pushBool(L, reqRec != nullptr ? 1 : 0);
    if (entry->kind == 2) {
        pushInt(L, static_cast<int>(entry->itemId));
    } else {
        pushNil(L);
    }
    return 9;
}

} // namespace wow
