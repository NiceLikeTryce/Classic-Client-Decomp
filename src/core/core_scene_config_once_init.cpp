#include "wow/core.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct SceneSlotEntry {
    u8 active; // +0x00
    u8 pad01[0x07];
    u64 q08; // +0x08
    u64 q10; // +0x10
    u64 q18; // +0x18
    u32 d20; // +0x20
    u32 pad24;
    u64 q28; // +0x28
}; // size 0x30

struct SceneConfigBlock {
    u8 flag0; // +0x00
    u8 pad01[0x03];
    u32 val4; // +0x04
    u8 flag8; // +0x08
    u8 pad09[0x07];
    u8 block10[0x18]; // +0x10
    u8 flag28; // +0x28
    u8 pad29[0x07];
    u8 block30[0x18]; // +0x30
    SceneSlotEntry slots[8]; // +0x48..+0x1c7
}; // size 0x1c8 (0x1c8 == 3 * 0x80 + 0x48!)

extern "C" {
void core_init_thread_header(i32* guard); // 0x1404fe03c
void core_init_thread_footer(i32* guard); // 0x1404fdfdc
void core_scene_cfg_sub_init(void* obj); // 0x141449e90
void* core_scene_cfg_register(void* mgr); // 0x141437350
extern i32 g_sceneSlotsInitGuard; // 0x142fbc3c8
extern i32 g_sceneCfgInitGuard; // 0x142fbc4c0
extern SceneSlotEntry g_sceneStaticSlots[8]; // 0x142fbc248
extern SceneConfigBlock g_sceneGlobalCfg; // 0x142fbc200
extern u8 g_sceneCfgSubObj[]; // 0x142fbc430
extern u8 g_sceneCfgMgr[]; // 0x142fbc400
extern void* g_sceneCfgHandle; // 0x142fbc218
extern u64 g_sceneCfgExtra; // 0x142fbc220
extern u8 g_sceneCfgReady; // 0x142fbc208
}

} // namespace

// 0x141469380 (503B)
extern "C" void core_scene_config_once_init() {
    if (g_sceneSlotsInitGuard != 0) {
        core_init_thread_header(&g_sceneSlotsInitGuard);
        if (g_sceneSlotsInitGuard == -1) {
            for (i32 i = 0; i < 8; ++i) {
                g_sceneStaticSlots[i] = SceneSlotEntry{};
            }
            core_init_thread_footer(&g_sceneSlotsInitGuard);
        }
    }

    if (g_sceneCfgInitGuard != 0) {
        core_init_thread_header(&g_sceneCfgInitGuard);
        if (g_sceneCfgInitGuard == -1) {
            core_scene_cfg_sub_init(g_sceneCfgSubObj);
            core_init_thread_footer(&g_sceneCfgInitGuard);
        }
    }

    SceneConfigBlock local{};
    g_sceneGlobalCfg = local;
    g_sceneCfgHandle = core_scene_cfg_register(g_sceneCfgMgr);
    g_sceneCfgExtra = 0;
    g_sceneCfgReady = 1;
}

} // namespace core
} // namespace wow
