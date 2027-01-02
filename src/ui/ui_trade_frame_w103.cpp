// 0x14181AD90 (329B) - TradeFrame_SetItemSlot
// 0x14181AEE0 (748B) - TradeFrame_HandleTradeStatus
// Reconstructed from orig/wow_world_module.exe (TradeFrame.cpp)

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct Guid16 {
    uint64_t lo;
    uint64_t hi;
};

using FnGetLocalPlayer = uint8_t* (*)();
using FnGetObjByGuid = uint8_t* (*)(const Guid16* guid, uint32_t typeMask, const char* file, int32_t line);
using FnItemBool = bool (*)(uint8_t* item);
using FnFireTradeReset = void (*)(uint8_t flag);
using FnPacketInit = void (*)(void* pkt);
using FnGetBagSlot = uint8_t (*)(uint8_t* player, const Guid16* itemGuid);
using FnPacketSend = void (*)(void* pkt);
using FnFireTradeSlot = void (*)(uint32_t slot1Based);
using FnTradePreStatus = void (*)(const Guid16* partnerGuid, const Guid16* itemGuid, uint32_t status, uint32_t extra);
using FnSetTargetLocked = void (*)(const Guid16* guid, uint8_t locked);
using FnCloseNpcGossip = void (*)(const Guid16* guid, uint32_t flag);
using FnClearTradeItem = void (*)(void* slot);
using FnFireSimple = void (*)();
using FnResetNpcDialog = void (*)(const Guid16* guid);
using FnTradeCheckState = bool (*)(void* mgr);
using FnSetTradeUiFlag = void (*)(uint32_t a, uint32_t b);
using FnGetCursorItem = void (*)(Guid16* outItem, Guid16* outBag, uint8_t* outFlag);

} // namespace

int32_t TradeFrame_SetItemSlot(int32_t slot, const Guid16* bagGuid, const Guid16* itemGuid, uint8_t slotIdx) {
    if (static_cast<uint32_t>(slot) > 6) {
        return 0;
    }
    uint8_t* player = reinterpret_cast<FnGetLocalPlayer>(0x1412696F0)();
    if (!player) {
        return 0;
    }

    const char* file =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\TradeFrame.cpp";
    if ((bagGuid->hi >> 0x3A) == 0) {
        if (slot == 6) {
            reinterpret_cast<FnFireTradeReset>(0x14109C730)(0);
        }
    } else {
        uint8_t* item = reinterpret_cast<FnGetObjByGuid>(0x141485370)(bagGuid, 2, file, 0x2B7);
        if (item) {
            bool isBound = reinterpret_cast<FnItemBool>(0x141330DC0)(item) &&
                           !reinterpret_cast<FnItemBool>(0x141330EF0)(item);
            if (slot == 6) {
                reinterpret_cast<FnFireTradeReset>(0x14109C730)(isBound ? 1 : 0);
            }
        }
    }

    uint8_t* slotMem = reinterpret_cast<uint8_t*>(0x1431C22A0) + static_cast<size_t>(slot) * 0x28;
    std::memcpy(slotMem + 0x20, bagGuid, 16);
    std::memcpy(slotMem + 0x30, itemGuid, 16);
    slotMem[0x40] = slotIdx;

    uint8_t pkt[0x30] = {};
    if ((bagGuid->hi >> 0x3A) != 0) {
        reinterpret_cast<FnPacketInit>(0x140A85790)(pkt);
        uint8_t* payload = *reinterpret_cast<uint8_t**>(pkt + 0x20);
        payload[0] = static_cast<uint8_t>(slot);
        payload[1] = reinterpret_cast<FnGetBagSlot>(0x141269300)(player, itemGuid);
        payload[2] = slotIdx;
    } else {
        reinterpret_cast<FnPacketInit>(0x140A7FC90)(pkt);
        uint8_t* payload = *reinterpret_cast<uint8_t**>(pkt + 0x20);
        payload[0] = static_cast<uint8_t>(slot);
    }
    reinterpret_cast<FnPacketSend>(0x1402BD910)(pkt);
    ++(*reinterpret_cast<uint32_t*>(0x1431C229C));
    reinterpret_cast<FnFireTradeSlot>(0x14109C720)(static_cast<uint32_t>(slot + 1));
    return 1;
}

void TradeFrame_HandleTradeStatus(const Guid16* partnerGuid, const Guid16* itemGuid, uint32_t status, uint32_t extra) {
    reinterpret_cast<FnTradePreStatus>(0x14181B3A0)(partnerGuid, itemGuid, status, extra);
    const auto clearSlot = reinterpret_cast<FnClearTradeItem>(0x140B1B770);

    if ((partnerGuid->hi >> 0x3A) == 0) {
        if ((*reinterpret_cast<const uint64_t*>(0x1431C2A28) >> 0x3A) == 0) {
            return;
        }
        auto* locked = reinterpret_cast<Guid16*>(0x1431C2A40);
        if ((locked->hi >> 0x3A) != 0) {
            reinterpret_cast<FnSetTargetLocked>(0x1415F3A00)(locked, 1);
            *locked = {};
        }
        *reinterpret_cast<uint32_t*>(0x1431C2288) = status;
        Guid16 prevPartner = *reinterpret_cast<const Guid16*>(0x1431C2A20);
        reinterpret_cast<FnCloseNpcGossip>(0x1415D88E0)(&prevPartner, 0);
        *reinterpret_cast<Guid16*>(0x1431C2A20) = {};
        *reinterpret_cast<Guid16*>(0x1431C2A30) = {};
        *reinterpret_cast<uint32_t*>(0x1431C2290) = 0;
        std::memset(reinterpret_cast<void*>(0x1431C22A0), 0, 0x138);
        std::memset(reinterpret_cast<void*>(0x1431C23E0), 0, 0x20);
        for (int i = 0; i < 7; ++i) {
            clearSlot(reinterpret_cast<uint8_t*>(0x1431C2400) + static_cast<size_t>(i) * 0xE0);
        }
        reinterpret_cast<FnFireSimple>(0x14109C700)();
        reinterpret_cast<FnFireSimple>(0x1418C2BF0)();
        uint8_t pkt[0x30] = {};
        reinterpret_cast<FnPacketInit>(0x140A806B0)(pkt);
        reinterpret_cast<FnPacketSend>(0x1402BD910)(pkt);
        return;
    }

    reinterpret_cast<FnFireSimple>(0x1416C25A0)();
    reinterpret_cast<FnResetNpcDialog>(0x1415E9270)(partnerGuid);
    *reinterpret_cast<Guid16*>(0x1431C2A20) = *partnerGuid;
    *reinterpret_cast<Guid16*>(0x1431C2A30) = *itemGuid;
    *reinterpret_cast<uint32_t*>(0x1431C2298) = extra;
    *reinterpret_cast<uint32_t*>(0x1431C2280) = 0;
    *reinterpret_cast<uint32_t*>(0x1431C2284) = 0;
    std::memset(reinterpret_cast<void*>(0x1431C22A0), 0, 0x138);
    std::memset(reinterpret_cast<void*>(0x1431C23E0), 0, 0x20);
    for (int i = 0; i < 7; ++i) {
        clearSlot(reinterpret_cast<uint8_t*>(0x1431C2400) + static_cast<size_t>(i) * 0xE0);
    }

    if (*reinterpret_cast<const uint32_t*>(0x1431C228C) != 0) {
        void* tradeMgr = *reinterpret_cast<void**>(0x143171610);
        if (!tradeMgr || reinterpret_cast<FnTradeCheckState>(0x1418194E0)(tradeMgr)) {
            reinterpret_cast<FnSetTradeUiFlag>(0x1415D7720)(1, 0);
            reinterpret_cast<FnFireSimple>(0x14109C6E0)();
            reinterpret_cast<FnFireSimple>(0x141099DE0)();
            return;
        }
    }

    Guid16 curItem{};
    Guid16 curBag{};
    uint8_t curFlag = 0;
    reinterpret_cast<FnGetCursorItem>(0x1415DD5F0)(&curItem, &curBag, &curFlag);
    if ((curItem.hi >> 0x3A) == 0 || (curBag.hi >> 0x3A) == 0) {
        return;
    }

    const char* file =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\TradeFrame.cpp";
    uint8_t* item = reinterpret_cast<FnGetObjByGuid>(0x141485370)(&curItem, 2, file, 0xF0);
    if (!item || !reinterpret_cast<FnItemBool>(0x141330DC0)(item)) {
        return;
    }
    if (reinterpret_cast<FnItemBool>(0x141331090)(item) &&
        *reinterpret_cast<const uint32_t*>(0x1431C2298) != 0) {
        return;
    }
    if (!reinterpret_cast<FnItemBool>(0x141331B40)(item)) {
        return;
    }
    bool notSoulbound = !reinterpret_cast<FnItemBool>(0x141330EF0)(item);
    reinterpret_cast<FnFireTradeReset>(0x14109C730)(notSoulbound ? 1 : 0);
    reinterpret_cast<FnSetTradeUiFlag>(0x1415D7720)(0, 1);
    TradeFrame_SetItemSlot(6, &curItem, &curBag, curFlag);
    *reinterpret_cast<uint32_t*>(0x1431C22A0) = 1;
    *reinterpret_cast<uint32_t*>(0x1431C23E0) = 1;
    reinterpret_cast<FnFireSimple>(0x14109C760)();
}

} // namespace wow
