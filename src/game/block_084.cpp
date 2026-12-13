#include "wow/types.h"

namespace wow {

extern void T_sub_1415158D0();
void sub_1415158D0() { T_sub_1415158D0(); }
extern void T_sub_141523660(void*);
void sub_141523660(u8* p) { T_sub_141523660(p + (8)); }
extern void T_sub_1415322B0();
void sub_1415322B0() { T_sub_1415322B0(); }

extern void T_sub_141523650(void*);
void sub_141523650(u8* p) { T_sub_141523650(p + (8)); }
extern void T_sub_141523E20();
void sub_141523E20() { T_sub_141523E20(); }
extern void T_sub_141535460(void*);
void sub_141535460(u8* p) { T_sub_141535460(p + (48)); }

extern void T_sub_141524C60(u32);
void sub_141524C60(u8* p) { T_sub_141524C60(*reinterpret_cast<u32*>(p + 0x2c)); }



extern void A_sub_141523E30(void*); extern void B_sub_141523E30(void*);
void sub_141523E30(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x40); if (o) { A_sub_141523E30(o); B_sub_141523E30(*reinterpret_cast<void**>(p + 0x40)); *reinterpret_cast<void**>(p + 0x40) = 0; } }

extern u8 g1_sub_141505260, g2_sub_141505260; extern void A_sub_141505260(void*, u32); extern void T_sub_141505260(void*, void*);
void sub_141505260() { A_sub_141505260(&g1_sub_141505260, 0); T_sub_141505260(&g2_sub_141505260, 0); }

extern u8 g1_sub_1408DB8B0, g2_sub_1408DB8B0; extern void A_sub_1408DB8B0(void*, u32); extern void T_sub_1408DB8B0(void*, void*);
void sub_1408DB8B0() { A_sub_1408DB8B0(&g1_sub_1408DB8B0, 0); T_sub_1408DB8B0(&g2_sub_1408DB8B0, 0); }
extern u8 g1_sub_140A15370, g2_sub_140A15370; extern void A_sub_140A15370(void*, u32); extern void T_sub_140A15370(void*, void*);
void sub_140A15370() { A_sub_140A15370(&g1_sub_140A15370, 0); T_sub_140A15370(&g2_sub_140A15370, 0); }
extern u8 g1_sub_1414EE6A0, g2_sub_1414EE6A0; extern void A_sub_1414EE6A0(void*, u32); extern void T_sub_1414EE6A0(void*, void*);
void sub_1414EE6A0() { A_sub_1414EE6A0(&g1_sub_1414EE6A0, 0); T_sub_1414EE6A0(&g2_sub_1414EE6A0, 0); }
extern u8 g1_sub_1414EF2C0, g2_sub_1414EF2C0; extern void A_sub_1414EF2C0(void*, u32); extern void T_sub_1414EF2C0(void*, void*);
void sub_1414EF2C0() { A_sub_1414EF2C0(&g1_sub_1414EF2C0, 0); T_sub_1414EF2C0(&g2_sub_1414EF2C0, 0); }

extern void* g1_sub_141504760; extern u8 g2_sub_141504760, g3_sub_141504760; extern void* g4_sub_141504760; extern u32 g5_sub_141504760; extern void A_sub_141504760(void*); extern void B_sub_141504760(void*, void*, void*, void*, u32); extern void T_sub_141504760(void*);
void sub_141504760() { A_sub_141504760(g1_sub_141504760); B_sub_141504760(g1_sub_141504760, &g2_sub_141504760, &g3_sub_141504760, g4_sub_141504760, g5_sub_141504760); T_sub_141504760(g1_sub_141504760); }

extern void A_sub_141511B80(u8*, u8*, u32); void sub_141511B80(u8* p, u8* q) { A_sub_141511B80(p, q, 2); A_sub_141511B80(p + 8, q + 1, 2); }

extern u32 g_sub_141511BC0; extern void A_sub_141511BC0(); extern void B_sub_141511BC0(u8*, u8*, u32); extern void T_sub_141511BC0(u8*, u8*, u32); void sub_141511BC0(u8* p, u8* q, u32 a3, u32 a4) { if (g_sub_141511BC0) { A_sub_141511BC0(); g_sub_141511BC0 = 0; } if (a3) B_sub_141511BC0(p, q + 3, 4); T_sub_141511BC0(p + 8, q, a4); }

void sub_1415171C0(u64* p) { ((void(*)(u64))p[0x2f8/8])(p[0x308/8]); }

extern u8* g_sub_141518320; void sub_141518320(u8* p) { if (g_sub_141518320 == p) g_sub_141518320 = *reinterpret_cast<u8**>(p + 0x318); u8* n = *reinterpret_cast<u8**>(p + 0x318); if (n) *reinterpret_cast<u8**>(n + 0x320) = *reinterpret_cast<u8**>(p + 0x320); u8* pr = *reinterpret_cast<u8**>(p + 0x320); if (pr) *reinterpret_cast<u8**>(pr + 0x318) = *reinterpret_cast<u8**>(p + 0x318); *reinterpret_cast<u64*>(p + 0x320) = 0; *reinterpret_cast<u64*>(p + 0x318) = 0; }

extern void T_sub_141518990(void*, u32); void sub_141518990(u64, void* p) { T_sub_141518990(p, 1); }

extern void A_sub_14152FB80(u32, u8); void sub_14152FB80(u32* p, u32 d) { u32 o = p[4]; if (o != d) { if (o) A_sub_14152FB80(o, 0); p[4] = d; if (d) A_sub_14152FB80(d, 1); } }

} // namespace wow
