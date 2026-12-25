namespace wow {
struct PktBuf;
extern void* const g_smsg5_vtbl[];
void smsg5_r_u8(PktBuf* buf, unsigned char* out);
void smsg5_r_u32(PktBuf* buf, unsigned int* out);
void smsg5_r_u32_f(PktBuf* buf, float* out);
void smsg5_r_guid(PktBuf* buf, void* out);
void smsg5_r_sub(void* out, PktBuf* buf);
void smsg5_m_ctor(void* obj);

struct Smsg5Guid { unsigned long long lo, hi; };
struct Smsg5Base {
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

void* smsg5_c_v0(Smsg5Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg5_vtbl;
    char* p = reinterpret_cast<char*>(self);
    smsg5_r_guid(buf, p + 0x20);
    { unsigned char tmp = 0; smsg5_r_u8(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x30) = static_cast<unsigned int>(tmp) >> 6; }
    return self;
}
void* smsg5_c_v1(Smsg5Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg5_vtbl;
    char* p = reinterpret_cast<char*>(self);
    { unsigned char tmp = 0; smsg5_r_u8(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x20) = static_cast<unsigned int>(tmp) >> 4; }
    { unsigned int tmp = 0; smsg5_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x24) = tmp; }
    return self;
}
void* smsg5_c_v2(Smsg5Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg5_vtbl;
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<unsigned char*>(p + 0x28) = 0x0u;
    { unsigned int tmp = 0; smsg5_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x20) = tmp; }
    { unsigned char tmp = 0; smsg5_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x28) = tmp; }
    { unsigned int tmp = 0; smsg5_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x2c) = tmp; }
    { unsigned char tmp = 0; smsg5_r_u8(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x24) = static_cast<unsigned int>(tmp) >> 2; }
    return self;
}
void* smsg5_c_v3(Smsg5Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg5_vtbl;
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0x0u;
    smsg5_r_guid(buf, p + 0x20);
    { unsigned char tmp = 0; smsg5_r_u8(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x30) = static_cast<unsigned int>(tmp) >> 5; }
    return self;
}
void* smsg5_c_v4(Smsg5Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg5_vtbl;
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned char*>(p + 0x39) = 0x0u;
    smsg5_r_guid(buf, p + 0x20);
    { unsigned int tmp = 0; smsg5_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x30) = tmp; }
    { unsigned int tmp = 0; smsg5_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x34) = tmp; }
    { unsigned char tmp = 0; smsg5_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x38) = tmp; }
    { unsigned char tmp = 0; smsg5_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x39) = static_cast<unsigned char>(tmp >> 7); }
    return self;
}
void* smsg5_c_v5(Smsg5Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg5_vtbl;
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<unsigned int*>(p + 0x34) = 0x0u;
    smsg5_r_guid(buf, p + 0x20);
    { unsigned int tmp = 0; smsg5_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x34) = tmp; }
    { unsigned char tmp = 0; smsg5_r_u8(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x30) = static_cast<unsigned int>(tmp) >> 6; }
    return self;
}
void* smsg5_c_v6(Smsg5Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg5_vtbl;
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    { unsigned char tmp = 0; smsg5_r_u8(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x20) = static_cast<unsigned int>(tmp) >> 4; }
    { unsigned int tmp = 0; smsg5_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x24) = tmp; }
    return self;
}
void* smsg5_c_v7(Smsg5Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg5_vtbl;
    char* p = reinterpret_cast<char*>(self);
    { Smsg5Guid g{0, 0}; *reinterpret_cast<Smsg5Guid*>(p + 0x20) = g; }
    *reinterpret_cast<unsigned long long*>(p + 0x34) = 0x21u;
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0x0u;
    smsg5_r_guid(buf, p + 0x20);
    smsg5_r_sub(p + 0x30, buf);
    return self;
}
void* smsg5_c_v8(Smsg5Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg5_vtbl;
    char* p = reinterpret_cast<char*>(self);
    { unsigned int tmp = 0; smsg5_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x20) = tmp; }
    { unsigned char tmp = 0; smsg5_r_u8(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x24) = static_cast<unsigned int>(tmp) >> 6; }
    return self;
}
void* smsg5_c_v9(Smsg5Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg5_vtbl;
    char* p = reinterpret_cast<char*>(self);
    { unsigned int tmp = 0; smsg5_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x20) = tmp; }
    { unsigned int tmp = 0; smsg5_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x28) = tmp; }
    { unsigned char tmp = 0; smsg5_r_u8(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x24) = static_cast<unsigned int>(tmp) >> 6; }
    return self;
}
} // namespace wow
