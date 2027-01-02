#include "wow/ui.h"

namespace {

struct XpLossEvent {
    uint8_t pad00[0x20];
    uint64_t guidLo;
    uint64_t guidHi;
    int32_t xpAmount;
    uint8_t reason;
    uint8_t pad35[0x03];
    uint32_t sourceId;
    float multiplier;
};

} // namespace

// 0x141268770
extern "C" const void* sub_141268770();
// 0x140962A00
extern "C" const char* sub_140962A00(const char* key, int32_t gender, uint32_t a, uint32_t b);
// 0x14020C530
extern "C" void sub_14020C530(char* dst, size_t size, const char* fmt, ...);
// 0x1416068E0
extern "C" void sub_1416068E0(const char* text, uint32_t chatType, uint32_t flags);
// 0x141484770
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
// 0x141613A80
extern "C" void sub_141613A80(void* obj, int32_t xpAmount, uint8_t reason, uint32_t sourceId, float mult);

// 0x14160a600 (197B) - ui_log_xp_loss_message
extern "C" void sub_14160A600(void* rawEvent) {
    auto* ev = static_cast<XpLossEvent*>(rawEvent);
    const auto* localGuid = static_cast<const uint64_t*>(sub_141268770());
    if (localGuid[0] == ev->guidLo && localGuid[1] == ev->guidHi) {
        int32_t loss = -ev->xpAmount;
        const char* fmt = sub_140962A00("COMBATLOG_XPLOSS_FIRSTPERSON_UNNAMED", -1, 0u, 0u);
        char buf[0xBB8]{};
        sub_14020C530(buf, sizeof(buf), fmt, loss);
        sub_1416068E0(buf, 0x21u, 0u);
        return;
    }

    void* obj = sub_141484770(&ev->guidLo, 8u,
                              "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ChatFrame.cpp",
                              0x14A8u);
    sub_141613A80(obj, ev->xpAmount, ev->reason, ev->sourceId, ev->multiplier);
}
