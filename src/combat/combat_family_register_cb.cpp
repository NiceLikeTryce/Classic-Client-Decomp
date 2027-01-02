#include "wow/combat.h"

extern "C" {
extern void* sub_1411CD3D0();
extern void* sub_141275160();
extern void* sub_1414BB640();
}

namespace {
struct CombatRegCbMgr {
    uint8_t pad0000[0x920];
    void* cb920;
    uint8_t pad0928[0x2c0];
    void* cbbe8;
    void* cbbf0;
    void* cbbf8;
    uint8_t pad0c00[0x20];
    void* cbc20;
    void* cbc28;
    void* cbc30;
    uint8_t pad0c38[0x31c8];
    void* cb3e00;
    void* cb3e08;
    void* cb3e10;
    uint8_t pad3e18[0x118];
    void* cb3f30;
    void* cb3f38;
    uint8_t pad3f40[0x40];
    void* cb3f80;
    uint8_t pad3f88[0x270];
    void* cb41f8;
    uint8_t pad4200[0x1538];
    void* cb5738;
    uint8_t pad5740[0x1348];
    void* cb6a88;
    uint8_t pad6a90[0x08];
    void* cb6a98;
    uint8_t pad6aa0[0x1470];
    void* cb7f10;
    uint8_t pad7f18[0x120];
    void* cb8038;
    uint8_t pad8040[0x2c60];
    void* cbaca0;
};

struct CombatRegAuxMgr18 {
    uint8_t pad00[0x18];
    void* cb18;
};

struct CombatRegAuxMgr300 {
    uint8_t pad000[0x300];
    void* cb300;
};
} // namespace

// 0x141053130 (27B) - combat_register_mgr_cb_53130
extern "C" void sub_141053130(void* cb) {
    static_cast<CombatRegCbMgr*>(sub_1414BB640())->cbaca0 = cb;
}

// 0x141054c50 (27B) - combat_register_mgr_cb_54c50
extern "C" void sub_141054C50(void* cb) {
    static_cast<CombatRegCbMgr*>(sub_1414BB640())->cb3e00 = cb;
}

// 0x141054c70 (27B) - combat_register_mgr_cb_54c70
extern "C" void sub_141054C70(void* cb) {
    static_cast<CombatRegCbMgr*>(sub_1414BB640())->cb3e08 = cb;
}

// 0x141054c90 (27B) - combat_register_mgr_cb_54c90
extern "C" void sub_141054C90(void* cb) {
    static_cast<CombatRegCbMgr*>(sub_1414BB640())->cb3e10 = cb;
}

// 0x141054cb0 (27B) - combat_register_mgr_cb_54cb0
extern "C" void sub_141054CB0(void* cb) {
    static_cast<CombatRegCbMgr*>(sub_1414BB640())->cb3f30 = cb;
}

// 0x141054cd0 (27B) - combat_register_mgr_cb_54cd0
extern "C" void sub_141054CD0(void* cb) {
    static_cast<CombatRegCbMgr*>(sub_1414BB640())->cb3f38 = cb;
}

// 0x141056320 (27B) - combat_register_mgr_cb_56320
extern "C" void sub_141056320(void* cb) {
    static_cast<CombatRegCbMgr*>(sub_1414BB640())->cbbe8 = cb;
}

// 0x141056340 (27B) - combat_register_mgr_cb_56340
extern "C" void sub_141056340(void* cb) {
    static_cast<CombatRegCbMgr*>(sub_1414BB640())->cbbf0 = cb;
}

// 0x141056360 (27B) - combat_register_mgr_cb_56360
extern "C" void sub_141056360(void* cb) {
    static_cast<CombatRegCbMgr*>(sub_1414BB640())->cbbf8 = cb;
}

// 0x141056400 (27B) - combat_register_mgr_cb_56400
extern "C" void sub_141056400(void* cb) {
    static_cast<CombatRegCbMgr*>(sub_1414BB640())->cbc20 = cb;
}

// 0x141056420 (27B) - combat_register_mgr_cb_56420
extern "C" void sub_141056420(void* cb) {
    static_cast<CombatRegCbMgr*>(sub_1414BB640())->cbc28 = cb;
}

// 0x141056440 (27B) - combat_register_mgr_cb_56440
extern "C" void sub_141056440(void* cb) {
    static_cast<CombatRegCbMgr*>(sub_1414BB640())->cbc30 = cb;
}

// 0x141056a70 (27B) - combat_register_mgr_cb_56a70
extern "C" void sub_141056A70(void* cb) {
    static_cast<CombatRegCbMgr*>(sub_1414BB640())->cb41f8 = cb;
}

// 0x14105c050 (27B) - combat_register_mgr_cb_5c050
extern "C" void sub_14105C050(void* cb) {
    static_cast<CombatRegCbMgr*>(sub_1414BB640())->cb6a88 = cb;
}

// 0x14105c150 (27B) - combat_register_mgr_cb_5c150
extern "C" void sub_14105C150(void* cb) {
    static_cast<CombatRegCbMgr*>(sub_1414BB640())->cb6a98 = cb;
}

// 0x14105dd90 (27B) - combat_register_mgr_cb_5dd90
extern "C" void sub_14105DD90(void* cb) {
    static_cast<CombatRegCbMgr*>(sub_1414BB640())->cb920 = cb;
}

// 0x141061700 (27B) - combat_register_mgr_cb_61700
extern "C" void sub_141061700(void* cb) {
    static_cast<CombatRegCbMgr*>(sub_1414BB640())->cb3f80 = cb;
}

// 0x141061720 (27B) - combat_register_mgr_cb_61720
extern "C" void sub_141061720(void* cb) {
    static_cast<CombatRegCbMgr*>(sub_1414BB640())->cb5738 = cb;
}

// 0x141061740 (27B) - combat_register_mgr_cb_61740
extern "C" void sub_141061740(void* cb) {
    static_cast<CombatRegCbMgr*>(sub_1414BB640())->cb7f10 = cb;
}

// 0x141061760 (27B) - combat_register_mgr_cb_61760
extern "C" void sub_141061760(void* cb) {
    static_cast<CombatRegCbMgr*>(sub_1414BB640())->cb8038 = cb;
}

// 0x141275140 (27B) - combat_register_mgr_cb_75140
extern "C" void sub_141275140(void* cb) {
    static_cast<CombatRegAuxMgr18*>(sub_141275160())->cb18 = cb;
}

// 0x1413f5d80 (27B) - combat_register_mgr_cb_f5d80
extern "C" void sub_1413F5D80(void* cb) {
    static_cast<CombatRegAuxMgr300*>(sub_1411CD3D0())->cb300 = cb;
}
