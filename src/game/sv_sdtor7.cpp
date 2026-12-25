#include <intrin.h>
namespace wow {
extern const char g_svsd7_file[];
extern void* const g_svsd7_vtbl0[];
extern void* const g_svsd7_vtbl1[];
extern void* const g_svsd7_vtbl2[];
extern void (*g_svsd7_imp)(void*);
void svsd7_free4(void* ptr, const char* file, int line, unsigned int flags);
void svsd7_free1(void* ptr);
void svsd7_del(void* ptr, unsigned int sz);
void svsd7_dtor(void* obj);
void svsd7_dtor_p(void* ptr);
void svsd7_idx_fn(int idx, void* ptr);

struct Svsd7Ref8 {
    virtual ~Svsd7Ref8() = default;
    volatile long refcnt;
};
struct Svsd7Ref {
    virtual ~Svsd7Ref() = default;
    unsigned char pad[8];
    volatile long refcnt;
};
struct Svsd7Shared {
    virtual void destroy() = 0;
    virtual void delete_this() = 0;
    volatile long uses;
    volatile long weaks;
};
struct Svsd7Com {
    virtual void pad0() = 0;
    virtual void pad1() = 0;
    virtual void release() = 0;
};
struct Svsd7Vec {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};

void* svsd7_v0(char* self, unsigned int flags) {
    { Svsd7Com* c = *reinterpret_cast<Svsd7Com**>(self + 0x20); if (c) c->release(); }
    { void* p = *reinterpret_cast<void**>(self + 0x18); if (p) svsd7_free1(p); }
    { Svsd7Ref8* r = *reinterpret_cast<Svsd7Ref8**>(self + 0x10); if (r && _InterlockedExchangeAdd(&r->refcnt, -1) == 1) delete r; }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svsd7_vtbl1;
    if (flags & 1u) svsd7_del(self, 0x28u);
    return self;
}
void* svsd7_v1(char* self, unsigned int flags) {
    svsd7_dtor(self + 0x30);
    { void* p = *reinterpret_cast<void**>(self + 0x20); if (p && *reinterpret_cast<unsigned char*>(self + 0x2c)) svsd7_free4(p, g_svsd7_file, 130, 0); }
    if (flags & 1u) svsd7_del(self, 0x48u);
    return self;
}
void* svsd7_v2(char* self, unsigned int flags) {
    svsd7_dtor(self + 0x70);
    { void* p = *reinterpret_cast<void**>(self + 0x48); if (p) svsd7_free1(p); }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svsd7_vtbl1;
    if (flags & 1u) svsd7_del(self, 0x78u);
    return self;
}
void* svsd7_v3(char* self, unsigned int flags) {
    svsd7_dtor(self + 0xc0);
    svsd7_dtor(self + 0xa8);
    { void* p = *reinterpret_cast<void**>(self + 0x98); if (p && *reinterpret_cast<unsigned char*>(self + 0xa4)) svsd7_free4(p, g_svsd7_file, 130, 0); }
    if (flags & 1u) svsd7_del(self, 0xd8u);
    return self;
}
void* svsd7_v4(char* self, unsigned int flags) {
    svsd7_dtor(self + 0x160);
    { void* p = *reinterpret_cast<void**>(self + 0xb0); if (p) svsd7_free1(p); }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svsd7_vtbl1;
    if (flags & 1u) svsd7_del(self, 0x168u);
    return self;
}
void* svsd7_v5(char* self, unsigned int flags) {
    { void* p = *reinterpret_cast<void**>(self + 0xb0); if (p) svsd7_free1(p); }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svsd7_vtbl1;
    if (flags & 1u) svsd7_del(self, 0x150u);
    return self;
}
void* svsd7_v6(char* self, unsigned int flags) {
    { void* p = *reinterpret_cast<void**>(self + 0x20); if (p && *reinterpret_cast<unsigned char*>(self + 0x2c)) svsd7_free4(p, g_svsd7_file, 130, 0); }
    if (flags & 1u) svsd7_del(self, 0x30u);
    return self;
}
void* svsd7_v7(char* self, unsigned int flags) {
    { void* p = *reinterpret_cast<void**>(self + 0x20); if (p && *reinterpret_cast<unsigned char*>(self + 0x2c)) svsd7_free4(p, g_svsd7_file, 130, 0); }
    if (flags & 1u) svsd7_del(self, 0x38u);
    return self;
}
void* svsd7_v8(char* self, unsigned int flags) {
    { void* p = *reinterpret_cast<void**>(self + 0x28); if (p && *reinterpret_cast<unsigned char*>(self + 0x34)) svsd7_free4(p, g_svsd7_file, 130, 0); }
    if (flags & 1u) svsd7_del(self, 0x38u);
    return self;
}
void* svsd7_v9(char* self, unsigned int flags) {
    { void* p = *reinterpret_cast<void**>(self + 0x28); if (p && *reinterpret_cast<unsigned char*>(self + 0x34)) svsd7_free4(p, g_svsd7_file, 130, 0); }
    if (flags & 1u) svsd7_del(self, 0x40u);
    return self;
}
void* svsd7_v10(char* self, unsigned int flags) {
    { void* p = *reinterpret_cast<void**>(self + 0x30); if (p && *reinterpret_cast<unsigned char*>(self + 0x3c)) svsd7_free4(p, g_svsd7_file, 130, 0); }
    { void* p = *reinterpret_cast<void**>(self + 0x20); if (p && *reinterpret_cast<unsigned char*>(self + 0x2c)) svsd7_free4(p, g_svsd7_file, 130, 0); }
    if (flags & 1u) svsd7_del(self, 0x40u);
    return self;
}
void* svsd7_v11(char* self, unsigned int flags) {
    { void* p = *reinterpret_cast<void**>(self + 0x38); if (p && *reinterpret_cast<unsigned char*>(self + 0x44)) svsd7_free4(p, g_svsd7_file, 130, 0); }
    if (flags & 1u) svsd7_del(self, 0x50u);
    return self;
}
void* svsd7_v12(char* self, unsigned int flags) {
    { void* p = *reinterpret_cast<void**>(self + 0x38); if (p && *reinterpret_cast<unsigned char*>(self + 0x44)) svsd7_free4(p, g_svsd7_file, 130, 0); }
    { void* p = *reinterpret_cast<void**>(self + 0x28); if (p && *reinterpret_cast<unsigned char*>(self + 0x34)) svsd7_free4(p, g_svsd7_file, 130, 0); }
    if (flags & 1u) svsd7_del(self, 0x48u);
    return self;
}
void* svsd7_v13(char* self, unsigned int flags) {
    { void* p = *reinterpret_cast<void**>(self + 0x40); if (p && *reinterpret_cast<unsigned char*>(self + 0x4c)) svsd7_free4(p, g_svsd7_file, 130, 0); }
    { void* p = *reinterpret_cast<void**>(self + 0x30); if (p && *reinterpret_cast<unsigned char*>(self + 0x3c)) svsd7_free4(p, g_svsd7_file, 130, 0); }
    if (flags & 1u) svsd7_del(self, 0x68u);
    return self;
}
void* svsd7_v14(char* self, unsigned int flags) {
    { void* p = *reinterpret_cast<void**>(self + 0x40); if (p && *reinterpret_cast<unsigned char*>(self + 0x4c)) svsd7_free4(p, g_svsd7_file, 130, 0); }
    { void* p = *reinterpret_cast<void**>(self + 0x30); if (p && *reinterpret_cast<unsigned char*>(self + 0x3c)) svsd7_free4(p, g_svsd7_file, 130, 0); }
    if (flags & 1u) svsd7_del(self, 0x70u);
    return self;
}
void* svsd7_v15(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd7_vtbl0;
    { Svsd7Com* c = *reinterpret_cast<Svsd7Com**>(self + 0xf0); if (c) c->release(); }
    { Svsd7Com* c = *reinterpret_cast<Svsd7Com**>(self + 0xe8); if (c) c->release(); }
    { Svsd7Com* c = *reinterpret_cast<Svsd7Com**>(self + 0xe0); if (c) c->release(); }
    { void* p = *reinterpret_cast<void**>(self + 0xd8); if (p) svsd7_free1(p); }
    { void* p = *reinterpret_cast<void**>(self + 0xd0); if (p) svsd7_free1(p); }
    { void* p = *reinterpret_cast<void**>(self + 0x80); if (p) svsd7_free1(p); }
    { Svsd7Com* c = *reinterpret_cast<Svsd7Com**>(self + 0x48); if (c) c->release(); }
    { Svsd7Vec* v = reinterpret_cast<Svsd7Vec*>(self + 0x20); if (!v->is_inline) svsd7_free4(v->data, g_svsd7_file, -6, 0); }
    { Svsd7Com* c = *reinterpret_cast<Svsd7Com**>(self + 0x10); if (c) c->release(); }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svsd7_vtbl1;
    if (flags & 1u) svsd7_del(self, 0x108u);
    return self;
}
void* svsd7_v16(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd7_vtbl0;
    { void* p = *reinterpret_cast<void**>(self + 0x70); if (p) svsd7_free1(p); }
    { void* p = *reinterpret_cast<void**>(self + 0x68); if (p) svsd7_free1(p); }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svsd7_vtbl1;
    if (flags & 1u) svsd7_del(self, 0x98u);
    return self;
}
void* svsd7_v17(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd7_vtbl0;
    { void* p = *reinterpret_cast<void**>(self + 0x70); if (p) svsd7_free1(p); }
    { Svsd7Ref* r = *reinterpret_cast<Svsd7Ref**>(self + 0x60); if (r) delete r; }
    { void* p = *reinterpret_cast<void**>(self + 0x50); if (p) svsd7_free1(p); }
    { Svsd7Vec* v = reinterpret_cast<Svsd7Vec*>(self + 0x10); if (!v->is_inline) svsd7_free4(v->data, g_svsd7_file, -6, 0); }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svsd7_vtbl1;
    if (flags & 1u) svsd7_del(self, 0x88u);
    return self;
}
void* svsd7_v18(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd7_vtbl0;
    { Svsd7Ref8* r = *reinterpret_cast<Svsd7Ref8**>(self + 0x8); if (r) { r->~Svsd7Ref8(); *reinterpret_cast<Svsd7Ref8**>(self + 0x8) = nullptr; } }
    if (flags & 1u) svsd7_del(self, 0x28u);
    return self;
}
} // namespace wow
