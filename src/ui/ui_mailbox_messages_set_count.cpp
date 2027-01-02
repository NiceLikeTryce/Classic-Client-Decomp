#include "wow/ui.h"

#include <cstdint>

namespace {

constexpr const char* kMailboxTag =
    ".?AV?$TSGrowableArray@UMailboxMessageInfo@@$07@@";

struct MailboxItemSlot {
    uint8_t pad00[0x78];
    uint8_t stateFlag;
    uint8_t pad79[3];
    uint32_t itemMetaLo;
    uint32_t itemMetaHi;
    uint8_t extraData[0x40];
    uint8_t padC4[4];
    uint8_t subObjs[3][0x78];
    uint64_t tailPtr;
    uint8_t activeByte;
    uint8_t pad239[7];
};

struct MailboxAttachment {
    uint32_t flags;
    uint32_t pad04;
    MailboxItemSlot slot;
};

static_assert(sizeof(MailboxAttachment) == 0x248, "MailboxAttachment size mismatch");

struct MailboxMessageInfo {
    uint8_t header[0x2188];
    uint8_t subject[0x88];
    MailboxAttachment attachments[16];
    uint8_t tailPad[8];
};

static_assert(sizeof(MailboxMessageInfo) == 0x4698, "MailboxMessageInfo size mismatch");

struct MailboxArray {
    uint32_t count;
    uint32_t pad04;
    MailboxMessageInfo* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t chunkSize;
};

}  // namespace

extern "C" {
extern void* g_mailboxSubObjDtor;  // 0x1406DAA40

void sub_1416BF470(MailboxArray* arr, uint32_t allocCap, const char* tag);
void sub_140C497E0(void* strObj);
void sub_140C49AE0(void* strObj);
void sub_1416BC940(MailboxMessageInfo* msg);
void sub_1402131F0(void* arr, uint64_t elemSize, uint64_t count, void* dtorFn);
void sub_1406DAA40(void* strObj);
}

// 0x1416BFD00 (614B) - ui_mailbox_messages_set_count
void ui_mailbox_messages_set_count(MailboxArray* arr, uint32_t newCount) {
    if (newCount > arr->count) {
        if (newCount > arr->capacity) {
            uint32_t chunk = arr->chunkSize;
            if (chunk == 0) {
                if (newCount < 8) {
                    uint32_t step = newCount & (newCount - 1U);
                    if (step == 0) {
                        chunk = (newCount >= 1U) ? newCount : 1U;
                    } else {
                        while ((step & (step - 1U)) != 0) {
                            step &= step - 1U;
                        }
                        chunk = (step >= 1U) ? step : 1U;
                    }
                } else {
                    chunk = 8;
                }
                arr->chunkSize = chunk;
            }
            const uint32_t rem = newCount % chunk;
            const uint32_t allocCap = (rem == 0) ? newCount : (newCount + chunk - rem);
            sub_1416BF470(arr, allocCap, kMailboxTag);
        }

        for (uint32_t i = arr->count; i < newCount; ++i) {
            MailboxMessageInfo* msg = &arr->data[i];
            sub_140C497E0(msg->subject);
            for (int a = 0; a < 16; ++a) {
                MailboxAttachment* att = &msg->attachments[a];
                sub_140C497E0(&att->slot);
                for (int s = 0; s < 3; ++s) {
                    sub_140C497E0(att->slot.subObjs[s]);
                }
                att->flags = 0;
                sub_140C49AE0(&att->slot);
                att->slot.stateFlag = 0;
                att->slot.itemMetaLo = 0;
                att->slot.itemMetaHi = 0;
                for (int b = 0; b < 0x40; ++b) {
                    att->slot.extraData[b] = 0;
                }
                att->slot.tailPtr = 0;
                att->slot.activeByte = 0;
                for (int s = 0; s < 3; ++s) {
                    sub_140C49AE0(att->slot.subObjs[s]);
                }
            }
            sub_1416BC940(msg);
        }
        arr->count = newCount;
        return;
    }

    if (newCount < arr->count) {
        for (uint32_t i = newCount; i < arr->count; ++i) {
            MailboxMessageInfo* msg = &arr->data[i];
            for (int a = 15; a >= 0; --a) {
                MailboxAttachment* att = &msg->attachments[a];
                sub_1402131F0(att->slot.subObjs, 0x78, 3, g_mailboxSubObjDtor);
                sub_1406DAA40(&att->slot);
            }
            sub_1406DAA40(msg->subject);
        }
    }
    arr->count = newCount;
}
