// 0x1416B6150 (410B) - UI_DispatchChatBubble  [real=0x1416B6D50]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1406DB310(void*, void*); // 0x1406DB310
extern const uint8_t* sub_141934B30(); // 0x141934B30
extern bool sub_14193F260(void* mgr, const uint32_t* key); // 0x14193F260
extern void sub_140A59770(void* pkt); // 0x140A59770
extern void sub_1402BD910(void* pkt); // 0x1402BD910
extern void sub_1409BC3F0(uint32_t id, void* data); // 0x1409BC3F0
extern void w98b_snprintf_14020c530(char* dst, int32_t dstSize, const char* fmt, ...); // 0x14020D130
extern void sub_14109BD30(char* text, uint8_t flagA, uint8_t flagB, uint8_t flagC, uint8_t flagD, uint8_t flagE, const uint64_t* guid); // 0x14109BD30
extern void w98b_ui_err_1415d8e00(uint32_t eventId, ...); // 0x1415D9A00

extern const char g_uiBubbleFmt_1427C3B78[]; // 0x1427C3B78
}

namespace {

struct BubbleMsg {
    uint8_t  pad00[0x20];
    uint8_t  showFlag;
    uint8_t  useFmt;
    uint8_t  flag22;
    uint8_t  enabled;
    uint8_t  flag24;
    uint8_t  pad25[3];
    uint64_t senderGuid[2];
    uint64_t targetGuid[2];
    uint8_t  pad48[2];
    char     textA[0x32];
    uint32_t extraId;
    uint8_t  extraData[0x102];
    char     textB[0x102];
    uint32_t bitFlags;
};

struct BubbleAckPkt {
    uint8_t  pad00[0x20];
    uint16_t code;
    uint8_t  pad22[0x1E];
};

} // namespace

// 0x1416B6150 (410B) - UI_DispatchChatBubble
extern "C" void UI_DispatchChatBubble(uint8_t* msgPtr) {
    auto* msg = reinterpret_cast<BubbleMsg*>(msgPtr);
    if (msg->enabled == 0) {
        return;
    }

    if (((msg->targetGuid[1] >> 58) & 0xFFu) != 0x1Eu) {
        return;
    }

    uint64_t targetGuid[2]{ msg->targetGuid[0], msg->targetGuid[1] };
    uint64_t type = (targetGuid[1] >> 58) & 0xFFu;
    if (type != 0x1Eu && type != 0u) {
        uint64_t zero[2]{ 0, 0 };
        uint64_t tmp[2]{ 0, 0 };
        sub_1406DB310(tmp, zero);
        targetGuid[0] = tmp[0];
        targetGuid[1] = tmp[1];
    }

    void* mgr = const_cast<uint8_t*>(sub_141934B30());
    uint32_t id = static_cast<uint32_t>(targetGuid[0]);
    if (sub_14193F260(mgr, &id)) {
        return;
    }

    BubbleAckPkt ack{};
    sub_140A59770(&ack);
    ack.code = 0x7Fu;
    sub_1402BD910(&ack);

    sub_1409BC3F0(msg->extraId, msg->extraData);
    char formatted[0x132]{};
    if (msg->useFmt != 0) {
        w98b_snprintf_14020c530(formatted, 0x132u, g_uiBubbleFmt_1427C3B78, msg->textA, msg->textB);
    } else {
        for (int i = 0; i < 0x131; ++i) {
            formatted[i] = msg->textA[i];
            if (formatted[i] == '\0') {
                break;
            }
        }
        formatted[0x131] = '\0';
    }

    if (msg->showFlag != 0) {
        uint32_t bf = msg->bitFlags;
        uint64_t sGuid[2]{ msg->senderGuid[0], msg->senderGuid[1] };
        sub_14109BD30(
            formatted,
            static_cast<uint8_t>((bf >> 1) & 1u),
            static_cast<uint8_t>((bf >> 2) & 1u),
            static_cast<uint8_t>((bf >> 3) & 1u),
            msg->flag22,
            msg->flag24,
            sGuid);
        w98b_ui_err_1415d8e00(0x49u, formatted, formatted);
    }
}
