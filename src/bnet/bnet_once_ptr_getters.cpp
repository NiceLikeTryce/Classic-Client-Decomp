#include "wow/bnet.h"
#include <cstdint>

using i64 = std::int64_t;
struct BnetOnceDesc_Fam127 { void* proto; void* fn; std::uint8_t flag; };
extern void w96g_pb_once_1403d0db0(i64* once, void* closure); // 0x1403D0DB0
extern void w96g_pb_closure_dtor_1403cca60(void* c); // 0x1403CCA60
extern void* g_onceProto_1426A9788; // 0x1426A9788
extern i64 g_bnetOnceState_14329A0D0; // 0x14329A0D0
extern std::uint8_t g_bnetOnceFn_141DBDF90; // 0x141DBDF90
extern void* g_bnetOnceVal_14329A070; // 0x14329A070
extern i64 g_bnetOnceState_14329C750; // 0x14329C750
extern std::uint8_t g_bnetOnceFn_141F054D0; // 0x141F054D0
extern void* g_bnetOnceVal_14329C738; // 0x14329C738
extern i64 g_bnetOnceState_1432F7D40; // 0x1432F7D40
extern std::uint8_t g_bnetOnceFn_1422008C0; // 0x1422008C0
extern void* g_bnetOnceVal_1432F7D38; // 0x1432F7D38
extern i64 g_bnetOnceState_1432F7D50; // 0x1432F7D50
extern std::uint8_t g_bnetOnceFn_14220E720; // 0x14220E720
extern void* g_bnetOnceVal_1432F7D48; // 0x1432F7D48

// 0x141DBB2E0 (85B)
void* BnetOnce_GetPtr_141DBB2E0() {
    if (g_bnetOnceState_14329A0D0 != 2) {
        BnetOnceDesc_Fam127 desc{ &g_onceProto_1426A9788, &g_bnetOnceFn_141DBDF90, 0 };
        w96g_pb_once_1403d0db0(&g_bnetOnceState_14329A0D0, &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_bnetOnceVal_14329A070;
}

// 0x141F05020 (85B)
void* BnetOnce_GetPtr_141F05020() {
    if (g_bnetOnceState_14329C750 != 2) {
        BnetOnceDesc_Fam127 desc{ &g_onceProto_1426A9788, &g_bnetOnceFn_141F054D0, 0 };
        w96g_pb_once_1403d0db0(&g_bnetOnceState_14329C750, &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_bnetOnceVal_14329C738;
}

// 0x14220ABA0 (85B)
void* BnetOnce_GetPtr_14220ABA0() {
    if (g_bnetOnceState_1432F7D40 != 2) {
        BnetOnceDesc_Fam127 desc{ &g_onceProto_1426A9788, &g_bnetOnceFn_1422008C0, 0 };
        w96g_pb_once_1403d0db0(&g_bnetOnceState_1432F7D40, &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_bnetOnceVal_1432F7D38;
}

// 0x14220F130 (85B)
void* BnetOnce_GetPtr_14220F130() {
    if (g_bnetOnceState_1432F7D50 != 2) {
        BnetOnceDesc_Fam127 desc{ &g_onceProto_1426A9788, &g_bnetOnceFn_14220E720, 0 };
        w96g_pb_once_1403d0db0(&g_bnetOnceState_1432F7D50, &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_bnetOnceVal_1432F7D48;
}
