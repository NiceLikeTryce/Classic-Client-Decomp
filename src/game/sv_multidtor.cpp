namespace wow {
extern const char g_svmd_file[];
extern void* const g_svmd_vtbl0[];
extern void* const g_svmd_vtbl1[];
void svmd_free4(void* ptr, const char* file, int line, unsigned int flags);
void svmd_free1(void* ptr);
void svmd_dtor(void* obj);
void svmd_dtor_p(void* ptr);

struct SvmdRef {
    virtual ~SvmdRef() = default;
};
struct SvmdCom {
    virtual void pad0() = 0;
    virtual void pad1() = 0;
    virtual void release() = 0;
};
struct SvmdVec {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};

void svmd_v0(char* self) {
    svmd_dtor(self + 0x28);
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x0); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
}
void svmd_v1(char* self) {
    svmd_dtor(self + 0x38);
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x10); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
}
void svmd_v2(char* self) {
    svmd_dtor(self + 0x38);
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x20); if (!v->is_inline) { svmd_free4(v->data, g_svmd_file, -6, 0); v->data = nullptr; } }
}
void svmd_v3(char* self) {
    svmd_dtor(self + 0x40);
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x10); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
}
void svmd_v4(char* self) {
    svmd_dtor(self + 0x40);
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x28); if (!v->is_inline) { svmd_free4(v->data, g_svmd_file, -6, 0); v->data = nullptr; } }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x10); if (!v->is_inline) { svmd_free4(v->data, g_svmd_file, -6, 0); v->data = nullptr; } }
}
void svmd_v5(char* self) {
    svmd_dtor(self + 0x48);
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x30); if (!v->is_inline) { svmd_free4(v->data, g_svmd_file, -6, 0); v->data = nullptr; } }
}
void svmd_v6(char* self) {
    svmd_dtor(self + 0x90);
    svmd_dtor(self + 0x78);
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x50); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x28); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x0); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
}
void svmd_v7(char* self) {
    svmd_dtor(self + 0x90);
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x58); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x30); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x8); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
}
void svmd_v8(char* self) {
    svmd_dtor(self + 0x110);
    svmd_dtor(self + 0xf8);
    svmd_dtor(self + 0xe0);
    svmd_dtor(self + 0xc8);
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0xa0); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x78); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x50); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x28); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x0); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
}
void svmd_v9(char* self) {
    svmd_dtor(self + 0x160);
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x40); if (!v->is_inline) { svmd_free4(v->data, g_svmd_file, -6, 0); v->data = nullptr; } }
}
void svmd_v10(char* self) {
    svmd_dtor(self + 0x1a8);
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x180); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x158); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x130); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x100); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0xd8); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0xb0); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x88); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x60); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x38); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x10); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
}
void svmd_v11(char* self) {
    svmd_dtor(self + 0x250);
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x30); if (!v->is_inline) { svmd_free4(v->data, g_svmd_file, -6, 0); v->data = nullptr; } }
}
void svmd_v12(char* self) {
    svmd_dtor(self + 0x538);
    svmd_dtor(self + 0x58);
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x30); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x8); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
}
void svmd_v13(char* self) {
    { SvmdRef* r = *reinterpret_cast<SvmdRef**>(self + 0x38); if (r) delete r; }
    { void* p = *reinterpret_cast<void**>(self + 0x28); if (p) svmd_free1(p); }
    { void* p = *reinterpret_cast<void**>(self + 0x20); if (p) svmd_free1(p); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x8); if (!v->is_inline) { svmd_free4(v->data, g_svmd_file, -6, 0); v->data = nullptr; } }
}
void svmd_v14(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd_vtbl0;
    { SvmdCom* c = *reinterpret_cast<SvmdCom**>(self + 0xf0); if (c) c->release(); }
    { SvmdCom* c = *reinterpret_cast<SvmdCom**>(self + 0xe8); if (c) c->release(); }
    { SvmdCom* c = *reinterpret_cast<SvmdCom**>(self + 0xe0); if (c) c->release(); }
    { void* p = *reinterpret_cast<void**>(self + 0xd8); if (p) svmd_free1(p); }
    { void* p = *reinterpret_cast<void**>(self + 0xd0); if (p) svmd_free1(p); }
    { void* p = *reinterpret_cast<void**>(self + 0x80); if (p) svmd_free1(p); }
    { SvmdCom* c = *reinterpret_cast<SvmdCom**>(self + 0x48); if (c) c->release(); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x20); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdCom* c = *reinterpret_cast<SvmdCom**>(self + 0x10); if (c) c->release(); }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd_vtbl1;
}
void svmd_v15(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd_vtbl0;
    { void* p = *reinterpret_cast<void**>(self + 0x130); if (p) { svmd_dtor_p(p); *reinterpret_cast<void**>(self + 0x130) = nullptr; } }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x1f0); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x1c8); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x1a0); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x168); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x140); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
}
void svmd_v16(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd_vtbl0;
    { void* p = *reinterpret_cast<void**>(self + 0x70); if (p) svmd_free1(p); }
    { SvmdRef* r = *reinterpret_cast<SvmdRef**>(self + 0x60); if (r) delete r; }
    { void* p = *reinterpret_cast<void**>(self + 0x50); if (p) svmd_free1(p); }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x10); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd_vtbl1;
}
void svmd_v17(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd_vtbl0;
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x10); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd_vtbl1;
}
void svmd_v18(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd_vtbl0;
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x28); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdRef* r = *reinterpret_cast<SvmdRef**>(self + 0x20); if (r) delete r; }
    svmd_dtor(self + 0x8);
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd_vtbl1;
}
void svmd_v19(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd_vtbl0;
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x90); if (!v->is_inline) { svmd_free4(v->data, g_svmd_file, -6, 0); v->data = nullptr; } }
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x68); if (!v->is_inline) { svmd_free4(v->data, g_svmd_file, -6, 0); v->data = nullptr; } }
    svmd_dtor(self + 0x18);
    { SvmdRef* r = *reinterpret_cast<SvmdRef**>(self + 0x8); if (r) delete r; }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd_vtbl1;
}
void svmd_v20(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd_vtbl0;
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0xe8); if (!v->is_inline) { svmd_free4(v->data, g_svmd_file, -6, 0); v->data = nullptr; } }
    svmd_dtor(self + 0x18);
    { SvmdRef* r = *reinterpret_cast<SvmdRef**>(self + 0x10); if (r) delete r; }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd_vtbl1;
}
void svmd_v21(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd_vtbl0;
    { SvmdRef* r = *reinterpret_cast<SvmdRef**>(self + 0x108); if (r) delete r; }
    svmd_dtor(self + 0x28);
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x10); if (!v->is_inline) { svmd_free4(v->data, g_svmd_file, -6, 0); v->data = nullptr; } }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd_vtbl1;
}
void svmd_v22(char* self) {
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd_vtbl0;
    *reinterpret_cast<void* const**>(self + 0x10) = g_svmd_vtbl1;
    svmd_dtor(self + 0x598);
    svmd_dtor(self + 0x560);
    svmd_dtor(self + 0x530);
    svmd_dtor(self + 0x4d8);
    svmd_dtor(self + 0x4b0);
    { void* p = *reinterpret_cast<void**>(self + 0x408); if (p) svmd_free1(p); }
    { void* p = *reinterpret_cast<void**>(self + 0x400); if (p) svmd_free1(p); }
    { void* p = *reinterpret_cast<void**>(self + 0x3f0); if (p) svmd_free1(p); }
    { void* p = *reinterpret_cast<void**>(self + 0x3e8); if (p) svmd_free1(p); }
    *reinterpret_cast<void* const**>(self + 0x390) = g_svmd_vtbl1;
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x398); if (!v->is_inline) { svmd_free4(v->data, g_svmd_file, -6, 0); v->data = nullptr; } }
    *reinterpret_cast<void* const**>(self + 0x390) = g_svmd_vtbl1;
    { void* p = *reinterpret_cast<void**>(self + 0x180); if (p) svmd_free1(p); }
    svmd_dtor(self + 0x98);
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x70); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    svmd_dtor(self + 0x50);
    { SvmdVec* v = reinterpret_cast<SvmdVec*>(self + 0x28); if (!v->is_inline) svmd_free4(v->data, g_svmd_file, -6, 0); }
    { SvmdCom* c = *reinterpret_cast<SvmdCom**>(self + 0x18); if (c) c->release(); }
    *reinterpret_cast<void* const**>(self + 0x0) = g_svmd_vtbl1;
}
} // namespace wow
