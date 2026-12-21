
namespace wow {
extern void* g_pkt_vt;
extern void pkt_read_guid(void* stream, void* out);
extern void pkt_read_u32(void* stream, unsigned int* out);
extern void pkt_read_u8(void* stream, unsigned char* out);
struct PktBase {
    void* vtable;
    void* p8;
    void* p10;
    unsigned int op;
    unsigned char raw[0x200];
    void* ptr(int off) { return reinterpret_cast<unsigned char*>(this) + off; }
    unsigned int& u32(int off) { return *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + off); }
    unsigned char& b8(int off) { return *(reinterpret_cast<unsigned char*>(this) + off); }
};
}

namespace wow {
PktBase* sub_140AC9F30(PktBase* self, void* a, void* b, void* stream, unsigned int op) {
    self->p8 = a;
    self->p10 = b;
    self->op = op;
    self->vtable = &g_pkt_vt;
    pkt_read_guid(stream, self->ptr(0x20));
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x30) = v; }
    return self;
}
PktBase* sub_140ACBB50(PktBase* self, void* a, void* b, void* stream, unsigned int op) {
    self->p8 = a;
    self->p10 = b;
    self->op = op;
    self->vtable = &g_pkt_vt;
    pkt_read_guid(stream, self->ptr(0x20));
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x30) = v; }
    { unsigned char v = 0; pkt_read_u8(stream, &v); self->u32(0x34) = static_cast<unsigned int>(v) >> 7; }
    return self;
}
PktBase* sub_140ACBC00(PktBase* self, void* a, void* b, void* stream, unsigned int op) {
    self->p8 = a;
    self->p10 = b;
    self->op = op;
    self->vtable = &g_pkt_vt;
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x20) = v; }
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x24) = v; }
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x28) = v; }
    { unsigned char v = 0; pkt_read_u8(stream, &v); self->b8(0x2c) = v >> 7; }
    return self;
}
PktBase* sub_140ACBDC0(PktBase* self, void* a, void* b, void* stream, unsigned int op) {
    self->p8 = a;
    self->p10 = b;
    self->op = op;
    self->vtable = &g_pkt_vt;
    pkt_read_guid(stream, self->ptr(0x20));
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x30) = v; }
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x34) = v; }
    return self;
}
PktBase* sub_140ACCE00(PktBase* self, void* a, void* b, void* stream, unsigned int op) {
    self->p8 = a;
    self->p10 = b;
    self->op = op;
    self->vtable = &g_pkt_vt;
    pkt_read_guid(stream, self->ptr(0x20));
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x34) = v; }
    { unsigned char v = 0; pkt_read_u8(stream, &v); self->b8(0x30) = v >> 7; }
    return self;
}
PktBase* sub_140ACF050(PktBase* self, void* a, void* b, void* stream, unsigned int op) {
    self->p8 = a;
    self->p10 = b;
    self->op = op;
    self->vtable = &g_pkt_vt;
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x20) = v; }
    { unsigned char v = 0; pkt_read_u8(stream, &v); self->b8(0x24) = v >> 7; }
    return self;
}
PktBase* sub_140ACF9F0(PktBase* self, void* a, void* b, void* stream, unsigned int op) {
    self->p8 = a;
    self->p10 = b;
    self->op = op;
    self->vtable = &g_pkt_vt;
    pkt_read_guid(stream, self->ptr(0x20));
    { unsigned char v = 0; pkt_read_u8(stream, &v); self->b8(0x30) = v >> 7; }
    return self;
}
PktBase* sub_140ACFBA0(PktBase* self, void* a, void* b, void* stream, unsigned int op) {
    self->p8 = a;
    self->p10 = b;
    self->op = op;
    self->vtable = &g_pkt_vt;
    pkt_read_guid(stream, self->ptr(0x20));
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x30) = v; }
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x34) = v; }
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x38) = v; }
    return self;
}
PktBase* sub_140AD7580(PktBase* self, void* a, void* b, void* stream, unsigned int op) {
    self->p8 = a;
    self->p10 = b;
    self->op = op;
    self->vtable = &g_pkt_vt;
    pkt_read_guid(stream, self->ptr(0x20));
    pkt_read_guid(stream, self->ptr(0x30));
    pkt_read_guid(stream, self->ptr(0x40));
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x50) = v; }
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x54) = v; }
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x58) = v; }
    return self;
}
PktBase* sub_140AD9BA0(PktBase* self, void* a, void* b, void* stream, unsigned int op) {
    self->p8 = a;
    self->p10 = b;
    self->op = op;
    self->vtable = &g_pkt_vt;
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x20) = v; }
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x28) = v; }
    { unsigned char v = 0; pkt_read_u8(stream, &v); self->b8(0x24) = v >> 7; }
    return self;
}
PktBase* sub_140AD9CB0(PktBase* self, void* a, void* b, void* stream, unsigned int op) {
    self->p8 = a;
    self->p10 = b;
    self->op = op;
    self->vtable = &g_pkt_vt;
    { unsigned char v = 0; pkt_read_u8(stream, &v); self->b8(0x20) = v >> 7; }
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x24) = v; }
    return self;
}
PktBase* sub_140ADEB60(PktBase* self, void* a, void* b, void* stream, unsigned int op) {
    self->p8 = a;
    self->p10 = b;
    self->op = op;
    self->vtable = &g_pkt_vt;
    { unsigned char v = 0; pkt_read_u8(stream, &v); self->b8(0x20) = v >> 7; }
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x24) = v; }
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x28) = v; }
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x2c) = v; }
    return self;
}
PktBase* sub_140AE1980(PktBase* self, void* a, void* b, void* stream, unsigned int op) {
    self->p8 = a;
    self->p10 = b;
    self->op = op;
    self->vtable = &g_pkt_vt;
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x20) = v; }
    pkt_read_guid(stream, self->ptr(0x28));
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x38) = v; }
    return self;
}
PktBase* sub_140AE1A20(PktBase* self, void* a, void* b, void* stream, unsigned int op) {
    self->p8 = a;
    self->p10 = b;
    self->op = op;
    self->vtable = &g_pkt_vt;
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x20) = v; }
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x24) = v; }
    { unsigned char v = 0; pkt_read_u8(stream, &v); self->b8(0x28) = v >> 7; }
    return self;
}
PktBase* sub_140AE7FC0(PktBase* self, void* a, void* b, void* stream, unsigned int op) {
    self->p8 = a;
    self->p10 = b;
    self->op = op;
    self->vtable = &g_pkt_vt;
    { unsigned char v = 0; pkt_read_u8(stream, &v); self->b8(0x20) = v >> 7; }
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x24) = v; }
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x28) = v; }
    return self;
}
PktBase* sub_1424AD5D0(PktBase* self, void* a, void* b, void* stream, unsigned int op) {
    self->p8 = a;
    self->p10 = b;
    self->op = op;
    self->vtable = &g_pkt_vt;
    pkt_read_guid(stream, self->ptr(0x20));
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x30) = v; }
    pkt_read_guid(stream, self->ptr(0x38));
    pkt_read_guid(stream, self->ptr(0x48));
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x58) = v; }
    return self;
}
PktBase* sub_1424AFDA0(PktBase* self, void* a, void* b, void* stream, unsigned int op) {
    self->p8 = a;
    self->p10 = b;
    self->op = op;
    self->vtable = &g_pkt_vt;
    pkt_read_guid(stream, self->ptr(0x20));
    pkt_read_guid(stream, self->ptr(0x30));
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x40) = v; }
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x44) = v; }
    return self;
}
PktBase* sub_1424B01B0(PktBase* self, void* a, void* b, void* stream, unsigned int op) {
    self->p8 = a;
    self->p10 = b;
    self->op = op;
    self->vtable = &g_pkt_vt;
    pkt_read_guid(stream, self->ptr(0x20));
    pkt_read_guid(stream, self->ptr(0x30));
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x40) = v; }
    { unsigned char v = 0; pkt_read_u8(stream, &v); self->b8(0x44) = v >> 7; }
    return self;
}
PktBase* sub_1424E4730(PktBase* self, void* a, void* b, void* stream, unsigned int op) {
    self->p8 = a;
    self->p10 = b;
    self->op = op;
    self->vtable = &g_pkt_vt;
    pkt_read_guid(stream, self->ptr(0x20));
    pkt_read_guid(stream, self->ptr(0x30));
    { unsigned char v = 0; pkt_read_u8(stream, &v); self->b8(0x40) = v >> 7; }
    return self;
}
PktBase* sub_1424E5DB0(PktBase* self, void* a, void* b, void* stream, unsigned int op) {
    self->p8 = a;
    self->p10 = b;
    self->op = op;
    self->vtable = &g_pkt_vt;
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x20) = v; }
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x24) = v; }
    pkt_read_guid(stream, self->ptr(0x28));
    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x38) = v; }
    return self;
}
} // namespace wow
