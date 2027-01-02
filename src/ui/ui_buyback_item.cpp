// 0x1417A55F0 (252B) - UI_BuybackItem  [real=0x1417A55F0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIBuybackGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UIBuybackPlayer {
    uint8_t pad00[0x28FE0];
    uint32_t itemCount;
    uint32_t pad28FE4;
    const UIBuybackGuid* items;
};
static_assert(offsetof(UIBuybackPlayer, itemCount) == 0x28FE0, "itemCount offset");
static_assert(offsetof(UIBuybackPlayer, items) == 0x28FE8, "items offset");

struct UIBuybackPacket {
    uint8_t header[0x20];
    UIBuybackGuid merchantGuid;
    uint32_t itemIndex;
    uint32_t pad34;
};
static_assert(offsetof(UIBuybackPacket, merchantGuid) == 0x20, "merchantGuid offset");
static_assert(offsetof(UIBuybackPacket, itemIndex) == 0x30, "itemIndex offset");

extern "C" {
extern UIBuybackGuid g_uiMerchantGuid;
extern uint32_t g_uiBuybackCount;
extern uint32_t g_uiBuybackSlots[];
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
void* sub_141268AF0();
void sub_140A98A60(UIBuybackPacket* pkt);
void sub_1402BCD10(void* packet);
}

}  // namespace

int32_t UI_BuybackItem(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: BuybackItem(slot)");
        return 0;
    }

    UIBuybackGuid merchant = g_uiMerchantGuid;
    if ((merchant.hi >> 58) == 0) {
        return 0;
    }

    uint32_t slotIdx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1);
    uint32_t itemIndex = (slotIdx < g_uiBuybackCount) ? g_uiBuybackSlots[slotIdx] : 0u;
    auto* player = static_cast<const UIBuybackPlayer*>(sub_141268AF0());
    if (player == nullptr || itemIndex == 0 || itemIndex >= player->itemCount) {
        return 0;
    }

    UIBuybackGuid itemGuid = player->items[itemIndex];
    if ((itemGuid.hi >> 58) == 0) {
        return 0;
    }

    UIBuybackPacket pkt;
    sub_140A98A60(&pkt);
    pkt.merchantGuid = merchant;
    pkt.itemIndex = itemIndex;
    sub_1402BCD10(&pkt);
    return 0;
}
