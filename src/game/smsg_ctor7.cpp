namespace wow {
struct PktBuf;
extern void* const g_smsg7_vtbl[];
void smsg7_r_u8(PktBuf* buf, unsigned char* out);
void smsg7_r_u16(PktBuf* buf, unsigned short* out);
void smsg7_r_u32(PktBuf* buf, unsigned int* out);
void smsg7_r_u64(PktBuf* buf, unsigned long long* out);
void smsg7_r_u32_f(PktBuf* buf, float* out);
void smsg7_r_guid(PktBuf* buf, void* out);
void smsg7_r_sub(void* out, PktBuf* buf);
void smsg7_m_ctor(void* obj);

struct Smsg7Guid { unsigned long long lo, hi; };
struct Smsg7Base {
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

void* smsg7_c_v0(Smsg7Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg7_vtbl;
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned char*>(p + 0x39) = 0x0u;
    smsg7_r_guid(buf, p + 0x20);
    { unsigned int tmp = 0; smsg7_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x30) = tmp; }
    { unsigned int tmp = 0; smsg7_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x34) = tmp; }
    { unsigned char tmp = 0; smsg7_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x38) = tmp; }
    { unsigned char tmp = 0; smsg7_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x39) = static_cast<unsigned char>(tmp >> 7); }
    return self;
}
void* smsg7_c_v1(Smsg7Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg7_vtbl;
    char* p = reinterpret_cast<char*>(self);
    { Smsg7Guid g{0, 0}; *reinterpret_cast<Smsg7Guid*>(p + 0x20) = g; }
    smsg7_r_guid(buf, p + 0x20);
    { unsigned long long tmp = 0; smsg7_r_u64(buf, &tmp); *reinterpret_cast<unsigned long long*>(p + 0x30) = tmp; }
    { unsigned long long tmp = 0; smsg7_r_u64(buf, &tmp); *reinterpret_cast<unsigned long long*>(p + 0x40) = tmp; }
    { unsigned char tmp = 0; smsg7_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x38) = static_cast<unsigned char>(tmp >> 7); }
    return self;
}
void* smsg7_c_v2(Smsg7Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg7_vtbl;
    char* p = reinterpret_cast<char*>(self);
    { Smsg7Guid g{0, 0}; *reinterpret_cast<Smsg7Guid*>(p + 0x20) = g; }
    *reinterpret_cast<unsigned long long*>(p + 0x34) = 0x21u;
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0x0u;
    smsg7_r_guid(buf, p + 0x20);
    smsg7_r_sub(p + 0x30, buf);
    return self;
}
void* smsg7_c_v3(Smsg7Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg7_vtbl;
    char* p = reinterpret_cast<char*>(self);
    { unsigned int tmp = 0; smsg7_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x20) = tmp; }
    { unsigned int tmp = 0; smsg7_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x24) = tmp; }
    { unsigned long long tmp = 0; smsg7_r_u64(buf, &tmp); *reinterpret_cast<unsigned long long*>(p + 0x30) = tmp; }
    { unsigned long long tmp = 0; smsg7_r_u64(buf, &tmp); *reinterpret_cast<unsigned long long*>(p + 0x38) = tmp; }
    { unsigned char tmp = 0; smsg7_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x28) = static_cast<unsigned char>(tmp >> 7); }
    return self;
}
void* smsg7_c_v4(Smsg7Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg7_vtbl;
    char* p = reinterpret_cast<char*>(self);
    { unsigned int tmp = 0; smsg7_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x20) = tmp; }
    { unsigned long long tmp = 0; smsg7_r_u64(buf, &tmp); *reinterpret_cast<unsigned long long*>(p + 0x28) = tmp; }
    { unsigned long long tmp = 0; smsg7_r_u64(buf, &tmp); *reinterpret_cast<unsigned long long*>(p + 0x30) = tmp; }
    { unsigned int tmp = 0; smsg7_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x3c) = tmp; }
    { unsigned char tmp = 0; smsg7_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x38) = static_cast<unsigned char>(tmp >> 7); }
    return self;
}
} // namespace wow
