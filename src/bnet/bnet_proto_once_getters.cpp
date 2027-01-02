#include "wow/bnet.h"
#include <cstdint>

using i64 = std::int64_t;

struct BnetOncePair {
    void* first;  // +0x00
    void* second; // +0x08
};

struct BnetOnceClosure {
    void* vtbl;       // +0x00
    void (*initFn)(); // +0x08
    std::uint8_t flag; // +0x10
};

extern void w96g_pb_once_1403d0db0(i64* once, void* closure); // 0x1403D0DB0
extern void w96g_pb_closure_dtor_1403cca60(void* c); // 0x1403CCA60

extern i64 g_bnetOnceState_1431707C0; // 0x1431707C0
extern i64 g_bnetOnceState_14329A1F8; // 0x14329A1F8
extern i64 g_bnetOnceState_14329BFF0; // 0x14329BFF0
extern i64 g_bnetOnceState_14329CEF0; // 0x14329CEF0
extern i64 g_bnetOnceState_14329CF48; // 0x14329CF48
extern void* g_bnetClosureVtbl_1426A9788; // 0x1426A9788
extern void BnetOnce_Init_141584BE0(); // 0x141584BE0
extern void BnetOnce_Init_141DC5040(); // 0x141DC5040
extern void BnetOnce_Init_141ECF9B0(); // 0x141ECF9B0
extern void BnetOnce_Init_141F4FC90(); // 0x141F4FC90
extern void BnetOnce_Init_141F539C0(); // 0x141F539C0
extern BnetOncePair g_bnetOncePair_1431707A0; // 0x1431707A0
extern BnetOncePair g_bnetOncePair_1431707B0; // 0x1431707B0
extern BnetOncePair g_bnetOncePair_14329A1E0; // 0x14329A1E0
extern BnetOncePair g_bnetOncePair_14329BFC0; // 0x14329BFC0
extern BnetOncePair g_bnetOncePair_14329BFD0; // 0x14329BFD0
extern BnetOncePair g_bnetOncePair_14329CEC0; // 0x14329CEC0
extern BnetOncePair g_bnetOncePair_14329CED0; // 0x14329CED0
extern BnetOncePair g_bnetOncePair_14329CEE0; // 0x14329CEE0
extern BnetOncePair g_bnetOncePair_14329CF28; // 0x14329CF28
extern BnetOncePair g_bnetOncePair_14329CF38; // 0x14329CF38

// 0x141583B40 (108B)
BnetOncePair* BnetOnce_GetPair_141583B40(void*, BnetOncePair* outPair) {
    if (g_bnetOnceState_1431707C0 != 2) {
        BnetOnceClosure closure{&g_bnetClosureVtbl_1426A9788, &BnetOnce_Init_141584BE0, 0};
        w96g_pb_once_1403d0db0(&g_bnetOnceState_1431707C0, &closure);
        w96g_pb_closure_dtor_1403cca60(&closure);
    }
    outPair->first = g_bnetOncePair_1431707A0.first;
    outPair->second = g_bnetOncePair_1431707A0.second;
    return outPair;
}

// 0x141583BB0 (108B)
BnetOncePair* BnetOnce_GetPair_141583BB0(void*, BnetOncePair* outPair) {
    if (g_bnetOnceState_1431707C0 != 2) {
        BnetOnceClosure closure{&g_bnetClosureVtbl_1426A9788, &BnetOnce_Init_141584BE0, 0};
        w96g_pb_once_1403d0db0(&g_bnetOnceState_1431707C0, &closure);
        w96g_pb_closure_dtor_1403cca60(&closure);
    }
    outPair->first = g_bnetOncePair_1431707B0.first;
    outPair->second = g_bnetOncePair_1431707B0.second;
    return outPair;
}

// 0x141DC4480 (108B)
BnetOncePair* BnetOnce_GetPair_141DC4480(void*, BnetOncePair* outPair) {
    if (g_bnetOnceState_14329A1F8 != 2) {
        BnetOnceClosure closure{&g_bnetClosureVtbl_1426A9788, &BnetOnce_Init_141DC5040, 0};
        w96g_pb_once_1403d0db0(&g_bnetOnceState_14329A1F8, &closure);
        w96g_pb_closure_dtor_1403cca60(&closure);
    }
    outPair->first = g_bnetOncePair_14329A1E0.first;
    outPair->second = g_bnetOncePair_14329A1E0.second;
    return outPair;
}

// 0x141ECDD70 (108B)
BnetOncePair* BnetOnce_GetPair_141ECDD70(void*, BnetOncePair* outPair) {
    if (g_bnetOnceState_14329BFF0 != 2) {
        BnetOnceClosure closure{&g_bnetClosureVtbl_1426A9788, &BnetOnce_Init_141ECF9B0, 0};
        w96g_pb_once_1403d0db0(&g_bnetOnceState_14329BFF0, &closure);
        w96g_pb_closure_dtor_1403cca60(&closure);
    }
    outPair->first = g_bnetOncePair_14329BFC0.first;
    outPair->second = g_bnetOncePair_14329BFC0.second;
    return outPair;
}

// 0x141ECDDE0 (108B)
BnetOncePair* BnetOnce_GetPair_141ECDDE0(void*, BnetOncePair* outPair) {
    if (g_bnetOnceState_14329BFF0 != 2) {
        BnetOnceClosure closure{&g_bnetClosureVtbl_1426A9788, &BnetOnce_Init_141ECF9B0, 0};
        w96g_pb_once_1403d0db0(&g_bnetOnceState_14329BFF0, &closure);
        w96g_pb_closure_dtor_1403cca60(&closure);
    }
    outPair->first = g_bnetOncePair_14329BFD0.first;
    outPair->second = g_bnetOncePair_14329BFD0.second;
    return outPair;
}

// 0x141F4ED30 (108B)
BnetOncePair* BnetOnce_GetPair_141F4ED30(void*, BnetOncePair* outPair) {
    if (g_bnetOnceState_14329CEF0 != 2) {
        BnetOnceClosure closure{&g_bnetClosureVtbl_1426A9788, &BnetOnce_Init_141F4FC90, 0};
        w96g_pb_once_1403d0db0(&g_bnetOnceState_14329CEF0, &closure);
        w96g_pb_closure_dtor_1403cca60(&closure);
    }
    outPair->first = g_bnetOncePair_14329CEE0.first;
    outPair->second = g_bnetOncePair_14329CEE0.second;
    return outPair;
}

// 0x141F4EDA0 (108B)
BnetOncePair* BnetOnce_GetPair_141F4EDA0(void*, BnetOncePair* outPair) {
    if (g_bnetOnceState_14329CEF0 != 2) {
        BnetOnceClosure closure{&g_bnetClosureVtbl_1426A9788, &BnetOnce_Init_141F4FC90, 0};
        w96g_pb_once_1403d0db0(&g_bnetOnceState_14329CEF0, &closure);
        w96g_pb_closure_dtor_1403cca60(&closure);
    }
    outPair->first = g_bnetOncePair_14329CED0.first;
    outPair->second = g_bnetOncePair_14329CED0.second;
    return outPair;
}

// 0x141F4EE10 (108B)
BnetOncePair* BnetOnce_GetPair_141F4EE10(void*, BnetOncePair* outPair) {
    if (g_bnetOnceState_14329CEF0 != 2) {
        BnetOnceClosure closure{&g_bnetClosureVtbl_1426A9788, &BnetOnce_Init_141F4FC90, 0};
        w96g_pb_once_1403d0db0(&g_bnetOnceState_14329CEF0, &closure);
        w96g_pb_closure_dtor_1403cca60(&closure);
    }
    outPair->first = g_bnetOncePair_14329CEC0.first;
    outPair->second = g_bnetOncePair_14329CEC0.second;
    return outPair;
}

// 0x141F52760 (108B)
BnetOncePair* BnetOnce_GetPair_141F52760(void*, BnetOncePair* outPair) {
    if (g_bnetOnceState_14329CF48 != 2) {
        BnetOnceClosure closure{&g_bnetClosureVtbl_1426A9788, &BnetOnce_Init_141F539C0, 0};
        w96g_pb_once_1403d0db0(&g_bnetOnceState_14329CF48, &closure);
        w96g_pb_closure_dtor_1403cca60(&closure);
    }
    outPair->first = g_bnetOncePair_14329CF28.first;
    outPair->second = g_bnetOncePair_14329CF28.second;
    return outPair;
}

// 0x141F527D0 (108B)
BnetOncePair* BnetOnce_GetPair_141F527D0(void*, BnetOncePair* outPair) {
    if (g_bnetOnceState_14329CF48 != 2) {
        BnetOnceClosure closure{&g_bnetClosureVtbl_1426A9788, &BnetOnce_Init_141F539C0, 0};
        w96g_pb_once_1403d0db0(&g_bnetOnceState_14329CF48, &closure);
        w96g_pb_closure_dtor_1403cca60(&closure);
    }
    outPair->first = g_bnetOncePair_14329CF38.first;
    outPair->second = g_bnetOncePair_14329CF38.second;
    return outPair;
}
