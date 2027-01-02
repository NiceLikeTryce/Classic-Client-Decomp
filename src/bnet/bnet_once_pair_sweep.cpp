#include "wow/bnet.h"

#include <cstdint>

namespace {

using u8 = uint8_t;
using u64 = uint64_t;

struct BnetPair128 {
    u64 first;
    u64 second;
};

struct BnetOnceClosure {
    const char* label;
    void (*initFn)(void);
    u8 initialized;
};

extern "C" {
void bnet_call_once(u64* flag, BnetOnceClosure* closure); // 0x1403d19b0
void bnet_once_closure_dtor(BnetOnceClosure* closure); // 0x1403cd660
extern u64 g_bnet_once_14329A960; // 0x14329A960
extern u64 g_bnet_once_14329B318; // 0x14329B318
extern u64 g_bnet_once_14329BDD8; // 0x14329BDD8
extern u64 g_bnet_once_14329C600; // 0x14329C600
extern u64 g_bnet_once_14329C6E8; // 0x14329C6E8
extern u64 g_bnet_once_14329D208; // 0x14329D208
extern u64 g_bnet_once_14329D308; // 0x14329D308
extern u64 g_bnet_once_14329D4D8; // 0x14329D4D8
extern u64 g_bnet_once_14329D720; // 0x14329D720
extern u64 g_bnet_once_14329D850; // 0x14329D850
extern u64 g_bnet_once_14329D9B8; // 0x14329D9B8
void bnet_once_init_141D9E2A0(void); // 0x141D9E2A0
void bnet_once_init_141DF6E70(void); // 0x141DF6E70
void bnet_once_init_141E4C0C0(void); // 0x141E4C0C0
void bnet_once_init_141E91980(void); // 0x141E91980
void bnet_once_init_141E98080(void); // 0x141E98080
void bnet_once_init_141EFE930(void); // 0x141EFE930
void bnet_once_init_141F044D0(void); // 0x141F044D0
void bnet_once_init_141F0FB70(void); // 0x141F0FB70
void bnet_once_init_141F1C790(void); // 0x141F1C790
void bnet_once_init_141F28C20(void); // 0x141F28C20
void bnet_once_init_141F43360(void); // 0x141F43360
extern BnetPair128 g_bnet_pair_14329A930; // 0x14329A930
extern BnetPair128 g_bnet_pair_14329B2B8; // 0x14329B2B8
extern BnetPair128 g_bnet_pair_14329B2F8; // 0x14329B2F8
extern BnetPair128 g_bnet_pair_14329BD88; // 0x14329BD88
extern BnetPair128 g_bnet_pair_14329C560; // 0x14329C560
extern BnetPair128 g_bnet_pair_14329C668; // 0x14329C668
extern BnetPair128 g_bnet_pair_14329C678; // 0x14329C678
extern BnetPair128 g_bnet_pair_14329D1D8; // 0x14329D1D8
extern BnetPair128 g_bnet_pair_14329D1E8; // 0x14329D1E8
extern BnetPair128 g_bnet_pair_14329D2C0; // 0x14329D2C0
extern BnetPair128 g_bnet_pair_14329D498; // 0x14329D498
extern BnetPair128 g_bnet_pair_14329D670; // 0x14329D670
extern BnetPair128 g_bnet_pair_14329D6C0; // 0x14329D6C0
extern BnetPair128 g_bnet_pair_14329D6E0; // 0x14329D6E0
extern BnetPair128 g_bnet_pair_14329D810; // 0x14329D810
extern BnetPair128 g_bnet_pair_14329D998; // 0x14329D998
}

inline BnetPair128* bnet_once_get_pair(u64* flag, const char* label, void (*initFn)(void), const BnetPair128* value, BnetPair128* out) {
    if (*flag != 2ULL) {
        BnetOnceClosure closure{ label, initFn, 0 };
        bnet_call_once(flag, &closure);
        bnet_once_closure_dtor(&closure);
    }
    *out = *value;
    return out;
}

} // namespace

// 0x141D948B0 (real 0x141D954B0, 108B) — call_once singleton pair getter
extern "C" BnetPair128* bnet_once_pair_get_141D948B0(void* unusedCtx, BnetPair128* out) {
    (void)unusedCtx;
    return bnet_once_get_pair(&g_bnet_once_14329A960, "once_14329A960", bnet_once_init_141D9E2A0, &g_bnet_pair_14329A930, out);
}

// 0x141DF20B0 (real 0x141DF2CB0, 108B) — call_once singleton pair getter
extern "C" BnetPair128* bnet_once_pair_get_141DF20B0(void* unusedCtx, BnetPair128* out) {
    (void)unusedCtx;
    return bnet_once_get_pair(&g_bnet_once_14329B318, "once_14329B318", bnet_once_init_141DF6E70, &g_bnet_pair_14329B2B8, out);
}

// 0x141DF2430 (real 0x141DF3030, 108B) — call_once singleton pair getter
extern "C" BnetPair128* bnet_once_pair_get_141DF2430(void* unusedCtx, BnetPair128* out) {
    (void)unusedCtx;
    return bnet_once_get_pair(&g_bnet_once_14329B318, "once_14329B318", bnet_once_init_141DF6E70, &g_bnet_pair_14329B2F8, out);
}

// 0x141E41550 (real 0x141E42150, 108B) — call_once singleton pair getter
extern "C" BnetPair128* bnet_once_pair_get_141E41550(void* unusedCtx, BnetPair128* out) {
    (void)unusedCtx;
    return bnet_once_get_pair(&g_bnet_once_14329BDD8, "once_14329BDD8", bnet_once_init_141E4C0C0, &g_bnet_pair_14329BD88, out);
}

// 0x141E8C130 (real 0x141E8CD30, 108B) — call_once singleton pair getter
extern "C" BnetPair128* bnet_once_pair_get_141E8C130(void* unusedCtx, BnetPair128* out) {
    (void)unusedCtx;
    return bnet_once_get_pair(&g_bnet_once_14329C600, "once_14329C600", bnet_once_init_141E91980, &g_bnet_pair_14329C560, out);
}

// 0x141E92F60 (real 0x141E93B60, 108B) — call_once singleton pair getter
extern "C" BnetPair128* bnet_once_pair_get_141E92F60(void* unusedCtx, BnetPair128* out) {
    (void)unusedCtx;
    return bnet_once_get_pair(&g_bnet_once_14329C6E8, "once_14329C6E8", bnet_once_init_141E98080, &g_bnet_pair_14329C668, out);
}

// 0x141E92FD0 (real 0x141E93BD0, 108B) — call_once singleton pair getter
extern "C" BnetPair128* bnet_once_pair_get_141E92FD0(void* unusedCtx, BnetPair128* out) {
    (void)unusedCtx;
    return bnet_once_get_pair(&g_bnet_once_14329C6E8, "once_14329C6E8", bnet_once_init_141E98080, &g_bnet_pair_14329C678, out);
}

// 0x141EF7760 (real 0x141EF8360, 108B) — call_once singleton pair getter
extern "C" BnetPair128* bnet_once_pair_get_141EF7760(void* unusedCtx, BnetPair128* out) {
    (void)unusedCtx;
    return bnet_once_get_pair(&g_bnet_once_14329D208, "once_14329D208", bnet_once_init_141EFE930, &g_bnet_pair_14329D1E8, out);
}

// 0x141EF7840 (real 0x141EF8440, 108B) — call_once singleton pair getter
extern "C" BnetPair128* bnet_once_pair_get_141EF7840(void* unusedCtx, BnetPair128* out) {
    (void)unusedCtx;
    return bnet_once_get_pair(&g_bnet_once_14329D208, "once_14329D208", bnet_once_init_141EFE930, &g_bnet_pair_14329D1D8, out);
}

// 0x141F01320 (real 0x141F01F20, 108B) — call_once singleton pair getter
extern "C" BnetPair128* bnet_once_pair_get_141F01320(void* unusedCtx, BnetPair128* out) {
    (void)unusedCtx;
    return bnet_once_get_pair(&g_bnet_once_14329D308, "once_14329D308", bnet_once_init_141F044D0, &g_bnet_pair_14329D2C0, out);
}

// 0x141F09170 (real 0x141F09D70, 108B) — call_once singleton pair getter
extern "C" BnetPair128* bnet_once_pair_get_141F09170(void* unusedCtx, BnetPair128* out) {
    (void)unusedCtx;
    return bnet_once_get_pair(&g_bnet_once_14329D4D8, "once_14329D4D8", bnet_once_init_141F0FB70, &g_bnet_pair_14329D498, out);
}

// 0x141F154C0 (real 0x141F160C0, 108B) — call_once singleton pair getter
extern "C" BnetPair128* bnet_once_pair_get_141F154C0(void* unusedCtx, BnetPair128* out) {
    (void)unusedCtx;
    return bnet_once_get_pair(&g_bnet_once_14329D720, "once_14329D720", bnet_once_init_141F1C790, &g_bnet_pair_14329D670, out);
}

// 0x141F157D0 (real 0x141F163D0, 108B) — call_once singleton pair getter
extern "C" BnetPair128* bnet_once_pair_get_141F157D0(void* unusedCtx, BnetPair128* out) {
    (void)unusedCtx;
    return bnet_once_get_pair(&g_bnet_once_14329D720, "once_14329D720", bnet_once_init_141F1C790, &g_bnet_pair_14329D6E0, out);
}

// 0x141F15840 (real 0x141F16440, 108B) — call_once singleton pair getter
extern "C" BnetPair128* bnet_once_pair_get_141F15840(void* unusedCtx, BnetPair128* out) {
    (void)unusedCtx;
    return bnet_once_get_pair(&g_bnet_once_14329D720, "once_14329D720", bnet_once_init_141F1C790, &g_bnet_pair_14329D6C0, out);
}

// 0x141F228D0 (real 0x141F234D0, 108B) — call_once singleton pair getter
extern "C" BnetPair128* bnet_once_pair_get_141F228D0(void* unusedCtx, BnetPair128* out) {
    (void)unusedCtx;
    return bnet_once_get_pair(&g_bnet_once_14329D850, "once_14329D850", bnet_once_init_141F28C20, &g_bnet_pair_14329D810, out);
}

// 0x141F3C020 (real 0x141F3CC20, 108B) — call_once singleton pair getter
extern "C" BnetPair128* bnet_once_pair_get_141F3C020(void* unusedCtx, BnetPair128* out) {
    (void)unusedCtx;
    return bnet_once_get_pair(&g_bnet_once_14329D9B8, "once_14329D9B8", bnet_once_init_141F43360, &g_bnet_pair_14329D998, out);
}
