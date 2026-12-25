namespace wow {
struct PktBuf;
extern void* const g_smsg_vtbl[];
void smsg_r_u8(PktBuf* buf, unsigned char* out);
void smsg_r_u32(PktBuf* buf, unsigned int* out);
void smsg_r_u32_f(PktBuf* buf, float* out);
void smsg_r_guid(PktBuf* buf, void* out);
void smsg_r_sub(void* out, PktBuf* buf);

struct SmsgBase {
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

void* smsg_c_v0(SmsgBase* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {
    self->init_base(hdr_a, hdr_b, opcode);
    self->vtbl = g_smsg_vtbl;
    char* p = reinterpret_cast<char*>(self);
    smsg_r_guid(buf, p + 0x20);
    smsg_r_guid(buf, p + 0x30);
    smsg_r_guid(buf, p + 0x40);
    { unsigned int tmp = 0; smsg_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x50) = tmp; }
    { unsigned int tmp = 0; smsg_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x54) = tmp; }
    return self;
}
} // namespace wow
