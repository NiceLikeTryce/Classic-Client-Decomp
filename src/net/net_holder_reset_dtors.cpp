#include "wow/net.h"

#include <cstdint>

extern "C" {
// 0x14026D360
void sub_14026D360(void* self, std::uint32_t mode);
// 0x14249E790
void sub_14249E790(void* member);
// 0x1425143B0
void sub_1425143B0(void* member);
// 0x142516370
void sub_142516370(void* member);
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

// 0x14249E4C0 (53B)
void NetHolder_Reset_14249E4C0(void* holderPtr) {
    DestroyAndReset(reinterpret_cast<ResettableHolder*>(holderPtr), &sub_14249E790);
}

// 0x142513E00 (53B)
void NetHolder_Reset_142513E00(void* holderPtr) {
    DestroyAndReset(reinterpret_cast<ResettableHolder*>(holderPtr), &sub_1425143B0);
}

// 0x1425162B0 (53B)
void NetHolder_Reset_1425162B0(void* holderPtr) {
    DestroyAndReset(reinterpret_cast<ResettableHolder*>(holderPtr), &sub_142516370);
}
