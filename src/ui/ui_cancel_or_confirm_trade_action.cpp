// 0x14177aa30 (257B) - ui_cancel_or_confirm_trade_action  [real=0x14177aa30]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct GuidValue128 {
    uint64_t lo;
    uint64_t hi;
};

extern GuidValue128 g_tradePrimaryGuid;
extern GuidValue128 g_tradeSecondaryGuidA;
extern GuidValue128 g_tradeSecondaryGuidB;
extern GuidValue128 g_tradeSecondaryGuidC;

void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, int32_t line);
uint8_t sub_141329320(void* obj);
void sub_142524640();
void sub_140A9B870(void* packet);
void sub_1402BCD10(void* packet);
void sub_142524610();
}

namespace {

struct TradeConfirmPacket {
    uint8_t header[0x20];
    GuidValue128 guidA;
    GuidValue128 guidB;
    GuidValue128 guidC;
    GuidValue128 primaryGuid;
};

static_assert(offsetof(TradeConfirmPacket, guidA) == 0x20, "guidA offset");
static_assert(offsetof(TradeConfirmPacket, guidB) == 0x30, "guidB offset");
static_assert(offsetof(TradeConfirmPacket, guidC) == 0x40, "guidC offset");
static_assert(offsetof(TradeConfirmPacket, primaryGuid) == 0x50, "primaryGuid offset");

} // namespace

int32_t ui_cancel_or_confirm_trade_action() {
    if ((g_tradePrimaryGuid.hi >> 58) == 0) {
        return 0;
    }

    static const char kSourceFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\TradeInfo.cpp";
    void* obj = sub_141484770(&g_tradePrimaryGuid, 2u, kSourceFile, 0xda);
    if (!obj) {
        return 0;
    }

    if (sub_141329320(obj)) {
        sub_142524640();
        return 0;
    }

    if ((g_tradePrimaryGuid.hi >> 58) == 0) {
        return 0;
    }

    TradeConfirmPacket packet;
    sub_140A9B870(&packet);
    packet.guidA = g_tradeSecondaryGuidA;
    packet.guidB = g_tradeSecondaryGuidB;
    packet.guidC = g_tradeSecondaryGuidC;
    packet.primaryGuid = g_tradePrimaryGuid;

    const int32_t hasAny = ((g_tradeSecondaryGuidB.hi >> 58) != 0 ? 1 : 0)
                         + ((g_tradeSecondaryGuidC.hi >> 58) != 0 ? 1 : 0)
                         + ((g_tradePrimaryGuid.hi >> 58) != 0 ? 1 : 0);
    if (hasAny != 0) {
        sub_1402BCD10(&packet);
        sub_142524610();
    }
    return 0;
}
