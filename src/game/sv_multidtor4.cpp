namespace wow {
extern const char g_svmd3_file[];
extern void* const g_svmd3_vtbl0[];
extern void* const g_svmd3_vtbl1[];
extern void* const g_svmd3_vtbl2[];
void svmd3_free4(void* ptr, const char* file, int line, unsigned int flags);
void svmd3_free1(void* ptr);
void svmd3_del(void* ptr, unsigned int sz);
void svmd3_dtor(void* obj);
void svmd3_dtor_p(void* ptr);

struct Svmd3Zero16 { unsigned long long a, b; };
struct Svmd3Ref {
    virtual ~Svmd3Ref() = default;
};
struct Svmd3Com {
    virtual void pad0() = 0;
    virtual void pad1() = 0;
    virtual void release() = 0;
};
struct Svmd3Vec {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};

void svmd3_v0(char* self) {
    { Svmd3Com* c = *reinterpret_cast<Svmd3Com**>(self + 0x4a0); if (c) { c->release(); *reinterpret_cast<Svmd3Com**>(self + 0x4a0) = nullptr; } }
    { Svmd3Com* c = *reinterpret_cast<Svmd3Com**>(self + 0x4a8); if (c) { c->release(); *reinterpret_cast<Svmd3Com**>(self + 0x4a8) = nullptr; } }
}
void svmd3_v1(char* self) {
    { Svmd3Com* c = *reinterpret_cast<Svmd3Com**>(self + 0x4680); if (c) { c->release(); *reinterpret_cast<Svmd3Com**>(self + 0x4680) = nullptr; } }
    { Svmd3Com* c = *reinterpret_cast<Svmd3Com**>(self + 0x4688); if (c) { c->release(); *reinterpret_cast<Svmd3Com**>(self + 0x4688) = nullptr; } }
}
void svmd3_v2(char* self) {
    svmd3_dtor(self + 0x0);
    { Svmd3Com* c = *reinterpret_cast<Svmd3Com**>(self + 0xb8); if (c) { c->release(); *reinterpret_cast<Svmd3Com**>(self + 0xb8) = nullptr; } }
}
void svmd3_v3(char* self) {
    svmd3_dtor(self + 0x0);
    svmd3_dtor(self + 0x190);
    { void* p = *reinterpret_cast<void**>(self + 0xe0); if (p) { svmd3_dtor_p(p); *reinterpret_cast<void**>(self + 0xe0) = nullptr; } }
}
void svmd3_v4(char* self) {
    svmd3_dtor(self + 0x0);
    *reinterpret_cast<unsigned char*>(self + 0x300) = 0x1u;
}
void* svmd3_v5(char* self) {
    svmd3_dtor(self + 0x0);
    *reinterpret_cast<unsigned int*>(self + 0x224) = 0x4u;
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl0;
    *reinterpret_cast<unsigned int*>(self + 0x220) = 0xffffffffu;
    *reinterpret_cast<unsigned long long*>(self + 0x200) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x208) = 0;
    *reinterpret_cast<unsigned int*>(self + 0x1f4) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x1e8) = 0;
    *reinterpret_cast<unsigned int*>(self + 0x21c) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x1f8) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x1e0) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x248) = 0;
    *reinterpret_cast<unsigned int*>(self + 0x22c) = 0x2u;
    { Svmd3Zero16 z{0, 0}; *reinterpret_cast<Svmd3Zero16*>(self + 0x250) = z; }
    { Svmd3Zero16 z{0, 0}; *reinterpret_cast<Svmd3Zero16*>(self + 0x260) = z; }
    { Svmd3Zero16 z{0, 0}; *reinterpret_cast<Svmd3Zero16*>(self + 0x270) = z; }
    *reinterpret_cast<unsigned long long*>(self + 0x280) = 0;
    return self;
}
void svmd3_v6(char* self) {
    svmd3_dtor(self + 0x0);
    { Svmd3Vec* v = reinterpret_cast<Svmd3Vec*>(self + 0x40); if (!v->is_inline) { svmd3_free4(v->data, g_svmd3_file, -6, 0); v->data = nullptr; } }
    { Svmd3Vec* v = reinterpret_cast<Svmd3Vec*>(self + 0x28); if (!v->is_inline) { svmd3_free4(v->data, g_svmd3_file, -6, 0); v->data = nullptr; } }
}
void svmd3_v7(char* self) {
    svmd3_dtor(self + 0x0);
    { Svmd3Zero16 z{0, 0}; *reinterpret_cast<Svmd3Zero16*>(self + 0x170) = z; }
}
void svmd3_v8(char* self) {
    svmd3_dtor(self + 0x0);
    { Svmd3Zero16 z{0, 0}; *reinterpret_cast<Svmd3Zero16*>(self + 0x1f0) = z; }
}
void svmd3_v9(char* self) {
    svmd3_dtor(self + 0x0);
    *reinterpret_cast<unsigned long long*>(self + 0x0) = 0;
}
void svmd3_v10(char* self) {
    svmd3_dtor(self + 0x0);
    *reinterpret_cast<unsigned long long*>(self + 0x18) = 0;
    svmd3_dtor(self + 0x0);
    *reinterpret_cast<unsigned long long*>(self + 0x28) = 0;
}
void svmd3_v11(char* self) {
    svmd3_dtor(self + 0x0);
    *reinterpret_cast<unsigned long long*>(self + 0x18) = 0;
    svmd3_dtor(self + 0x0);
    *reinterpret_cast<unsigned long long*>(self + 0x30) = 0;
}
void* svmd3_v12(char* self) {
    svmd3_dtor(self + 0x0);
    *reinterpret_cast<unsigned long long*>(self + 0xa0) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0xa8) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0xb0) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0xb8) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0xc0) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0xc8) = 0;
    return self;
}
void svmd3_v13(char* self) {
    svmd3_dtor(self + 0x0);
    *reinterpret_cast<unsigned long long*>(self + 0x180) = 0;
}
void svmd3_v14(char* self) {
    svmd3_dtor(self + 0x0);
    *reinterpret_cast<unsigned long long*>(self + 0x270) = 0;
}
void* svmd3_v15(char* self) {
    svmd3_dtor(self + 0x8);
    svmd3_dtor(self + 0x24);
    *reinterpret_cast<unsigned long long*>(self + 0x0) = 0;
    *reinterpret_cast<unsigned char*>(self + 0x40) = 0;
    return self;
}
void* svmd3_v16(char* self) {
    svmd3_dtor(self + 0x8);
    *reinterpret_cast<unsigned long long*>(self + 0xa0) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0xa8) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0xb0) = 0;
    *reinterpret_cast<unsigned char*>(self + 0xd8) = 0;
    return self;
}
void svmd3_v17(char* self) {
    svmd3_dtor(self + 0x18);
    *reinterpret_cast<unsigned long long*>(self + 0x50) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x58) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x60) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x68) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x70) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x78) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x80) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x88) = 0;
    *reinterpret_cast<unsigned char*>(self + 0x90) = 0;
}
void* svmd3_v18(char* self) {
    svmd3_dtor(self + 0x18);
    *reinterpret_cast<unsigned long long*>(self + 0x68) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x70) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x78) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x80) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x88) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x90) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x98) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0xa0) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0xa8) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0xb8) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0xc0) = 0;
    *reinterpret_cast<unsigned char*>(self + 0xd0) = 0;
    *reinterpret_cast<unsigned char*>(self + 0xdc) = 0;
    return self;
}
void svmd3_v19(char* self) {
    svmd3_dtor_p(*reinterpret_cast<void**>(self + 0x30));
    { Svmd3Vec* v = reinterpret_cast<Svmd3Vec*>(self + 0x8); if (!v->is_inline) { svmd3_free4(v->data, g_svmd3_file, -6, 0); v->data = nullptr; } }
}
void svmd3_v20(char* self) {
    { void* p = *reinterpret_cast<void**>(self + 0x0); if (p) svmd3_dtor_p(p); }
    *reinterpret_cast<unsigned long long*>(self + 0x0) = 0;
    *reinterpret_cast<unsigned int*>(self + 0x10) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x8) = 0;
}
void svmd3_v21(char* self) {
    { void* p = *reinterpret_cast<void**>(self + 0x0); if (p) svmd3_dtor_p(p); }
    *reinterpret_cast<unsigned long long*>(self + 0x0) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x8) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x10) = 0;
    *reinterpret_cast<unsigned int*>(self + 0x18) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x28) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x30) = 0;
}
void svmd3_v22(char* self) {
    { void* p = *reinterpret_cast<void**>(self + 0x18); if (p) svmd3_dtor_p(p); }
    *reinterpret_cast<unsigned long long*>(self + 0x18) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x10) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x8) = 0;
}
void svmd3_v23(char* self) {
    { void* p = *reinterpret_cast<void**>(self + 0x20); if (p) svmd3_dtor_p(p); }
    { void* p = *reinterpret_cast<void**>(self + 0x28); if (p) svmd3_dtor_p(p); }
    *reinterpret_cast<unsigned long long*>(self + 0x20) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x28) = 0;
    *reinterpret_cast<unsigned char*>(self + 0x19) = 0;
}
void svmd3_v24(char* self) {
    { void* p = *reinterpret_cast<void**>(self + 0x20); if (p) svmd3_dtor_p(p); }
    *reinterpret_cast<unsigned long long*>(self + 0x20) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x80) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x88) = 0;
}
void svmd3_v25(char* self) {
    { void* p = *reinterpret_cast<void**>(self + 0x38); if (p) svmd3_dtor_p(p); }
    *reinterpret_cast<unsigned long long*>(self + 0x38) = 0;
}
void svmd3_v26(char* self) {
    { void* p = *reinterpret_cast<void**>(self + 0x188); if (p) svmd3_dtor_p(p); }
    svmd3_dtor_p(*reinterpret_cast<void**>(self + 0x188));
    *reinterpret_cast<unsigned long long*>(self + 0x188) = 0;
}
void svmd3_v27(char* self) {
    { void* p = *reinterpret_cast<void**>(self + 0x1a8); if (p) svmd3_dtor_p(p); }
    *reinterpret_cast<unsigned char*>(self + 0xe2c) = 0x1u;
}
void svmd3_v28(char* self) {
    { void* p = *reinterpret_cast<void**>(self + 0x0); if (p) { svmd3_dtor_p(p); *reinterpret_cast<void**>(self + 0x0) = nullptr; } }
    { void* p = *reinterpret_cast<void**>(self + 0x8); if (p) { svmd3_dtor_p(p); *reinterpret_cast<void**>(self + 0x8) = nullptr; } }
}
void svmd3_v29(char* self) {
    { void* p = *reinterpret_cast<void**>(self + 0x38); if (p) { svmd3_dtor_p(p); *reinterpret_cast<void**>(self + 0x38) = nullptr; } }
    { void* p = *reinterpret_cast<void**>(self + 0x40); if (p) { svmd3_dtor_p(p); *reinterpret_cast<void**>(self + 0x40) = nullptr; } }
}
void svmd3_v30(char* self) {
    { void* p = *reinterpret_cast<void**>(self + 0x78); if (p) { svmd3_dtor_p(p); *reinterpret_cast<void**>(self + 0x78) = nullptr; } }
    { void* p = *reinterpret_cast<void**>(self + 0xa8); if (p) { svmd3_dtor_p(p); *reinterpret_cast<void**>(self + 0xa8) = nullptr; } }
}
void svmd3_v31(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl0;
    { Svmd3Com* c = *reinterpret_cast<Svmd3Com**>(self + 0x18); if (c) c->release(); }
    { Svmd3Com* c = *reinterpret_cast<Svmd3Com**>(self + 0x10); if (c) c->release(); }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl1;
}
void* svmd3_v32(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl0;
    svmd3_dtor(self + 0x8);
    svmd3_dtor(self + 0x30);
    *reinterpret_cast<unsigned long long*>(self + 0x40) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x48) = 0;
    *reinterpret_cast<unsigned int*>(self + 0x50) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x38) = 0;
    *reinterpret_cast<unsigned char*>(self + 0x58) = 0;
    return self;
}
void* svmd3_v33(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl0;
    svmd3_dtor(self + 0x8);
    *reinterpret_cast<unsigned int*>(self + 0x4c) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x18) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x20) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x28) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x30) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x38) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x40) = 0;
    *reinterpret_cast<unsigned char*>(self + 0x48) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x10) = 0;
    return self;
}
void* svmd3_v34(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl0;
    svmd3_dtor(self + 0x8);
    *reinterpret_cast<unsigned long long*>(self + 0x10) = 0;
    *reinterpret_cast<unsigned int*>(self + 0x20) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x18) = 0;
    return self;
}
void* svmd3_v35(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl0;
    svmd3_dtor(self + 0x8);
    *reinterpret_cast<unsigned long long*>(self + 0x10) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x18) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x20) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x28) = 0;
    return self;
}
void* svmd3_v36(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl0;
    svmd3_dtor(self + 0x8);
    *reinterpret_cast<unsigned long long*>(self + 0x10) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x18) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x20) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x28) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x30) = 0;
    return self;
}
void* svmd3_v37(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl0;
    svmd3_dtor(self + 0x8);
    *reinterpret_cast<unsigned long long*>(self + 0x14) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x1c) = 0;
    *reinterpret_cast<unsigned int*>(self + 0x10) = 0;
    return self;
}
void* svmd3_v38(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl0;
    svmd3_dtor(self + 0x8);
    *reinterpret_cast<unsigned long long*>(self + 0x28) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x30) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x10) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x18) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x20) = 0;
    return self;
}
void svmd3_v39(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl0;
    { void* p = *reinterpret_cast<void**>(self + 0x8); if (p) { svmd3_dtor_p(p); *reinterpret_cast<void**>(self + 0x8) = nullptr; } }
}
void svmd3_v40(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl0;
    { void* p = *reinterpret_cast<void**>(self + 0x18); if (p) { svmd3_dtor_p(p); *reinterpret_cast<void**>(self + 0x18) = nullptr; } }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl1;
}
void svmd3_v41(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl0;
    { void* p = *reinterpret_cast<void**>(self + 0x20); if (p) { svmd3_dtor_p(p); *reinterpret_cast<void**>(self + 0x20) = nullptr; } }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl1;
}
void svmd3_v42(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl0;
    { void* p = *reinterpret_cast<void**>(self + 0x70); if (p) svmd3_free1(p); }
    { void* p = *reinterpret_cast<void**>(self + 0x68); if (p) svmd3_free1(p); }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl1;
}
void svmd3_v43(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl0;
    { void* p = *reinterpret_cast<void**>(self + 0x110); if (p) svmd3_free1(p); }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl1;
}
void svmd3_v44(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl0;
    { Svmd3Vec* v = reinterpret_cast<Svmd3Vec*>(self + 0x10); if (!v->is_inline) svmd3_free4(v->data, g_svmd3_file, -6, 0); }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl1;
}
void svmd3_v45(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl0;
    *reinterpret_cast<void* const**>(self + 0x20) = g_svmd3_vtbl1;
    svmd3_dtor(self + 0x0);
    { Svmd3Vec* v = reinterpret_cast<Svmd3Vec*>(self + 0x38); if (!v->is_inline) { svmd3_free4(v->data, g_svmd3_file, -6, 0); v->data = nullptr; } }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl2;
}
void* svmd3_v46(char* self) {
    { Svmd3Zero16 z{0, 0}; *reinterpret_cast<Svmd3Zero16*>(self + 0x0) = z; }
    *reinterpret_cast<unsigned long long*>(self + 0x10) = 0;
    svmd3_dtor(self + 0x0);
    return self;
}
void* svmd3_v47(char* self) {
    *reinterpret_cast<unsigned int*>(self + 0x8) = 0;
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl0;
    svmd3_dtor(self + 0x10);
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd3_vtbl1;
    return self;
}
void* svmd3_v48(char* self) {
    *reinterpret_cast<unsigned long long*>(self + 0x0) = 0;
    svmd3_dtor(self + 0x0);
    *reinterpret_cast<unsigned int*>(self + 0x8) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x14) = 0;
    *reinterpret_cast<unsigned char*>(self + 0x1c) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0xc) = 0;
    return self;
}
void* svmd3_v49(char* self) {
    *reinterpret_cast<unsigned long long*>(self + 0x0) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x8) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x10) = 0;
    svmd3_dtor(self + 0x20);
    return self;
}
void* svmd3_v50(char* self) {
    *reinterpret_cast<unsigned long long*>(self + 0x0) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x8) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x10) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x18) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x20) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x28) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x30) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x38) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x40) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x48) = 0;
    *reinterpret_cast<unsigned int*>(self + 0x50) = 0;
    *reinterpret_cast<unsigned int*>(self + 0x54) = 0x3u;
    svmd3_dtor(self + 0x58);
    return self;
}
} // namespace wow
