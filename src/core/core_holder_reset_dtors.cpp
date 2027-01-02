#include "wow/core.h"

#include <cstdint>

extern "C" {
// 0x14026D360
void sub_14026D360(void* self, std::uint32_t mode);
// 0x14026A670
void sub_14026A670(void* member);
// 0x14027D200
void sub_14027D200(void* member);
// 0x14027D2D0
void sub_14027D2D0(void* member);
// 0x14027D3A0
void sub_14027D3A0(void* member);
// 0x14027D470
void sub_14027D470(void* member);
// 0x14027D540
void sub_14027D540(void* member);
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

// 0x14026A5C0 (53B)
void CoreHolder_Reset_14026A5C0(void* holderPtr) {
    DestroyAndReset(reinterpret_cast<ResettableHolder*>(holderPtr), &sub_14026A670);
}

// 0x14027B650 (53B)
void CoreHolder_Reset_14027B650(void* holderPtr) {
    DestroyAndReset(reinterpret_cast<ResettableHolder*>(holderPtr), &sub_14027D3A0);
}

// 0x14027B830 (53B)
void CoreHolder_Reset_14027B830(void* holderPtr) {
    DestroyAndReset(reinterpret_cast<ResettableHolder*>(holderPtr), &sub_14027D2D0);
}

// 0x14027BA20 (53B)
void CoreHolder_Reset_14027BA20(void* holderPtr) {
    DestroyAndReset(reinterpret_cast<ResettableHolder*>(holderPtr), &sub_14027D540);
}

// 0x14027BBE0 (53B)
void CoreHolder_Reset_14027BBE0(void* holderPtr) {
    DestroyAndReset(reinterpret_cast<ResettableHolder*>(holderPtr), &sub_14027D470);
}

// 0x14027BD90 (53B)
void CoreHolder_Reset_14027BD90(void* holderPtr) {
    DestroyAndReset(reinterpret_cast<ResettableHolder*>(holderPtr), &sub_14027D200);
}
