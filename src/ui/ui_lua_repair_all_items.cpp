// 0x1417a5d00 (225B) - ui_lua_repair_all_items  [real=0x1417a5d00]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct MerchantNpcInfo {
    uint8_t head[0x1dc];
    uint32_t npcFlags;
};

struct MerchantNpcObj {
    uint8_t head[0x188];
    MerchantNpcInfo* info;
};

struct RepairPlayerMoney {
    uint8_t head[0x870];
    uint64_t copper;
};

struct RepairPlayerObj {
    uint8_t head[0x11eb8];
    RepairPlayerMoney* money;
};

struct RepairAllPacket {
    uint8_t header[0x20];
    uint64_t npcGuidLo;
    uint64_t npcGuidHi;
    uint64_t zero30;
    uint64_t zero38;
    uint8_t useGuildBank;
    uint8_t tail[7];
};

extern uint64_t g_activeMerchantGuid[2];

void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, int32_t line);
void* sub_141268AF0();
int32_t sub_140590840(void* luaState, int32_t idx);
uint32_t sub_1417A7E10();
void sub_1415D8E00(uint32_t errorCode);
void sub_140A9AAD0(void* packet);
void sub_1402BCD10(void* packet);
}

namespace {

static_assert(offsetof(MerchantNpcInfo, npcFlags) == 0x1dc, "npcFlags offset");
static_assert(offsetof(RepairPlayerMoney, copper) == 0x870, "copper offset");
static_assert(offsetof(RepairAllPacket, npcGuidLo) == 0x20, "npcGuidLo offset");
static_assert(offsetof(RepairAllPacket, useGuildBank) == 0x40, "useGuildBank offset");

} // namespace

int32_t ui_lua_repair_all_items(void* luaState) {
    static const char kSourceFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\MerchantFrame.cpp";
    auto* npc = static_cast<MerchantNpcObj*>(
        sub_141484770(g_activeMerchantGuid, 8u, kSourceFile, 0x6e));
    if (!npc || ((npc->info->npcFlags >> 12) & 1u) == 0) {
        return 0;
    }

    auto* player = static_cast<RepairPlayerObj*>(sub_141268AF0());
    if (!player) {
        return 0;
    }

    const int32_t useGuild = sub_140590840(luaState, 1);
    if (useGuild == 0 && sub_1417A7E10() > player->money->copper) {
        sub_1415D8E00(0x29u);
        return 0;
    }

    RepairAllPacket packet;
    sub_140A9AAD0(&packet);
    packet.npcGuidLo = g_activeMerchantGuid[0];
    packet.npcGuidHi = g_activeMerchantGuid[1];
    packet.zero30 = 0;
    packet.zero38 = 0;
    packet.useGuildBank = useGuild != 0 ? 1u : 0u;
    sub_1402BCD10(&packet);
    return 0;
}
