// 0x1416BBA30 (230B) - UI_AutoLootMailItem  [real=0x1416BBA30]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIMailGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UIMailHeader {
    uint32_t mailId;
    uint8_t pad04[0x2064];
    int64_t moneyAmount;
    uint8_t pad2070[0x2628];
};
static_assert(sizeof(UIMailHeader) == 0x4698, "UIMailHeader size");
static_assert(offsetof(UIMailHeader, moneyAmount) == 0x2068, "moneyAmount offset");

struct UIMailTakeMoneyPacket {
    uint8_t header[0x20];
    UIMailGuid mailboxGuid;
    uint32_t mailId;
    uint32_t pad34;
    int64_t moneyAmount;
};
static_assert(offsetof(UIMailTakeMoneyPacket, mailboxGuid) == 0x20, "mailboxGuid offset");
static_assert(offsetof(UIMailTakeMoneyPacket, mailId) == 0x30, "mailId offset");
static_assert(offsetof(UIMailTakeMoneyPacket, moneyAmount) == 0x38, "moneyAmount offset");

extern "C" {
extern uint8_t g_uiMailBlocked;
extern UIMailGuid g_uiMailboxGuid;
extern uint64_t g_uiMailPendingOp;
extern uint32_t g_uiMailInboxCount;
extern UIMailHeader* g_uiMailInboxItems;
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
void sub_140A99FA0(UIMailTakeMoneyPacket* pkt);
void sub_1402BCD10(void* packet);
void sub_1416BF320(UIMailHeader* mail);
}

}  // namespace

int32_t UI_AutoLootMailItem(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: AutoLootMailItem(index)");
        return 0;
    }

    if (g_uiMailBlocked != 0 || (g_uiMailboxGuid.hi >> 58) == 0) {
        return 0;
    }

    uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1);
    if (g_uiMailPendingOp != 0 || idx >= g_uiMailInboxCount) {
        return 0;
    }

    UIMailHeader* mail = &g_uiMailInboxItems[idx];
    if (mail == nullptr) {
        return 0;
    }

    if (mail->moneyAmount > 0 && mail->moneyAmount < 0x7FFFFFFFLL) {
        UIMailTakeMoneyPacket pkt;
        sub_140A99FA0(&pkt);
        pkt.mailboxGuid = g_uiMailboxGuid;
        pkt.mailId = mail->mailId;
        pkt.moneyAmount = mail->moneyAmount;
        sub_1402BCD10(&pkt);
    }

    sub_1416BF320(mail);
    return 0;
}
