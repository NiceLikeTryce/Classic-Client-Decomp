#include <intrin.h>
namespace wow {
extern const char g_svsd6_file[];
extern void* const g_svsd6_vtbl0[];
extern void* const g_svsd6_vtbl1[];
extern void* const g_svsd6_vtbl2[];
extern void (*g_svsd6_imp)(void*);
void svsd6_free4(void* ptr, const char* file, int line, unsigned int flags);
void svsd6_del(void* ptr, unsigned int sz);
void svsd6_dtor(void* obj);
void svsd6_dtor_p(void* ptr);
void svsd6_idx_fn(int idx, void* ptr);

struct Svsd6Ref8 {
    virtual ~Svsd6Ref8() = default;
    volatile long refcnt;
};
struct Svsd6Ref {
    virtual ~Svsd6Ref() = default;
    unsigned char pad[8];
    volatile long refcnt;
};
struct Svsd6Com {
    virtual void pad0() = 0;
    virtual void pad1() = 0;
    virtual void release() = 0;
};
struct Svsd6Vec {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};

void* svsd6_v0(char* self, unsigned int flags) {
    svsd6_dtor(self + 0x38);
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x20); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    if (flags & 1u) svsd6_del(self, 0x50u);
    return self;
}
void* svsd6_v1(char* self, unsigned int flags) {
    svsd6_dtor(self + 0x38);
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x20); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    if (flags & 1u) svsd6_del(self, 0x68u);
    return self;
}
void* svsd6_v2(char* self, unsigned int flags) {
    svsd6_dtor(self + 0x38);
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x20); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x8); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    if (flags & 1u) svsd6_del(self, 0x50u);
    return self;
}
void* svsd6_v3(char* self, unsigned int flags) {
    svsd6_dtor(self + 0x40);
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x20); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    if (flags & 1u) svsd6_del(self, 0x58u);
    return self;
}
void* svsd6_v4(char* self, unsigned int flags) {
    svsd6_dtor(self + 0x48);
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x30); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    if (flags & 1u) svsd6_del(self, 0x60u);
    return self;
}
void* svsd6_v5(char* self, unsigned int flags) {
    svsd6_dtor(self + 0x50);
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x38); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    if (flags & 1u) svsd6_del(self, 0x68u);
    return self;
}
void* svsd6_v6(char* self, unsigned int flags) {
    svsd6_dtor(self + 0x60);
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x38); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    if (flags & 1u) svsd6_del(self, 0x90u);
    return self;
}
void* svsd6_v7(char* self, unsigned int flags) {
    svsd6_dtor(self + 0x68);
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x38); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    if (flags & 1u) svsd6_del(self, 0x98u);
    return self;
}
void* svsd6_v8(char* self, unsigned int flags) {
    svsd6_dtor(self + 0x70);
    svsd6_dtor(self + 0x58);
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x30); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    if (flags & 1u) svsd6_del(self, 0xd8u);
    return self;
}
void* svsd6_v9(char* self, unsigned int flags) {
    svsd6_dtor(self + 0x188);
    svsd6_dtor(self + 0x168);
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x48); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    if (flags & 1u) svsd6_del(self, 0x1b8u);
    return self;
}
void* svsd6_v10(char* self, unsigned int flags) {
    svsd6_dtor(self + 0x1c0);
    svsd6_dtor(self + 0x190);
    svsd6_dtor(self + 0x160);
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x38); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    if (flags & 1u) svsd6_del(self, 0x1f0u);
    return self;
}
void* svsd6_v11(char* self, unsigned int flags) {
    svsd6_dtor(self + 0x250);
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x30); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    if (flags & 1u) svsd6_del(self, 0x280u);
    return self;
}
void* svsd6_v12(char* self, unsigned int flags) {
    { Svsd6Ref8* r = *reinterpret_cast<Svsd6Ref8**>(self + 0x18); if (r && _InterlockedExchangeAdd(&r->refcnt, -1) == 1) delete r; }
    if (flags & 1u) svsd6_del(self, 0x28u);
    return self;
}
void* svsd6_v13(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd6_vtbl0;
    { Svsd6Com* c = *reinterpret_cast<Svsd6Com**>(self + 0x50); if (c) { c->release(); *reinterpret_cast<Svsd6Com**>(self + 0x50) = nullptr; } }
    { Svsd6Com* c = *reinterpret_cast<Svsd6Com**>(self + 0x30); if (c) { c->release(); *reinterpret_cast<Svsd6Com**>(self + 0x30) = nullptr; } }
    svsd6_dtor(self + 0x0);
    if (flags & 1u) svsd6_del(self, 0xc0u);
    return self;
}
void* svsd6_v14(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd6_vtbl0;
    svsd6_dtor(self + 0x0);
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x58); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svsd6_vtbl1;
    if (flags & 1u) svsd6_del(self, 0xd8u);
    return self;
}
void* svsd6_v15(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd6_vtbl0;
    { void* p = *reinterpret_cast<void**>(self + 0xf8); if (p) { g_svsd6_imp(p); *reinterpret_cast<void**>(self + 0xf8) = nullptr; } }
    { void* p = *reinterpret_cast<void**>(self + 0x100); if (p) { g_svsd6_imp(p); *reinterpret_cast<void**>(self + 0x100) = nullptr; } }
    svsd6_dtor(self + 0x0);
    if (flags & 1u) svsd6_del(self, 0x108u);
    return self;
}
void* svsd6_v16(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd6_vtbl0;
    { Svsd6Ref8* r = *reinterpret_cast<Svsd6Ref8**>(self + 0x18); if (r && _InterlockedExchangeAdd(&r->refcnt, -1) == 1) delete r; }
    svsd6_dtor(self + 0x0);
    if (flags & 1u) svsd6_del(self, 0x20u);
    return self;
}
void* svsd6_v17(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd6_vtbl0;
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x8); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svsd6_vtbl1;
    if (flags & 1u) svsd6_del(self, 0x20u);
    return self;
}
void* svsd6_v18(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd6_vtbl0;
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x8); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svsd6_vtbl1;
    if (flags & 1u) svsd6_del(self, 0x28u);
    return self;
}
void* svsd6_v19(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd6_vtbl0;
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x90); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x68); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    svsd6_dtor(self + 0x18);
    { Svsd6Ref* r = *reinterpret_cast<Svsd6Ref**>(self + 0x8); if (r) delete r; }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svsd6_vtbl1;
    if (flags & 1u) svsd6_del(self, 0xb8u);
    return self;
}
void* svsd6_v20(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd6_vtbl0;
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0xe8); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    svsd6_dtor(self + 0x18);
    { Svsd6Ref* r = *reinterpret_cast<Svsd6Ref**>(self + 0x10); if (r) delete r; }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svsd6_vtbl1;
    if (flags & 1u) svsd6_del(self, 0x110u);
    return self;
}
void* svsd6_v21(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd6_vtbl0;
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x3e0); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x3c8); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    svsd6_dtor(self + 0x200);
    svsd6_dtor(self + 0x0);
    if (flags & 1u) svsd6_del(self, 0x410u);
    return self;
}
void* svsd6_v22(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd6_vtbl0;
    { Svsd6Ref* r = *reinterpret_cast<Svsd6Ref**>(self + 0x108); if (r) delete r; }
    svsd6_dtor(self + 0x28);
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x10); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svsd6_vtbl1;
    if (flags & 1u) svsd6_del(self, 0x110u);
    return self;
}
void* svsd6_v23(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd6_vtbl0;
    *reinterpret_cast<void* const**>(self + 0x20) = g_svsd6_vtbl2;
    svsd6_dtor(self + 0x0);
    { Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x38); if (!v->is_inline) { svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; } }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svsd6_vtbl1;
    if (flags & 1u) svsd6_del(self, 0x60u);
    return self;
}
} // namespace wow
