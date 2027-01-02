#include "wow/core.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct WidgetSubState {
    u8 raw[0xf0];
};

struct WidgetStateObj {
    u8 guidBlock0[0x30]; // +0x00..+0x2f
    u64 q30; // +0x30
    u32 d38; // +0x38
    u32 pad3c;
    u8 guidBlock1[0x20]; // +0x40..+0x5f
    u64 q60; // +0x60
    u8 guidBlock2[0x60]; // +0x68..+0xc7
    u64 qC8; // +0xc8
    u64 qD0; // +0xd0
    u64 qD8; // +0xd8
    u64 qE0; // +0xe0
    u32 dE8; // +0xe8
    u32 dEC; // +0xec
    u64 qF0; // +0xf0 (0x7fffffff)
    u64 qF8; // +0xf8
    u32 d100; // +0x100
    u32 pad104;
    u8 guidBlock3[0x30]; // +0x108..+0x137
    u64 q138; // +0x138
    u64 q140; // +0x140
    u64 q148; // +0x148
    u64 q150; // +0x150
    u32 d158; // +0x158
    u32 pad15c;
    u8 guidBlock4[0x10]; // +0x160..+0x16f
    float scale; // +0x170
    u32 pad174;
    u64 q178; // +0x178
    u64 q180; // +0x180
    u64 q188; // +0x188
    u64 q190; // +0x190
    u64 q198; // +0x198
    u64 q1a0; // +0x1a0
    u32 d1a8; // +0x1a8
    u32 pad1ac;
    WidgetSubState sub; // +0x1b0
    u8 readyFlag; // +0x2a0
};

extern "C" {
void core_widget_sub_init(WidgetSubState* sub); // 0x140b87610
}

} // namespace

// 0x140C64310 (501B)
extern "C" WidgetStateObj* core_widget_state_ctor(WidgetStateObj* obj) {
    obj->qC8 = 0;
    obj->qD0 = 0;
    obj->qD8 = 0;
    obj->qE0 = 0;
    obj->dE8 = 0;
    obj->q178 = 0;
    obj->q180 = 0;
    obj->q188 = 0;
    obj->q190 = 0;
    obj->q198 = 0;
    obj->q1a0 = 0;
    core_widget_sub_init(&obj->sub);
    obj->readyFlag = 0;

    std::memset(obj->guidBlock0, 0, sizeof(obj->guidBlock0));
    obj->q30 = 0;
    obj->d38 = 0;
    std::memset(obj->guidBlock1, 0, sizeof(obj->guidBlock1));
    obj->q60 = 0;
    std::memset(obj->guidBlock2, 0, sizeof(obj->guidBlock2));
    obj->dEC = 0;
    obj->qF0 = 0x7fffffffULL;
    obj->qF8 = 0;
    obj->d100 = 0;
    std::memset(obj->guidBlock3, 0, sizeof(obj->guidBlock3));
    obj->q138 = 0;
    obj->q140 = 0;
    obj->q148 = 0;
    obj->q150 = 0;
    obj->d158 = 0;
    obj->d1a8 = 0;
    std::memset(obj->guidBlock4, 0, sizeof(obj->guidBlock4));
    obj->scale = 1.0f;
    return obj;
}

} // namespace core
} // namespace wow
