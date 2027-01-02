#include "wow/ui.h"

// 0x141925510
extern "C" void sub_141925510(void* ctx, uint8_t* outInfo, uint64_t clubId);
// 0x141924820
extern "C" void* sub_141924820(void* ctx, uint64_t a, uint64_t b);
// 0x14191AD70
extern "C" void sub_14191AD70(char* dst, const char* fmt, uint64_t clubId, uint64_t streamId);
// 0x141607ED0
extern "C" void sub_141607ED0(const char* name, uint32_t a, uint32_t b, uint32_t c,
                              uint8_t flagA, uint32_t d, const char* empty, uint8_t flagB,
                              uint64_t clubId, uint64_t streamId);
// 0x140D42620
extern "C" void sub_140D42620(void* info);

// 0x14191ef60 (201B) - ui_send_community_join_msg
extern "C" void sub_14191EF60(void* ctx, uint64_t clubId, uint64_t streamId) {
    uint8_t infoBuf[0xF0]{};
    sub_141925510(ctx, infoBuf, clubId);
    void* stream = sub_141924820(ctx, clubId, streamId);
    if (infoBuf[0xE8] != 0) {
        if (stream != nullptr) {
            char channelName[0x800]{};
            sub_14191AD70(channelName, "Community:%llu:%llu", clubId, streamId);
            sub_141607ED0(channelName, 0u, 0u, 0u, 1u, 0u, "", 4u, clubId, streamId);
        }
        if (infoBuf[0xE8] != 0) {
            sub_140D42620(infoBuf);
        }
    }
}
