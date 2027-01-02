// 0x14160b030 (341B) - ui_send_report_chat_packet  [real=0x14160b030]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern uint32_t g_chatReportEnabled;
extern void* g_chatReportFilterObj;

void sub_141934D40(void* outId, uint32_t channelId);
uint8_t sub_14191A070(void* subId);
void* sub_141613D90(void* manager, const void* target, uint32_t channelId);
uint8_t sub_1402C63B0(void* filterObj, void* msgEntry);
void sub_140A55C30(void* packet);
void sub_1402244A0(void* outGuid, const void* zeroGuid);
uint32_t sub_1411CE3C0();
void sub_141603C60(void* dst, const void* msgEntry);
void sub_1402BCD10(void* packet);
}

namespace {

struct ChatReportMsgEntry {
    uint64_t guidLo;
    uint64_t guidHi;
    uint8_t head[0x20];
    uint32_t messageId;
    uint8_t mid[0xc6c];
    uint32_t valueA;
    uint32_t valueB;
    uint8_t padCA8[8];
    uint32_t timestampSec;
};

struct ChatReportPacket {
    uint8_t header[0x20];
    uint8_t reportType;
    uint8_t pad21[7];
    uint64_t targetGuidLo;
    uint64_t targetGuidHi;
    uint32_t messageId;
    uint32_t ageSec;
    uint32_t pad40;
    uint32_t valueA;
    uint32_t valueB;
    uint8_t body[0xbf0];
};

static_assert(offsetof(ChatReportMsgEntry, messageId) == 0x30, "messageId offset");
static_assert(offsetof(ChatReportMsgEntry, valueA) == 0xca0, "valueA offset");
static_assert(offsetof(ChatReportMsgEntry, timestampSec) == 0xcb0, "timestampSec offset");
static_assert(offsetof(ChatReportPacket, reportType) == 0x20, "reportType offset");
static_assert(offsetof(ChatReportPacket, targetGuidLo) == 0x28, "targetGuidLo offset");
static_assert(offsetof(ChatReportPacket, messageId) == 0x38, "messageId offset");
static_assert(offsetof(ChatReportPacket, ageSec) == 0x3c, "ageSec offset");
static_assert(offsetof(ChatReportPacket, valueA) == 0x44, "valueA offset");
static_assert(offsetof(ChatReportPacket, body) == 0x4c, "body offset");

} // namespace

void ui_send_report_chat_packet(void* manager, const void* target, uint32_t channelId) {
    uint64_t idScratch[3] = { 0, 0, 0 };
    sub_141934D40(idScratch, channelId);
    if (sub_14191A070(&idScratch[1])) {
        return;
    }

    auto* msg = static_cast<ChatReportMsgEntry*>(sub_141613D90(manager, target, channelId));
    if (!msg || g_chatReportEnabled == 0 || !g_chatReportFilterObj) {
        return;
    }
    if (sub_1402C63B0(g_chatReportFilterObj, msg)) {
        return;
    }

    ChatReportPacket packet;
    sub_140A55C30(&packet);
    packet.reportType = 1u;

    uint64_t guid[2] = { msg->guidLo, msg->guidHi };
    if (((msg->guidHi >> 58) & 0xfdu) != 0) {
        uint64_t zeroGuid[2] = { 0, 0 };
        sub_1402244A0(guid, zeroGuid);
    }
    packet.targetGuidLo = guid[0];
    packet.targetGuidHi = guid[1];
    packet.messageId = msg->messageId;
    packet.ageSec = sub_1411CE3C0() - msg->timestampSec;
    packet.valueA = msg->valueA;
    packet.valueB = msg->valueB;
    sub_141603C60(packet.body, msg);
    sub_1402BCD10(&packet);
}
