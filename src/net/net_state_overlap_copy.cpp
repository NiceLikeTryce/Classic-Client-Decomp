#include "wow/net.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

struct NetOverlapState {
    std::uint8_t pad00[0x20];
    std::uint8_t header20[0x20];  // 0x20..0x3F
    std::uint8_t payload40[0x3A4]; // 0x40..0x3E3 (7*128 + 36)
    std::uint8_t pad3E4[0x04];
    std::uint64_t handle3E8;      // 0x3E8
    std::uint8_t flag3F0;         // 0x3F0
    std::uint8_t flag3F1;         // 0x3F1
};
static_assert(offsetof(NetOverlapState, payload40) == 0x40, "payload40 offset");
static_assert(offsetof(NetOverlapState, handle3E8) == 0x3E8, "handle3E8 offset");
static_assert(offsetof(NetOverlapState, flag3F1) == 0x3F1, "flag3F1 offset");

inline void CopyOverlapState(NetOverlapState* dst, const NetOverlapState* src) {
    std::memcpy(dst->header20, src->header20, sizeof(dst->header20));
    std::uint8_t tmp[sizeof(src->payload40)];
    std::memcpy(tmp, src->payload40, sizeof(tmp));
    std::memcpy(dst->payload40, tmp, sizeof(tmp));
    dst->flag3F0 = src->flag3F0;
    dst->flag3F1 = src->flag3F1;
    dst->handle3E8 = src->handle3E8;
}

} // namespace

// 0x1424FAD50 (333B)
bool NetState_CopyAlways_1424FAD50(void* dstPtr, const void* srcPtr) {
    CopyOverlapState(
        reinterpret_cast<NetOverlapState*>(dstPtr),
        reinterpret_cast<const NetOverlapState*>(srcPtr));
    return true;
}

// 0x1424FCFC0 (333B)
bool NetState_CopyIfDistinct_1424FCFC0(void* dstPtr, const void* srcPtr) {
    if (dstPtr == srcPtr) {
        return false;
    }
    CopyOverlapState(
        reinterpret_cast<NetOverlapState*>(dstPtr),
        reinterpret_cast<const NetOverlapState*>(srcPtr));
    return true;
}
