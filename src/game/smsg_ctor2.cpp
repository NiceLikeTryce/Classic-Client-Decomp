namespace wow {
struct PktBuf;
extern void* const g_smsg2_vtbl[];
void smsg2_r_u8(PktBuf* buf, unsigned char* out);
void smsg2_r_u32(PktBuf* buf, unsigned int* out);
void smsg2_r_u32_f(PktBuf* buf, float* out);
void smsg2_r_guid(PktBuf* buf, void* out);
void smsg2_r_sub(void* out, PktBuf* buf);

struct SmsgBase2 {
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

void* smsg2_c_v0(SmsgBase2* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg2_vtbl;
    char* p = reinterpret_cast<char*>(self);
    smsg2_r_guid(buf, p + 0x20);
    smsg2_r_guid(buf, p + 0x30);
    { unsigned int tmp = 0; smsg2_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x40) = tmp; }
    { unsigned int tmp = 0; smsg2_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x44) = tmp; }
    smsg2_r_guid(buf, p + 0x30);
    return self;
}
void* smsg2_c_v1(SmsgBase2* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg2_vtbl;
    char* p = reinterpret_cast<char*>(self);
    smsg2_r_guid(buf, p + 0x20);
    { unsigned int tmp = 0; smsg2_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x30) = tmp; }
    { unsigned char tmp = 0; smsg2_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x34) = static_cast<unsigned char>(tmp >> 7); }
    return self;
}
void* smsg2_c_v2(SmsgBase2* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg2_vtbl;
    char* p = reinterpret_cast<char*>(self);
    smsg2_r_guid(buf, p + 0x20);
    { unsigned int tmp = 0; smsg2_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x30) = tmp; }
    { unsigned int tmp = 0; smsg2_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x34) = tmp; }
    { unsigned char tmp = 0; smsg2_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x38) = static_cast<unsigned char>(tmp >> 7); }
    return self;
}
void* smsg2_c_v3(SmsgBase2* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg2_vtbl;
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<unsigned char*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x24) = 0xffffffffu;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    { unsigned char tmp = 0; smsg2_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x20) = static_cast<unsigned char>(tmp >> 7); }
    { unsigned int tmp = 0; smsg2_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x24) = tmp; }
    { unsigned int tmp = 0; smsg2_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x28) = tmp; }
    return self;
}
void* smsg2_c_v4(SmsgBase2* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg2_vtbl;
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<unsigned char*>(p + 0x24) = 0x0u;
    { unsigned int tmp = 0; smsg2_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x20) = tmp; }
    { unsigned char tmp = 0; smsg2_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x24) = static_cast<unsigned char>(tmp >> 7); }
    return self;
}
void* smsg2_c_v5(SmsgBase2* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg2_vtbl;
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<unsigned char*>(p + 0x3c) = 0x0u;
    smsg2_r_guid(buf, p + 0x20);
    { unsigned int tmp = 0; smsg2_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x30) = tmp; }
    { unsigned int tmp = 0; smsg2_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x34) = tmp; }
    { unsigned int tmp = 0; smsg2_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x38) = tmp; }
    { unsigned char tmp = 0; smsg2_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x3c) = static_cast<unsigned char>(tmp >> 7); }
    return self;
}
void* smsg2_c_v6(SmsgBase2* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg2_vtbl;
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0x0u;
    smsg2_r_guid(buf, p + 0x20);
    { unsigned int tmp = 0; smsg2_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x30) = tmp; }
    { unsigned char tmp = 0; smsg2_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x34) = static_cast<unsigned char>(tmp >> 7); }
    return self;
}
void* smsg2_c_v7(SmsgBase2* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg2_vtbl;
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned char*>(p + 0x39) = 0x0u;
    smsg2_r_guid(buf, p + 0x20);
    { unsigned int tmp = 0; smsg2_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x30) = tmp; }
    { unsigned int tmp = 0; smsg2_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x34) = tmp; }
    { unsigned char tmp = 0; smsg2_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x38) = tmp; }
    { unsigned char tmp = 0; smsg2_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x39) = static_cast<unsigned char>(tmp >> 7); }
    return self;
}
void* smsg2_c_v8(SmsgBase2* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg2_vtbl;
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x28) = 0x0u;
    smsg2_r_guid(buf, p + 0x20);
    smsg2_r_guid(buf, p + 0x30);
    return self;
}
void* smsg2_c_v9(SmsgBase2* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg2_vtbl;
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x28) = 0x0u;
    smsg2_r_guid(buf, p + 0x20);
    { unsigned char tmp = 0; smsg2_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x30) = static_cast<unsigned char>(tmp >> 7); }
    return self;
}
void* smsg2_c_v10(SmsgBase2* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg2_vtbl;
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x28) = 0x0u;
    smsg2_r_guid(buf, p + 0x20);
    { unsigned int tmp = 0; smsg2_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x30) = tmp; }
    return self;
}
void* smsg2_c_v11(SmsgBase2* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg2_vtbl;
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x28) = 0x0u;
    smsg2_r_guid(buf, p + 0x20);
    { unsigned int tmp = 0; smsg2_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x30) = tmp; }
    { unsigned char tmp = 0; smsg2_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x34) = static_cast<unsigned char>(tmp >> 7); }
    return self;
}
void* smsg2_c_v12(SmsgBase2* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg2_vtbl;
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x34) = 0x21u;
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0x0u;
    smsg2_r_guid(buf, p + 0x20);
    smsg2_r_sub(p + 0x30, buf);
    return self;
}
} // namespace wow
