#include "wow/bnet.h"

#include <cstdint>

namespace {

using u8 = uint8_t;
using u64 = uint64_t;

struct BnetOncePtrClosure {
    const char* label;
    void (*initFn)(void);
    u8 initialized;
};

extern "C" {
void bnet_once_ptr_call(u64* flag, BnetOncePtrClosure* closure); // 0x1403d19b0
void bnet_once_ptr_dtor(BnetOncePtrClosure* closure); // 0x1403cd660
extern u64 g_bnet_once_p_1425E4CA8; // 0x1425E4CA8
extern u64 g_bnet_once_p_14329AFD0; // 0x14329AFD0
extern u64 g_bnet_once_p_14329BDD8; // 0x14329BDD8
extern u64 g_bnet_once_p_14329BF50; // 0x14329BF50
extern u64 g_bnet_once_p_14329C270; // 0x14329C270
extern u64 g_bnet_once_p_14329C4E8; // 0x14329C4E8
extern u64 g_bnet_once_p_14329C810; // 0x14329C810
extern u64 g_bnet_once_p_14329CB88; // 0x14329CB88
extern u64 g_bnet_once_p_14329CDF8; // 0x14329CDF8
extern u64 g_bnet_once_p_14329D4D8; // 0x14329D4D8
extern u64 g_bnet_once_p_14329D720; // 0x14329D720
extern u64 g_bnet_once_p_14329D850; // 0x14329D850
extern u64 g_bnet_once_p_14329D9B8; // 0x14329D9B8
extern u64 g_bnet_once_p_14329DC60; // 0x14329DC60
void bnet_once_pinit_0(void); // 0x0
void bnet_once_pinit_141DD6340(void); // 0x141DD6340
void bnet_once_pinit_141E4C0C0(void); // 0x141E4C0C0
void bnet_once_pinit_141E5B210(void); // 0x141E5B210
void bnet_once_pinit_141E75EB0(void); // 0x141E75EB0
void bnet_once_pinit_141E893B0(void); // 0x141E893B0
void bnet_once_pinit_141EA86B0(void); // 0x141EA86B0
void bnet_once_pinit_141EC6E20(void); // 0x141EC6E20
void bnet_once_pinit_141EDDF90(void); // 0x141EDDF90
void bnet_once_pinit_141F0FB70(void); // 0x141F0FB70
void bnet_once_pinit_141F1C790(void); // 0x141F1C790
void bnet_once_pinit_141F28C20(void); // 0x141F28C20
void bnet_once_pinit_141F43360(void); // 0x141F43360
void bnet_once_pinit_141F60CA0(void); // 0x141F60CA0
extern void* g_bnet_once_val_0; // 0x0
extern void* g_bnet_once_val_14329AED0; // 0x14329AED0
extern void* g_bnet_once_val_14329AEE0; // 0x14329AEE0
extern void* g_bnet_once_val_14329BD78; // 0x14329BD78
extern void* g_bnet_once_val_14329BF40; // 0x14329BF40
extern void* g_bnet_once_val_14329C1F0; // 0x14329C1F0
extern void* g_bnet_once_val_14329C408; // 0x14329C408
extern void* g_bnet_once_val_14329C478; // 0x14329C478
extern void* g_bnet_once_val_14329C498; // 0x14329C498
extern void* g_bnet_once_val_14329C800; // 0x14329C800
extern void* g_bnet_once_val_14329CB58; // 0x14329CB58
extern void* g_bnet_once_val_14329CB68; // 0x14329CB68
extern void* g_bnet_once_val_14329CCD8; // 0x14329CCD8
extern void* g_bnet_once_val_14329CDD8; // 0x14329CDD8
extern void* g_bnet_once_val_14329CDE8; // 0x14329CDE8
extern void* g_bnet_once_val_14329D448; // 0x14329D448
extern void* g_bnet_once_val_14329D670; // 0x14329D670
extern void* g_bnet_once_val_14329D6C0; // 0x14329D6C0
extern void* g_bnet_once_val_14329D800; // 0x14329D800
extern void* g_bnet_once_val_14329D930; // 0x14329D930
extern void* g_bnet_once_val_14329DC50; // 0x14329DC50
}

inline void* bnet_once_get_ptr(u64* flag, const char* label, void (*initFn)(void), void* const* slot) {
    if (*flag != 2ULL) {
        BnetOncePtrClosure closure{ label, initFn, 0 };
        bnet_once_ptr_call(flag, &closure);
        bnet_once_ptr_dtor(&closure);
    }
    return *slot;
}

} // namespace

// 0x141AF3060 (real 0x141AF3C60, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141AF3060(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_1425E4CA8, "once_1425E4CA8", bnet_once_pinit_0, &g_bnet_once_val_0);
}

// 0x141DD3D50 (real 0x141DD4950, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141DD3D50(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_14329AFD0, "once_14329AFD0", bnet_once_pinit_141DD6340, &g_bnet_once_val_14329AED0);
}

// 0x141DD3E10 (real 0x141DD4A10, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141DD3E10(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_14329AFD0, "once_14329AFD0", bnet_once_pinit_141DD6340, &g_bnet_once_val_14329AEE0);
}

// 0x141E4A330 (real 0x141E4AF30, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141E4A330(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_14329BDD8, "once_14329BDD8", bnet_once_pinit_141E4C0C0, &g_bnet_once_val_14329BD78);
}

// 0x141E59D50 (real 0x141E5A950, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141E59D50(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_14329BF50, "once_14329BF50", bnet_once_pinit_141E5B210, &g_bnet_once_val_14329BF40);
}

// 0x141E74790 (real 0x141E75390, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141E74790(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_14329C270, "once_14329C270", bnet_once_pinit_141E75EB0, &g_bnet_once_val_14329C1F0);
}

// 0x141E862C0 (real 0x141E86EC0, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141E862C0(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_14329C4E8, "once_14329C4E8", bnet_once_pinit_141E893B0, &g_bnet_once_val_14329C498);
}

// 0x141E86380 (real 0x141E86F80, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141E86380(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_14329C4E8, "once_14329C4E8", bnet_once_pinit_141E893B0, &g_bnet_once_val_14329C478);
}

// 0x141E86560 (real 0x141E87160, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141E86560(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_14329C4E8, "once_14329C4E8", bnet_once_pinit_141E893B0, &g_bnet_once_val_14329C408);
}

// 0x141EA7850 (real 0x141EA8450, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141EA7850(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_14329C810, "once_14329C810", bnet_once_pinit_141EA86B0, &g_bnet_once_val_14329C800);
}

// 0x141EC39B0 (real 0x141EC45B0, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141EC39B0(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_14329CB88, "once_14329CB88", bnet_once_pinit_141EC6E20, &g_bnet_once_val_14329CB68);
}

// 0x141EC3A70 (real 0x141EC4670, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141EC3A70(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_14329CB88, "once_14329CB88", bnet_once_pinit_141EC6E20, &g_bnet_once_val_14329CB58);
}

// 0x141EDB4A0 (real 0x141EDC0A0, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141EDB4A0(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_14329CDF8, "once_14329CDF8", bnet_once_pinit_141EDDF90, &g_bnet_once_val_14329CCD8);
}

// 0x141EDB500 (real 0x141EDC100, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141EDB500(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_14329CDF8, "once_14329CDF8", bnet_once_pinit_141EDDF90, &g_bnet_once_val_14329CDD8);
}

// 0x141EDB560 (real 0x141EDC160, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141EDB560(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_14329CDF8, "once_14329CDF8", bnet_once_pinit_141EDDF90, &g_bnet_once_val_14329CDE8);
}

// 0x141F0DF30 (real 0x141F0EB30, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141F0DF30(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_14329D4D8, "once_14329D4D8", bnet_once_pinit_141F0FB70, &g_bnet_once_val_14329D448);
}

// 0x141F19C90 (real 0x141F1A890, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141F19C90(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_14329D720, "once_14329D720", bnet_once_pinit_141F1C790, &g_bnet_once_val_14329D670);
}

// 0x141F19F90 (real 0x141F1AB90, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141F19F90(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_14329D720, "once_14329D720", bnet_once_pinit_141F1C790, &g_bnet_once_val_14329D6C0);
}

// 0x141F27330 (real 0x141F27F30, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141F27330(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_14329D850, "once_14329D850", bnet_once_pinit_141F28C20, &g_bnet_once_val_14329D800);
}

// 0x141F417E0 (real 0x141F423E0, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141F417E0(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_14329D9B8, "once_14329D9B8", bnet_once_pinit_141F43360, &g_bnet_once_val_14329D930);
}

// 0x141F5FD10 (real 0x141F60910, 85B) — call_once singleton pointer getter
extern "C" void* bnet_once_ptr_get_141F5FD10(void) {
    return bnet_once_get_ptr(&g_bnet_once_p_14329DC60, "once_14329DC60", bnet_once_pinit_141F60CA0, &g_bnet_once_val_14329DC50);
}
