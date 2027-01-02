#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct ServerConfigPacket {
    u8 pad00[0x20];
    u8 flagA; // +0x20
    u8 flagB; // +0x21
    u8 flagC; // +0x22
    u8 globalFlag23; // +0x23
    u8 modeByte; // +0x24
    u8 pad25[0x03];
    u32 param28; // +0x28
    u8 param2c; // +0x2c
    u8 param2d; // +0x2d
    u8 param2e; // +0x2e
    u8 timerFlag; // +0x2f
    i32 timerMinutes; // +0x30
    u8 modeFlag34; // +0x34
    u8 globalFlag35; // +0x35
    u8 extraFlag36; // +0x36
    u8 pad37;
    u64 param38; // +0x38
    u32 value40; // +0x40
    u8 flag44; // +0x44
    u8 flag45; // +0x45
    u8 flag46; // +0x46
    u8 pad47;
    u8 subBlock48[0x1c]; // +0x48
    u32 value64; // +0x64
    u32 value68; // +0x68
    u32 value6c; // +0x6c
    u32 value70; // +0x70
    u32 value74; // +0x74
    u8 pad78[0x18];
    u8 flag90; // +0x90
    u8 pad91[0x03];
    i32 intervalUnits; // +0x94
    u8 hasInterval; // +0x98
    u8 pad99[0x03];
    u8 opt9c; // +0x9c
    u8 opt9d; // +0x9d
    u8 opt9e; // +0x9e
    u8 opt9f; // +0x9f
    u32 tailId; // +0xa0
    u8 padA4[0x04];
    u8 tailBlock[0x10]; // +0xa8
};

extern "C" {
void core_set_cfg_64(u32 v); // 0x1416aaac0
void core_set_cfg_rgb(u8 a, u8 b, u8 c); // 0x1416aaad0
void core_set_cfg_2e(u8 v); // 0x1416aaab0
void core_set_cfg_group(u8 mode, u32 p28, u8 p2c, u8 p2d, u8 p36, u64 p38); // 0x14173eb80
void core_set_cfg_68(u32 v); // 0x140a09180
void core_set_cfg_6c(u32 v); // 0x140a09190
void core_copy_cfg_block(void* dst, const void* src); // 0x1409a5750
void core_set_cfg_70(u32 v); // 0x141919fc0
void core_set_cfg_74(u32 v); // 0x141919fa0
void core_set_cfg_90(u8 v); // 0x1409f6e10
void core_set_cfg_interval_ns(i64 ns); // 0x1409f6ec0
void* core_get_timer_mgr(void); // 0x1415f45a0
void core_timer_mgr_apply(void* mgr, u8 flag, float seconds); // 0x1415f4ea0
void core_set_cfg_34(u8 v); // 0x1419eda00
void core_refresh_cfg_a(void); // 0x141041320
void core_set_cfg_40(u32 v); // 0x1409f6ef0
void core_set_cfg_9c(u8 v); // 0x1409f6f30
void core_set_cfg_9d(u8 v); // 0x1409f6f40
void core_set_cfg_9e(u8 v); // 0x1409f6f50
void core_set_cfg_9f(u8 v); // 0x1409f6f20
void core_refresh_cfg_b(void); // 0x141041220
void core_refresh_cfg_c(void); // 0x141041250
void core_refresh_cfg_d(void); // 0x1410411a0
void core_apply_tail_cfg(u32 id, const u8* block); // 0x1424a19c0
u8 g_cfgFlag35; // 0x142d28290
u8 g_cfgFlag44; // 0x142d28291
u8 g_cfgFlag45; // 0x142d28292
u8 g_cfgFlag46; // 0x142d28293
u8 g_cfgFlag23; // 0x142d24e70
extern u8 g_cfgSubBlockTarget[]; // 0x142d287c8
}

} // namespace

// 0x1409DDEF0 (371B)
extern "C" void core_apply_server_config_packet(const ServerConfigPacket* pkt) {
    core_set_cfg_64(pkt->value64);
    core_set_cfg_rgb(pkt->flagA, pkt->flagB, pkt->flagC);
    core_set_cfg_2e(pkt->param2e);
    core_set_cfg_group(pkt->modeByte, pkt->param28, pkt->param2c, pkt->param2d,
                       pkt->extraFlag36, pkt->param38);
    g_cfgFlag35 = pkt->globalFlag35;
    core_set_cfg_68(pkt->value68);
    core_set_cfg_6c(pkt->value6c);
    g_cfgFlag44 = pkt->flag44;
    g_cfgFlag45 = pkt->flag45;
    g_cfgFlag46 = pkt->flag46;
    core_copy_cfg_block(g_cfgSubBlockTarget, pkt->subBlock48);
    core_set_cfg_70(pkt->value70);
    core_set_cfg_74(pkt->value74);
    core_set_cfg_90(pkt->flag90);

    const i64 interval = (pkt->hasInterval != 0) ? pkt->intervalUnits : 0;
    core_set_cfg_interval_ns(interval * 3600000000000LL);

    void* timerMgr = core_get_timer_mgr();
    core_timer_mgr_apply(timerMgr, pkt->timerFlag, static_cast<float>(pkt->timerMinutes * 60));
    core_set_cfg_34(pkt->modeFlag34);
    g_cfgFlag23 = pkt->globalFlag23;
    core_refresh_cfg_a();
    core_set_cfg_40(pkt->value40);
    core_set_cfg_9c(pkt->opt9c);
    core_set_cfg_9d(pkt->opt9d);
    core_set_cfg_9e(pkt->opt9e);
    core_set_cfg_9f(pkt->opt9f);
    core_refresh_cfg_b();
    core_refresh_cfg_c();
    core_refresh_cfg_d();
    core_apply_tail_cfg(pkt->tailId, pkt->tailBlock);
}

} // namespace core
} // namespace wow
