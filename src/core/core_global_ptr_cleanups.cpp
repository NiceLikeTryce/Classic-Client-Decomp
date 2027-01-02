#include "wow/core.h"
#include <cstdint>

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

struct CoreOwnedGlobalBuffer {
    void* data;           // +0x00
    std::uint8_t pad08[0x08];
    std::uint64_t capTag; // +0x10
};

struct CoreOwnedAddrSlot {
    void* addr;           // +0x00
    std::uint64_t pad08;  // +0x08
    std::uint64_t family; // +0x10
};

extern CoreOwnedGlobalBuffer g_coreOwnedBuf_142B8DD70; // 0x142B8DD70
extern CoreOwnedGlobalBuffer g_coreOwnedBuf_142C90828; // 0x142C90828
extern CoreOwnedGlobalBuffer g_coreOwnedBuf_142C90988; // 0x142C90988
extern CoreOwnedGlobalBuffer g_coreOwnedBuf_142C92580; // 0x142C92580
extern CoreOwnedGlobalBuffer g_coreOwnedBuf_142C92638; // 0x142C92638
extern CoreOwnedGlobalBuffer g_coreOwnedBuf_142C92650; // 0x142C92650
extern CoreOwnedGlobalBuffer g_coreOwnedBuf_142CA5420; // 0x142CA5420
extern CoreOwnedGlobalBuffer g_coreOwnedBuf_142CA5440; // 0x142CA5440
extern CoreOwnedGlobalBuffer g_coreOwnedBuf_142CB7730; // 0x142CB7730
extern CoreOwnedGlobalBuffer g_coreOwnedBuf_142D1E598; // 0x142D1E598
extern CoreOwnedGlobalBuffer g_coreOwnedBuf_142F9D188; // 0x142F9D188
extern CoreOwnedGlobalBuffer g_coreOwnedBuf_1431A6988; // 0x1431A6988
extern CoreOwnedGlobalBuffer g_coreOwnedBuf_1431ADF38; // 0x1431ADF38
extern CoreOwnedGlobalBuffer g_coreOwnedBuf_1431ADF60; // 0x1431ADF60
extern CoreOwnedGlobalBuffer g_coreOwnedBuf_1431ADF78; // 0x1431ADF78
extern CoreOwnedGlobalBuffer g_coreOwnedBuf_1431ADFD0; // 0x1431ADFD0
extern CoreOwnedGlobalBuffer g_coreOwnedBuf_1431ADFE8; // 0x1431ADFE8
extern CoreOwnedGlobalBuffer g_coreOwnedBuf_1431B4730; // 0x1431B4730
extern CoreOwnedGlobalBuffer g_coreOwnedBuf_1431C1F68; // 0x1431C1F68
extern CoreOwnedGlobalBuffer g_coreOwnedBuf_1431F6990; // 0x1431F6990
extern CoreOwnedAddrSlot g_coreOwnedAddr_142C92050; // 0x142C92050
extern CoreOwnedAddrSlot g_coreOwnedAddr_142CA7FF8; // 0x142CA7FF8
extern CoreOwnedAddrSlot g_coreOwnedAddr_142CA8D60; // 0x142CA8D60
extern CoreOwnedAddrSlot g_coreOwnedAddr_142CACCE0; // 0x142CACCE0
extern CoreOwnedAddrSlot g_coreOwnedAddr_142CC9390; // 0x142CC9390
extern CoreOwnedAddrSlot g_coreOwnedAddr_142D21240; // 0x142D21240
extern CoreOwnedAddrSlot g_coreOwnedAddr_142F44CC0; // 0x142F44CC0
extern CoreOwnedAddrSlot g_coreOwnedAddr_142F456E0; // 0x142F456E0
extern CoreOwnedAddrSlot g_coreOwnedAddr_142F879F0; // 0x142F879F0
extern CoreOwnedAddrSlot g_coreOwnedAddr_142F87C28; // 0x142F87C28
extern CoreOwnedAddrSlot g_coreOwnedAddr_1431EFE70; // 0x1431EFE70
extern CoreOwnedAddrSlot g_coreOwnedAddr_1431F42E0; // 0x1431F42E0
extern CoreOwnedAddrSlot g_coreOwnedAddr_1431F48D8; // 0x1431F48D8
extern CoreOwnedAddrSlot g_coreOwnedAddr_1431F4900; // 0x1431F4900
extern CoreOwnedAddrSlot g_coreOwnedAddr_1431F5410; // 0x1431F5410
extern CoreOwnedAddrSlot g_coreOwnedAddr_1431F63B0; // 0x1431F63B0
extern CoreOwnedAddrSlot g_coreOwnedAddr_1431F6400; // 0x1431F6400
extern CoreOwnedAddrSlot g_coreOwnedAddr_143254030; // 0x143254030

// 0x1425A9550 (65B)
void CoreGlobal_ReleaseOwned_1425A9550() {
    if ((g_coreOwnedBuf_142C90828.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_142C90828.data, ".PEAVCGConversation_C@@", -6, 0);
        g_coreOwnedBuf_142C90828.data = nullptr;
    }
}

// 0x1425A9620 (65B)
void CoreGlobal_ReleaseOwned_1425A9620() {
    if ((g_coreOwnedBuf_142C90988.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_142C90988.data, ".PEAVOsNotifyDir@@", -6, 0);
        g_coreOwnedBuf_142C90988.data = nullptr;
    }
}

// 0x1425A9840 (65B)
void CoreGlobal_ReleaseOwned_1425A9840() {
    if ((g_coreOwnedBuf_142C92580.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_142C92580.data, ".?AW4KEY@@", -6, 0);
        g_coreOwnedBuf_142C92580.data = nullptr;
    }
}

// 0x1425A9960 (65B)
void CoreGlobal_ReleaseOwned_1425A9960() {
    if ((g_coreOwnedBuf_142C92638.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_142C92638.data, ".?AVC3Vector@@", -6, 0);
        g_coreOwnedBuf_142C92638.data = nullptr;
    }
}

// 0x1425A99B0 (65B)
void CoreGlobal_ReleaseOwned_1425A99B0() {
    if ((g_coreOwnedBuf_142C92650.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_142C92650.data, ".?AVC2Vector@@", -6, 0);
        g_coreOwnedBuf_142C92650.data = nullptr;
    }
}

// 0x1425AA050 (65B)
void CoreGlobal_ReleaseOwned_1425AA050() {
    if ((g_coreOwnedBuf_142CA5440.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_142CA5440.data, ".?AU?$pair@P6AXPEAUHWND__@@PEAX@ZPEAX@blz@@", -6, 0);
        g_coreOwnedBuf_142CA5440.data = nullptr;
    }
}

// 0x1425AA0A0 (65B)
void CoreGlobal_ReleaseOwned_1425AA0A0() {
    if ((g_coreOwnedBuf_142CA5420.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_142CA5420.data, ".?AU?$pair@P6AXPEAX@ZPEAX@blz@@", -6, 0);
        g_coreOwnedBuf_142CA5420.data = nullptr;
    }
}

// 0x1425ABE80 (65B)
void CoreGlobal_ReleaseOwned_1425ABE80() {
    if ((g_coreOwnedBuf_142CB7730.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_142CB7730.data, ".PEAX", -6, 0);
        g_coreOwnedBuf_142CB7730.data = nullptr;
    }
}

// 0x1425AC180 (65B)
void CoreGlobal_ReleaseOwned_1425AC180() {
    if ((g_coreOwnedBuf_142CB7730.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_142CB7730.data, ".PEAX", -6, 0);
        g_coreOwnedBuf_142CB7730.data = nullptr;
    }
}

// 0x1425AC1E0 (65B)
void CoreGlobal_ReleaseOwned_1425AC1E0() {
    if ((g_coreOwnedBuf_142CB7730.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_142CB7730.data, ".PEAX", -6, 0);
        g_coreOwnedBuf_142CB7730.data = nullptr;
    }
}

// 0x1425AD8D0 (65B)
void CoreGlobal_ReleaseOwned_1425AD8D0() {
    if ((g_coreOwnedBuf_142B8DD70.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_142B8DD70.data, ".?AV?$reference_wrapper@VDBCacheWrapperBase@@@blz@@", -6, 0);
        g_coreOwnedBuf_142B8DD70.data = nullptr;
    }
}

// 0x1425B41A0 (65B)
void CoreGlobal_ReleaseOwned_1425B41A0() {
    if ((g_coreOwnedBuf_142D1E598.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_142D1E598.data, ".?AUPortalEffect@@", -6, 0);
        g_coreOwnedBuf_142D1E598.data = nullptr;
    }
}

// 0x1425BBB90 (65B)
void CoreGlobal_ReleaseOwned_1425BBB90() {
    if ((g_coreOwnedBuf_142F9D188.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_142F9D188.data, ".PEAVTextEffectObject@@", -6, 0);
        g_coreOwnedBuf_142F9D188.data = nullptr;
    }
}

// 0x1425C1F40 (65B)
void CoreGlobal_ReleaseOwned_1425C1F40() {
    if ((g_coreOwnedBuf_1431A6988.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_1431A6988.data, ".?AUJamVASTransferWowAccount@@", -6, 0);
        g_coreOwnedBuf_1431A6988.data = nullptr;
    }
}

// 0x1425C2920 (65B)
void CoreGlobal_ReleaseOwned_1425C2920() {
    if ((g_coreOwnedBuf_1431ADF78.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_1431ADF78.data, ".?AUBattlegroundCapturePointInfo@@", -6, 0);
        g_coreOwnedBuf_1431ADF78.data = nullptr;
    }
}

// 0x1425C2980 (65B)
void CoreGlobal_ReleaseOwned_1425C2980() {
    if ((g_coreOwnedBuf_1431ADF60.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_1431ADF60.data, ".?AUBattlegroundPlayerPosition@@", -6, 0);
        g_coreOwnedBuf_1431ADF60.data = nullptr;
    }
}

// 0x1425C29D0 (65B)
void CoreGlobal_ReleaseOwned_1425C29D0() {
    if ((g_coreOwnedBuf_1431ADFD0.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_1431ADFD0.data, ".?AUJamClientOpponentSpecData@@", -6, 0);
        g_coreOwnedBuf_1431ADFD0.data = nullptr;
    }
}

// 0x1425C2C10 (65B)
void CoreGlobal_ReleaseOwned_1425C2C10() {
    if ((g_coreOwnedBuf_1431ADF38.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_1431ADF38.data, ".PEAUWarGameType@@", -6, 0);
        g_coreOwnedBuf_1431ADF38.data = nullptr;
    }
}

// 0x1425C2C60 (65B)
void CoreGlobal_ReleaseOwned_1425C2C60() {
    if ((g_coreOwnedBuf_1431ADFE8.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_1431ADFE8.data, ".?AU?$pair@_KW4GAME_ERROR_TYPE@@@blz@@", -6, 0);
        g_coreOwnedBuf_1431ADFE8.data = nullptr;
    }
}

// 0x1425C3B00 (65B)
void CoreGlobal_ReleaseOwned_1425C3B00() {
    if ((g_coreOwnedBuf_1431B4730.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_1431B4730.data, ".I", -6, 0);
        g_coreOwnedBuf_1431B4730.data = nullptr;
    }
}

// 0x1425C5B90 (65B)
void CoreGlobal_ReleaseOwned_1425C5B90() {
    if ((g_coreOwnedBuf_1431C1F68.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_1431C1F68.data, ".?AVHeirloomEntry@?A0x99fedb98@@", -6, 0);
        g_coreOwnedBuf_1431C1F68.data = nullptr;
    }
}

// 0x1425C8C80 (65B)
void CoreGlobal_ReleaseOwned_1425C8C80() {
    if ((g_coreOwnedBuf_1431F6990.capTag & 0x8000000000000000ULL) == 0ULL) {
        sub_14020B190(g_coreOwnedBuf_1431F6990.data, ".PEBD", -6, 0);
        g_coreOwnedBuf_1431F6990.data = nullptr;
    }
}

// 0x1425A96B0 (68B)
void CoreGlobal_ReleaseSockAddr_1425A96B0() {
    if (static_cast<std::uint32_t>(g_coreOwnedAddr_142C92050.family) == 3u && g_coreOwnedAddr_142C92050.addr != nullptr) {
        sub_14020B190(g_coreOwnedAddr_142C92050.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreOwnedAddr_142C92050.addr = nullptr;
    g_coreOwnedAddr_142C92050.pad08 = 0;
    g_coreOwnedAddr_142C92050.family = 0;
}

// 0x1425AA620 (68B)
void CoreGlobal_ReleaseSockAddr_1425AA620() {
    if (static_cast<std::uint32_t>(g_coreOwnedAddr_142CA7FF8.family) == 3u && g_coreOwnedAddr_142CA7FF8.addr != nullptr) {
        sub_14020B190(g_coreOwnedAddr_142CA7FF8.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreOwnedAddr_142CA7FF8.addr = nullptr;
    g_coreOwnedAddr_142CA7FF8.pad08 = 0;
    g_coreOwnedAddr_142CA7FF8.family = 0;
}

// 0x1425AB160 (68B)
void CoreGlobal_ReleaseSockAddr_1425AB160() {
    if (static_cast<std::uint32_t>(g_coreOwnedAddr_142CA8D60.family) == 3u && g_coreOwnedAddr_142CA8D60.addr != nullptr) {
        sub_14020B190(g_coreOwnedAddr_142CA8D60.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreOwnedAddr_142CA8D60.addr = nullptr;
    g_coreOwnedAddr_142CA8D60.pad08 = 0;
    g_coreOwnedAddr_142CA8D60.family = 0;
}

// 0x1425AB380 (68B)
void CoreGlobal_ReleaseSockAddr_1425AB380() {
    if (static_cast<std::uint32_t>(g_coreOwnedAddr_142CACCE0.family) == 3u && g_coreOwnedAddr_142CACCE0.addr != nullptr) {
        sub_14020B190(g_coreOwnedAddr_142CACCE0.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreOwnedAddr_142CACCE0.addr = nullptr;
    g_coreOwnedAddr_142CACCE0.pad08 = 0;
    g_coreOwnedAddr_142CACCE0.family = 0;
}

// 0x1425AE300 (68B)
void CoreGlobal_ReleaseSockAddr_1425AE300() {
    if (static_cast<std::uint32_t>(g_coreOwnedAddr_142CC9390.family) == 3u && g_coreOwnedAddr_142CC9390.addr != nullptr) {
        sub_14020B190(g_coreOwnedAddr_142CC9390.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreOwnedAddr_142CC9390.addr = nullptr;
    g_coreOwnedAddr_142CC9390.pad08 = 0;
    g_coreOwnedAddr_142CC9390.family = 0;
}

// 0x1425B50A0 (68B)
void CoreGlobal_ReleaseSockAddr_1425B50A0() {
    if (static_cast<std::uint32_t>(g_coreOwnedAddr_142D21240.family) == 3u && g_coreOwnedAddr_142D21240.addr != nullptr) {
        sub_14020B190(g_coreOwnedAddr_142D21240.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreOwnedAddr_142D21240.addr = nullptr;
    g_coreOwnedAddr_142D21240.pad08 = 0;
    g_coreOwnedAddr_142D21240.family = 0;
}

// 0x1425B9A80 (68B)
void CoreGlobal_ReleaseSockAddr_1425B9A80() {
    if (static_cast<std::uint32_t>(g_coreOwnedAddr_142F44CC0.family) == 3u && g_coreOwnedAddr_142F44CC0.addr != nullptr) {
        sub_14020B190(g_coreOwnedAddr_142F44CC0.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreOwnedAddr_142F44CC0.addr = nullptr;
    g_coreOwnedAddr_142F44CC0.pad08 = 0;
    g_coreOwnedAddr_142F44CC0.family = 0;
}

// 0x1425B9D60 (68B)
void CoreGlobal_ReleaseSockAddr_1425B9D60() {
    if (static_cast<std::uint32_t>(g_coreOwnedAddr_142F456E0.family) == 3u && g_coreOwnedAddr_142F456E0.addr != nullptr) {
        sub_14020B190(g_coreOwnedAddr_142F456E0.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreOwnedAddr_142F456E0.addr = nullptr;
    g_coreOwnedAddr_142F456E0.pad08 = 0;
    g_coreOwnedAddr_142F456E0.family = 0;
}

// 0x1425B9E00 (68B)
void CoreGlobal_ReleaseSockAddr_1425B9E00() {
    if (static_cast<std::uint32_t>(g_coreOwnedAddr_142F879F0.family) == 3u && g_coreOwnedAddr_142F879F0.addr != nullptr) {
        sub_14020B190(g_coreOwnedAddr_142F879F0.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreOwnedAddr_142F879F0.addr = nullptr;
    g_coreOwnedAddr_142F879F0.pad08 = 0;
    g_coreOwnedAddr_142F879F0.family = 0;
}

// 0x1425B9E50 (68B)
void CoreGlobal_ReleaseSockAddr_1425B9E50() {
    if (static_cast<std::uint32_t>(g_coreOwnedAddr_142F87C28.family) == 3u && g_coreOwnedAddr_142F87C28.addr != nullptr) {
        sub_14020B190(g_coreOwnedAddr_142F87C28.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreOwnedAddr_142F87C28.addr = nullptr;
    g_coreOwnedAddr_142F87C28.pad08 = 0;
    g_coreOwnedAddr_142F87C28.family = 0;
}

// 0x1425C7410 (68B)
void CoreGlobal_ReleaseSockAddr_1425C7410() {
    if (static_cast<std::uint32_t>(g_coreOwnedAddr_1431EFE70.family) == 3u && g_coreOwnedAddr_1431EFE70.addr != nullptr) {
        sub_14020B190(g_coreOwnedAddr_1431EFE70.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreOwnedAddr_1431EFE70.addr = nullptr;
    g_coreOwnedAddr_1431EFE70.pad08 = 0;
    g_coreOwnedAddr_1431EFE70.family = 0;
}

// 0x1425C8200 (68B)
void CoreGlobal_ReleaseSockAddr_1425C8200() {
    if (static_cast<std::uint32_t>(g_coreOwnedAddr_1431F42E0.family) == 3u && g_coreOwnedAddr_1431F42E0.addr != nullptr) {
        sub_14020B190(g_coreOwnedAddr_1431F42E0.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreOwnedAddr_1431F42E0.addr = nullptr;
    g_coreOwnedAddr_1431F42E0.pad08 = 0;
    g_coreOwnedAddr_1431F42E0.family = 0;
}

// 0x1425C8260 (68B)
void CoreGlobal_ReleaseSockAddr_1425C8260() {
    if (static_cast<std::uint32_t>(g_coreOwnedAddr_1431F48D8.family) == 3u && g_coreOwnedAddr_1431F48D8.addr != nullptr) {
        sub_14020B190(g_coreOwnedAddr_1431F48D8.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreOwnedAddr_1431F48D8.addr = nullptr;
    g_coreOwnedAddr_1431F48D8.pad08 = 0;
    g_coreOwnedAddr_1431F48D8.family = 0;
}

// 0x1425C82C0 (68B)
void CoreGlobal_ReleaseSockAddr_1425C82C0() {
    if (static_cast<std::uint32_t>(g_coreOwnedAddr_1431F4900.family) == 3u && g_coreOwnedAddr_1431F4900.addr != nullptr) {
        sub_14020B190(g_coreOwnedAddr_1431F4900.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreOwnedAddr_1431F4900.addr = nullptr;
    g_coreOwnedAddr_1431F4900.pad08 = 0;
    g_coreOwnedAddr_1431F4900.family = 0;
}

// 0x1425C87E0 (68B)
void CoreGlobal_ReleaseSockAddr_1425C87E0() {
    if (static_cast<std::uint32_t>(g_coreOwnedAddr_1431F5410.family) == 3u && g_coreOwnedAddr_1431F5410.addr != nullptr) {
        sub_14020B190(g_coreOwnedAddr_1431F5410.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreOwnedAddr_1431F5410.addr = nullptr;
    g_coreOwnedAddr_1431F5410.pad08 = 0;
    g_coreOwnedAddr_1431F5410.family = 0;
}

// 0x1425C8930 (68B)
void CoreGlobal_ReleaseSockAddr_1425C8930() {
    if (static_cast<std::uint32_t>(g_coreOwnedAddr_1431F63B0.family) == 3u && g_coreOwnedAddr_1431F63B0.addr != nullptr) {
        sub_14020B190(g_coreOwnedAddr_1431F63B0.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreOwnedAddr_1431F63B0.addr = nullptr;
    g_coreOwnedAddr_1431F63B0.pad08 = 0;
    g_coreOwnedAddr_1431F63B0.family = 0;
}

// 0x1425C89F0 (68B)
void CoreGlobal_ReleaseSockAddr_1425C89F0() {
    if (static_cast<std::uint32_t>(g_coreOwnedAddr_1431F6400.family) == 3u && g_coreOwnedAddr_1431F6400.addr != nullptr) {
        sub_14020B190(g_coreOwnedAddr_1431F6400.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreOwnedAddr_1431F6400.addr = nullptr;
    g_coreOwnedAddr_1431F6400.pad08 = 0;
    g_coreOwnedAddr_1431F6400.family = 0;
}

// 0x1425CBD20 (68B)
void CoreGlobal_ReleaseSockAddr_1425CBD20() {
    if (static_cast<std::uint32_t>(g_coreOwnedAddr_143254030.family) == 3u && g_coreOwnedAddr_143254030.addr != nullptr) {
        sub_14020B190(g_coreOwnedAddr_143254030.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreOwnedAddr_143254030.addr = nullptr;
    g_coreOwnedAddr_143254030.pad08 = 0;
    g_coreOwnedAddr_143254030.family = 0;
}
