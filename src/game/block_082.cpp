#include "wow/types.h"

namespace wow {

extern void T_sub_1414A3C50();
void sub_1414A3C50() { T_sub_1414A3C50(); }
extern void T_sub_1414BEB70(void*);
void sub_1414BEB70(u8* p) { T_sub_1414BEB70(p + (8)); }
extern void T_sub_1414BEB80(void*);
void sub_1414BEB80(u8* p) { T_sub_1414BEB80(p + (8)); }

extern void T_sub_1414BF190();
void sub_1414BF190() { T_sub_1414BF190(); }

extern void* tb_sub_1414B71A0[];
void* sub_1414B71A0(i32 i) { return tb_sub_1414B71A0[i]; }

extern void T_sub_1414A54C0(void*);
void sub_1414A54C0(u8* p) { T_sub_1414A54C0(*reinterpret_cast<void**>(p + 8)); }

extern void T_sub_140255310(void*);
void sub_140255310(u8* p) { T_sub_140255310(*reinterpret_cast<void**>(p + 8)); }
extern void* tb_sub_1408A4FD0[];
void* sub_1408A4FD0(i32 i) { return tb_sub_1408A4FD0[i]; }
extern void T_sub_1412FF6C0(void*);
void sub_1412FF6C0(u8* p) { T_sub_1412FF6C0(*reinterpret_cast<void**>(p + 8)); }
extern void T_sub_141A0E950(void*);
void sub_141A0E950(u8* p) { T_sub_141A0E950(*reinterpret_cast<void**>(p + 8)); }
extern void T_sub_141C51FD0(void*);
void sub_141C51FD0(u8* p) { T_sub_141C51FD0(*reinterpret_cast<void**>(p + 8)); }
extern void* tb_sub_141F70230[];
void* sub_141F70230(i32 i) { return tb_sub_141F70230[i]; }
extern void T_sub_142227D70(void*);
void sub_142227D70(u8* p) { T_sub_142227D70(*reinterpret_cast<void**>(p + 8)); }
extern void T_sub_142227D80(void*);
void sub_142227D80(u8* p) { T_sub_142227D80(*reinterpret_cast<void**>(p + 8)); }
extern void T_sub_14242E2E0(void*);
void sub_14242E2E0(u8* p) { T_sub_14242E2E0(*reinterpret_cast<void**>(p + 8)); }
extern void T_sub_142547310(void*);
void sub_142547310(u8* p) { T_sub_142547310(*reinterpret_cast<void**>(p + 8)); }

extern void A_sub_1414A4D50(void*);
void sub_1414A4D50(u8* p) { A_sub_1414A4D50(*reinterpret_cast<void**>(p + 8)); *reinterpret_cast<u64*>(p + 8) += 0x70; }

extern void A_sub_1414A4C90(void*);
void sub_1414A4C90(u8* p) { A_sub_1414A4C90(*reinterpret_cast<void**>(p + 8)); *reinterpret_cast<u64*>(p + 8) += 0x70; }

extern u8 g_sub_1414BF660; extern void A_sub_1414BF660(char*, u32, void*, void*);
char* sub_1414BF660(u8* p, char* b) { if (!*reinterpret_cast<u64*>(p + 0xd8)) return 0; A_sub_1414BF660(b, 0x104, &g_sub_1414BF660, *reinterpret_cast<void**>(p + 0xd0)); return b; }

extern u32* g_sub_141484720; extern void A_sub_141484720(u32, u32); extern void T_sub_141484720();
void sub_141484720(u32 c) { A_sub_141484720(g_sub_141484720[0x7a], c); g_sub_141484720[0x7a] = c; T_sub_141484720(); }

extern void* A_sub_1414A51B0(void*);
void sub_1414A51B0(u8* p) { void* r = A_sub_1414A51B0(*reinterpret_cast<void**>(p + 8)); *reinterpret_cast<u8**>(p + 8) += 0x70; (*reinterpret_cast<void***>(p + 0x18))[*reinterpret_cast<u32*>(p + 0x2c)] = r; *reinterpret_cast<u32*>(p + 0x2c) += 1; }

extern u8 vt_sub_1414AB5A0; extern void A_sub_1414AB5A0(void*); extern void B_sub_1414AB5A0(void*); extern void C_sub_1414AB5A0(void*); extern void D_sub_1414AB5A0(void*, u32);

extern void* A_sub_1414A5130(void*); extern void B_sub_1414A5130(void*, void*, u32); void* sub_1414A5130(u8* p) { void* r = A_sub_1414A5130(*reinterpret_cast<void**>(p + 8)); u32 idx = *reinterpret_cast<u32*>(p + 0x28) - 1; *reinterpret_cast<u64*>(p + 8) += 0x90; B_sub_1414A5130((*reinterpret_cast<void***>(p + 0x10))[idx], r, idx); return r; }

u8* sub_141494360(u8* a, u8* b, u8* c) { for (; a != b; a += 0x10, c += 0x10) { *reinterpret_cast<u32*>(c) = *reinterpret_cast<u32*>(a); *reinterpret_cast<u64*>(c + 8) = *reinterpret_cast<u64*>(a + 8); } return c; }

extern u8 g_sub_14149CB30; extern void A_sub_14149CB30(u8*); extern void B_sub_14149CB30(u8*, u32); u8* sub_14149CB30(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_14149CB30; A_sub_14149CB30(p); if (d & 1) B_sub_14149CB30(p, 0xa8); return p; }




void sub_1414A4E90(u8* p, void* d) { u32 i = *reinterpret_cast<u32*>(p + 0x2c); *reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 0x18) + (u64)i * 8) = d; ++*reinterpret_cast<u32*>(p + 0x2c); }


void sub_1414B4040(u8* p, void* q) { *reinterpret_cast<void**>(p + 0x458) = q; *reinterpret_cast<u64*>(p + 0x448) = 0; *reinterpret_cast<u64*>(p + 0x450) = 0; *reinterpret_cast<u32*>(p + 0x444) = 0; }

extern void A_sub_1414BBB80(u8*); extern void B_sub_1414BBB80(u8*); extern void T_sub_1414BBB80(u8*); void sub_1414BBB80(u8* p) { A_sub_1414BBB80(p + 0x10); B_sub_1414BBB80(p + 8); T_sub_1414BBB80(p); }



extern void A_sub_14149F030(u64); void sub_14149F030(u8* p, u64 b, u64 c) { *reinterpret_cast<u64*>(p + 0x3a8) = c; A_sub_14149F030(c); void (*const* vt)(u8*, u64) = *reinterpret_cast<void (*const**)(u8*, u64)>(p); vt[0x36](p, b); }


extern void T_sub_1414A49E0(u8*, u16); void sub_1414A49E0(u8* p, i32* d, u16 e) { i32 i = *d; if (i != -1 && i < *reinterpret_cast<i32*>(p + 0x80)) { u8* q = *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p + 0x78) + (long long)i * 16 + 8); if (q) T_sub_1414A49E0(q, e); } }

extern void A_sub_1414A4CB0(u8*); void sub_1414A4CB0(u8* p) { A_sub_1414A4CB0(*reinterpret_cast<u8**>(p + 8)); *reinterpret_cast<u8**>(p + 8) += 0x60; }

extern void A_sub_1414A4CF0(u8*); void sub_1414A4CF0(u8* p) { A_sub_1414A4CF0(*reinterpret_cast<u8**>(p + 8)); *reinterpret_cast<u8**>(p + 8) += 0x90; }

extern void A_sub_1414A4D70(u8*); void sub_1414A4D70(u8* p) { A_sub_1414A4D70(*reinterpret_cast<u8**>(p + 8)); *reinterpret_cast<u8**>(p + 8) += 0x50; }




extern void T_sub_1414A99D0(u8*, u64, u32); void sub_1414A99D0(u8* p, u64 d, u32 e) { *reinterpret_cast<u64*>(p + 0x100) = d; *reinterpret_cast<u32*>(p + 0x108) = e; p[0x118] = 0; T_sub_1414A99D0(p, d, e); }

extern void T_sub_1414BBBB0(u8*, u8*); void sub_1414BBBB0(u64 a, u8* b) { T_sub_1414BBBB0(b, b + a * 0x28); }

extern void T_sub_1414BBBD0(u8*, u8*); void sub_1414BBBD0(u64 a, u8* b) { T_sub_1414BBBD0(b, b + a * 0x28); }

extern void A_sub_1414A3B10(u8*, u64, u8*); extern void T_sub_1414A3B10(u8*); void sub_1414A3B10(u8* p) { u64 n = *reinterpret_cast<u64*>(p + 0x20); for (u64 i = 0; i < n; ++i) { u8* q = (*reinterpret_cast<u8***>(p + 0x18))[i]; A_sub_1414A3B10(q, *reinterpret_cast<u64*>(q + 0x28), p); } T_sub_1414A3B10(p); }

extern u8 g_sub_1414AC070; extern void A_sub_1414AC070(u8*); extern void B_sub_1414AC070(u8*, u32); u8* sub_1414AC070(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_1414AC070; A_sub_1414AC070(p); if (d & 1) B_sub_1414AC070(p, 0x40); return p; }

extern u8 g_sub_1414AC830; extern void A_sub_1414AC830(u8*); extern void B_sub_1414AC830(u8*, u32); u8* sub_1414AC830(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_1414AC830; A_sub_1414AC830(p); if (d & 1) B_sub_1414AC830(p, 0x70); return p; }

extern void A_sub_1414BBB30(u8*, u32, u32, u32); void sub_1414BBB30(u8* p) { u64* r = reinterpret_cast<u64*>(p + 8); u8* q = (*r & 1) ? reinterpret_cast<u8*>(*r & ~1ULL) : reinterpret_cast<u8*>(r); if (!q) return; auto vt = *reinterpret_cast<void (*const**)(u8*, u32)>(q); vt[0](q, 0); if (*r & 1) A_sub_1414BBB30(reinterpret_cast<u8*>(*r & ~1ULL), 0, (u32)-6, 0); *r = 1; }

extern u32 A_sub_1414BCAD0(u8, u32); void sub_1414BCAD0(u8* p, u64, u64, u32 d, u32* e, u64* f) { u8* a = *reinterpret_cast<u8**>(p); u8* b = *reinterpret_cast<u8**>(a + (long long)*reinterpret_cast<i32*>(p + 8) * 8 + 0x48); u64* c = *reinterpret_cast<u64**>(b + 0x90); if (!c) return; *e = A_sub_1414BCAD0(b[0x71], *reinterpret_cast<u32*>(a + 0x18)); *f = (*reinterpret_cast<u64**>(b + 0x90))[d]; }

extern u8 g_sub_1414AB5A0; extern void A_sub_1414AB5A0(u8*); extern void B_sub_1414AB5A0(u8*); extern void C_sub_1414AB5A0(u8*); extern void D_sub_1414AB5A0(u8*, u32); u8* sub_1414AB5A0(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_1414AB5A0; A_sub_1414AB5A0(p + 0x28); B_sub_1414AB5A0(p + 0x28); C_sub_1414AB5A0(p); if (d & 1) D_sub_1414AB5A0(p, 0x68); return p; }

extern void A_sub_1414AD240(u64); void sub_1414AD240(u8* p) { u64 n = *reinterpret_cast<u64*>(p + 0x38); *reinterpret_cast<u64*>(p + 0x28) = 0; if (n) { for (u64 i = 0; i < n; ++i) A_sub_1414AD240(*reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 0x30) + i * 0x10 + 4)); *reinterpret_cast<u64*>(p + 0x38) = 0; } else *reinterpret_cast<u64*>(p + 0x38) = 0; }

extern void A_sub_1414B2550(u8*, u32); extern void B_sub_1414B2550(u8*, u32); void sub_1414B2550(u8* p, u32, u32 r) { if (*reinterpret_cast<u32*>(p + 0x444)) { if ((*reinterpret_cast<u8**>(p + 0x458))[0x5c] & 1) A_sub_1414B2550(p, r); else B_sub_1414B2550(p, r); *reinterpret_cast<u32*>(p + 0x444) = 0; } else { *reinterpret_cast<u32*>(p + 0x444) = 0; } }

} // namespace wow
