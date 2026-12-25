#include <xmmintrin.h>
namespace wow {
extern void* g_lip_p0;
extern void* g_lip_p1;
extern void* g_lip_p2;
extern void* g_lip_p3;
extern unsigned long long g_lip_flag;
extern __m128 g_lip_xmm;
extern const char g_lip_str[];
struct LipVtbl {
    unsigned char pad[0x80];
    void (*fn80)(void*);
    int (*fn88)(const char*, void**);
};
extern LipVtbl* g_lip_vtbl;
void lip_init0();
void lip_init1();
void lip_init2();
void lip_init3();
void lip_enable(void* p, int v);
void lip_tail();

template <int Off>
void lip_lazy1(char* self) {
    if (!g_lip_p0) lip_init0();
    *reinterpret_cast<void**>(self + Off) = g_lip_p0;
}

template <int Off0, int Off1>
void lip_lazy2(char* self) {
    if (!g_lip_p0) lip_init0();
    *reinterpret_cast<void**>(self + Off0) = g_lip_p0;
    if (!g_lip_p1) lip_init1();
    *reinterpret_cast<void**>(self + Off1) = g_lip_p1;
}

template <int Off0, int Off1, int Off2>
void lip_lazy3(char* self) {
    if (!g_lip_p0) lip_init0();
    *reinterpret_cast<void**>(self + Off0) = g_lip_p0;
    if (!g_lip_p1) lip_init1();
    *reinterpret_cast<void**>(self + Off1) = g_lip_p1;
    if (!g_lip_p2) lip_init2();
    *reinterpret_cast<void**>(self + Off2) = g_lip_p2;
}

template <int Off0, int Off1, int Off2, int Off3>
void lip_lazy4(char* self) {
    if (!g_lip_p0) lip_init0();
    *reinterpret_cast<void**>(self + Off0) = g_lip_p0;
    if (!g_lip_p1) lip_init1();
    *reinterpret_cast<void**>(self + Off1) = g_lip_p1;
    if (!g_lip_p2) lip_init2();
    *reinterpret_cast<void**>(self + Off2) = g_lip_p2;
    if (!g_lip_p3) lip_init3();
    *reinterpret_cast<void**>(self + Off3) = g_lip_p3;
}

void lip_flag_copy(const void* src) {
    if (!static_cast<unsigned char>(g_lip_flag >> 0x3a)) {
        lip_enable(const_cast<void*>(src), 1);
        _mm_storeu_ps(reinterpret_cast<float*>(&g_lip_xmm), _mm_loadu_ps(static_cast<const float*>(src)));
        lip_tail();
    }
}

bool lip_vtbl_check() {
    void* out;
    int r = g_lip_vtbl->fn88(g_lip_str, &out);
    if (r == 0) {
        g_lip_vtbl->fn80(out);
    }
    return r == 0;
}

void lip_v0(char* s) { lip_lazy1<24>(s); }
void lip_v1(char* s) { lip_lazy1<32>(s); }
void lip_v2(char* s) { lip_lazy1<48>(s); }
void lip_v3(char* s) { lip_lazy1<56>(s); }
void lip_v4(char* s) { lip_lazy1<64>(s); }
void lip_v5(char* s) { lip_lazy1<72>(s); }
void lip_v6(char* s) { lip_lazy1<80>(s); }
} // namespace wow
