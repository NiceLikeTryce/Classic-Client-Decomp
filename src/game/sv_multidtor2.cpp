namespace wow {
extern const char g_svmd2_file[];
extern void* const g_svmd2_vtbl0[];
extern void* const g_svmd2_vtbl1[];
extern void* const g_svmd2_vtbl2[];
void svmd2_free4(void* ptr, const char* file, int line, unsigned int flags);
void svmd2_free1(void* ptr);
void svmd2_del(void* ptr, unsigned int sz);
void svmd2_dtor(void* obj);
void svmd2_dtor_p(void* ptr);

struct Svmd2Ref {
    virtual ~Svmd2Ref() = default;
};
struct Svmd2Com {
    virtual void pad0() = 0;
    virtual void pad1() = 0;
    virtual void release() = 0;
};
struct Svmd2Vec {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};

void svmd2_v0(char* self) {
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
}
void svmd2_v1(char* self) {
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x10);
    svmd2_dtor(self + 0x8);
    svmd2_dtor(self + 0x0);
}
void svmd2_v2(char* self) {
    svmd2_dtor(self + 0xb8);
    svmd2_dtor(self + 0x80);
    { Svmd2Vec* v = reinterpret_cast<Svmd2Vec*>(self + 0x58); if (!v->is_inline) svmd2_free4(v->data, g_svmd2_file, -6, 0); }
    { Svmd2Vec* v = reinterpret_cast<Svmd2Vec*>(self + 0x30); if (!v->is_inline) svmd2_free4(v->data, g_svmd2_file, -6, 0); }
    svmd2_dtor(self + 0x8);
}
void svmd2_v3(char* self) {
    svmd2_dtor(self + 0xb8);
    { Svmd2Vec* v = reinterpret_cast<Svmd2Vec*>(self + 0xa0); if (!v->is_inline) { svmd2_free4(v->data, g_svmd2_file, -6, 0); v->data = nullptr; } }
    svmd2_dtor(self + 0x80);
    svmd2_dtor(self + 0x68);
    svmd2_dtor(self + 0x50);
}
void svmd2_v4(char* self) {
    svmd2_dtor(self + 0xd8);
    { Svmd2Vec* v = reinterpret_cast<Svmd2Vec*>(self + 0xc0); if (!v->is_inline) { svmd2_free4(v->data, g_svmd2_file, -6, 0); v->data = nullptr; } }
    svmd2_dtor(self + 0x28);
}
void svmd2_v5(char* self) {
    svmd2_dtor(self + 0x1168);
    svmd2_dtor(self + 0x1064);
    svmd2_dtor(self + 0xcf0);
    svmd2_dtor(self + 0xbec);
    { Svmd2Vec* v = reinterpret_cast<Svmd2Vec*>(self + 0x7c0); if (!v->is_inline) { svmd2_free4(v->data, g_svmd2_file, -6, 0); v->data = nullptr; } }
    { Svmd2Vec* v = reinterpret_cast<Svmd2Vec*>(self + 0x640); if (!v->is_inline) { svmd2_free4(v->data, g_svmd2_file, -6, 0); v->data = nullptr; } }
    svmd2_dtor(self + 0x524);
}
void svmd2_v6(char* self) {
    svmd2_dtor_p(*reinterpret_cast<void**>(self + 0x0));
    svmd2_dtor_p(*reinterpret_cast<void**>(self + 0x8));
}
void svmd2_v7(char* self) {
    svmd2_dtor_p(*reinterpret_cast<void**>(self + 0x30));
    svmd2_dtor_p(*reinterpret_cast<void**>(self + 0x20));
    svmd2_dtor_p(*reinterpret_cast<void**>(self + 0x10));
}
void svmd2_v8(char* self) {
    { void* p = *reinterpret_cast<void**>(self + 0x0); if (p) svmd2_dtor_p(p); }
    svmd2_del(self, 0x20u);
}
void svmd2_v9(char* self) {
    { void* p = *reinterpret_cast<void**>(self + 0x170); if (p) svmd2_dtor_p(p); }
    svmd2_dtor(self + 0x0);
}
void svmd2_v10(char* self) {
    { void* p = *reinterpret_cast<void**>(self + 0x280); if (p) { svmd2_dtor_p(p); *reinterpret_cast<void**>(self + 0x280) = nullptr; } }
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x190);
}
void svmd2_v11(char* self) {
    { void* p = *reinterpret_cast<void**>(self + 0x10); if (p) svmd2_free1(p); }
    svmd2_dtor(self + 0x8);
}
void svmd2_v12(char* self) {
    { Svmd2Ref* r = *reinterpret_cast<Svmd2Ref**>(self + 0x38); if (r) delete r; }
    svmd2_dtor(self + 0x0);
}
void svmd2_v13(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd2_vtbl0;
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
}
void svmd2_v14(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd2_vtbl0;
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x8);
}
void svmd2_v15(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd2_vtbl0;
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x8);
    svmd2_dtor(self + 0x0);
}
void svmd2_v16(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd2_vtbl0;
    svmd2_dtor(self + 0x0);
    { Svmd2Vec* v = reinterpret_cast<Svmd2Vec*>(self + 0x8); if (!v->is_inline) svmd2_free4(v->data, g_svmd2_file, -6, 0); }
    svmd2_dtor(self + 0x0);
}
void svmd2_v17(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd2_vtbl0;
    svmd2_dtor(self + 0x8);
    svmd2_dtor(self + 0x10);
    svmd2_dtor(self + 0x78);
}
void svmd2_v18(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd2_vtbl0;
    svmd2_dtor(self + 0x30);
    svmd2_dtor(self + 0x10);
}
void svmd2_v19(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd2_vtbl0;
    { void* p = *reinterpret_cast<void**>(self + 0x30); if (p) { svmd2_dtor_p(p); *reinterpret_cast<void**>(self + 0x30) = nullptr; } }
    svmd2_dtor(self + 0x138);
}
void svmd2_v20(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd2_vtbl0;
    { Svmd2Vec* v = reinterpret_cast<Svmd2Vec*>(self + 0x8); if (!v->is_inline) svmd2_free4(v->data, g_svmd2_file, -6, 0); }
    svmd2_dtor(self + 0x0);
}
void svmd2_v21(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd2_vtbl0;
    { Svmd2Vec* v = reinterpret_cast<Svmd2Vec*>(self + 0x40); if (!v->is_inline) svmd2_free4(v->data, g_svmd2_file, -6, 0); }
    svmd2_dtor(self + 0x0);
}
void svmd2_v22(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd2_vtbl0;
    { Svmd2Vec* v = reinterpret_cast<Svmd2Vec*>(self + 0x238); if (!v->is_inline) svmd2_free4(v->data, g_svmd2_file, -6, 0); }
    svmd2_dtor(self + 0x0);
}
void svmd2_v23(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd2_vtbl0;
    { Svmd2Vec* v = reinterpret_cast<Svmd2Vec*>(self + 0x3e0); if (!v->is_inline) { svmd2_free4(v->data, g_svmd2_file, -6, 0); v->data = nullptr; } }
    { Svmd2Vec* v = reinterpret_cast<Svmd2Vec*>(self + 0x3c8); if (!v->is_inline) { svmd2_free4(v->data, g_svmd2_file, -6, 0); v->data = nullptr; } }
    svmd2_dtor(self + 0x200);
    svmd2_dtor(self + 0x0);
}
void svmd2_v24(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd2_vtbl0;
    { Svmd2Ref* r = *reinterpret_cast<Svmd2Ref**>(self + 0x90); if (r) delete r; }
    svmd2_dtor(self + 0x0);
}
void svmd2_v25(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd2_vtbl0;
    *reinterpret_cast<void* const**>(self + 0x28) = g_svmd2_vtbl1;
    *reinterpret_cast<void* const**>(self + 0x1d8) = g_svmd2_vtbl2;
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x308);
    svmd2_dtor(self + 0x0);
}
void svmd2_v26(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd2_vtbl0;
    *reinterpret_cast<void* const**>(self + 0x28) = g_svmd2_vtbl1;
    *reinterpret_cast<void* const**>(self + 0x1d8) = g_svmd2_vtbl2;
    { void* p = *reinterpret_cast<void**>(self + 0x528); if (p) svmd2_dtor_p(p); }
    svmd2_dtor(self + 0x0);
    svmd2_dtor(self + 0x0);
}
void svmd2_v27(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd2_vtbl0;
    *reinterpret_cast<void* const**>(self + 0x28) = g_svmd2_vtbl1;
    *reinterpret_cast<void* const**>(self + 0x1d8) = g_svmd2_vtbl2;
    { void* p = *reinterpret_cast<void**>(self + 0x568); if (p) { svmd2_dtor_p(p); *reinterpret_cast<void**>(self + 0x568) = nullptr; } }
    svmd2_dtor(self + 0x0);
}
void svmd2_v28(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd2_vtbl0;
    *reinterpret_cast<void* const**>(self + 0x28) = g_svmd2_vtbl1;
    *reinterpret_cast<void* const**>(self + 0x1d8) = g_svmd2_vtbl2;
    *reinterpret_cast<void* const**>(self + 0x300) = g_svmd2_vtbl2;
    svmd2_dtor(self + 0x0);
    { Svmd2Ref* r = *reinterpret_cast<Svmd2Ref**>(self + 0x338); if (r) delete r; }
    svmd2_dtor(self + 0x370);
    svmd2_dtor(self + 0x358);
    svmd2_dtor(self + 0x0);
}
} // namespace wow
