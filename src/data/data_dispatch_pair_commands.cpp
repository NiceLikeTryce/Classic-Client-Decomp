#include "wow/data.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct RawGuid16 {
    u64 low;
    u64 high;
};

struct ActionTargetInfo {
    u8 pad00[0x30];
    RawGuid16 primaryGuid; // +0x30
    u8 pad40[0x10];
    RawGuid16 fallbackGuid; // +0x50
    u8 pad60[0x14D];
    u8 threshold; // +0x1AD
};

struct ActionOwner {
    u8 pad00[0x08];
    u8* headerBase; // +0x08
    void* targetHost; // +0x10
    u8 pad18[0x170];
    ActionTargetInfo* info; // +0x188
};

extern "C" void data_cmd_init_slot(void* cmdBuf, u32 cmdId, const void* arg); // 0x14133B030
extern "C" void data_cmd_prepare(void* cmdBuf); // 0x1413417F0
extern "C" void data_cmd_submit(void* cmdBuf); // 0x14133B6F0
extern "C" const RawGuid16* data_guid_normalize(const RawGuid16* src); // 0x141268770
extern "C" void data_target_set_mode(void* host, u8 mode); // 0x141283910

} // namespace

// 0x1412E2C30 (339B)
extern "C" void data_dispatch_pair_commands(ActionOwner* owner, u8 value) {
    u8 cmdBuf[0xA0];
    const void* argPtr = owner->headerBase + 8;
    const bool aboveThreshold = owner->info->threshold > value;

    const u32 firstCmd = aboveThreshold ? 0x10u : 0x12u;
    const u32 secondCmd = aboveThreshold ? 0x11u : 0x13u;

    data_cmd_init_slot(cmdBuf, firstCmd, argPtr);
    data_cmd_prepare(cmdBuf);
    data_cmd_submit(cmdBuf);

    data_cmd_init_slot(cmdBuf, secondCmd, argPtr);
    data_cmd_prepare(cmdBuf);
    data_cmd_submit(cmdBuf);

    ActionTargetInfo* info = owner->info;
    const RawGuid16* selected =
        ((info->primaryGuid.high >> 58) != 0) ? &info->primaryGuid : &info->fallbackGuid;
    const RawGuid16* normalized = data_guid_normalize(selected);
    if (normalized->low == selected->low && normalized->high == selected->high) {
        data_target_set_mode(owner->targetHost, aboveThreshold ? 1u : 0u);
    }
}
