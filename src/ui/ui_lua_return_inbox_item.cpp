// 0x1416bb540 (317B) - ui_lua_return_inbox_item  [real=0x1416bb540]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct InboxMailEntry {
    uint32_t mailId;
    uint32_t messageType;
    uint64_t senderGuidLo;
    uint64_t senderGuidHi;
    uint8_t mid0[0x2050];
    uint64_t money;
    uint64_t pad2070;
    uint32_t flags;
    uint8_t mid1[0x2614];
    uint8_t returnedFlag;
    uint8_t tail[7];
};

extern uint8_t g_mailOperationPending;
extern uint64_t g_mailboxGuidHi;
extern uint32_t g_inboxMailCount;
extern InboxMailEntry* g_inboxMails;

int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
uint8_t sub_1416BDAC0(void* mail);
void sub_140A58680(void* packet);
void sub_1402244A0(void* outGuid, const void* zeroGuid);
void sub_1402BCD10(void* packet);
}

namespace {

struct ReturnMailPacket {
    uint8_t header[0x20];
    uint32_t mailId;
    uint32_t pad24;
    uint64_t senderGuidLo;
    uint64_t senderGuidHi;
    uint8_t pad38[0x08];
};

static_assert(sizeof(InboxMailEntry) == 0x4698, "InboxMailEntry size");
static_assert(offsetof(InboxMailEntry, money) == 0x2068, "money offset");
static_assert(offsetof(InboxMailEntry, flags) == 0x2078, "flags offset");
static_assert(offsetof(InboxMailEntry, returnedFlag) == 0x4690, "returnedFlag offset");
static_assert(offsetof(ReturnMailPacket, mailId) == 0x20, "mailId offset");
static_assert(offsetof(ReturnMailPacket, senderGuidLo) == 0x28, "senderGuidLo offset");

} // namespace

int32_t ui_lua_return_inbox_item(void* luaState) {
    if (!sub_14058F500(luaState, 1)) {
        sub_140591520(luaState, "Usage: ReturnInboxItem(index)");
        return 0;
    }

    if (g_mailOperationPending != 0 || (g_mailboxGuidHi >> 58) == 0) {
        return 0;
    }

    const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(luaState, 1))) - 1u;
    if (idx >= g_inboxMailCount) {
        return 0;
    }

    InboxMailEntry* mail = &g_inboxMails[idx];
    if (mail->returnedFlag != 0 || mail->messageType != 0) {
        return 0;
    }
    if (!sub_1416BDAC0(mail) && (mail->money == 0 || (mail->flags & 0x20au) != 0)) {
        return 0;
    }

    ReturnMailPacket packet;
    sub_140A58680(&packet);
    packet.mailId = mail->mailId;

    uint64_t senderGuid[2] = { mail->senderGuidLo, mail->senderGuidHi };
    if (((mail->senderGuidHi >> 58) & 0xfdu) != 0) {
        uint64_t zeroGuid[2] = { 0, 0 };
        sub_1402244A0(senderGuid, zeroGuid);
    }
    packet.senderGuidLo = senderGuid[0];
    packet.senderGuidHi = senderGuid[1];
    sub_1402BCD10(&packet);

    mail->returnedFlag = 1u;
    g_mailOperationPending = 1u;
    return 0;
}
