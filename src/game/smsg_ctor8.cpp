namespace wow {
struct PktBuf;
extern void* const g_smsg8_vtbl[];
void smsg8_r_u8(PktBuf* buf, unsigned char* out);
void smsg8_r_u16(PktBuf* buf, unsigned short* out);
void smsg8_r_u32(PktBuf* buf, unsigned int* out);
void smsg8_r_flt(PktBuf* buf, float* out);
void smsg8_r_u64(PktBuf* buf, unsigned long long* out);
void smsg8_r_guid(PktBuf* buf, void* out);
void smsg8_r_sub(void* out, PktBuf* buf);
void smsg8_r_sub_b(void* out, PktBuf* buf, bool flag);
void smsg8_m_ctor(void* obj);

struct Smsg8Base {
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

Smsg8Base* smsg8_v0(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_m_ctor(self + 0x20);
    smsg8_r_guid(buf, self + 0x20);
    smsg8_r_sub_b(self + 0x30, buf, true);
    return base;
}
Smsg8Base* smsg8_v1(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_m_ctor(self + 0x20);
    smsg8_r_sub(self + 0xe8, buf);
    smsg8_r_sub_b(self + 0x20, buf, true);
    smsg8_r_sub_b(self + 0xe8, buf, true);
    return base;
}
Smsg8Base* smsg8_v2(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_m_ctor(self + 0x20);
    smsg8_r_sub(self + 0x108, buf);
    smsg8_r_sub_b(self + 0x20, buf, true);
    smsg8_r_sub_b(self + 0x108, buf, true);
    return base;
}
Smsg8Base* smsg8_v3(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_m_ctor(self + 0x20);
    smsg8_r_sub_b(self + 0x20, buf, true);
    return base;
}
Smsg8Base* smsg8_v4(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_m_ctor(self + 0x20);
    smsg8_r_sub_b(self + 0x20, buf, true);
    { float t = 0.0f; smsg8_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x108) = t; }
    return base;
}
Smsg8Base* smsg8_v5(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_m_ctor(self + 0x20);
    smsg8_r_sub_b(self + 0x20, buf, true);
    { float t = 0.0f; smsg8_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x108) = t; }
    { float t = 0.0f; smsg8_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x10c) = t; }
    return base;
}
Smsg8Base* smsg8_v6(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_m_ctor(self + 0x20);
    smsg8_r_sub_b(self + 0x20, buf, true);
    smsg8_r_guid(buf, self + 0x108);
    return base;
}
Smsg8Base* smsg8_v7(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_m_ctor(self + 0x28);
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    smsg8_r_sub_b(self + 0x28, buf, true);
    return base;
}
Smsg8Base* smsg8_v8(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_m_ctor(self + 0x28);
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0xa0) = t; }
    smsg8_r_sub_b(self + 0x28, buf, true);
    return base;
}
Smsg8Base* smsg8_v9(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_m_ctor(self + 0x28);
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0xb8) = t; }
    smsg8_r_sub_b(self + 0x28, buf, true);
    return base;
}
Smsg8Base* smsg8_v10(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_m_ctor(self + 0x28);
    { unsigned char t = 0; smsg8_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x20) = t; }
    smsg8_r_sub_b(self + 0x28, buf, true);
    return base;
}
Smsg8Base* smsg8_v11(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_m_ctor(self + 0x30);
    smsg8_r_guid(buf, self + 0x20);
    smsg8_r_sub_b(self + 0x30, buf, true);
    return base;
}
Smsg8Base* smsg8_v12(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_m_ctor(self + 0x30);
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    { unsigned char t = 0; smsg8_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x28) = t; }
    { unsigned char t = 0; smsg8_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x29) = static_cast<unsigned char>(t >> 7); }
    smsg8_r_sub_b(self + 0x30, buf, true);
    return base;
}
Smsg8Base* smsg8_v13(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_m_ctor(self + 0x30);
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned long long t = 0; smsg8_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x28) = t; }
    smsg8_r_sub_b(self + 0x30, buf, true);
    { float t = 0.0f; smsg8_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0xac) = t; }
    { unsigned char t = 0; smsg8_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0xa8) = static_cast<unsigned char>(t >> 7); }
    return base;
}
Smsg8Base* smsg8_v14(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_m_ctor(self + 0x30);
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned long long t = 0; smsg8_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x28) = t; }
    smsg8_r_sub_b(self + 0x30, buf, true);
    { unsigned long long t = 0; smsg8_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0xa8) = t; }
    smsg8_r_guid(buf, self + 0xb0);
    return base;
}
Smsg8Base* smsg8_v15(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_m_ctor(self + 0x38);
    smsg8_r_guid(buf, self + 0x20);
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = t; }
    smsg8_r_sub_b(self + 0x38, buf, true);
    return base;
}
Smsg8Base* smsg8_v16(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_m_ctor(self + 0x38);
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    smsg8_r_guid(buf, self + 0x28);
    smsg8_r_sub_b(self + 0x38, buf, true);
    return base;
}
Smsg8Base* smsg8_v17(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_m_ctor(self + 0x40);
    smsg8_r_guid(buf, self + 0x20);
    smsg8_r_guid(buf, self + 0x30);
    smsg8_r_sub_b(self + 0x40, buf, true);
    return base;
}
Smsg8Base* smsg8_v18(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_r_sub_b(self + 0x20, buf, true);
    { unsigned long long t = 0; smsg8_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x40) = t; }
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x48) = t; }
    smsg8_r_guid(buf, self + 0x50);
    return base;
}
Smsg8Base* smsg8_v19(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_r_sub_b(self + 0x20, buf, true);
    { unsigned long long t = 0; smsg8_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x40) = t; }
    { unsigned char t = 0; smsg8_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x48) = t; }
    return base;
}
Smsg8Base* smsg8_v20(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_r_sub_b(self + 0x20, buf, true);
    { unsigned char t = 0; smsg8_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x40) = t; }
    { unsigned char t = 0; smsg8_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x41) = t; }
    return base;
}
Smsg8Base* smsg8_v21(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    smsg8_r_sub_b(self + 0x20, buf, true);
    { unsigned char t = 0; smsg8_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x40) = t; }
    { unsigned char t = 0; smsg8_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x41) = static_cast<unsigned char>(t >> 7); }
    return base;
}
Smsg8Base* smsg8_v22(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { float t = 0.0f; smsg8_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x24) = t; }
    { float t = 0.0f; smsg8_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x2c) = t; }
    { unsigned char t = 0; smsg8_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x28) = static_cast<unsigned char>(t >> 7); }
    return base;
}
Smsg8Base* smsg8_v23(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    { unsigned long long t = 0; smsg8_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x28) = t; }
    smsg8_r_guid(buf, self + 0x38);
    { unsigned char t = 0; smsg8_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x30) = static_cast<unsigned char>(t >> 7); }
    return base;
}
Smsg8Base* smsg8_v24(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    { unsigned long long t = 0; smsg8_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x28) = t; }
    { unsigned char t = 0; smsg8_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x30) = static_cast<unsigned char>(t >> 7); }
    return base;
}
Smsg8Base* smsg8_v25(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    { unsigned long long t = 0; smsg8_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x20) = t; }
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x28) = t; }
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x2c) = t; }
    return base;
}
Smsg8Base* smsg8_v26(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    { unsigned long long t = 0; smsg8_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x20) = t; }
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x28) = t; }
    { unsigned char t = 0; smsg8_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x2c) = static_cast<unsigned char>(t >> 7); }
    return base;
}
Smsg8Base* smsg8_v27(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    { unsigned long long t = 0; smsg8_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x20) = t; }
    { unsigned long long t = 0; smsg8_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x28) = t; }
    { unsigned char t = 0; smsg8_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x30) = static_cast<unsigned char>(t >> 7); }
    return base;
}
Smsg8Base* smsg8_v28(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    { unsigned char t = 0; smsg8_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x20) = t; }
    smsg8_r_guid(buf, self + 0x28);
    smsg8_r_guid(buf, self + 0x38);
    { unsigned long long t = 0; smsg8_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x48) = t; }
    return base;
}
Smsg8Base* smsg8_v29(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg8Base* base = reinterpret_cast<Smsg8Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg8_vtbl;
    { unsigned char t = 0; smsg8_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = static_cast<unsigned int>(t) >> 5; }
    { unsigned int t = 0; smsg8_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    { unsigned long long t = 0; smsg8_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x28) = t; }
    return base;
}
} // namespace wow
