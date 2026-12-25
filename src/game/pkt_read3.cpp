namespace wow {
struct PktBuf {
    unsigned char pad[0x18];
    unsigned int size;
    unsigned int pos;
};
void pkt_r2_u8(PktBuf* buf, unsigned char* out);
void pkt_r2_u16(PktBuf* buf, unsigned short* out);
void pkt_r2_u32(PktBuf* buf, unsigned int* out);
void pkt_r2_flt(PktBuf* buf, float* out);
void pkt_r2_u64(PktBuf* buf, unsigned long long* out);
void pkt_r2_guid(PktBuf* buf, void* out);
void pkt_r2_sub_sb(void* self, PktBuf* buf);
void pkt_r2_sub_bs(PktBuf* buf, void* self);

void pkt_r2_v0(char* self, PktBuf* buf) {
    pkt_r2_guid(buf, self + 0x0);
    { unsigned char t = 0; pkt_r2_u8(buf, &t); bool b0 = (t >= 0x80u); t <<= 1; bool b1 = (t & 0x80u) != 0; *reinterpret_cast<bool*>(self + 0x10) = b0; *reinterpret_cast<bool*>(self + 0x11) = b1; }
}
void pkt_r2_v1(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x0, buf);
    pkt_r2_guid(buf, self + 0x10);
    pkt_r2_guid(buf, self + 0x20);
    { unsigned long long t = 0; pkt_r2_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x30) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); bool b0 = (t >= 0x80u); t <<= 1; bool b1 = (t & 0x80u) != 0; *reinterpret_cast<bool*>(self + 0x38) = b0; *reinterpret_cast<bool*>(self + 0x39) = b1; }
}
void pkt_r2_v2(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x0, buf);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0xe8) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0xf0) = t; }
}
void pkt_r2_v3(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x108) = t; }
}
void pkt_r2_v4(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x108) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x10c) = t; }
}
void pkt_r2_v5(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    pkt_r2_guid(buf, self + 0x108);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x118) = t; }
}
void pkt_r2_v6(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x40) = t; }
}
void pkt_r2_v7(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x68) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x6c) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x70) = t; }
}
void pkt_r2_v8(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x140) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x144) = t; }
    { unsigned long long t = 0; pkt_r2_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x148) = t; }
}
void pkt_r2_v9(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    { unsigned long long t = 0; pkt_r2_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x40) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x48) = t; }
}
void pkt_r2_v10(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x40) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x41) = t; }
}
void pkt_r2_v11(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x40) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x41) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r2_v12(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x50) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r2_v13(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x78) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r2_v14(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x8) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); bool b0 = (t >= 0x80u); t <<= 1; bool b1 = (t & 0x80u) != 0; *reinterpret_cast<bool*>(self + 0xc) = b0; *reinterpret_cast<bool*>(self + 0xd) = b1; }
}
bool pkt_r2_v15(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x8) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); bool b0 = (t >= 0x80u); t <<= 1; bool b1 = (t & 0x80u) != 0; *reinterpret_cast<bool*>(self + 0xc) = b0; *reinterpret_cast<bool*>(self + 0xd) = b1; }
    return buf->pos <= buf->size;
}
void pkt_r2_v16(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x4) = static_cast<unsigned char>(t >> 6); }
}
bool pkt_r2_v17(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x4) = static_cast<unsigned char>(t >> 6); }
    return buf->pos <= buf->size;
}
void pkt_r2_v18(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); bool b0 = (t >= 0x80u); t <<= 1; bool b1 = (t & 0x80u) != 0; *reinterpret_cast<bool*>(self + 0x28) = b0; *reinterpret_cast<bool*>(self + 0x29) = b1; }
}
void pkt_r2_v19(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); bool b0 = (t >= 0x80u); t <<= 1; bool b1 = (t & 0x80u) != 0; *reinterpret_cast<bool*>(self + 0x24) = b0; *reinterpret_cast<bool*>(self + 0x25) = b1; }
}
void pkt_r2_v20(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x0) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); bool b0 = (t >= 0x80u); t <<= 1; bool b1 = (t & 0x80u) != 0; *reinterpret_cast<bool*>(self + 0x1) = b0; *reinterpret_cast<bool*>(self + 0x2) = b1; }
}
void pkt_r2_v21(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x20) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x28) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); bool b0 = (t >= 0x80u); t <<= 1; bool b1 = (t & 0x80u) != 0; *reinterpret_cast<bool*>(self + 0x2c) = b0; *reinterpret_cast<bool*>(self + 0x2d) = b1; }
}
} // namespace wow
