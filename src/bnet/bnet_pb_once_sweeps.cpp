#include "wow/bnet.h"
#include <cstdint>

using i64 = std::int64_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct BnetSweepOncePair { void* first; void* second; };
struct BnetSweepOnceClosure { void* vtbl; void (*initFn)(); std::uint8_t flag; };

extern void w96g_pb_once_1403d0db0(i64* once, void* closure); // 0x1403D0DB0
extern void w96g_pb_closure_dtor_1403cca60(void* c); // 0x1403CCA60
extern void* PbLogCheckInit7(void* logBuf, u64 level, const char* file, u64 line); // 0x1403CC940
extern void* PbLogAppendStr7(void* logBuf, const char* msg); // 0x1403CD170
extern void PbLogFatalFinish7(i32* dummy, void* logBuf); // 0x1403CCB30
extern void PbLogDtor7(void* logBuf); // 0x1403CCA70
extern i64 g_bnetSweepOnce_143299D60; // 0x143299D60
extern i64 g_bnetSweepOnce_14329A718; // 0x14329A718
extern i64 g_bnetSweepOnce_14329B1D8; // 0x14329B1D8
extern i64 g_bnetSweepOnce_14329BA00; // 0x14329BA00
extern i64 g_bnetSweepOnce_14329BAE8; // 0x14329BAE8
extern i64 g_bnetSweepOnce_14329C608; // 0x14329C608
extern i64 g_bnetSweepOnce_14329C708; // 0x14329C708
extern i64 g_bnetSweepOnce_14329C8D8; // 0x14329C8D8
extern i64 g_bnetSweepOnce_14329CB20; // 0x14329CB20
extern i64 g_bnetSweepOnce_14329CC50; // 0x14329CC50
extern i64 g_bnetSweepOnce_14329CDB8; // 0x14329CDB8
extern void* g_bnetSweepVt_1426A9788; // 0x1426A9788
extern void BnetSweepOnce_Init_141D9D6A0(); // 0x141D9D6A0
extern void BnetSweepOnce_Init_141DF6270(); // 0x141DF6270
extern void BnetSweepOnce_Init_141E4B4C0(); // 0x141E4B4C0
extern void BnetSweepOnce_Init_141E90D80(); // 0x141E90D80
extern void BnetSweepOnce_Init_141E97480(); // 0x141E97480
extern void BnetSweepOnce_Init_141EFDD30(); // 0x141EFDD30
extern void BnetSweepOnce_Init_141F038D0(); // 0x141F038D0
extern void BnetSweepOnce_Init_141F0EF70(); // 0x141F0EF70
extern void BnetSweepOnce_Init_141F1BB90(); // 0x141F1BB90
extern void BnetSweepOnce_Init_141F28020(); // 0x141F28020
extern void BnetSweepOnce_Init_141F42760(); // 0x141F42760
extern BnetSweepOncePair g_bnetSweepPair_143299D30; // 0x143299D30
extern BnetSweepOncePair g_bnetSweepPair_14329A6B8; // 0x14329A6B8
extern BnetSweepOncePair g_bnetSweepPair_14329A6F8; // 0x14329A6F8
extern BnetSweepOncePair g_bnetSweepPair_14329B188; // 0x14329B188
extern BnetSweepOncePair g_bnetSweepPair_14329B960; // 0x14329B960
extern BnetSweepOncePair g_bnetSweepPair_14329BA68; // 0x14329BA68
extern BnetSweepOncePair g_bnetSweepPair_14329BA78; // 0x14329BA78
extern BnetSweepOncePair g_bnetSweepPair_14329C5D8; // 0x14329C5D8
extern BnetSweepOncePair g_bnetSweepPair_14329C5E8; // 0x14329C5E8
extern BnetSweepOncePair g_bnetSweepPair_14329C6C0; // 0x14329C6C0
extern BnetSweepOncePair g_bnetSweepPair_14329C898; // 0x14329C898
extern BnetSweepOncePair g_bnetSweepPair_14329CA70; // 0x14329CA70
extern BnetSweepOncePair g_bnetSweepPair_14329CAC0; // 0x14329CAC0
extern BnetSweepOncePair g_bnetSweepPair_14329CAE0; // 0x14329CAE0
extern BnetSweepOncePair g_bnetSweepPair_14329CC10; // 0x14329CC10
extern BnetSweepOncePair g_bnetSweepPair_14329CD98; // 0x14329CD98
extern void BnetSweepProto_Merge_142210620(void* dst, const void* src); // 0x142210620

// 0x141D948B0 (108B)
BnetSweepOncePair* BnetSweepOnce_Get_141D948B0(void*, BnetSweepOncePair* outPair) {
    if (g_bnetSweepOnce_143299D60 != 2) {
        BnetSweepOnceClosure c{&g_bnetSweepVt_1426A9788, &BnetSweepOnce_Init_141D9D6A0, 0};
        w96g_pb_once_1403d0db0(&g_bnetSweepOnce_143299D60, &c);
        w96g_pb_closure_dtor_1403cca60(&c);
    }
    outPair->first = g_bnetSweepPair_143299D30.first;
    outPair->second = g_bnetSweepPair_143299D30.second;
    return outPair;
}

// 0x141DF20B0 (108B)
BnetSweepOncePair* BnetSweepOnce_Get_141DF20B0(void*, BnetSweepOncePair* outPair) {
    if (g_bnetSweepOnce_14329A718 != 2) {
        BnetSweepOnceClosure c{&g_bnetSweepVt_1426A9788, &BnetSweepOnce_Init_141DF6270, 0};
        w96g_pb_once_1403d0db0(&g_bnetSweepOnce_14329A718, &c);
        w96g_pb_closure_dtor_1403cca60(&c);
    }
    outPair->first = g_bnetSweepPair_14329A6B8.first;
    outPair->second = g_bnetSweepPair_14329A6B8.second;
    return outPair;
}

// 0x141DF2430 (108B)
BnetSweepOncePair* BnetSweepOnce_Get_141DF2430(void*, BnetSweepOncePair* outPair) {
    if (g_bnetSweepOnce_14329A718 != 2) {
        BnetSweepOnceClosure c{&g_bnetSweepVt_1426A9788, &BnetSweepOnce_Init_141DF6270, 0};
        w96g_pb_once_1403d0db0(&g_bnetSweepOnce_14329A718, &c);
        w96g_pb_closure_dtor_1403cca60(&c);
    }
    outPair->first = g_bnetSweepPair_14329A6F8.first;
    outPair->second = g_bnetSweepPair_14329A6F8.second;
    return outPair;
}

// 0x141E41550 (108B)
BnetSweepOncePair* BnetSweepOnce_Get_141E41550(void*, BnetSweepOncePair* outPair) {
    if (g_bnetSweepOnce_14329B1D8 != 2) {
        BnetSweepOnceClosure c{&g_bnetSweepVt_1426A9788, &BnetSweepOnce_Init_141E4B4C0, 0};
        w96g_pb_once_1403d0db0(&g_bnetSweepOnce_14329B1D8, &c);
        w96g_pb_closure_dtor_1403cca60(&c);
    }
    outPair->first = g_bnetSweepPair_14329B188.first;
    outPair->second = g_bnetSweepPair_14329B188.second;
    return outPair;
}

// 0x141E8C130 (108B)
BnetSweepOncePair* BnetSweepOnce_Get_141E8C130(void*, BnetSweepOncePair* outPair) {
    if (g_bnetSweepOnce_14329BA00 != 2) {
        BnetSweepOnceClosure c{&g_bnetSweepVt_1426A9788, &BnetSweepOnce_Init_141E90D80, 0};
        w96g_pb_once_1403d0db0(&g_bnetSweepOnce_14329BA00, &c);
        w96g_pb_closure_dtor_1403cca60(&c);
    }
    outPair->first = g_bnetSweepPair_14329B960.first;
    outPair->second = g_bnetSweepPair_14329B960.second;
    return outPair;
}

// 0x141E92F60 (108B)
BnetSweepOncePair* BnetSweepOnce_Get_141E92F60(void*, BnetSweepOncePair* outPair) {
    if (g_bnetSweepOnce_14329BAE8 != 2) {
        BnetSweepOnceClosure c{&g_bnetSweepVt_1426A9788, &BnetSweepOnce_Init_141E97480, 0};
        w96g_pb_once_1403d0db0(&g_bnetSweepOnce_14329BAE8, &c);
        w96g_pb_closure_dtor_1403cca60(&c);
    }
    outPair->first = g_bnetSweepPair_14329BA68.first;
    outPair->second = g_bnetSweepPair_14329BA68.second;
    return outPair;
}

// 0x141E92FD0 (108B)
BnetSweepOncePair* BnetSweepOnce_Get_141E92FD0(void*, BnetSweepOncePair* outPair) {
    if (g_bnetSweepOnce_14329BAE8 != 2) {
        BnetSweepOnceClosure c{&g_bnetSweepVt_1426A9788, &BnetSweepOnce_Init_141E97480, 0};
        w96g_pb_once_1403d0db0(&g_bnetSweepOnce_14329BAE8, &c);
        w96g_pb_closure_dtor_1403cca60(&c);
    }
    outPair->first = g_bnetSweepPair_14329BA78.first;
    outPair->second = g_bnetSweepPair_14329BA78.second;
    return outPair;
}

// 0x141EF7760 (108B)
BnetSweepOncePair* BnetSweepOnce_Get_141EF7760(void*, BnetSweepOncePair* outPair) {
    if (g_bnetSweepOnce_14329C608 != 2) {
        BnetSweepOnceClosure c{&g_bnetSweepVt_1426A9788, &BnetSweepOnce_Init_141EFDD30, 0};
        w96g_pb_once_1403d0db0(&g_bnetSweepOnce_14329C608, &c);
        w96g_pb_closure_dtor_1403cca60(&c);
    }
    outPair->first = g_bnetSweepPair_14329C5E8.first;
    outPair->second = g_bnetSweepPair_14329C5E8.second;
    return outPair;
}

// 0x141EF7840 (108B)
BnetSweepOncePair* BnetSweepOnce_Get_141EF7840(void*, BnetSweepOncePair* outPair) {
    if (g_bnetSweepOnce_14329C608 != 2) {
        BnetSweepOnceClosure c{&g_bnetSweepVt_1426A9788, &BnetSweepOnce_Init_141EFDD30, 0};
        w96g_pb_once_1403d0db0(&g_bnetSweepOnce_14329C608, &c);
        w96g_pb_closure_dtor_1403cca60(&c);
    }
    outPair->first = g_bnetSweepPair_14329C5D8.first;
    outPair->second = g_bnetSweepPair_14329C5D8.second;
    return outPair;
}

// 0x141F01320 (108B)
BnetSweepOncePair* BnetSweepOnce_Get_141F01320(void*, BnetSweepOncePair* outPair) {
    if (g_bnetSweepOnce_14329C708 != 2) {
        BnetSweepOnceClosure c{&g_bnetSweepVt_1426A9788, &BnetSweepOnce_Init_141F038D0, 0};
        w96g_pb_once_1403d0db0(&g_bnetSweepOnce_14329C708, &c);
        w96g_pb_closure_dtor_1403cca60(&c);
    }
    outPair->first = g_bnetSweepPair_14329C6C0.first;
    outPair->second = g_bnetSweepPair_14329C6C0.second;
    return outPair;
}

// 0x141F09170 (108B)
BnetSweepOncePair* BnetSweepOnce_Get_141F09170(void*, BnetSweepOncePair* outPair) {
    if (g_bnetSweepOnce_14329C8D8 != 2) {
        BnetSweepOnceClosure c{&g_bnetSweepVt_1426A9788, &BnetSweepOnce_Init_141F0EF70, 0};
        w96g_pb_once_1403d0db0(&g_bnetSweepOnce_14329C8D8, &c);
        w96g_pb_closure_dtor_1403cca60(&c);
    }
    outPair->first = g_bnetSweepPair_14329C898.first;
    outPair->second = g_bnetSweepPair_14329C898.second;
    return outPair;
}

// 0x141F154C0 (108B)
BnetSweepOncePair* BnetSweepOnce_Get_141F154C0(void*, BnetSweepOncePair* outPair) {
    if (g_bnetSweepOnce_14329CB20 != 2) {
        BnetSweepOnceClosure c{&g_bnetSweepVt_1426A9788, &BnetSweepOnce_Init_141F1BB90, 0};
        w96g_pb_once_1403d0db0(&g_bnetSweepOnce_14329CB20, &c);
        w96g_pb_closure_dtor_1403cca60(&c);
    }
    outPair->first = g_bnetSweepPair_14329CA70.first;
    outPair->second = g_bnetSweepPair_14329CA70.second;
    return outPair;
}

// 0x141F157D0 (108B)
BnetSweepOncePair* BnetSweepOnce_Get_141F157D0(void*, BnetSweepOncePair* outPair) {
    if (g_bnetSweepOnce_14329CB20 != 2) {
        BnetSweepOnceClosure c{&g_bnetSweepVt_1426A9788, &BnetSweepOnce_Init_141F1BB90, 0};
        w96g_pb_once_1403d0db0(&g_bnetSweepOnce_14329CB20, &c);
        w96g_pb_closure_dtor_1403cca60(&c);
    }
    outPair->first = g_bnetSweepPair_14329CAE0.first;
    outPair->second = g_bnetSweepPair_14329CAE0.second;
    return outPair;
}

// 0x141F15840 (108B)
BnetSweepOncePair* BnetSweepOnce_Get_141F15840(void*, BnetSweepOncePair* outPair) {
    if (g_bnetSweepOnce_14329CB20 != 2) {
        BnetSweepOnceClosure c{&g_bnetSweepVt_1426A9788, &BnetSweepOnce_Init_141F1BB90, 0};
        w96g_pb_once_1403d0db0(&g_bnetSweepOnce_14329CB20, &c);
        w96g_pb_closure_dtor_1403cca60(&c);
    }
    outPair->first = g_bnetSweepPair_14329CAC0.first;
    outPair->second = g_bnetSweepPair_14329CAC0.second;
    return outPair;
}

// 0x141F228D0 (108B)
BnetSweepOncePair* BnetSweepOnce_Get_141F228D0(void*, BnetSweepOncePair* outPair) {
    if (g_bnetSweepOnce_14329CC50 != 2) {
        BnetSweepOnceClosure c{&g_bnetSweepVt_1426A9788, &BnetSweepOnce_Init_141F28020, 0};
        w96g_pb_once_1403d0db0(&g_bnetSweepOnce_14329CC50, &c);
        w96g_pb_closure_dtor_1403cca60(&c);
    }
    outPair->first = g_bnetSweepPair_14329CC10.first;
    outPair->second = g_bnetSweepPair_14329CC10.second;
    return outPair;
}

// 0x141F3C020 (108B)
BnetSweepOncePair* BnetSweepOnce_Get_141F3C020(void*, BnetSweepOncePair* outPair) {
    if (g_bnetSweepOnce_14329CDB8 != 2) {
        BnetSweepOnceClosure c{&g_bnetSweepVt_1426A9788, &BnetSweepOnce_Init_141F42760, 0};
        w96g_pb_once_1403d0db0(&g_bnetSweepOnce_14329CDB8, &c);
        w96g_pb_closure_dtor_1403cca60(&c);
    }
    outPair->first = g_bnetSweepPair_14329CD98.first;
    outPair->second = g_bnetSweepPair_14329CD98.second;
    return outPair;
}

// 0x141583DF0 (189B)
void BnetSweepProto_CopyFrom_141583DF0(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\ProtoBufAutoCode\\telemetry\\T2Client\\TelemetrySharedClientImports.pb.cc", 796u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    BnetSweepProto_Merge_142210620(const_cast<void*>(from), self);
}

// 0x141D900B0 (191B)
void BnetSweepProto_CopyFrom_141D900B0(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\club_member_id.pb.cc", 341u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    BnetSweepProto_Merge_142210620(const_cast<void*>(from), self);
}

// 0x141DC1DEB (294B)
void BnetSweepProto_CopyFrom_141DC1DEB(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h", 1179u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    BnetSweepProto_Merge_142210620(const_cast<void*>(from), self);
}

// 0x141DC4650 (167B)
void BnetSweepProto_CopyFrom_141DC4650(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\event_view_types.pb.cc", 741u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    BnetSweepProto_Merge_142210620(const_cast<void*>(from), self);
}

// 0x141EAB620 (163B)
void BnetSweepProto_CopyFrom_141EAB620(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\friends_types.pb.cc", 3700u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    BnetSweepProto_Merge_142210620(const_cast<void*>(from), self);
}

// 0x141EAB750 (268B)
void BnetSweepProto_CopyFrom_141EAB750(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\friends_types.pb.cc", 777u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    BnetSweepProto_Merge_142210620(const_cast<void*>(from), self);
}

// 0x141EBD0D0 (136B)
void BnetSweepProto_CopyFrom_141EBD0D0(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\account_service.pb.cc", 1856u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    BnetSweepProto_Merge_142210620(const_cast<void*>(from), self);
}

// 0x141F0A9F0 (136B)
void BnetSweepProto_CopyFrom_141F0A9F0(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\game_utilities_service.pb.cc", 1624u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    BnetSweepProto_Merge_142210620(const_cast<void*>(from), self);
}

// 0x141F4EE80 (171B)
void BnetSweepProto_CopyFrom_141F4EE80(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\global_extensions\\range.pb.cc", 933u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    BnetSweepProto_Merge_142210620(const_cast<void*>(from), self);
}

// 0x141F4EFB0 (167B)
void BnetSweepProto_CopyFrom_141F4EFB0(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\global_extensions\\range.pb.cc", 663u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    BnetSweepProto_Merge_142210620(const_cast<void*>(from), self);
}

// 0x14223E1E0 (171B)
void BnetSweepProto_CopyFrom_14223E1E0(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor.pb.cc", 7640u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    BnetSweepProto_Merge_142210620(const_cast<void*>(from), self);
}
