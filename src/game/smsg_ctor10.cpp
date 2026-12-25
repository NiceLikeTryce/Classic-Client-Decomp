namespace wow {
struct PktBuf;
extern void* const g_smsg10_vtbl[];
void smsg10_r_u8(PktBuf* buf, unsigned char* out);
void smsg10_r_u16(PktBuf* buf, unsigned short* out);
void smsg10_r_u32(PktBuf* buf, unsigned int* out);
void smsg10_r_flt(PktBuf* buf, float* out);
void smsg10_r_u64(PktBuf* buf, unsigned long long* out);
void smsg10_r_guid(PktBuf* buf, void* out);
void smsg10_r_sub(void* out, PktBuf* buf);
void smsg10_r_sub_b(void* out, PktBuf* buf, bool flag);
void smsg10_m_ctor(void* obj);

struct Smsg10Guid { unsigned long long lo, hi; };
struct Smsg10Base {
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

Smsg10Base* smsg10_v0(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    smsg10_r_guid(buf, self + 0x20);
    return base;
}
Smsg10Base* smsg10_v1(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    smsg10_r_sub(self + 0x8, buf);
    *reinterpret_cast<unsigned long long*>(self + 0x10) = 0;
    *reinterpret_cast<unsigned int*>(self + 0x20) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x18) = 0;
    return base;
}
Smsg10Base* smsg10_v2(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    smsg10_r_sub(self + 0x8, buf);
    *reinterpret_cast<unsigned long long*>(self + 0x10) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x18) = 0;
    return base;
}
Smsg10Base* smsg10_v3(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    smsg10_r_sub(self + 0x8, buf);
    *reinterpret_cast<unsigned long long*>(self + 0x10) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x18) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x20) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x28) = 0;
    return base;
}
Smsg10Base* smsg10_v4(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    smsg10_r_sub(self + 0x8, buf);
    *reinterpret_cast<unsigned long long*>(self + 0x10) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x18) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x20) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x28) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x30) = 0;
    return base;
}
Smsg10Base* smsg10_v5(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    smsg10_r_sub(self + 0x8, buf);
    *reinterpret_cast<unsigned long long*>(self + 0x14) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x1c) = 0;
    *reinterpret_cast<unsigned int*>(self + 0x10) = 0;
    return base;
}
Smsg10Base* smsg10_v6(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    smsg10_r_sub(self + 0x8, buf);
    *reinterpret_cast<unsigned long long*>(self + 0x28) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x30) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x10) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x18) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x20) = 0;
    return base;
}
Smsg10Base* smsg10_v7(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    smsg10_r_sub_b(self + 0x20, buf, true);
    return base;
}
Smsg10Base* smsg10_v8(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    { unsigned char t = 0; smsg10_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = static_cast<unsigned int>(t) >> 4; }
    return base;
}
Smsg10Base* smsg10_v9(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    { unsigned char t = 0; smsg10_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = static_cast<unsigned int>(t) >> 5; }
    return base;
}
Smsg10Base* smsg10_v10(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    { unsigned char t = 0; smsg10_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = static_cast<unsigned int>(t) >> 6; }
    return base;
}
Smsg10Base* smsg10_v11(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    { unsigned char t = 0; smsg10_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x20) = static_cast<unsigned char>(t >> 7); }
    return base;
}
Smsg10Base* smsg10_v12(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    *reinterpret_cast<unsigned int*>(self + 0x8) = 0;
    smsg10_r_sub(self + 0x10, buf);
    return base;
}
Smsg10Base* smsg10_v13(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    *reinterpret_cast<unsigned int*>(self + 0x18) = 0;
    smsg10_r_sub(self + 0x20, buf);
    *reinterpret_cast<unsigned int*>(self + 0x4c8) = 0;
    return base;
}
Smsg10Base* smsg10_v14(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    *reinterpret_cast<unsigned int*>(self + 0x18) = 0;
    smsg10_r_sub(self + 0x20, buf);
    *reinterpret_cast<unsigned int*>(self + 0x4d0) = 0;
    return base;
}
Smsg10Base* smsg10_v15(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    *reinterpret_cast<unsigned int*>(self + 0x18) = 0;
    smsg10_r_sub(self + 0x38, buf);
    return base;
}
Smsg10Base* smsg10_v16(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    *reinterpret_cast<unsigned int*>(self + 0x18) = 0;
    smsg10_r_sub(self + 0x40, buf);
    *reinterpret_cast<unsigned long long*>(self + 0x3e8) = 0;
    return base;
}
Smsg10Base* smsg10_v17(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    *reinterpret_cast<unsigned int*>(self + 0x18) = 0;
    smsg10_r_sub(self + 0x60, buf);
    *reinterpret_cast<unsigned long long*>(self + 0x510) = 0;
    return base;
}
Smsg10Base* smsg10_v18(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    *reinterpret_cast<unsigned long long*>(self + 0x8) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x10) = 0;
    smsg10_r_sub_b(self + 0x20, buf, true);
    return base;
}
Smsg10Base* smsg10_v19(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    *reinterpret_cast<unsigned long long*>(self + 0x28) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x30) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x38) = 0;
    smsg10_r_sub_b(self + 0x20, buf, true);
    return base;
}
Smsg10Base* smsg10_v20(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    *reinterpret_cast<unsigned long long*>(self + 0x30) = 0;
    smsg10_r_sub_b(self + 0x20, buf, true);
    return base;
}
Smsg10Base* smsg10_v21(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    *reinterpret_cast<unsigned long long*>(self + 0x40) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x48) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x50) = 0;
    smsg10_r_sub_b(self + 0x20, buf, true);
    return base;
}
Smsg10Base* smsg10_v22(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    *reinterpret_cast<unsigned long long*>(self + 0x40) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x48) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x50) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x58) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x60) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x68) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x70) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x78) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x80) = 0;
    smsg10_r_sub_b(self + 0x20, buf, true);
    return base;
}
Smsg10Base* smsg10_v23(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    *reinterpret_cast<unsigned long long*>(self + 0x48) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x50) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x58) = 0;
    smsg10_r_sub_b(self + 0x20, buf, true);
    return base;
}
Smsg10Base* smsg10_v24(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {
    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);
    base->init_base(a, b, op);
    base->vtbl = g_smsg10_vtbl;
    *reinterpret_cast<unsigned long long*>(self + 0x4b0) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x4b8) = 0;
    *reinterpret_cast<unsigned long long*>(self + 0x4c0) = 0;
    smsg10_r_sub_b(self + 0x20, buf, true);
    return base;
}
} // namespace wow
