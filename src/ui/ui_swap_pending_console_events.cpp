#include "wow/ui.h"

#include <cstdint>

namespace {

constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr uint64_t kSboBit = 0x8000000000000000ULL;
constexpr uint64_t kSboStrInit = 0x800000000000000FULL;

constexpr const char* kStrTag = ".D";
constexpr const char* kEntryTag = ".?AUPendingConsoleEvent@@";

struct PendingConsoleEvent {
    char* textPtr;
    uint64_t textLen;
    uint64_t textCap;
    char inlineText[0x100];
    uint32_t eventCode;
    uint32_t pad11C;
};

static_assert(sizeof(PendingConsoleEvent) == 0x120, "PendingConsoleEvent size mismatch");

struct PendingConsoleEventVec {
    PendingConsoleEvent* data;
    uint64_t size;
    uint64_t capAndFlag;
};

}  // namespace

extern "C" {
void sub_140200210(void* str, const char* src, uint64_t len);
void sub_14020B190(void* ptr, const char* tag, int32_t line, uint32_t flags);
void sub_14161BA40(PendingConsoleEvent* dst, PendingConsoleEvent* src);
void sub_14161B600(
    PendingConsoleEvent* srcBegin,
    PendingConsoleEvent* srcEnd,
    PendingConsoleEvent* dst,
    uint8_t flag);
void sub_14161B5B0(PendingConsoleEvent* begin, PendingConsoleEvent* end, uint8_t flag);
PendingConsoleEvent* sub_14161C100(PendingConsoleEventVec* vec, uint64_t count);
}

// 0x14161C2C0 (906B) - ui_swap_pending_console_events
void ui_swap_pending_console_events(
    PendingConsoleEventVec* lhs,
    PendingConsoleEventVec* rhs) {
    if (static_cast<int64_t>(lhs->capAndFlag) >= 0 &&
        static_cast<int64_t>(rhs->capAndFlag) >= 0) {
        PendingConsoleEvent* tmpData = lhs->data;
        lhs->data = rhs->data;
        rhs->data = tmpData;

        const uint64_t tmpSize = lhs->size;
        lhs->size = rhs->size;
        rhs->size = tmpSize;

        const uint64_t lhsCap = lhs->capAndFlag & kCapMask;
        const uint64_t rhsCap = rhs->capAndFlag & kCapMask;
        lhs->capAndFlag = (lhs->capAndFlag & kSboBit) | rhsCap;
        rhs->capAndFlag = (rhs->capAndFlag & kSboBit) | lhsCap;
        return;
    }

    PendingConsoleEventVec* larger = (rhs->size > lhs->size) ? rhs : lhs;
    PendingConsoleEventVec* smaller = (rhs->size > lhs->size) ? lhs : rhs;

    const uint64_t lhsCap = lhs->capAndFlag & kCapMask;
    const uint64_t rhsCap = rhs->capAndFlag & kCapMask;

    if (lhs->size <= rhsCap && rhs->size <= lhsCap) {
        PendingConsoleEvent* smallIt = smaller->data;
        PendingConsoleEvent* largeIt = larger->data;
        PendingConsoleEvent* smallEnd = smallIt + smaller->size;

        while (smallIt != smallEnd) {
            PendingConsoleEvent temp = {};
            temp.textPtr = temp.inlineText;
            temp.textLen = 0;
            temp.textCap = kSboStrInit;
            temp.inlineText[0] = '\0';

            if (static_cast<int64_t>(smallIt->textCap) >= 0) {
                temp.textPtr = smallIt->textPtr;
                temp.textLen = smallIt->textLen;
                temp.textCap = smallIt->textCap & kCapMask;
                smallIt->textPtr = smallIt->inlineText;
                smallIt->textLen = 0;
                smallIt->textCap = kSboStrInit;
                smallIt->inlineText[0] = '\0';
            } else {
                sub_140200210(&temp, smallIt->textPtr, smallIt->textLen);
            }
            temp.eventCode = smallIt->eventCode;

            sub_14161BA40(smallIt, largeIt);
            sub_14161BA40(largeIt, &temp);

            if ((temp.textCap & kSboBit) == 0) {
                sub_14020B190(temp.textPtr, kStrTag, -6, 0);
            }
            ++smallIt;
            ++largeIt;
        }

        PendingConsoleEvent* largeEnd = larger->data + larger->size;
        PendingConsoleEvent* smallTailEnd = smaller->data + smaller->size;
        sub_14161B600(largeIt, largeEnd, smallTailEnd, 0);
        sub_14161B5B0(largeIt, largeEnd, 0);
    } else if (static_cast<int64_t>(larger->capAndFlag) < 0) {
        PendingConsoleEvent* newBuf = sub_14161C100(smaller, larger->size);
        sub_14161B600(larger->data, larger->data + larger->size, newBuf, 0);
        sub_14161B600(smaller->data, smaller->data + smaller->size, larger->data, 0);
        if (static_cast<int64_t>(smaller->capAndFlag) >= 0) {
            sub_14020B190(smaller->data, kEntryTag, -6, 0);
        }
        smaller->data = newBuf;
        smaller->capAndFlag = larger->size & kCapMask;
    } else {
        PendingConsoleEvent* newBuf = sub_14161C100(larger, smaller->size);
        sub_14161B600(smaller->data, smaller->data + smaller->size, newBuf, 0);
        smaller->data = larger->data;
        smaller->capAndFlag = larger->capAndFlag & kCapMask;
        larger->data = newBuf;
        larger->capAndFlag = smaller->size & kCapMask;
    }

    const uint64_t tmpSize = lhs->size;
    lhs->size = rhs->size;
    rhs->size = tmpSize;
}
