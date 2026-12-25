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
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x0) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x4) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x8) = t; }
    pkt_r2_guid(buf, self + 0x10);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x28) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x2c) = t; }
}
void pkt_r2_v1(char* self, PktBuf* buf) {
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x8) = t; }
}
void pkt_r2_v2(char* self, PktBuf* buf) {
    pkt_r2_guid(buf, self + 0x0);
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x10) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x14) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x18) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x1c) = t; }
}
void pkt_r2_v3(char* self, PktBuf* buf) {
    pkt_r2_guid(buf, self + 0x0);
    pkt_r2_guid(buf, self + 0x10);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x28) = t; }
    { unsigned short t = 0; pkt_r2_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x2c) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = t; }
}
void pkt_r2_v4(char* self, PktBuf* buf) {
    pkt_r2_guid(buf, self + 0x0);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x10) = t; }
    { unsigned short t = 0; pkt_r2_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x14) = t; }
}
void pkt_r2_v5(char* self, PktBuf* buf) {
    pkt_r2_guid(buf, self + 0x0);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x10) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x14) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x18) = t; }
}
void pkt_r2_v6(char* self, PktBuf* buf) {
    pkt_r2_guid(buf, self + 0x0);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x10) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x14) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x18) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x1c) = t; }
}
void pkt_r2_v7(char* self, PktBuf* buf) {
    pkt_r2_guid(buf, self + 0x0);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x10) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x14) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x18) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x1c) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
}
void pkt_r2_v8(char* self, PktBuf* buf) {
    pkt_r2_guid(buf, self + 0x0);
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x10) = (t >= 0x80u); *reinterpret_cast<unsigned char*>(self + 0x11) = static_cast<unsigned char>(static_cast<unsigned char>(t << 1) >> 7); }
}
void pkt_r2_v9(char* self, PktBuf* buf) {
    pkt_r2_guid(buf, self + 0x20);
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x30) = t; }
}
void pkt_r2_v10(char* self, PktBuf* buf) {
    pkt_r2_guid(buf, self + 0x20);
    pkt_r2_guid(buf, self + 0x30);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x40) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x44) = t; }
    { unsigned short t = 0; pkt_r2_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x48) = t; }
}
void pkt_r2_v11(char* self, PktBuf* buf) {
    pkt_r2_guid(buf, self + 0x20);
    { unsigned short t = 0; pkt_r2_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x30) = t; }
}
void pkt_r2_v12(char* self, PktBuf* buf) {
    pkt_r2_guid(buf, self + 0x20);
    { unsigned short t = 0; pkt_r2_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x30) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x32) = t; }
}
void pkt_r2_v13(char* self, PktBuf* buf) {
    pkt_r2_guid(buf, self + 0x20);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x34) = t; }
}
void pkt_r2_v14(char* self, PktBuf* buf) {
    pkt_r2_guid(buf, self + 0x20);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x34) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x38) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x3c) = t; }
}
void pkt_r2_v15(char* self, PktBuf* buf) {
    pkt_r2_guid(buf, self + 0x20);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x34) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x38) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x3c) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x40) = t; }
}
void pkt_r2_v16(char* self, PktBuf* buf) {
    pkt_r2_guid(buf, self + 0x20);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x34) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x38) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x3c) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x40) = t; }
}
void pkt_r2_v17(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x0, buf);
    pkt_r2_guid(buf, self + 0x10);
    pkt_r2_guid(buf, self + 0x20);
    { unsigned long long t = 0; pkt_r2_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x30) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x38) = (t >= 0x80u); *reinterpret_cast<unsigned char*>(self + 0x39) = static_cast<unsigned char>(static_cast<unsigned char>(t << 1) >> 7); }
}
void pkt_r2_v18(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x0, buf);
    { unsigned short t = 0; pkt_r2_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x18) = t; }
}
bool pkt_r2_v19(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x0, buf);
    { unsigned short t = 0; pkt_r2_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x18) = t; }
    return buf->pos <= buf->size;
}
void pkt_r2_v20(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x0, buf);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x78) = t; }
}
void pkt_r2_v21(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x0, buf);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0xe8) = t; }
}
void pkt_r2_v22(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x0, buf);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0xe8) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0xf0) = t; }
}
void pkt_r2_v23(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x0, buf);
    { unsigned long long t = 0; pkt_r2_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x10) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x18) = t; }
}
bool pkt_r2_v24(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x0, buf);
    { unsigned long long t = 0; pkt_r2_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x10) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x18) = t; }
    return buf->pos <= buf->size;
}
void pkt_r2_v25(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x108) = t; }
}
void pkt_r2_v26(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x108) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x10c) = t; }
}
void pkt_r2_v27(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    pkt_r2_guid(buf, self + 0x108);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x118) = t; }
}
void pkt_r2_v28(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x40) = t; }
}
void pkt_r2_v29(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x68) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x6c) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x70) = t; }
}
void pkt_r2_v30(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x140) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x144) = t; }
    { unsigned long long t = 0; pkt_r2_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x148) = t; }
}
void pkt_r2_v31(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    { unsigned long long t = 0; pkt_r2_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x40) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x48) = t; }
}
void pkt_r2_v32(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x40) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x41) = t; }
}
void pkt_r2_v33(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x40) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x41) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r2_v34(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x50) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r2_v35(char* self, PktBuf* buf) {
    pkt_r2_sub_sb(self + 0x20, buf);
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x78) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r2_v36(char* self, PktBuf* buf) {
    { unsigned short t = 0; pkt_r2_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x0) = t; }
    { unsigned short t = 0; pkt_r2_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x2) = t; }
}
void pkt_r2_v37(char* self, PktBuf* buf) {
    { unsigned short t = 0; pkt_r2_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x0) = t; }
    { unsigned short t = 0; pkt_r2_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x2) = t; }
    { unsigned short t = 0; pkt_r2_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x4) = t; }
}
void pkt_r2_v38(char* self, PktBuf* buf) {
    { unsigned short t = 0; pkt_r2_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x20) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x22) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r2_v39(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x4) = t; }
}
void pkt_r2_v40(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x8) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x4) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r2_v41(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned short t = 0; pkt_r2_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x4) = t; }
}
void pkt_r2_v42(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x8) = t; }
}
void pkt_r2_v43(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x8) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0xc) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x10) = t; }
}
void pkt_r2_v44(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x8) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0xc) = t; }
}
bool pkt_r2_v45(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    pkt_r2_sub_bs(buf, self + 0x8);
    pkt_r2_sub_bs(buf, self + 0x24);
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x40) = static_cast<unsigned char>(t >> 7); }
    return buf->pos <= buf->size;
}
void pkt_r2_v46(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x8) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0xc) = t; }
    { unsigned short t = 0; pkt_r2_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x10) = t; }
}
void pkt_r2_v47(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x8) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0xc) = t; }
}
bool pkt_r2_v48(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x8) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0xc) = t; }
    return buf->pos <= buf->size;
}
void pkt_r2_v49(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x8) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0xc) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x10) = t; }
}
void pkt_r2_v50(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x8) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0xc) = (t >= 0x80u); *reinterpret_cast<unsigned char*>(self + 0xd) = static_cast<unsigned char>(static_cast<unsigned char>(t << 1) >> 7); }
}
bool pkt_r2_v51(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x8) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0xc) = (t >= 0x80u); *reinterpret_cast<unsigned char*>(self + 0xd) = static_cast<unsigned char>(static_cast<unsigned char>(t << 1) >> 7); }
    return buf->pos <= buf->size;
}
void pkt_r2_v52(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x4) = static_cast<unsigned char>(t >> 6); }
}
bool pkt_r2_v53(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x4) = static_cast<unsigned char>(t >> 6); }
    return buf->pos <= buf->size;
}
void pkt_r2_v54(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x24) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x28) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r2_v55(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x2c) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x28) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r2_v56(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x28) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x2c) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x29) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r2_v57(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x28) = (t >= 0x80u); *reinterpret_cast<unsigned char*>(self + 0x29) = static_cast<unsigned char>(static_cast<unsigned char>(t << 1) >> 7); }
}
void pkt_r2_v58(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x24) = (t >= 0x80u); *reinterpret_cast<unsigned char*>(self + 0x25) = static_cast<unsigned char>(static_cast<unsigned char>(t << 1) >> 7); }
}
void pkt_r2_v59(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x0) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x1) = (t >= 0x80u); *reinterpret_cast<unsigned char*>(self + 0x2) = static_cast<unsigned char>(static_cast<unsigned char>(t << 1) >> 7); }
}
void pkt_r2_v60(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x20) = t; }
    pkt_r2_guid(buf, self + 0x28);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x38) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x3c) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x40) = t; }
}
void pkt_r2_v61(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x20) = t; }
    pkt_r2_guid(buf, self + 0x28);
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x38) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x3c) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x40) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x44) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r2_v62(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x20) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x28) = t; }
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x2c) = (t >= 0x80u); *reinterpret_cast<unsigned char*>(self + 0x2d) = static_cast<unsigned char>(static_cast<unsigned char>(t << 1) >> 7); }
}
void pkt_r2_v63(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r2_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x20) = static_cast<unsigned char>(t >> 7); }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    { unsigned int t = 0; pkt_r2_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x28) = t; }
    { float t = 0.0f; pkt_r2_flt(buf, &t); *reinterpret_cast<float*>(self + 0x2c) = t; }
}
} // namespace wow
