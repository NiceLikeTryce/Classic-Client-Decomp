#include "wow/ui.h"

struct MailLockGuid {
    uint64_t low;
    uint64_t high;
};

struct MailLockSlotEntry {
    MailLockGuid itemGuid;
    uint8_t pad10[0x18];
};

extern uint8_t g_mailLockPending_1431A6C30;         // 0x1431A6C30
extern MailLockSlotEntry g_mailLockSlots_1431A6CF0[]; // 0x1431A6CF0

// 0x14058F500
extern "C" int32_t sub_14058F500(void* luaState, int32_t argIndex);
// 0x140591520
extern "C" void sub_140591520(void* luaState, const char* fmt, ...);
// 0x1405908A0
extern "C" int32_t sub_1405908A0(void* luaState, int32_t idx);
// 0x140590840
extern "C" int32_t sub_140590840(void* luaState, int32_t argIndex);
// 0x1416C0000
extern "C" void sub_1416C0000(uint32_t slot, MailLockGuid* guidA, MailLockGuid* guidB, uint32_t flags);
// 0x1415F2E00
extern "C" void sub_1415F2E00(const void* itemGuid, uint32_t flag);
// 0x14109ADF0
extern "C" void sub_14109ADF0();
// 0x14109AE30
extern "C" void sub_14109AE30();

// 0x1416bbb20 (247B) - ui_lua_respond_mail_lock_send_item
extern "C" int32_t sub_1416BBB20(void* luaState) {
    if (!sub_14058F500(luaState, 1)) {
        sub_140591520(luaState, "Usage: RespondMailLockSendItem(slot, keepItem)");
        return 0;
    }

    uint32_t slotIndex = static_cast<uint32_t>(sub_1405908A0(luaState, 1) - 1);
    bool keepItem = sub_140590840(luaState, 2) != 0;
    if (g_mailLockPending_1431A6C30 == 0) {
        return 0;
    }
    g_mailLockPending_1431A6C30 = 0;

    if (!keepItem) {
        MailLockGuid itemGuid = (slotIndex < 16u) ? g_mailLockSlots_1431A6CF0[slotIndex].itemGuid : MailLockGuid{0, 0};
        MailLockGuid emptyA = {};
        MailLockGuid emptyB = {};
        sub_1416C0000(slotIndex, &emptyA, &emptyB, 0);
        if (((itemGuid.high >> 58) & 0xFFu) != 0) {
            sub_1415F2E00(&itemGuid, 1);
        }
    }
    sub_14109ADF0();
    sub_14109AE30();
    return 0;
}
