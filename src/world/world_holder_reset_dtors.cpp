#include "wow/world.h"

#include <cstdint>

extern "C" {
// 0x14026D360
void sub_14026D360(void* self, std::uint32_t mode);
// 0x1411120D0
void sub_1411120D0(void* member);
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

// 0x141111DD0 (53B)
void WorldHolder_Reset_141111DD0(void* holderPtr) {
    DestroyAndReset(reinterpret_cast<ResettableHolder*>(holderPtr), &sub_1411120D0);
}
