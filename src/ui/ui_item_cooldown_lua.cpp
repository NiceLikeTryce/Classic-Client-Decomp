#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_1405907D0(void*); // 0x1405907D0
extern void sub_1405907F0(void*, double); // 0x1405907F0
extern const char* sub_140591520(void*, int32_t, size_t*); // 0x140591520
extern int32_t sub_1405916D0(void*, int32_t); // 0x1405916D0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern uint32_t sub_14070DA10(const void*, uint32_t); // 0x14070DA10
extern const char* sub_14095E710(void*, char*, uint32_t); // 0x14095E710
extern void sub_1409A6250(void*, const uint8_t*); // 0x1409A6250
extern uint8_t* w98c_item_rec_1409aa4e0(void* cache); // 0x1409AB0E0
extern int32_t sub_1409ABBC0(void*, uint32_t, const void*, const void*, uint32_t); // 0x1409ABBC0
extern const uint8_t* sub_1412457A0(const void*, int32_t); // 0x1412457A0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint8_t* sub_14132CD20(void*, uint64_t*, uint32_t, uint32_t); // 0x14132CD20
extern void* sub_1413D1030(void*, int32_t); // 0x1413D1030
extern uint8_t sub_1417ACBB0(const void*); // 0x1417ACBB0
extern int32_t sub_1417AD430(void* L, int32_t* outSlot, int32_t argIdx); // 0x1417AD430
extern void* sub_141A2D1F0(void* a, const char* b, uint32_t c); // 0x141A2D1F0
extern uint8_t g_data_1417A9BA0[]; // 0x1417A9BA0
extern uint8_t g_data_1428085C0[]; // 0x1428085C0
extern uint8_t g_data_1428085F0[]; // 0x1428085F0
extern uint8_t g_data_142808680[]; // 0x142808680
extern uint8_t g_data_142CFD0B0[]; // 0x142CFD0B0
}


namespace {

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct ItemCdPlayerDesc {
    uint8_t pad00[0x1F34];
    uint32_t mainHandSpell;
};
static_assert(offsetof(ItemCdPlayerDesc, mainHandSpell) == 0x1F34, "ItemCdPlayerDesc::mainHandSpell");

struct ItemCdPlayer {
    uint8_t pad00[0x10];
    const WowGuid128* guid;
    uint8_t pad18[0x11EA0];
    const ItemCdPlayerDesc* desc;
    uint8_t pad11EC0[0x17120];
    uint8_t invSlots[8];
};
static_assert(offsetof(ItemCdPlayer, guid) == 0x10, "ItemCdPlayer::guid");
static_assert(offsetof(ItemCdPlayer, desc) == 0x11EB8, "ItemCdPlayer::desc");
static_assert(offsetof(ItemCdPlayer, invSlots) == 0x28FE0, "ItemCdPlayer::invSlots");

struct ItemCdObj {
    uint8_t pad00[0x10];
    const struct {
        uint8_t pad00[0x10];
        uint32_t itemId;
    }* desc;
};

struct ItemCdReq {
    const void* tag;
    WowGuid128 guid;
};

}  // namespace

// 0x1417A9BA0 (602B) - Script_GetInventoryItemCooldown
extern "C" int32_t __cdecl Script_GetInventoryItemCooldown(void* L) {
    using LuaTypeFn = int32_t(__cdecl*)(void*, int32_t);
    using LuaToLStringFn = const char*(__cdecl*)(void*, int32_t, size_t*);
    using GetFuncNameFn = const char*(__cdecl*)(void*, char*, uint32_t);
    using LuaErrorFn = int32_t(__cdecl*)(void*, const char*, ...);
    using ParseSlotFn = int32_t(__cdecl*)(void*, int32_t*, int32_t);
    using GetPlayerFn = ItemCdPlayer*(__cdecl*)();
    using ResolveGuidFn = void(__cdecl*)(WowGuid128*, const char*, uint32_t);
    using IsValidUnitFn = uint8_t(__cdecl*)(const WowGuid128*);
    using QueryDbFn = int32_t(__cdecl*)(void*, uint32_t, const ItemCdReq*, const void*, uint32_t);
    using LuaPushNilFn = void(__cdecl*)(void*);
    using LuaPushNumFn = void(__cdecl*)(void*, double);
    using GetInvItemFn = ItemCdObj*(__cdecl*)(void*, int32_t);
    using TouchItemFn = void(__cdecl*)(ItemCdObj*, uint64_t*, uint32_t, uint32_t);
    using GetInspectItemFn = const uint8_t*(__cdecl*)(const WowGuid128*, int32_t);
    using InitHandleFn = void(__cdecl*)(void*, const uint8_t*);
    using ResolveHandleFn = const void*(__cdecl*)(void*);
    using GetItemSpellFn = uint32_t(__cdecl*)(const void*, uint32_t);

    const auto luaType = reinterpret_cast<LuaTypeFn>(&sub_1405916D0);
    const auto luaToLString = reinterpret_cast<LuaToLStringFn>(&sub_140591520);
    const auto getFuncName = reinterpret_cast<GetFuncNameFn>(&sub_14095E710);
    const auto luaError = reinterpret_cast<LuaErrorFn>(&sub_140592120);
    const auto parseSlot = reinterpret_cast<ParseSlotFn>(&sub_1417AD430);
    const auto getPlayer = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0);
    const auto resolveGuid = reinterpret_cast<ResolveGuidFn>(&sub_141A2D1F0);
    const auto isValidUnit = reinterpret_cast<IsValidUnitFn>(&sub_1417ACBB0);
    const auto queryDb = reinterpret_cast<QueryDbFn>(&sub_1409ABBC0);
    const auto luaPushNil = reinterpret_cast<LuaPushNilFn>(&sub_1405907D0);
    const auto luaPushNum = reinterpret_cast<LuaPushNumFn>(&sub_1405907F0);
    const auto getInvItem = reinterpret_cast<GetInvItemFn>(&sub_1413D1030);
    const auto touchItem = reinterpret_cast<TouchItemFn>(&sub_14132CD20);
    const auto getInspectItem = reinterpret_cast<GetInspectItemFn>(&sub_1412457A0);
    const auto initHandle = reinterpret_cast<InitHandleFn>(&sub_1409A6250);
    const auto resolveHandle = reinterpret_cast<ResolveHandleFn>(&w98c_item_rec_1409aa4e0);
    const auto getItemSpell = reinterpret_cast<GetItemSpellFn>(&sub_14070DA10);

    const char* usageFmt = reinterpret_cast<const char*>(g_data_142808680);
    auto* const dbItems = reinterpret_cast<void*>(g_data_142CFD0B0);
    const auto* tagA = reinterpret_cast<const void*>(g_data_1428085C0);
    const auto* tagB = reinterpret_cast<const void*>(g_data_1428085F0);
    const auto* selfFn = reinterpret_cast<const void*>(g_data_1417A9BA0);

    int32_t slot = 0;
    if (luaType(L, 1) != 4) {
        char fnName[0x400];
        luaError(L, usageFmt, getFuncName(L, fnName, sizeof(fnName)));
        return 0;
    }

    const char* unitTok = luaToLString(L, 1, nullptr);
    if (parseSlot(L, &slot, 2) == 0) {
        return 0;
    }
    ItemCdPlayer* player = getPlayer();
    if (player == nullptr) {
        return 0;
    }

    WowGuid128 guid{0ULL, 0ULL};
    resolveGuid(&guid, unitTok, 0U);
    if (guid.lo == 0ULL && guid.hi == 0ULL) {
        return 0;
    }
    if (isValidUnit(&guid) == 0U) {
        luaPushNil(L);
        return 1;
    }

    if (player->guid->lo == guid.lo && player->guid->hi == guid.hi) {
        uint32_t itemId = 0U;
        if (slot == -1) {
            itemId = player->desc->mainHandSpell;
            if (itemId == 0U) {
                luaPushNil(L);
                return 1;
            }
            ItemCdReq req{tagA, guid};
            if (queryDb(dbItems, itemId, &req, selfFn, 1U) != 0) {
                luaPushNil(L);
                return 1;
            }
        } else {
            ItemCdObj* item = getInvItem(player->invSlots, slot);
            if (item == nullptr) {
                luaPushNil(L);
                return 1;
            }
            uint64_t one = 1ULL;
            touchItem(item, &one, 0U, 0U);
            itemId = item->desc->itemId;
        }
        uint8_t handle[0x20]{};
        initHandle(handle, reinterpret_cast<const uint8_t*>(&itemId));
        const void* rec = resolveHandle(handle);
        if (rec == nullptr) {
            luaPushNil(L);
            return 1;
        }
        luaPushNum(L, static_cast<double>(getItemSpell(rec, itemId)));
        return 1;
    }

    const uint8_t* inspItem = getInspectItem(&guid, slot);
    if (inspItem == nullptr) {
        luaPushNil(L);
        return 1;
    }
    uint8_t handle[0x20]{};
    initHandle(handle, inspItem + 0x10);
    const uint32_t itemId = *reinterpret_cast<const uint32_t*>(handle);
    ItemCdReq req{tagB, guid};
    if (queryDb(dbItems, itemId, &req, selfFn, 1U) != 0) {
        luaPushNil(L);
        return 1;
    }
    const void* rec = resolveHandle(handle);
    if (rec == nullptr) {
        luaPushNil(L);
        return 1;
    }
    luaPushNum(L, static_cast<double>(getItemSpell(rec, itemId)));
    return 1;
}
