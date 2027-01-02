#include "wow/bnet.h"
#include <cstdint>

struct BnetSingletonPair_Fam034 { std::uint64_t a; std::uint64_t b; };
struct BnetOnceDesc_Fam034 { void* proto; void* fn; std::uint8_t flag; };

using i64 = std::int64_t;
extern void w96g_pb_once_1403d0db0(i64* once, void* closure); // 0x1403D0DB0
extern void w96g_pb_closure_dtor_1403cca60(void* c); // 0x1403CCA60
extern void* g_onceProto_1426A9788; // 0x1426A9788
extern std::uint64_t g_onceState_143299BD0; // 0x143299BD0
extern std::uint8_t g_onceInitFn_141D90830; // 0x141D90830
extern std::uint64_t g_oncePair0_143299BC0; // 0x143299BC0
extern std::uint64_t g_oncePair1_143299BC8; // 0x143299BC8
extern std::uint64_t g_onceState_14329A1F8; // 0x14329A1F8
extern std::uint8_t g_onceInitFn_141DC5040; // 0x141DC5040
extern std::uint64_t g_oncePair0_14329A1D0; // 0x14329A1D0
extern std::uint64_t g_oncePair1_14329A1D8; // 0x14329A1D8
extern std::uint64_t g_onceState_14329B490; // 0x14329B490
extern std::uint8_t g_onceInitFn_141E65DB0; // 0x141E65DB0
extern std::uint64_t g_oncePair0_14329B480; // 0x14329B480
extern std::uint64_t g_oncePair1_14329B488; // 0x14329B488

// 0x141D8FFE0 (108B)
BnetSingletonPair_Fam034* BnetOnce_GetPair_141D8FFE0(void* /*unused*/, BnetSingletonPair_Fam034* outPair) {
    if (g_onceState_143299BD0 != 2u) {
        BnetOnceDesc_Fam034 desc{ &g_onceProto_1426A9788, &g_onceInitFn_141D90830, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_143299BD0), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    outPair->a = g_oncePair0_143299BC0;
    outPair->b = g_oncePair1_143299BC8;
    return outPair;
}

// 0x141DC4410 (108B)
BnetSingletonPair_Fam034* BnetOnce_GetPair_141DC4410(void* /*unused*/, BnetSingletonPair_Fam034* outPair) {
    if (g_onceState_14329A1F8 != 2u) {
        BnetOnceDesc_Fam034 desc{ &g_onceProto_1426A9788, &g_onceInitFn_141DC5040, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329A1F8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    outPair->a = g_oncePair0_14329A1D0;
    outPair->b = g_oncePair1_14329A1D8;
    return outPair;
}

// 0x141E65940 (108B)
BnetSingletonPair_Fam034* BnetOnce_GetPair_141E65940(void* /*unused*/, BnetSingletonPair_Fam034* outPair) {
    if (g_onceState_14329B490 != 2u) {
        BnetOnceDesc_Fam034 desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E65DB0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B490), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    outPair->a = g_oncePair0_14329B480;
    outPair->b = g_oncePair1_14329B488;
    return outPair;
}
