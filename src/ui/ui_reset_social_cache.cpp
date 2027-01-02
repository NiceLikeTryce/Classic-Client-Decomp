#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
void* sub_141268770(); // 0x141268770
void sub_141485150(void* mgr, uint8_t kind, uint32_t eventId, void* cb, void* ctx); // 0x141485150
void sub_1404FFA10(void* dst, int value, size_t size); // 0x1404FFA10
void sub_141876DE0(const uint64_t* pair); // 0x141876DE0
void ui_evtCb_1417AD830(); // 0x1417AD830
void ui_evtCb_1417AD870(); // 0x1417AD870
void ui_evtCb_1417AD7A0(); // 0x1417AD7A0

uint32_t g_uiSocialCountA_1431B6D10; // 0x1431B6D10
uint32_t g_uiSocialCountB_1431B6D14; // 0x1431B6D14
uint8_t g_uiSocialSlots_1431B6D60[0x70]; // 0x1431B6D60
uint64_t g_uiSocialTail_1431B6DD0; // 0x1431B6DD0
uint8_t g_uiSocialBuf_1431B6DE0[0x150]; // 0x1431B6DE0
uint32_t g_uiSocialFlags_1431B6F68; // 0x1431B6F68
uint64_t g_uiSocialGuid_1431B6F70[2]; // 0x1431B6F70
}

namespace {

struct MgrHeader {
    uint8_t pad00[0x08];
    uint64_t caps; // +0x08
};

} // namespace

// 0x1417ACAC0 (282B) - ui_reset_social_cache
void ui_reset_social_cache() {
    auto* mgr = static_cast<MgrHeader*>(sub_141268770());
    if (((mgr->caps >> 0x3A) & 0xFFu) != 0) {
        sub_141485150(mgr, 5u, 0x1684u, reinterpret_cast<void*>(&ui_evtCb_1417AD830), nullptr);
        sub_141485150(mgr, 5u, 0x1688u, reinterpret_cast<void*>(&ui_evtCb_1417AD870), nullptr);
        sub_141485150(mgr, 5u, 0x1F34u, reinterpret_cast<void*>(&ui_evtCb_1417AD7A0), nullptr);
    }

    uint64_t emptyPair[2] = {0, 0};
    if (g_uiSocialGuid_1431B6F70[0] != 0 || g_uiSocialGuid_1431B6F70[1] != 0) {
        g_uiSocialFlags_1431B6F68 = 0;
        g_uiSocialCountA_1431B6D10 = 0;
        g_uiSocialCountB_1431B6D14 = 0;
        g_uiSocialGuid_1431B6F70[0] = 0;
        g_uiSocialGuid_1431B6F70[1] = 0;
        sub_1404FFA10(g_uiSocialBuf_1431B6DE0, 0, sizeof(g_uiSocialBuf_1431B6DE0));
        std::memset(g_uiSocialSlots_1431B6D60, 0, sizeof(g_uiSocialSlots_1431B6D60));
        g_uiSocialTail_1431B6DD0 = 0;
        sub_141876DE0(emptyPair);
    }
}
