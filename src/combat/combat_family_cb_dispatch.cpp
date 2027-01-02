#include "wow/combat.h"

extern "C" {
extern const void* sub_140503F90(void* a, const void* b, const void* c);
extern const void* sub_140990AF0(void* outBuf, uint32_t arg0);
extern const void* sub_140A52C30(void* outBuf, uint32_t code);
extern const void* sub_140AA83C0(void* outBuf, uint32_t arg0);
extern const void* sub_141040F50(void* outBuf, uint32_t arg0, const void* arg1);
extern const void* sub_141042420(void* outBuf, uint64_t a0, uint64_t a1); // 0x141042420
extern const void* sub_1410989A0(void* outBuf, const void* arg0, const void* arg1);
extern const void* sub_141099920(void* outBuf, uint64_t a0, uint64_t a1); // 0x141099920
extern const void* sub_14109BB90(void* outBuf, uint64_t a0, uint64_t a1); // 0x14109bb90
extern const void* sub_14109BD20(void* outBuf, uint64_t a0, uint64_t a1); // 0x14109bd20
}

namespace {
using CombatEventCbFn = void(*)(uint64_t, const void*);

struct CombatEventCbHub {
    uint8_t pad0000[0x1008];
    CombatEventCbFn cb1008;
    uint8_t pad1010[0x08];
    CombatEventCbFn cb1018;
    uint8_t pad1020[0x1860];
    CombatEventCbFn cb2880;
    uint8_t pad2888[0x1510];
    CombatEventCbFn cb3d98;
    uint8_t pad3da0[0x438];
    CombatEventCbFn cb41d8;
    uint8_t pad41e0[0x18];
    CombatEventCbFn cb41f8;
    uint8_t pad4200[0x15d0];
    CombatEventCbFn cb57d0;
    uint8_t pad57d8[0x130];
    CombatEventCbFn cb5908;
    uint8_t pad5910[0x1420];
    CombatEventCbFn cb6d30;
    uint8_t pad6d38[0x320];
    CombatEventCbFn cb7058;
    uint8_t pad7060[0x3c78];
    CombatEventCbFn cbacd8;
    uint8_t padace0[0xa480];
    CombatEventCbFn cb15160;
    uint8_t pad15168[0x510];
    CombatEventCbFn cb15678;
    uint8_t pad15680[0x08];
    CombatEventCbFn cb15688;
    uint8_t pad15690[0x98];
    CombatEventCbFn cb15728;
    uint8_t pad15730[0x10];
    CombatEventCbFn cb15740;
    uint8_t pad15748[0x50];
    CombatEventCbFn cb15798;
};
} // namespace

// 0x141073dd0 (49B) - combat_dispatch_cb_73dd0
extern "C" void sub_141073DD0(uint8_t* hub, const void* a0, const void* a1) {
    CombatEventCbFn cb = reinterpret_cast<CombatEventCbHub*>(hub)->cb1008;
    if (cb != nullptr) {
        uint64_t buf[4] = {};
        cb(0x6277fdd941112908ULL, sub_1410989A0(buf, a0, a1));
    }
}

// 0x141073e60 (49B) - combat_dispatch_cb_73e60
extern "C" void sub_141073E60(uint8_t* hub, const void* a0, const void* a1) {
    CombatEventCbFn cb = reinterpret_cast<CombatEventCbHub*>(hub)->cb1018;
    if (cb != nullptr) {
        uint64_t buf[4] = {};
        cb(0x4916245920f9c1f0ULL, sub_1410989A0(buf, a0, a1));
    }
}

// 0x1410741c0 (49B) - combat_dispatch_cb_741c0
extern "C" void sub_1410741C0(uint8_t* hub, const void* a0, const void* a1) {
    CombatEventCbFn cb = reinterpret_cast<CombatEventCbHub*>(hub)->cb2880;
    if (cb != nullptr) {
        uint64_t buf[4] = {};
        cb(-0x505207e31fe99cfeULL, sub_140503F90(buf, a0, a1));
    }
}

// 0x141074bc0 (49B) - combat_dispatch_cb_74bc0
extern "C" void sub_141074BC0(uint8_t* hub, uint32_t a0, const void* a1) {
    CombatEventCbFn cb = reinterpret_cast<CombatEventCbHub*>(hub)->cb3d98;
    if (cb != nullptr) {
        uint64_t buf[4] = {};
        cb(0x54b7851ca795120bULL, sub_141040F50(buf, a0, a1));
    }
}

// 0x141075bb0 (49B) - combat_dispatch_cb_75bb0
extern "C" void sub_141075BB0(uint8_t* hub, uint32_t a0) {
    CombatEventCbFn cb = reinterpret_cast<CombatEventCbHub*>(hub)->cb41d8;
    if (cb != nullptr) {
        uint64_t buf[4] = {};
        cb(0x166cdd1670d69e25ULL, sub_140AA83C0(buf, a0));
    }
}

// 0x141075c90 (49B) - combat_dispatch_cb_75c90
extern "C" void sub_141075C90(uint8_t* hub, const void* a0, const void* a1) {
    CombatEventCbFn cb = reinterpret_cast<CombatEventCbHub*>(hub)->cb41f8;
    if (cb != nullptr) {
        uint64_t buf[4] = {};
        cb(-0x77d7d705e2f8a792ULL, sub_140503F90(buf, a0, a1));
    }
}

// 0x141076a00 (49B) - combat_dispatch_cb_76a00
extern "C" void sub_141076A00(uint8_t* hub, uint32_t a0) {
    CombatEventCbFn cb = reinterpret_cast<CombatEventCbHub*>(hub)->cb57d0;
    if (cb != nullptr) {
        uint64_t buf[4] = {};
        cb(0x4da5bd5a3e4ce533ULL, sub_140990AF0(buf, a0));
    }
}

// 0x141077240 (49B) - combat_dispatch_cb_77240
extern "C" void sub_141077240(uint8_t* hub, uint64_t a0, uint64_t a1) {
    CombatEventCbFn cb = reinterpret_cast<CombatEventCbHub*>(hub)->cb5908;
    if (cb != nullptr) {
        uint64_t buf[4] = {};
        cb(-0x42f6ab1c9c3e7265ULL, sub_141099920(buf, a0, a1));
    }
}

// 0x141078640 (49B) - combat_dispatch_cb_78640
extern "C" void sub_141078640(uint8_t* hub, uint64_t a0, uint64_t a1) {
    CombatEventCbFn cb = reinterpret_cast<CombatEventCbHub*>(hub)->cb6d30;
    if (cb != nullptr) {
        uint64_t buf[4] = {};
        cb(-0x4f65e1dad5cab669ULL, sub_14109BB90(buf, a0, a1));
    }
}

// 0x14107b8c0 (49B) - combat_dispatch_cb_7b8c0
extern "C" void sub_14107B8C0(uint8_t* hub, uint32_t a0) {
    CombatEventCbFn cb = reinterpret_cast<CombatEventCbHub*>(hub)->cb7058;
    if (cb != nullptr) {
        uint64_t buf[4] = {};
        cb(0x6881468f8844f7a7ULL, sub_140990AF0(buf, a0));
    }
}

// 0x14107ebc0 (49B) - combat_dispatch_cb_7ebc0
extern "C" void sub_14107EBC0(uint8_t* hub, uint32_t a0) {
    CombatEventCbFn cb = reinterpret_cast<CombatEventCbHub*>(hub)->cbacd8;
    if (cb != nullptr) {
        uint64_t buf[4] = {};
        cb(0x5f5d853365d85e89ULL, sub_140A52C30(buf, a0));
    }
}

// 0x141085fc0 (49B) - combat_dispatch_cb_85fc0
extern "C" void sub_141085FC0(uint8_t* hub, uint64_t a0, uint64_t a1) {
    CombatEventCbFn cb = reinterpret_cast<CombatEventCbHub*>(hub)->cb15160;
    if (cb != nullptr) {
        uint64_t buf[4] = {};
        cb(-0x366487c318c50be5ULL, sub_141042420(buf, a0, a1));
    }
}

// 0x1410863a0 (49B) - combat_dispatch_cb_863a0
extern "C" void sub_1410863A0(uint8_t* hub, uint64_t a0, uint64_t a1) {
    CombatEventCbFn cb = reinterpret_cast<CombatEventCbHub*>(hub)->cb15678;
    if (cb != nullptr) {
        uint64_t buf[4] = {};
        cb(-0x75e43936cc9b1da1ULL, sub_14109BD20(buf, a0, a1));
    }
}

// 0x141086440 (49B) - combat_dispatch_cb_86440
extern "C" void sub_141086440(uint8_t* hub, uint32_t a0) {
    CombatEventCbFn cb = reinterpret_cast<CombatEventCbHub*>(hub)->cb15688;
    if (cb != nullptr) {
        uint64_t buf[4] = {};
        cb(-0x3ba34d600b5687bULL, sub_140AA83C0(buf, a0));
    }
}

// 0x141086890 (49B) - combat_dispatch_cb_86890
extern "C" void sub_141086890(uint8_t* hub, uint32_t a0, const void* a1) {
    CombatEventCbFn cb = reinterpret_cast<CombatEventCbHub*>(hub)->cb15728;
    if (cb != nullptr) {
        uint64_t buf[4] = {};
        cb(-0x3444b1d6a75b89b3ULL, sub_141040F50(buf, a0, a1));
    }
}

// 0x141086960 (49B) - combat_dispatch_cb_86960
extern "C" void sub_141086960(uint8_t* hub, uint32_t a0) {
    CombatEventCbFn cb = reinterpret_cast<CombatEventCbHub*>(hub)->cb15740;
    if (cb != nullptr) {
        uint64_t buf[4] = {};
        cb(0x275c6f9194e1a878ULL, sub_140990AF0(buf, a0));
    }
}

// 0x141086c70 (49B) - combat_dispatch_cb_86c70
extern "C" void sub_141086C70(uint8_t* hub, uint32_t a0, const void* a1) {
    CombatEventCbFn cb = reinterpret_cast<CombatEventCbHub*>(hub)->cb15798;
    if (cb != nullptr) {
        uint64_t buf[4] = {};
        cb(0x31ef27f7b2bd48e8ULL, sub_141040F50(buf, a0, a1));
    }
}
