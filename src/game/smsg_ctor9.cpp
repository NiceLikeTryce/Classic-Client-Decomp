namespace wow {
struct PktBuf;
extern void* const g_smsg9_vtbl[];
void smsg9_r_u8(PktBuf* buf, unsigned char* out);
void smsg9_r_u16(PktBuf* buf, unsigned short* out);
void smsg9_r_u32(PktBuf* buf, unsigned int* out);
void smsg9_r_flt(PktBuf* buf, float* out);
void smsg9_r_u64(PktBuf* buf, unsigned long long* out);
void smsg9_r_guid(PktBuf* buf, void* out);
void smsg9_r_sub(void* out, PktBuf* buf);
void smsg9_r_sub_b(void* out, PktBuf* buf, bool flag);
void smsg9_m_ctor(void* obj);

struct Smsg9Guid { unsigned long long lo, hi; };
struct Smsg9Zero24 { unsigned long long a, b, c; };
struct Smsg9Base {
    void* const* vtbl;
    void* hdr_a;
    void* hdr_b;
    unsigned int opcode;
    __forceinline void init_base(void* a, void* b, unsigned int op) {
        opcode = op;
        hdr_a = a;
        hdr_b = b;
    }
};

Smsg9Base* smsg9_v0(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg9Base* base = reinterpret_cast<Smsg9Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg9_vtbl;
    smsg9_r_guid(buf, self + 0x20);
    smsg9_r_guid(buf, self + 0x30);
    { unsigned int t = 0; smsg9_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x40) = t; }
    { unsigned int t = 0; smsg9_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x44) = t; }
    { unsigned short t = 0; smsg9_r_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x48) = t; }
    return base;
}
Smsg9Base* smsg9_v1(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg9Base* base = reinterpret_cast<Smsg9Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg9_vtbl;
    smsg9_r_guid(buf, self + 0x20);
    { unsigned short t = 0; smsg9_r_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x30) = t; }
    return base;
}
Smsg9Base* smsg9_v2(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg9Base* base = reinterpret_cast<Smsg9Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg9_vtbl;
    smsg9_r_guid(buf, self + 0x20);
    { unsigned short t = 0; smsg9_r_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x30) = t; }
    { unsigned char t = 0; smsg9_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x32) = t; }
    return base;
}
Smsg9Base* smsg9_v3(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg9Base* base = reinterpret_cast<Smsg9Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg9_vtbl;
    smsg9_r_guid(buf, self + 0x20);
    { unsigned long long t = 0; smsg9_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x30) = t; }
    return base;
}
Smsg9Base* smsg9_v4(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg9Base* base = reinterpret_cast<Smsg9Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg9_vtbl;
    smsg9_m_ctor(self + 0x20);
    smsg9_r_sub(self + 0xe8, buf);
    smsg9_r_sub_b(self + 0x20, buf, true);
    smsg9_r_sub_b(self + 0xe8, buf, true);
    return base;
}
Smsg9Base* smsg9_v5(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg9Base* base = reinterpret_cast<Smsg9Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg9_vtbl;
    smsg9_m_ctor(self + 0x20);
    smsg9_r_sub(self + 0x108, buf);
    smsg9_r_sub_b(self + 0x20, buf, true);
    smsg9_r_sub_b(self + 0x108, buf, true);
    return base;
}
Smsg9Base* smsg9_v6(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg9Base* base = reinterpret_cast<Smsg9Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg9_vtbl;
    smsg9_m_ctor(self + 0x20);
    *reinterpret_cast<unsigned long long*>(self + 0x38) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x40) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x48) = 0;
    smsg9_r_sub_b(self + 0x20, buf, true);
    return base;
}
Smsg9Base* smsg9_v7(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg9Base* base = reinterpret_cast<Smsg9Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg9_vtbl;
    smsg9_m_ctor(self + 0x30);
    { unsigned int t = 0; smsg9_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned long long t = 0; smsg9_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x28) = t; }
    smsg9_r_sub_b(self + 0x30, buf, true);
    { float t = 0.0f; smsg9_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0xac) = t; }
    { unsigned char t = 0; smsg9_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0xa8) = static_cast<unsigned char>(t >> 7); }
    return base;
}
Smsg9Base* smsg9_v8(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg9Base* base = reinterpret_cast<Smsg9Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg9_vtbl;
    smsg9_m_ctor(self + 0x30);
    { unsigned int t = 0; smsg9_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned long long t = 0; smsg9_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x28) = t; }
    smsg9_r_sub_b(self + 0x30, buf, true);
    { unsigned long long t = 0; smsg9_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0xa8) = t; }
    smsg9_r_guid(buf, self + 0xb0);
    return base;
}
Smsg9Base* smsg9_v9(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg9Base* base = reinterpret_cast<Smsg9Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg9_vtbl;
    smsg9_m_ctor(self + 0x38);
    { unsigned int t = 0; smsg9_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned int t = 0; smsg9_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    smsg9_r_guid(buf, self + 0x28);
    smsg9_r_sub_b(self + 0x38, buf, true);
    return base;
}
Smsg9Base* smsg9_v10(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg9Base* base = reinterpret_cast<Smsg9Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg9_vtbl;
    smsg9_m_ctor(self + 0x40);
    *reinterpret_cast<unsigned long long*>(self + 0x3e8) = 0;
    smsg9_r_sub_b(self + 0x20, buf, true);
    { unsigned long long t = 0; smsg9_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x3e8) = t; }
    { unsigned char t = 0; smsg9_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x3f0) = t; }
    smsg9_r_sub_b(self + 0x40, buf, true);
    { unsigned char t = 0; smsg9_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x3f1) = static_cast<unsigned char>(t >> 7); }
    return base;
}
Smsg9Base* smsg9_v11(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg9Base* base = reinterpret_cast<Smsg9Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg9_vtbl;
    smsg9_m_ctor(self + 0x60);
    *reinterpret_cast<unsigned long long*>(self + 0x510) = 0;
    smsg9_r_sub_b(self + 0x20, buf, true);
    smsg9_r_sub_b(self + 0x40, buf, true);
    { unsigned long long t = 0; smsg9_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x510) = t; }
    { unsigned char t = 0; smsg9_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x51c) = t; }
    { unsigned char t = 0; smsg9_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x51d) = t; }
    smsg9_r_sub_b(self + 0x60, buf, true);
    { unsigned char t = 0; smsg9_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x518) = static_cast<unsigned int>(t) >> 4; }
    return base;
}
Smsg9Base* smsg9_v12(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg9Base* base = reinterpret_cast<Smsg9Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg9_vtbl;
    { Smsg9Guid g{0, 0}; *reinterpret_cast<Smsg9Guid*>(self + 0x20) = g; }
    *reinterpret_cast<unsigned long long*>(self + 0x30) = 0;
    smsg9_r_sub_b(self + 0x20, buf, true);
    { unsigned int t = 0; smsg9_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x140) = t; }
    { unsigned char t = 0; smsg9_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x144) = t; }
    { unsigned long long t = 0; smsg9_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x148) = t; }
    return base;
}
Smsg9Base* smsg9_v13(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg9Base* base = reinterpret_cast<Smsg9Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg9_vtbl;
    *reinterpret_cast<unsigned long long*>(self + 0x20) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x28) = 0;
    smsg9_m_ctor(self + 0x30);
    smsg9_r_sub(self + 0xa8, buf);
    smsg9_r_guid(buf, self + 0x20);
    smsg9_r_sub_b(self + 0x30, buf, true);
    smsg9_r_sub_b(self + 0xa8, buf, true);
    return base;
}
Smsg9Base* smsg9_v14(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg9Base* base = reinterpret_cast<Smsg9Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg9_vtbl;
    *reinterpret_cast<unsigned long long*>(self + 0x28) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x30) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x38) = 0;
    { unsigned int t = 0; smsg9_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    smsg9_r_sub_b(self + 0x28, buf, true);
    return base;
}
Smsg9Base* smsg9_v15(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg9Base* base = reinterpret_cast<Smsg9Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg9_vtbl;
    *reinterpret_cast<unsigned long long*>(self + 0x30) = 0;
    smsg9_r_guid(buf, self + 0x20);
    { float t = 0.0f; smsg9_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x30) = t; }
    { float t = 0.0f; smsg9_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x34) = t; }
    return base;
}
Smsg9Base* smsg9_v16(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg9Base* base = reinterpret_cast<Smsg9Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg9_vtbl;
    *reinterpret_cast<unsigned long long*>(self + 0x30) = 0;
    *reinterpret_cast<unsigned int*>(self + 0x38) = 0;
    smsg9_m_ctor(self + 0x40);
    smsg9_r_guid(buf, self + 0x20);
    { float t = 0.0f; smsg9_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x30) = t; }
    { float t = 0.0f; smsg9_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x34) = t; }
    { float t = 0.0f; smsg9_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x38) = t; }
    smsg9_r_sub_b(self + 0x40, buf, true);
    return base;
}
Smsg9Base* smsg9_v17(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg9Base* base = reinterpret_cast<Smsg9Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg9_vtbl;
    *reinterpret_cast<unsigned long long*>(self + 0x30) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x38) = 0;
    smsg9_r_guid(buf, self + 0x20);
    smsg9_r_guid(buf, self + 0x30);
    { unsigned char t = 0; smsg9_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x40) = static_cast<unsigned int>(t) >> 4; }
    return base;
}
Smsg9Base* smsg9_v18(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg9Base* base = reinterpret_cast<Smsg9Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg9_vtbl;
    *reinterpret_cast<unsigned long long*>(self + 0x30) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x38) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x40) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x48) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x50) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x58) = 0;
    smsg9_r_guid(buf, self + 0x20);
    smsg9_r_sub_b(self + 0x30, buf, true);
    return base;
}
Smsg9Base* smsg9_v19(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg9Base* base = reinterpret_cast<Smsg9Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg9_vtbl;
    *reinterpret_cast<unsigned long long*>(self + 0x40) = 0;
    *reinterpret_cast<unsigned int*>(self + 0x48) = 0;
    smsg9_r_guid(buf, self + 0x20);
    smsg9_r_guid(buf, self + 0x30);
    { float t = 0.0f; smsg9_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x40) = t; }
    { float t = 0.0f; smsg9_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x44) = t; }
    { float t = 0.0f; smsg9_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x48) = t; }
    return base;
}
} // namespace wow
