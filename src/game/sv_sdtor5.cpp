#include <intrin.h>
namespace wow {
extern const char g_svsd5_file[];
extern void* const g_svsd5_vtbl0[];
extern void* const g_svsd5_vtbl1[];
extern void (*g_svsd5_imp)(void*);
void svsd5_free4(void* ptr, const char* file, int line, unsigned int flags);
void svsd5_del(void* ptr, unsigned int sz);
void svsd5_dtor(void* obj);
void svsd5_dtor_p(void* ptr);
void svsd5_idx_fn(int idx, void* ptr);

struct Svsd5Ref {
    virtual ~Svsd5Ref() = default;
    unsigned char pad[8];
    volatile long refcnt;
};
struct Svsd5Com {
    virtual void pad0() = 0;
    virtual void pad1() = 0;
    virtual void release() = 0;
};
struct Svsd5Vec {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};

void* svsd5_v0(char* self, unsigned int flags) {
    { Svsd5Com* c = *reinterpret_cast<Svsd5Com**>(self + 0x18); if (c) c->release(); }
    *reinterpret_cast<void* const**>(self) = g_svsd5_vtbl1;
    if (flags & 1u) svsd5_del(self, 0x20u);
    return self;
}
void* svsd5_v1(char* self, unsigned int flags) {
    { Svsd5Com* c = *reinterpret_cast<Svsd5Com**>(self + 0x38); if (c) c->release(); }
    svsd5_dtor(self + 0x10);
    *reinterpret_cast<void* const**>(self) = g_svsd5_vtbl1;
    if (flags & 1u) svsd5_del(self, 0x40u);
    return self;
}
void* svsd5_v2(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd5_vtbl0;
    { Svsd5Com* c = *reinterpret_cast<Svsd5Com**>(self + 0x10); if (c) c->release(); }
    { void* p = *reinterpret_cast<void**>(self + 0x18); if (p) g_svsd5_imp(p); }
    if (flags & 1u) svsd5_del(self, 0x20u);
    return self;
}
void* svsd5_v3(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd5_vtbl0;
    { Svsd5Com* c = *reinterpret_cast<Svsd5Com**>(self + 0x18); if (c) c->release(); }
    { Svsd5Com* c = *reinterpret_cast<Svsd5Com**>(self + 0x10); if (c) c->release(); }
    *reinterpret_cast<void* const**>(self) = g_svsd5_vtbl1;
    if (flags & 1u) svsd5_del(self, 0x20u);
    return self;
}
void* svsd5_v4(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd5_vtbl0;
    svsd5_dtor(self + 0x0);
    if (*reinterpret_cast<unsigned char*>(self + 0x10)) { Svsd5Ref* r = *reinterpret_cast<Svsd5Ref**>(self + 0x8); if (r) delete r; }
    svsd5_dtor_p(*reinterpret_cast<void**>(self + 0x20));
    svsd5_dtor(self + 0x0);
    if (flags & 1u) svsd5_del(self, 0x30u);
    return self;
}
void* svsd5_v5(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd5_vtbl0;
    { void* p = *reinterpret_cast<void**>(self + 0x70); if (p) g_svsd5_imp(p); }
    *reinterpret_cast<void* const**>(self) = g_svsd5_vtbl1;
    if (flags & 1u) svsd5_del(self, 0x88u);
    return self;
}
} // namespace wow
