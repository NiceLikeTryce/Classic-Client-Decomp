#include "wow/core.h"

#include <cstdint>

extern "C" {
void sub_14058FBF0(void* luaState, double number); // 0x14058FBF0

extern std::uint16_t gPerfStatA;          // 0x1431B6D1C
extern std::uint16_t gPerfStatB;          // 0x1431B6D20
extern std::uint16_t gPerfStatC;          // 0x1431B6D24
extern std::uint16_t gPerfStatD;          // 0x1431B6D2C
extern std::uint16_t gPerfStatE;          // 0x1431B6D34
extern std::uint32_t gPerfStatF;          // 0x1431B6D3C
extern std::uint32_t gPerfStatG;          // 0x1431B6D40
extern std::uint32_t gPerfStatH;          // 0x1431B6D44
extern std::uint32_t gPerfStatI;          // 0x1431B6D48
extern std::uint32_t gPerfStatJ;          // 0x1431B6D4C
extern std::uint32_t gPerfStatK;          // 0x1431B6D50
extern std::uint8_t  gPerfStatL;          // 0x1431B6D18

extern const std::uint8_t* gUiRootCtx;    // 0x142D1E720
extern float gUiScaleFactor;              // 0x142B8C25C
extern float gUiBaseHeight;               // 0x142B8C254

extern std::uint32_t gAddonTotalCount;    // 0x1431B7018
extern std::uint32_t gAddonEntryCount;    // 0x1431B7000
struct AddonFlagEntry {
    std::uint32_t id;
    std::uint32_t meta;
    std::uint32_t flags;
};
extern const AddonFlagEntry gAddonEntries[]; // 0x1431B71C0

extern float gRectAPosX;                  // 0x1431A4908
extern float gRectAPosY;                  // 0x1431A490C
extern float gRectBPosX;                  // 0x1431A4AB8
extern float gRectBPosY;                  // 0x1431A4ABC
extern float gRectCPosX;                  // 0x1431A4A9C
extern float gRectCPosY;                  // 0x1431A4AA0
extern float gRectDPosX;                  // 0x1431A4A80
extern float gRectDPosY;                  // 0x1431A4A84

extern std::uint32_t gSelectedItemId;     // 0x1431C13D4
extern std::uint32_t gItemListCount;      // 0x1431C13D8
struct ItemListEntry {
    std::uint32_t id;
    std::uint8_t pad[0x10];
};
extern const ItemListEntry* gItemListPtr; // 0x1431C1428

extern std::int32_t gActiveGroupId;       // 0x1431B9508
extern std::uint32_t gGroupCount;         // 0x1431B9500
struct GroupListEntry {
    std::int32_t id;
    std::uint8_t pad[0x90];
};
extern const GroupListEntry gGroupEntries[]; // 0x1431B9510

extern std::uint64_t gLootGuidHigh;       // 0x1431C1E28
extern std::uint64_t gLootMoneyAmount;    // 0x1431C16B8
extern std::uint64_t gStatCounterA;       // 0x1431D18D8
extern std::uint64_t gStatCounterB;       // 0x1431D18D0
extern std::uint64_t gStatCounterC;       // 0x1431C17F8
extern std::uint64_t gStatCounterD;       // 0x143170A10

extern std::uint32_t gGuildCountA;        // 0x1431F1984
extern std::uint32_t gGuildCountB;        // 0x1431F1988
extern std::uint32_t gGuildCountC;        // 0x1431F198C

extern std::uint32_t gChannelCount;       // 0x1431B8E64
extern std::uint32_t gSelectedChannelId;  // 0x1431B8E68
struct ChannelPtrEntry {
    std::uint32_t pad;
    std::uint32_t id;
};
extern const ChannelPtrEntry* const* gChannelList; // 0x1431B94B8

extern std::uint32_t gTabCount;           // 0x1431ADC98
extern const std::uint32_t* gTabIds;      // 0x1431ADCA0
extern std::uint32_t gSelectedTabId;      // 0x1431AD0B0

struct SlotEntry40 {
    std::uint32_t active;
    std::uint32_t pad0[5];
    std::uint32_t state;
    std::uint8_t pad1[0x21C - 0x1C];
};
extern const SlotEntry40 gSlots40[40];    // 0x1431A7BA0

extern const std::uint8_t* gActivePartyA; // 0x1431A6BA0
extern const std::uint8_t* gActivePartyB; // 0x1431A6B98

extern std::uint32_t gRosterCountA;       // 0x1431A6F70
extern std::uint32_t gRosterCountB;       // 0x1431A6C34
extern std::uint32_t gFrameCountA;        // 0x1431A6230
extern std::uint32_t gFrameCountB;        // 0x1431A6234
}

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

constexpr float kInv255 = 0.003921560011804104f; // 0x1427725D8
constexpr float kVirtualWidth = 1024.0f;         // 0x1425E76D0

struct ColorHolder {
    u8 pad[0x80];
    u32 argb;
    u32 pad84;
    float minVal;
    float maxVal;
};

inline void PushScaledPair(void* L, float x, float y) {
    const float factor = (gUiScaleFactor * kVirtualWidth) / gUiBaseHeight;
    sub_14058FBF0(L, static_cast<double>(x * factor));
    sub_14058FBF0(L, static_cast<double>(y * factor));
}

} // namespace

// 0x1417AA5A0 (287B)
extern "C" i32 Lua_GetPerfStats(void* L) {
    sub_14058FBF0(L, static_cast<double>(gPerfStatA));
    sub_14058FBF0(L, static_cast<double>(gPerfStatB));
    sub_14058FBF0(L, static_cast<double>(gPerfStatC));
    sub_14058FBF0(L, static_cast<double>(gPerfStatH));
    sub_14058FBF0(L, static_cast<double>(gPerfStatE));
    sub_14058FBF0(L, static_cast<double>(gPerfStatJ));
    sub_14058FBF0(L, static_cast<double>(gPerfStatD));
    sub_14058FBF0(L, static_cast<double>(gPerfStatI));
    sub_14058FBF0(L, static_cast<double>(gPerfStatK));
    sub_14058FBF0(L, static_cast<double>(gPerfStatF));
    sub_14058FBF0(L, static_cast<double>(gPerfStatG));
    sub_14058FBF0(L, static_cast<double>(gPerfStatL));
    return 12;
}

// 0x14093D4F0 (169B)
extern "C" i32 Lua_GetBorderColor(void* /*unused*/, const ColorHolder* holder, void* L) {
    const u32 c = holder->argb;
    sub_14058FBF0(L, static_cast<double>(static_cast<float>((c >> 16) & 0xFFu) * kInv255));
    sub_14058FBF0(L, static_cast<double>(static_cast<float>((c >> 8) & 0xFFu) * kInv255));
    sub_14058FBF0(L, static_cast<double>(static_cast<float>(c & 0xFFu) * kInv255));
    sub_14058FBF0(L, static_cast<double>(static_cast<float>((c >> 24) & 0xFFu) * kInv255));
    return 4;
}

// 0x140A0C9E0 (165B)
extern "C" i32 Lua_GetUiDeltaPos(void* L) {
    const float dx = *reinterpret_cast<const float*>(gUiRootCtx + 0xE40) -
                     *reinterpret_cast<const float*>(gUiRootCtx + 0xE64);
    const float dy = *reinterpret_cast<const float*>(gUiRootCtx + 0xE44) -
                     *reinterpret_cast<const float*>(gUiRootCtx + 0xE68);
    PushScaledPair(L, dx, dy);
    return 2;
}

// 0x1417B0340 (141B)
extern "C" i32 Lua_GetAddonCounts(void* L) {
    sub_14058FBF0(L, static_cast<double>(gAddonTotalCount));
    u32 loaded = 0;
    for (u32 i = 0; i < gAddonEntryCount; ++i) {
        if ((gAddonEntries[i].flags & 1u) == 0 && (gAddonEntries[i].flags & 0x20u) != 0) {
            ++loaded;
        }
    }
    sub_14058FBF0(L, static_cast<double>(loaded));
    return 2;
}

// 0x141623120 (117B)
extern "C" i32 Lua_GetRectAPos(void* L) {
    PushScaledPair(L, gRectAPosX, gRectAPosY);
    return 2;
}

// 0x14161F820 (117B)
extern "C" i32 Lua_GetRectBPos(void* L) {
    PushScaledPair(L, gRectBPosX, gRectBPosY);
    return 2;
}

// 0x14161E7E0 (117B)
extern "C" i32 Lua_GetRectCPos(void* L) {
    PushScaledPair(L, gRectCPosX, gRectCPosY);
    return 2;
}

// 0x14161D7A0 (117B)
extern "C" i32 Lua_GetRectDPos(void* L) {
    PushScaledPair(L, gRectDPosX, gRectDPosY);
    return 2;
}

// 0x1418059A0 (108B)
extern "C" i32 Lua_GetSelectedItemIndex(void* L) {
    i32 found = -1;
    if (gSelectedItemId != 0) {
        for (u32 i = 0; i < gItemListCount; ++i) {
            if (gItemListPtr[i].id == gSelectedItemId) {
                found = static_cast<i32>(i);
                break;
            }
        }
    }
    sub_14058FBF0(L, static_cast<double>(found + 1));
    return 1;
}

// 0x1417D3700 (99B)
extern "C" i32 Lua_GetSelectedGroupIndex(void* L) {
    i32 found = -1;
    if (gActiveGroupId != -1) {
        found = -2;
        if (gActiveGroupId != 0) {
            for (u32 i = 0; i < gGroupCount; ++i) {
                if (gGroupEntries[i].id == gActiveGroupId) {
                    found = static_cast<i32>(i);
                    break;
                }
            }
        }
    }
    sub_14058FBF0(L, static_cast<double>(found + 1));
    return 1;
}

// 0x141817D40 (90B)
extern "C" i32 Lua_GetLootMoney(void* L) {
    const double val = (static_cast<u8>(gLootGuidHigh >> 58) != 0)
        ? static_cast<double>(gLootMoneyAmount)
        : 0.0;
    sub_14058FBF0(L, val);
    return 1;
}

// 0x141908E00 (83B)
extern "C" i32 Lua_GetGuildCounts(void* L) {
    sub_14058FBF0(L, static_cast<double>(gGuildCountA));
    sub_14058FBF0(L, static_cast<double>(gGuildCountB));
    sub_14058FBF0(L, static_cast<double>(gGuildCountC));
    return 3;
}

// 0x1417CAE10 (83B)
extern "C" i32 Lua_GetSelectedChannelIndex(void* L) {
    i32 found = -1;
    for (u32 i = 0; i < gChannelCount; ++i) {
        if (gChannelList[i]->id == gSelectedChannelId) {
            found = static_cast<i32>(i);
            break;
        }
    }
    sub_14058FBF0(L, static_cast<double>(found + 1));
    return 1;
}

// 0x1416C92F0 (78B)
extern "C" i32 Lua_GetSelectedTabIndex(void* L) {
    i32 found = -1;
    for (u32 i = 0; i < gTabCount; ++i) {
        if (gTabIds[i] == gSelectedTabId) {
            found = static_cast<i32>(i);
            break;
        }
    }
    sub_14058FBF0(L, static_cast<double>(found + 1));
    return 1;
}

// 0x1416C09F0 (78B)
extern "C" i32 Lua_CountSlotsState4Or5(void* L) {
    u32 count = 0;
    for (u32 i = 0; i < 40u; ++i) {
        if (gSlots40[i].active != 0 && (gSlots40[i].state == 4 || gSlots40[i].state == 5)) {
            ++count;
        }
    }
    sub_14058FBF0(L, static_cast<double>(count));
    return 1;
}

// 0x1416C09A0 (78B)
extern "C" i32 Lua_CountSlotsOtherState(void* L) {
    u32 count = 0;
    for (u32 i = 0; i < 40u; ++i) {
        if (gSlots40[i].active != 0 && gSlots40[i].state != 4 && gSlots40[i].state != 5) {
            ++count;
        }
    }
    sub_14058FBF0(L, static_cast<double>(count));
    return 1;
}

// 0x14183DA90 (75B)
extern "C" i32 Lua_GetStatCounterA(void* L) {
    sub_14058FBF0(L, static_cast<double>(gStatCounterA));
    return 1;
}

// 0x14183DA40 (75B)
extern "C" i32 Lua_GetStatCounterB(void* L) {
    sub_14058FBF0(L, static_cast<double>(gStatCounterB));
    return 1;
}

// 0x141817DA0 (75B)
extern "C" i32 Lua_GetStatCounterC(void* L) {
    sub_14058FBF0(L, static_cast<double>(gStatCounterC));
    return 1;
}

// 0x1415B28A0 (75B)
extern "C" i32 Lua_GetStatCounterD(void* L) {
    sub_14058FBF0(L, static_cast<double>(gStatCounterD));
    return 1;
}

// 0x14093D460 (68B)
extern "C" i32 Lua_GetMinMax(void* /*unused*/, const ColorHolder* holder, void* L) {
    sub_14058FBF0(L, static_cast<double>(holder->minVal));
    sub_14058FBF0(L, static_cast<double>(holder->maxVal));
    return 2;
}

// 0x1416AD9F0 (65B)
extern "C" i32 Lua_GetActivePartyMode(void* L) {
    const u8* party = (gActivePartyA != nullptr) ? gActivePartyA : gActivePartyB;
    const u32 mode = (party != nullptr) ? party[0x1D8] : 2u;
    sub_14058FBF0(L, static_cast<double>(mode));
    return 1;
}

// 0x1416BA0B0 (61B)
extern "C" i32 Lua_GetRosterCounts(void* L) {
    sub_14058FBF0(L, static_cast<double>(gRosterCountA));
    sub_14058FBF0(L, static_cast<double>(gRosterCountB));
    return 2;
}

// 0x141690FF0 (61B)
extern "C" i32 Lua_GetFrameCounts(void* L) {
    sub_14058FBF0(L, static_cast<double>(gFrameCountA));
    sub_14058FBF0(L, static_cast<double>(gFrameCountB));
    return 2;
}
