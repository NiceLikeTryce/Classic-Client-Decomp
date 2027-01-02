#include "wow/ui.h"

namespace {

struct ChatDebugPlayer {
    uint8_t pad00[0x10];
    const uint64_t* guidPtr;
};

struct ChatDebugMsg {
    uint64_t senderGuidLo;
    uint64_t senderGuidHi;
    uint8_t pad10[0x24];
    char channel[0x31];
    char playerName[0x81];
    char body[0xBBA];
    uint32_t msgType;
};

} // namespace

// 0x141268AF0
extern "C" void* sub_141268AF0();
// 0x1402AF800
extern "C" void sub_1402AF800(const void* guid, char* dst, uint32_t dstCap);
// 0x14020C530
extern "C" void sub_14020C530(char* dst, size_t size, const char* fmt, ...);

// 0x141603c60 (207B) - ui_format_chat_debug_line
extern "C" void sub_141603C60(char* dst, const void* rawMsg) {
    auto* msg = static_cast<const ChatDebugMsg*>(rawMsg);
    auto* player = static_cast<ChatDebugPlayer*>(sub_141268AF0());
    uint64_t activeGuid[2]{0, 0};
    if (player != nullptr) {
        activeGuid[0] = player->guidPtr[0];
        activeGuid[1] = player->guidPtr[1];
    }
    char activeBuf[0x80]{};
    char senderBuf[0x80]{};
    sub_1402AF800(activeGuid, activeBuf, sizeof(activeBuf));
    sub_1402AF800(&msg->senderGuidLo, senderBuf, sizeof(senderBuf));
    sub_14020C530(
        dst, 0xBB8u,
        "Type: [%d], Channel: [%s], Player Name: [%s], Sender GUID: [%s], Active player: [%s], Message: [%s]",
        msg->msgType, msg->playerName, msg->channel, senderBuf, activeBuf, msg->body);
}
