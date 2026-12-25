namespace wow {
struct PktBuf;
extern void* const g_smsg4_vtbl[];
void smsg4_r_u8(PktBuf* buf, unsigned char* out);
void smsg4_r_u32(PktBuf* buf, unsigned int* out);
void smsg4_r_u32_f(PktBuf* buf, float* out);
void smsg4_r_guid(PktBuf* buf, void* out);
void smsg4_r_sub(void* out, PktBuf* buf);
void smsg4_m_ctor(void* obj);

struct Smsg4Guid { unsigned long long lo, hi; };
struct Smsg4Base {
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

void* smsg4_c_v0(Smsg4Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg4_vtbl;
    char* p = reinterpret_cast<char*>(self);
    smsg4_r_guid(buf, p + 0x20);
    { float tmp = 0.0f; smsg4_r_u32_f(buf, &tmp); *reinterpret_cast<float*>(p + 0x30) = tmp; }
    return self;
}
void* smsg4_c_v1(Smsg4Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg4_vtbl;
    char* p = reinterpret_cast<char*>(self);
    smsg4_r_guid(buf, p + 0x20);
    smsg4_r_guid(buf, p + 0x30);
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x40) = tmp; }
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x44) = tmp; }
    smsg4_r_guid(buf, p + 0x48);
    return self;
}
void* smsg4_c_v2(Smsg4Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg4_vtbl;
    char* p = reinterpret_cast<char*>(self);
    smsg4_r_guid(buf, p + 0x20);
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x30) = tmp; }
    { float tmp = 0.0f; smsg4_r_u32_f(buf, &tmp); *reinterpret_cast<float*>(p + 0x34) = tmp; }
    return self;
}
void* smsg4_c_v3(Smsg4Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg4_vtbl;
    char* p = reinterpret_cast<char*>(self);
    smsg4_r_guid(buf, p + 0x20);
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x30) = tmp; }
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x34) = tmp; }
    smsg4_r_guid(buf, p + 0x38);
    return self;
}
void* smsg4_c_v4(Smsg4Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg4_vtbl;
    char* p = reinterpret_cast<char*>(self);
    { unsigned char tmp = 0; smsg4_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x20) = static_cast<unsigned char>(tmp >> 7); }
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x24) = tmp; }
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x28) = tmp; }
    { float tmp = 0.0f; smsg4_r_u32_f(buf, &tmp); *reinterpret_cast<float*>(p + 0x2c) = tmp; }
    return self;
}
void* smsg4_c_v5(Smsg4Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg4_vtbl;
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<unsigned char*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x2c) = 0x3f800000u;
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x20) = tmp; }
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x24) = tmp; }
    { float tmp = 0.0f; smsg4_r_u32_f(buf, &tmp); *reinterpret_cast<float*>(p + 0x2c) = tmp; }
    { unsigned char tmp = 0; smsg4_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x28) = static_cast<unsigned char>(tmp >> 7); }
    return self;
}
void* smsg4_c_v6(Smsg4Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg4_vtbl;
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<unsigned char*>(p + 0x44) = 0x0u;
    { unsigned char tmp = 0; smsg4_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x20) = tmp; }
    smsg4_r_guid(buf, p + 0x28);
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x38) = tmp; }
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x3c) = tmp; }
    { float tmp = 0.0f; smsg4_r_u32_f(buf, &tmp); *reinterpret_cast<float*>(p + 0x40) = tmp; }
    { unsigned char tmp = 0; smsg4_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x44) = static_cast<unsigned char>(tmp >> 7); }
    return self;
}
void* smsg4_c_v7(Smsg4Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg4_vtbl;
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned char*>(p + 0x39) = 0x0u;
    smsg4_r_guid(buf, p + 0x20);
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x30) = tmp; }
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x34) = tmp; }
    { unsigned char tmp = 0; smsg4_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x38) = tmp; }
    { unsigned char tmp = 0; smsg4_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x39) = static_cast<unsigned char>(tmp >> 7); }
    return self;
}
void* smsg4_c_v8(Smsg4Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg4_vtbl;
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<unsigned int*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x3c) = 0x3f800000u;
    *reinterpret_cast<unsigned char*>(p + 0x40) = 0x0u;
    smsg4_r_guid(buf, p + 0x20);
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x30) = tmp; }
    { unsigned char tmp = 0; smsg4_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x34) = tmp; }
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x38) = tmp; }
    { float tmp = 0.0f; smsg4_r_u32_f(buf, &tmp); *reinterpret_cast<float*>(p + 0x3c) = tmp; }
    { unsigned char tmp = 0; smsg4_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x40) = tmp; }
    return self;
}
void* smsg4_c_v9(Smsg4Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg4_vtbl;
    char* p = reinterpret_cast<char*>(self);
    { Smsg4Guid g{0, 0}; *reinterpret_cast<Smsg4Guid*>(p + 0x20) = g; }
    *reinterpret_cast<unsigned long long*>(p + 0x34) = 0x21u;
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0x0u;
    smsg4_r_guid(buf, p + 0x20);
    smsg4_r_sub(p + 0x30, buf);
    return self;
}
void* smsg4_c_v10(Smsg4Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg4_vtbl;
    char* p = reinterpret_cast<char*>(self);
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x20) = tmp; }
    { float tmp = 0.0f; smsg4_r_u32_f(buf, &tmp); *reinterpret_cast<float*>(p + 0x24) = tmp; }
    { unsigned char tmp = 0; smsg4_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x28) = static_cast<unsigned char>(tmp >> 7); }
    return self;
}
void* smsg4_c_v11(Smsg4Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg4_vtbl;
    char* p = reinterpret_cast<char*>(self);
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x20) = tmp; }
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x24) = tmp; }
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x28) = tmp; }
    smsg4_r_guid(buf, p + 0x30);
    return self;
}
void* smsg4_c_v12(Smsg4Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg4_vtbl;
    char* p = reinterpret_cast<char*>(self);
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x20) = tmp; }
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x24) = tmp; }
    { unsigned char tmp = 0; smsg4_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x28) = tmp; }
    { float tmp = 0.0f; smsg4_r_u32_f(buf, &tmp); *reinterpret_cast<float*>(p + 0x2c) = tmp; }
    { unsigned char tmp = 0; smsg4_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x29) = static_cast<unsigned char>(tmp >> 7); }
    return self;
}
void* smsg4_c_v13(Smsg4Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg4_vtbl;
    char* p = reinterpret_cast<char*>(self);
    { unsigned char tmp = 0; smsg4_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x20) = tmp; }
    smsg4_r_guid(buf, p + 0x28);
    return self;
}
void* smsg4_c_v14(Smsg4Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg4_vtbl;
    char* p = reinterpret_cast<char*>(self);
    { unsigned char tmp = 0; smsg4_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x20) = tmp; }
    smsg4_r_guid(buf, p + 0x28);
    smsg4_r_guid(buf, p + 0x38);
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x48) = tmp; }
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x4c) = tmp; }
    return self;
}
void* smsg4_c_v15(Smsg4Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg4_vtbl;
    char* p = reinterpret_cast<char*>(self);
    { unsigned char tmp = 0; smsg4_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x20) = tmp; }
    smsg4_r_guid(buf, p + 0x28);
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x38) = tmp; }
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x3c) = tmp; }
    { float tmp = 0.0f; smsg4_r_u32_f(buf, &tmp); *reinterpret_cast<float*>(p + 0x40) = tmp; }
    return self;
}
void* smsg4_c_v16(Smsg4Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg4_vtbl;
    char* p = reinterpret_cast<char*>(self);
    { unsigned char tmp = 0; smsg4_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x20) = tmp; }
    { unsigned int tmp = 0; smsg4_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x24) = tmp; }
    smsg4_r_guid(buf, p + 0x28);
    return self;
}
void* smsg4_c_v17(Smsg4Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg4_vtbl;
    char* p = reinterpret_cast<char*>(self);
    { unsigned char tmp = 0; smsg4_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x20) = tmp; }
    { unsigned char tmp = 0; smsg4_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x21) = tmp; }
    smsg4_r_guid(buf, p + 0x28);
    return self;
}
void* smsg4_c_v18(Smsg4Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg4_vtbl;
    char* p = reinterpret_cast<char*>(self);
    { unsigned char tmp = 0; smsg4_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x20) = tmp; }
    { unsigned char tmp = 0; smsg4_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x21) = tmp; }
    smsg4_r_guid(buf, p + 0x28);
    smsg4_r_guid(buf, p + 0x38);
    return self;
}
} // namespace wow
