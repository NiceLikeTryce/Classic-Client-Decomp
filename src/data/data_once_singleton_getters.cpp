#include "wow/data.h"
#include <cstdint>

struct DataSingletonPair_Fam034 { std::uint64_t a; std::uint64_t b; };
struct DataOnceDesc_Fam034 { void* proto; void* fn; std::uint8_t flag; };

using i64 = std::int64_t;
extern void w96g_pb_once_1403d0db0(i64* once, void* closure); // 0x1403D0DB0
extern void w96g_pb_closure_dtor_1403cca60(void* c); // 0x1403CCA60
extern void* g_onceProto_1426A9788; // 0x1426A9788
extern std::uint64_t g_onceState_14329C750; // 0x14329C750
extern std::uint8_t g_onceInitFn_141F054D0; // 0x141F054D0
extern std::uint64_t g_oncePair0_14329C738; // 0x14329C738
extern std::uint64_t g_oncePair1_14329C740; // 0x14329C740
extern std::uint64_t g_onceState_14329CE10; // 0x14329CE10
extern std::uint8_t g_onceInitFn_141F4A1B0; // 0x141F4A1B0
extern std::uint64_t g_oncePair0_14329CE00; // 0x14329CE00
extern std::uint64_t g_oncePair1_14329CE08; // 0x14329CE08

// 0x141F042D0 (108B)
DataSingletonPair_Fam034* DataOnce_GetPair_141F042D0(void* /*unused*/, DataSingletonPair_Fam034* outPair) {
    if (g_onceState_14329C750 != 2u) {
        DataOnceDesc_Fam034 desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F054D0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C750), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    outPair->a = g_oncePair0_14329C738;
    outPair->b = g_oncePair1_14329C740;
    return outPair;
}

// 0x141F49270 (108B)
DataSingletonPair_Fam034* DataOnce_GetPair_141F49270(void* /*unused*/, DataSingletonPair_Fam034* outPair) {
    if (g_onceState_14329CE10 != 2u) {
        DataOnceDesc_Fam034 desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F4A1B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329CE10), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    outPair->a = g_oncePair0_14329CE00;
    outPair->b = g_oncePair1_14329CE08;
    return outPair;
}
