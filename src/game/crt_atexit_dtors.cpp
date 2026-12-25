#include <string.h>
namespace wow {
extern void wow_free(void* p, const char* file, int line, int flags);
extern const char g_crt_file[];
extern const char g_crt_file2[];

// 1. Global HashTable dtor (164B)
struct CrtHtNode { CrtHtNode* next; };
struct CrtGlobalHt {
    unsigned long long count;
    CrtHtNode** buckets;
};
extern CrtGlobalHt g_crt_ht;
void crt_dtor_ht() {
    if (g_crt_ht.buckets) {
        for (unsigned long long i = 0; i < g_crt_ht.count; ++i) {
            CrtHtNode* p = g_crt_ht.buckets[i];
            while (p) {
                CrtHtNode* next = p->next;
                wow_free(p, g_crt_file, -6, 0);
                p = next;
            }
        }
        wow_free(g_crt_ht.buckets, g_crt_file2, -6, 0);
        g_crt_ht.buckets = nullptr;
    }
}

// 2. Global Variant/Any dtor (68B)
struct CrtGVar {
    void* ptr;
    unsigned long long pad;
    int tag;
    int pad2;
};
extern CrtGVar g_crt_var;
void crt_dtor_gvar() {
    if (g_crt_var.tag == 3 && g_crt_var.ptr) {
        wow_free(g_crt_var.ptr, g_crt_file, 0x25, 0);
    }
    ::memset(&g_crt_var, 0, sizeof(g_crt_var));
}

// 3. Global SboFunc dtor (84B)
struct CrtSboVObj { virtual void dtor(int flags); };
struct CrtSboFunc {
    unsigned long long tag;
    unsigned char buf[0x20];
};
extern CrtSboFunc g_crt_sbo;
void crt_dtor_sbo() {
    unsigned long long t = g_crt_sbo.tag;
    CrtSboVObj* o = (t & 1) ? (CrtSboVObj*)(t & ~1ull) : (CrtSboVObj*)&g_crt_sbo;
    if (o) {
        o->dtor(0);
        if (g_crt_sbo.tag & 1) {
            wow_free((void*)(g_crt_sbo.tag & ~1ull), nullptr, -6, 0);
        }
        g_crt_sbo.tag = 1;
    }
}

// 4. Global 2-ptr nullable wow_free dtor (75B)
extern void* g_crt_p0;
extern void* g_crt_p1;
void crt_dtor_2free() {
    if (g_crt_p0) wow_free(g_crt_p0, g_crt_file, -2, 0);
    if (g_crt_p1) wow_free(g_crt_p1, g_crt_file2, -2, 0);
}

// 5. Global SmallVec dtor (65B)
struct CrtGlobalSv {
    void* data;
    unsigned long long count;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
extern CrtGlobalSv g_crt_sv;
void crt_dtor_gsv() {
    if (!g_crt_sv.is_inline) {
        wow_free(g_crt_sv.data, g_crt_file, -6, 0);
        g_crt_sv.data = nullptr;
    }
}
} // namespace wow
