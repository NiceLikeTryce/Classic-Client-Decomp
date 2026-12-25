#include <intrin.h>
namespace wow {
extern const char g_svsd3_file[];
extern void* const g_svsd3_vtbl0[];
extern void* const g_svsd3_vtbl1[];
void svsd3_free4(void* ptr, const char* file, int line, unsigned int flags);
void svsd3_del(void* ptr, unsigned int sz);
void svsd3_dtor(void* obj);
struct Svsd3Empty {};
template <int N> struct Svsd3B { unsigned char b[N]; };
template <int N> void svsd3_destroy_range(Svsd3B<N>* first, Svsd3B<N>* last, Svsd3Empty tag);

struct Svsd3Ref {
    virtual ~Svsd3Ref() = default;
    unsigned char pad[8];
    volatile long refcnt;
};

struct Svsd3Vec {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};

void* svsd3_v0(char* self, unsigned int flags) {
    { Svsd3Ref* r = *reinterpret_cast<Svsd3Ref**>(self + 0x8); if (r) delete r; }
    *reinterpret_cast<void* const**>(self) = g_svsd3_vtbl1;
    if (flags & 1u) svsd3_del(self, 0x18u);
    return self;
}
void* svsd3_v1(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd3_vtbl0;
    svsd3_dtor(self + 0x0);
    { Svsd3Vec* v = reinterpret_cast<Svsd3Vec*>(self + 0x8); if (!v->is_inline) svsd3_free4(v->data, g_svsd3_file, -6, 0); }
    svsd3_dtor(self + 0x0);
    if (flags & 1u) svsd3_del(self, 0x70u);
    return self;
}
void* svsd3_v2(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd3_vtbl0;
    { Svsd3Ref* r = *reinterpret_cast<Svsd3Ref**>(self + 0x90); if (r) delete r; }
    svsd3_dtor(self + 0x0);
    if (flags & 1u) svsd3_del(self, 0xa0u);
    return self;
}
void* svsd3_v3(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd3_vtbl0;
    { Svsd3Ref* r = *reinterpret_cast<Svsd3Ref**>(self + 0x90); if (r) delete r; }
    svsd3_dtor(self + 0x0);
    if (flags & 1u) svsd3_del(self, 0xa8u);
    return self;
}
void* svsd3_v4(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd3_vtbl0;
    { Svsd3Ref* r = *reinterpret_cast<Svsd3Ref**>(self + 0x90); if (r) delete r; }
    svsd3_dtor(self + 0x0);
    if (flags & 1u) svsd3_del(self, 0xb0u);
    return self;
}
void* svsd3_v5(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd3_vtbl0;
    { Svsd3Ref* r = *reinterpret_cast<Svsd3Ref**>(self + 0x90); if (r) delete r; }
    svsd3_dtor(self + 0x0);
    if (flags & 1u) svsd3_del(self, 0xc0u);
    return self;
}
void* svsd3_v6(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd3_vtbl0;
    { Svsd3Ref* r = *reinterpret_cast<Svsd3Ref**>(self + 0x8); if (r) { delete r; *reinterpret_cast<Svsd3Ref**>(self + 0x8) = nullptr; } }
    *reinterpret_cast<void* const**>(self) = g_svsd3_vtbl1;
    if (flags & 1u) svsd3_del(self, 0x10u);
    return self;
}
} // namespace wow
