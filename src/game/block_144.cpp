#include "wow/types.h"

namespace wow {

extern void T_sub_14242E2F0(void*);
void sub_14242E2F0(u8* p) { T_sub_14242E2F0(p + (8)); }
extern void T_sub_1424304D0();
void sub_1424304D0() { T_sub_1424304D0(); }
extern void T_sub_14243E730(void*);
void sub_14243E730(u8* p) { T_sub_14243E730(*reinterpret_cast<void**>(p + 0x3a8)); }

extern void T_sub_14242DE90(void*);
void sub_14242DE90(u8* p) { T_sub_14242DE90(p + (8)); }

extern void T_sub_1424358D0(u8*, void*);
void sub_1424358D0(u8* p, void* b) { if (b == *reinterpret_cast<void**>(p + 0x370)) *reinterpret_cast<void**>(p + 0x370) = 0; if (b == *reinterpret_cast<void**>(p + 0x378)) *reinterpret_cast<void**>(p + 0x378) = 0; T_sub_1424358D0(p, b); }

extern void A_sub_142435000(void*); extern void T_sub_142435000(void*, u32, u32);
void sub_142435000(u8* p) { A_sub_142435000(p); T_sub_142435000(p, *reinterpret_cast<u32*>(p + 0x368), 1); }

extern void T_sub_14242DEA0(void*, void*, void*);
void sub_14242DEA0(u8* p, void* b, void** c) { T_sub_14242DEA0(*reinterpret_cast<void**>(p + 8), b, *c); }

u8* sub_142423E40(u8* p) { *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 0x18) = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; return p; }

extern void A_sub_142423E60(u64); extern void T_sub_142423E60(u64); void sub_142423E60(u8* p) { A_sub_142423E60(*reinterpret_cast<u64*>(p + 0x30)); A_sub_142423E60(*reinterpret_cast<u64*>(p + 0x20)); T_sub_142423E60(*reinterpret_cast<u64*>(p + 0x10)); }



extern u8 g_sub_142430430; extern void* A_sub_142430430(void*, i32, u32, u32); extern void T_sub_142430430(void*, u32, u32, void*); void sub_142430430(void* p) { T_sub_142430430(p, 0x4a, 0, A_sub_142430430(&g_sub_142430430, -1, 0, 0)); }

extern u8 g_sub_142430470; extern void T_sub_142430470(u32, void*, void*); void sub_142430470(void* a, void* b) { T_sub_142430470(0, &g_sub_142430470, b); }

extern u8 g_sub_142430490; extern void* A_sub_142430490(void*, i32, u32, u32); extern void T_sub_142430490(void*, u32, u32, void*); void sub_142430490(void* p) { T_sub_142430490(p, 0x4a, 0, A_sub_142430490(&g_sub_142430490, -1, 0, 0)); }

extern void T_sub_142430AC0(u8*, const char*, u64); void sub_142430AC0(u8* p, const char* s) { u64 n = 0; while (s[n]) ++n; T_sub_142430AC0(p + 0xc18, s, n); }

extern void T_sub_142430AF0(u8*, const char*, u64); void sub_142430AF0(u8* p, const char* s) { u64 n = 0; while (s[n]) ++n; T_sub_142430AF0(p + 0xbf0, s, n); }


extern void T_sub_14243EF20(u8); void sub_14243EF20(u8* p) { T_sub_14243EF20(*reinterpret_cast<u32*>(p + 0x464) == 0); }

extern void T_sub_14242E210(u8*); void sub_14242E210(u8* p, u32* q) { u8* r = *reinterpret_cast<u8**>(p + 8); *reinterpret_cast<u32*>(r + 0xb98) = *q; T_sub_14242E210(*reinterpret_cast<u8**>(p + 8)); }

void sub_14242F5A0(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0xc40); if (!q) return; auto vt = *reinterpret_cast<void (*const**)(u8*)>(q); vt[6](q); }

extern u8 g_sub_14241BB60; extern u8* A_sub_14241BB60(u32, u32, u8*); extern void B_sub_14241BB60(u8*, u32, u32); u8* sub_14241BB60(u8* p) { u8* q = A_sub_14241BB60(0x200, 0x10, &g_sub_14241BB60); *reinterpret_cast<u8**>(p) = q; B_sub_14241BB60(q, 0, 0x200); *reinterpret_cast<u32*>(p + 0xc) = 0x200; *reinterpret_cast<u32*>(p + 8) = 0; return p; }

extern void A_sub_1424361E0(u8*); void sub_1424361E0(u8* p) { *reinterpret_cast<u16*>(p + 0x300) = 0; A_sub_1424361E0(p); }

void F1_sub_14243ED60(u8*, u8);
void sub_14243ED60(u8* c, i32 d) {
    i32 a = (d >= 0) ? d : 0;
    if (a != *(i32*)(c + 0x368)) {
        *(i32*)(c + 0x368) = a;
        F1_sub_14243ED60(c, 1);
    }
}

void F1_sub_142437A70(u8*);
void sub_142437A70(u8* c) { F1_sub_142437A70(c - 0x20); }

} // namespace wow
