#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t sub_14050F884(const char* a, const char* b); // 0x14050F884
extern const char* sub_140591520(void*, int32_t, size_t*); // 0x140591520
extern void sub_1409C5B40(void*); // 0x1409C5B40
extern void sub_140A0AFF0(void*); // 0x140A0AFF0
extern void sub_140A9B6D0(void*); // 0x140A9B6D0
extern uint8_t w98c_sp_tgt2_1410c4860(); // 0x1410C5460
extern uint8_t w98c_sp_tgt1_1410c4870(); // 0x1410C5470
extern bool sub_1410DA670(); // 0x1410DA670
extern void sub_1410DEEB0(); // 0x1410DEEB0
extern uint32_t w98a_spell_ctx_rank_14110c2e0(); // 0x14110CEE0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void sub_1413341B0(void*, void*, int, void*); // 0x1413341B0
extern void* sub_1413D1030(void*, int32_t); // 0x1413D1030
extern void sub_14152BE90(uint32_t, const void*, uint32_t, uint32_t, uint8_t, uint64_t, uint64_t); // 0x14152BE90
extern void w98c_sp_tgt_item_1415d5ea0(void* g, int32_t z); // 0x1415D6AA0
extern void sub_1415D7720(uint32_t a, uint32_t b); // 0x1415D7720
extern void w98b_ui_err_1415d8e00(uint32_t code, ...); // 0x1415D9A00
extern void sub_14177EDD0(void*); // 0x14177EDD0
extern int sub_1417A84F0(); // 0x1417A84F0
extern uint32_t sub_1417A8CA0(void*); // 0x1417A8CA0
extern int32_t sub_1417AD430(void* L, int32_t* outSlot, int32_t argIdx); // 0x1417AD430
extern bool sub_141A2D230(const char*, int, void*, uint8_t, uint8_t); // 0x141A2D230
extern int sub_141A32F30(); // 0x141A32F30
extern uint8_t g_data_1431B6FF8[]; // 0x1431B6FF8
extern uint8_t g_data_1431B78E8[]; // 0x1431B78E8
}

namespace wow {

struct Guid128_w261 {
    uint64_t lo;
    uint64_t hi;
};

struct ItemPtrWrap_w261 {
    uint8_t       pad00[0x10];
    Guid128_w261* guidPtr; // +0x10
};
static_assert(offsetof(ItemPtrWrap_w261, guidPtr) == 0x10, "guidPtr");

struct PlayerMoney_w261 {
    uint8_t  pad000[0x870];
    uint64_t money; // +0x870
};
static_assert(offsetof(PlayerMoney_w261, money) == 0x870, "money");

struct PlayerObj_w261 {
    uint8_t          pad00000[0x11EB8];
    PlayerMoney_w261* activeData; // +0x11EB8
    uint8_t          pad11EC0[0x28FE0 - 0x11EC0];
    uint8_t          bagBase;     // +0x28FE0
};
static_assert(offsetof(PlayerObj_w261, activeData) == 0x11EB8, "activeData");
static_assert(offsetof(PlayerObj_w261, bagBase) == 0x28FE0, "bagBase");

struct UseItemCtx_w261 {
    uint64_t q00;
    uint32_t serverTime;
    uint32_t pad0C;
    uint32_t d10;
    uint16_t w14;
    uint8_t  b16;
    uint8_t  hasUnit;
    uint32_t isCursor;
    uint8_t  b1C;
    uint8_t  pad1D[3];
};
static_assert(offsetof(UseItemCtx_w261, isCursor) == 0x18, "isCursor");

struct NetPacket_w261 {
    uint8_t data[0x90];
};

// 0x1417AA570 (589B) - Script_UseInventoryItem
int Script_UseInventoryItem_w261(void* luaState) {
    using GetSlotFn     = int(__fastcall*)(void*, int*, int);
    using GetTimeFn     = uint32_t(__fastcall*)();
    using ToLStringFn   = const char*(__fastcall*)(void*, int, size_t*);
    using ResolveGuidFn = bool(__fastcall*)(const char*, int, Guid128_w261*, uint8_t, uint8_t);
    using StricmpFn     = int(__fastcall*)(const char*, const char*);
    using GetPlayerFn   = PlayerObj_w261*(__fastcall*)();
    using NotifyFn      = void(__fastcall*)(int, int);
    using GetItemFn     = ItemPtrWrap_w261*(__fastcall*)(void*, int);
    using BoolFn        = bool(__fastcall*)();
    using IntFn         = int(__fastcall*)();
    using VoidFn        = void(__fastcall*)();
    using GetPriceFn    = uint32_t(__fastcall*)(ItemPtrWrap_w261*);
    using ErrCodeFn     = void(__fastcall*)(int);
    using PktInitFn     = void(__fastcall*)(void*);
    using SendEvtFn     = void(__fastcall*)(uint32_t, int, void*, int, uint64_t, uint64_t);
    using CfgInitFn     = void(__fastcall*)(void*);
    using CfgSendFn     = void(__fastcall*)(void*);
    using DeleteItemFn  = void(__fastcall*)(Guid128_w261*);
    using ItemUseFn     = void(__fastcall*)(ItemPtrWrap_w261*, Guid128_w261*, int, UseItemCtx_w261*);
    using SellItemFn    = void(__fastcall*)(Guid128_w261*, int);

    int slot = 0;
    if (!reinterpret_cast<GetSlotFn>(&sub_1417AD430)(luaState, &slot, 1)) {
        return 0;
    }
    if (slot == -1) {
        return 0;
    }

    UseItemCtx_w261 ctx{};
    ctx.serverTime = reinterpret_cast<GetTimeFn>(&w98a_spell_ctx_rank_14110c2e0)();

    const char* target = reinterpret_cast<ToLStringFn>(&sub_140591520)(luaState, 2, nullptr);
    Guid128_w261 targetGuid{};
    if (target && target[0] != '\0') {
        ctx.hasUnit = 1;
        if (!reinterpret_cast<ResolveGuidFn>(&sub_141A2D230)(target, 1, &targetGuid, 1, 0)) {
            ctx.hasUnit = 0;
            if (reinterpret_cast<StricmpFn>(&sub_14050F884)(target, "cursor") != 0) {
                return 0;
            }
            ctx.isCursor = 1;
        }
    } else {
        ctx.hasUnit = 0;
    }

    PlayerObj_w261* player = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0)();
    if (!player) {
        return 0;
    }

    reinterpret_cast<NotifyFn>(&sub_1415D7720)(1, 1);
    ItemPtrWrap_w261* item = reinterpret_cast<GetItemFn>(&sub_1413D1030)(&player->bagBase, slot);
    if (!item) {
        return 0;
    }

    if (reinterpret_cast<BoolFn>(&sub_1410DA670)() &&
        !reinterpret_cast<BoolFn>(&w98c_sp_tgt1_1410c4870)() &&
        !reinterpret_cast<BoolFn>(&w98c_sp_tgt2_1410c4860)()) {
        reinterpret_cast<VoidFn>(&sub_1410DEEB0)();
    }

    if (reinterpret_cast<BoolFn>(&sub_1410DA670)() ||
        reinterpret_cast<BoolFn>(&w98c_sp_tgt2_1410c4860)()) {
        reinterpret_cast<SellItemFn>(&w98c_sp_tgt_item_1415d5ea0)(item->guidPtr, 0);
        return 0;
    }

    if (reinterpret_cast<IntFn>(&sub_141A32F30)() == 0x11 &&
        reinterpret_cast<IntFn>(&sub_1417A84F0)() != 0) {
        uint64_t money = player->activeData->money;
        uint32_t price = reinterpret_cast<GetPriceFn>(&sub_1417A8CA0)(item);
        if (static_cast<uint64_t>(price) > money) {
            reinterpret_cast<ErrCodeFn>(&w98b_ui_err_1415d8e00)(0x29);
            return 0;
        }
        uint8_t msg[0x90]{};
        reinterpret_cast<PktInitFn>(&sub_140A0AFF0)(msg);
        reinterpret_cast<SendEvtFn>(&sub_14152BE90)(0x1F3A, 0, msg, 0, 0, 0);

        NetPacket_w261 pkt{};
        reinterpret_cast<CfgInitFn>(&sub_140A9B6D0)(&pkt);
        const auto* globalGuid = reinterpret_cast<const Guid128_w261*>(g_data_1431B78E8);
        auto* outGuid = reinterpret_cast<Guid128_w261*>(msg - 0x30);
        outGuid[0] = *globalGuid;
        outGuid[1] = *item->guidPtr;
        msg[0x10] = 0;
        reinterpret_cast<CfgSendFn>(&sub_1409C5B40)(msg);
        return 0;
    }

    uint64_t flags = *reinterpret_cast<const uint64_t*>(g_data_1431B6FF8);
    if (static_cast<uint8_t>(flags >> 0x3A) != 0) {
        reinterpret_cast<DeleteItemFn>(&sub_14177EDD0)(item->guidPtr);
        return 0;
    }

    reinterpret_cast<ItemUseFn>(&sub_1413341B0)(item, &targetGuid, 0, &ctx);
    return 0;
}

} // namespace wow
