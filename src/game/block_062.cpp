#include "wow/types.h"

namespace wow {

extern u8 g_obj62, g_dtor62;
extern void init_obj62(void* p);
extern void atexit_62(void* fn);

void sub_140FA4400() {
    init_obj62(&g_obj62);
    atexit_62(&g_dtor62);
}

extern void T_sub_140F8A0C0(void*, void*, void*);
void sub_140F8A0C0(void* a, void* b) { T_sub_140F8A0C0(0, a, b); }
extern void T_sub_140F92C70(void*, void*, void*);
void sub_140F92C70(void* a, void* b) { T_sub_140F92C70(0, a, b); }
extern void T_sub_140F92C80(void*, void*, void*);
void sub_140F92C80(void* a, void* b) { T_sub_140F92C80(0, a, b); }
extern void T_sub_140FA1820();
void sub_140FA1820() { T_sub_140FA1820(); }
extern void T_sub_140FA1830();
void sub_140FA1830() { T_sub_140FA1830(); }
extern void T_sub_140FA1840();
void sub_140FA1840() { T_sub_140FA1840(); }
extern void T_sub_140FA4D30(void*, void*, void*);
void sub_140FA4D30(void* a, void* b) { T_sub_140FA4D30(0, a, b); }
extern void T_sub_140FA4D40(void*, void*, void*);
void sub_140FA4D40(void* a, void* b) { T_sub_140FA4D40(0, a, b); }
extern void T_sub_140FAF9E0(void*, void*, void*);
void sub_140FAF9E0(void* a, void* b) { T_sub_140FAF9E0(0, a, b); }
extern void T_sub_140FAF9F0(void*, void*, void*);
void sub_140FAF9F0(void* a, void* b) { T_sub_140FAF9F0(0, a, b); }
extern void T_sub_140FAFA00(void*, void*, void*);
void sub_140FAFA00(void* a, void* b) { T_sub_140FAFA00(0, a, b); }
extern void T_sub_140FAFA10(void*, void*, void*);
void sub_140FAFA10(void* a, void* b) { T_sub_140FAFA10(0, a, b); }
extern void T_sub_140FAFA20(void*, void*, void*);
void sub_140FAFA20(void* a, void* b) { T_sub_140FAFA20(0, a, b); }
extern void T_sub_140FAFA30(void*, void*, void*);
void sub_140FAFA30(void* a, void* b) { T_sub_140FAFA30(0, a, b); }
extern void T_sub_140FAFA40(void*, void*, void*);
void sub_140FAFA40(void* a, void* b) { T_sub_140FAFA40(0, a, b); }
extern void T_sub_140FAFA60(void*, void*, void*);
void sub_140FAFA60(void* a, void* b) { T_sub_140FAFA60(0, a, b); }
extern void T_sub_140FAFA70(void*, void*, void*);
void sub_140FAFA70(void* a, void* b) { T_sub_140FAFA70(0, a, b); }
extern void T_sub_140FAFA80(void*, void*, void*);
void sub_140FAFA80(void* a, void* b) { T_sub_140FAFA80(0, a, b); }
extern void T_sub_140FAFA90(void*, void*, void*);
void sub_140FAFA90(void* a, void* b) { T_sub_140FAFA90(0, a, b); }
extern void T_sub_140FAFAA0(void*, void*, void*);
void sub_140FAFAA0(void* a, void* b) { T_sub_140FAFAA0(0, a, b); }
extern void T_sub_140FAFAB0(void*, void*, void*);
void sub_140FAFAB0(void* a, void* b) { T_sub_140FAFAB0(0, a, b); }

extern void F1_sub_140F9DB70(u32), F2_sub_140F9DB70(u32), F3_sub_140F9DB70(u32), F4_sub_140F9DB70(u32), F5_sub_140F9DB70(u32), F6_sub_140F9DB70(u32), F7_sub_140F9DB70(u32), F8_sub_140F9DB70(u32), F9_sub_140F9DB70(u32), F10_sub_140F9DB70(u32), F11_sub_140F9DB70(u32);
void sub_140F9DB70() { F1_sub_140F9DB70(0); F2_sub_140F9DB70(0); F3_sub_140F9DB70(0); F4_sub_140F9DB70(0); F5_sub_140F9DB70(0); F6_sub_140F9DB70(0); F7_sub_140F9DB70(0); F8_sub_140F9DB70(0); F9_sub_140F9DB70(0); F10_sub_140F9DB70(0); F11_sub_140F9DB70(0); }

extern void F1_sub_140CB7230(u32), F2_sub_140CB7230(u32), F3_sub_140CB7230(u32), F4_sub_140CB7230(u32), F5_sub_140CB7230(u32), F6_sub_140CB7230(u32), F7_sub_140CB7230(u32), F8_sub_140CB7230(u32), F9_sub_140CB7230(u32), F10_sub_140CB7230(u32), F11_sub_140CB7230(u32);
void sub_140CB7230() { F1_sub_140CB7230(0); F2_sub_140CB7230(0); F3_sub_140CB7230(0); F4_sub_140CB7230(0); F5_sub_140CB7230(0); F6_sub_140CB7230(0); F7_sub_140CB7230(0); F8_sub_140CB7230(0); F9_sub_140CB7230(0); F10_sub_140CB7230(0); F11_sub_140CB7230(0); }

extern u8 g1_sub_140F99850, g2_sub_140F99850, g3_sub_140F99850; extern void A_sub_140F99850(void*, void*, void*, void*);

extern u8 a_sub_140F99850; extern u8 b_sub_140F99850; extern void f_sub_140F99850(); extern void A_sub_140F99850(void**, void*, void*, void*); void sub_140F99850(void* p) { void* x = p; A_sub_140F99850(&x, &a_sub_140F99850, &b_sub_140F99850, reinterpret_cast<void*>(f_sub_140F99850)); }

void F1_sub_140FA3D60(u32);
void sub_140FA3D60() { F1_sub_140FA3D60(0); }

} // namespace wow
