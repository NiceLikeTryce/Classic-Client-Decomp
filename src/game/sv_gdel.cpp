#include <intrin.h>
namespace wow {
extern const char g_svgd_file[];
extern void* const g_svgd_vtbl0[];
extern void* const g_svgd_vtbl1[];
extern char* g_svgd_ptr;
void svgd_free4(void* ptr, const char* file, int line, unsigned int flags);
void svgd_free1(void* ptr);
void svgd_del(void* ptr, unsigned int sz);
void svgd_dtor(void* obj);
void svgd_dtor_p(void* ptr);

struct SvgdRef {
    virtual ~SvgdRef() = default;
    unsigned char pad[8];
    volatile long refcnt;
};
struct SvgdCom {
    virtual void pad0() = 0;
    virtual void pad1() = 0;
    virtual void release() = 0;
};
struct SvgdVec {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};

void svgd_v0() {
    char* p = g_svgd_ptr;
    if (p) {
        svgd_dtor(p + 0x0);
        svgd_del(p, 0x20u);
    }
    g_svgd_ptr = nullptr;
}
void svgd_v1() {
    char* p = g_svgd_ptr;
    if (p) {
        svgd_dtor(p + 0xa8);
        svgd_dtor(p + 0x80);
        svgd_dtor(p + 0x60);
        svgd_dtor(p + 0x40);
        svgd_dtor(p + 0x20);
        svgd_dtor(p + 0x0);
        svgd_del(p, 0xc8u);
    }
    g_svgd_ptr = nullptr;
}
void svgd_v2() {
    char* p = g_svgd_ptr;
    if (p) {
        svgd_dtor(p + 0x1048);
        svgd_del(p, 0x1078u);
    }
    g_svgd_ptr = nullptr;
}
void svgd_v3() {
    char* p = g_svgd_ptr;
    if (p) {
        { SvgdVec* v = reinterpret_cast<SvgdVec*>(p + 0x88); if (!v->is_inline) svgd_free4(v->data, g_svgd_file, -6, 0); }
        { SvgdVec* v = reinterpret_cast<SvgdVec*>(p + 0x60); if (!v->is_inline) svgd_free4(v->data, g_svgd_file, -6, 0); }
        { SvgdVec* v = reinterpret_cast<SvgdVec*>(p + 0x38); if (!v->is_inline) svgd_free4(v->data, g_svgd_file, -6, 0); }
        { SvgdVec* v = reinterpret_cast<SvgdVec*>(p + 0x0); if (!v->is_inline) svgd_free4(v->data, g_svgd_file, -6, 0); }
        svgd_del(p, 0xb0u);
    }
    g_svgd_ptr = nullptr;
}
} // namespace wow
