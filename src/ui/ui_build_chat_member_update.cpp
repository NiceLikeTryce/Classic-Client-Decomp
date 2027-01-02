#include "wow/ui.h"

#include <cstdint>

namespace {

constexpr uint64_t kSboFlag = 0x800000000000000FULL;
constexpr uint64_t kSboBit = 0x8000000000000000ULL;

struct ChatStr {
    char* ptr;
    uint64_t len;
    uint64_t cap;
    char inlineBuf[0x10];
};

struct ChatMemberInput {
    uint32_t memberId;
    uint32_t pad04;
    const char* namePtr;
    uint64_t nameLen;
};

struct ChatChannelManager {
    uint8_t pad00[0x80];
    uint32_t primaryChannelId;
    uint32_t secondaryChannelId;
};

struct ChatMemberUpdatePayload {
    uint8_t isSecondary;
    uint8_t pad01[3];
    uint32_t memberId;
    uint8_t pad08[0x28];
    uint8_t activeA;
    uint8_t pad31[0x08];
    uint8_t activeB;
    uint8_t isOnline;
    uint8_t hasName;
    uint8_t pad3C[0x14];
    uint8_t slot0;
    uint8_t pad51[0x0B];
    uint8_t slot1;
    uint8_t pad5D[0x2B];
    uint8_t slot2;
    uint8_t pad89[0x2F];
    uint8_t slot3;
    uint8_t padB9[0x0B];
    uint8_t slot4;
    uint8_t padC5[0x07];
    uint8_t slot5;
    uint8_t padCD[0x07];
    uint8_t slot6;
    uint8_t padD5[0x2B];
    uint8_t slot7;
    uint8_t pad101[0x0B];
    uint8_t slot8;
    uint8_t pad10D[0x07];
    uint8_t slot9;
    uint8_t pad115[0x07];
    uint8_t slot10;
    uint8_t pad11D[0x2B];
    uint8_t slot11;
    uint8_t pad149[0x0B];
    uint8_t slot12;
    uint8_t pad155[0x07];
    uint8_t slot13;
    uint8_t pad15D[0x2B];
    uint8_t slot14;
    uint8_t pad189[0x0B];
    uint8_t slot15;
    uint8_t pad195[0x07];
    uint8_t slot16;
    uint8_t pad19D[0x07];
    uint8_t slot17;
    uint8_t pad1A5[0x07];
    uint8_t slot18;
    uint8_t pad1AD[0x2B];
    uint8_t slot19;
    uint8_t pad1D9[0x0B];
    uint8_t slot20;
    uint8_t pad1E5[0x04];
    uint8_t slot21;
    uint8_t pad1EA[0x16];
};

struct ChatMemberRecord {
    uint8_t pad00[0x08];
    uint8_t onlineData[0x10];
};

}  // namespace

extern "C" {
void* sub_141924430(ChatChannelManager* mgr, void* channelCtx, uint32_t memberId);
void* sub_141921360(
    ChatChannelManager* mgr,
    void* outResult,
    void* channelCtx,
    void* existing);
ChatMemberRecord* sub_141926120(ChatChannelManager* mgr, void* channelCtx);
bool sub_141920F40(uint8_t* onlineData);
void sub_1401FEB10(ChatStr* str, uint64_t len);
void sub_1404FF230(void* dst, const void* src, uint64_t len);
void sub_1419238E0(
    ChatMemberUpdatePayload* payload,
    uint8_t isOnline,
    void* channelCtx,
    const ChatMemberInput* input,
    ChatStr* nameCopy,
    ChatMemberRecord* record,
    uint8_t flag);
void sub_14020B190(void* ptr, const char* tag, int32_t line, uint32_t flags);
void sub_140D41B60(void* outResult, ChatMemberUpdatePayload* payload);
void sub_140D426E0(ChatMemberUpdatePayload* payload);
}

// 0x141921120 (566B) - ui_build_chat_member_update
void* ui_build_chat_member_update(
    ChatChannelManager* mgr,
    void* outResult,
    void* channelCtx,
    const ChatMemberInput* input,
    uint8_t reuseExisting) {
    if (reuseExisting != 0) {
        void* existing = sub_141924430(mgr, channelCtx, input->memberId);
        if (existing != nullptr) {
            return sub_141921360(mgr, outResult, channelCtx, existing);
        }
    }

    ChatMemberUpdatePayload payload = {};
    const uint32_t id = input->memberId;
    if (id == mgr->primaryChannelId) {
        payload.isSecondary = 0;
    } else if (id == mgr->secondaryChannelId) {
        payload.isSecondary = 1;
    } else {
        payload.isSecondary = 0;
    }
    payload.memberId = id;

    ChatMemberRecord* rec = sub_141926120(mgr, channelCtx);
    const bool isOnline = (rec != nullptr) ? sub_141920F40(rec->onlineData) : false;
    payload.isOnline = isOnline ? 1 : 0;
    if (payload.hasName == 0) {
        payload.hasName = 1;
    }

    ChatStr nameStr = {};
    nameStr.ptr = nameStr.inlineBuf;
    nameStr.len = 0;
    nameStr.cap = kSboFlag;
    nameStr.inlineBuf[0] = '\0';

    const uint64_t nameLen = input->nameLen;
    sub_1401FEB10(&nameStr, nameLen);
    if (nameLen != 0) {
        sub_1404FF230(nameStr.ptr, input->namePtr, nameLen);
    }
    nameStr.ptr[nameLen] = '\0';
    nameStr.len = nameLen;

    sub_1419238E0(&payload, isOnline ? 1 : 0, channelCtx, input, &nameStr, rec, 0);

    if ((nameStr.cap & kSboBit) == 0) {
        sub_14020B190(nameStr.ptr, ".D", -6, 0);
    }

    sub_140D41B60(outResult, &payload);
    sub_140D426E0(&payload);
    return outResult;
}
