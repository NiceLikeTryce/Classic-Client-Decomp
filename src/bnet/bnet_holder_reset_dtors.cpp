#include "wow/bnet.h"

#include <cstdint>

extern "C" {
// 0x14026D360
void sub_14026D360(void* self, std::uint32_t mode);
// 0x141A77830
void sub_141A77830(void* member);
// 0x141A7F2D0
void sub_141A7F2D0(void* member);
// 0x141A88890
void sub_141A88890(void* member);
// 0x141AA9830
void sub_141AA9830(void* member);
// 0x141AA9900
void sub_141AA9900(void* member);
// 0x141AAAA50
void sub_141AAAA50(void* member);
// 0x141AAABF0
void sub_141AAABF0(void* member);
// 0x141AD0390
void sub_141AD0390(void* member);
// 0x141B4E380
void sub_141B4E380(void* member);
} // extern "C"

namespace {
struct ResettableHolder {
    std::uint8_t baseBytes[0x28];
    std::uint32_t stateCode;
    std::uint32_t pad2C;
    std::uint64_t handleData;
    std::uint32_t activeFlag;
    std::uint8_t pad3C[0x0C];
    std::int32_t tokenIndex;
};
inline void DestroyAndReset(ResettableHolder* holder, void (*memberDtor)(void*)) {
    sub_14026D360(holder, 1u);
    holder->tokenIndex = -1;
    memberDtor(&holder->stateCode);
    holder->activeFlag = 0u;
    holder->stateCode = 0u;
    holder->handleData = 0ull;
}
} // namespace

// 0x141A77750 (53B)
void BnetHolder_Reset_141A77750(void* holderPtr) {
    DestroyAndReset(reinterpret_cast<ResettableHolder*>(holderPtr), &sub_141A77830);
}

// 0x141A7C5E0 (53B)
void BnetHolder_Reset_141A7C5E0(void* holderPtr) {
    DestroyAndReset(reinterpret_cast<ResettableHolder*>(holderPtr), &sub_141A7F2D0);
}

// 0x141A88770 (53B)
void BnetHolder_Reset_141A88770(void* holderPtr) {
    DestroyAndReset(reinterpret_cast<ResettableHolder*>(holderPtr), &sub_141A88890);
}

// 0x141AA93A0 (53B)
void BnetHolder_Reset_141AA93A0(void* holderPtr) {
    DestroyAndReset(reinterpret_cast<ResettableHolder*>(holderPtr), &sub_141AA9900);
}

// 0x141AA9560 (53B)
void BnetHolder_Reset_141AA9560(void* holderPtr) {
    DestroyAndReset(reinterpret_cast<ResettableHolder*>(holderPtr), &sub_141AA9830);
}

// 0x141AADF80 (53B)
void BnetHolder_Reset_141AADF80(void* holderPtr) {
    DestroyAndReset(reinterpret_cast<ResettableHolder*>(holderPtr), &sub_141AAAA50);
}

// 0x141AAE000 (53B)
void BnetHolder_Reset_141AAE000(void* holderPtr) {
    DestroyAndReset(reinterpret_cast<ResettableHolder*>(holderPtr), &sub_141AAABF0);
}

// 0x141ACFA10 (53B)
void BnetHolder_Reset_141ACFA10(void* holderPtr) {
    DestroyAndReset(reinterpret_cast<ResettableHolder*>(holderPtr), &sub_141AD0390);
}

// 0x141B4EB30 (53B)
void BnetHolder_Reset_141B4EB30(void* holderPtr) {
    DestroyAndReset(reinterpret_cast<ResettableHolder*>(holderPtr), &sub_141B4E380);
}
