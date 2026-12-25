namespace wow {
struct PktBuf;
void pkt_r_u8(PktBuf* buf, unsigned char* out);
void pkt_r_u16(PktBuf* buf, unsigned short* out);
void pkt_r_u32(PktBuf* buf, unsigned int* out);
void pkt_r_flt(PktBuf* buf, float* out);
void pkt_r_u64(PktBuf* buf, unsigned long long* out);
void pkt_r_guid(PktBuf* buf, void* out);
void pkt_r_sub_sb(void* self, PktBuf* buf);
void pkt_r_sub_bs(PktBuf* buf, void* self);

void pkt_r_v0(char* self, PktBuf* buf) {
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x0) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x4) = t; }
}
void pkt_r_v1(char* self, PktBuf* buf) {
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x0) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x4) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x8) = t; }
}
void pkt_r_v2(char* self, PktBuf* buf) {
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x0) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x4) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x8) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0xc) = t; }
}
void pkt_r_v3(char* self, PktBuf* buf) {
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x0) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x4) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x8) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0xc) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x10) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x14) = t; }
}
void pkt_r_v4(char* self, PktBuf* buf) {
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x0) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x4) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x8) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0xc) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x10) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x14) = t; }
}
void pkt_r_v5(char* self, PktBuf* buf) {
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x0) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x4) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x8) = t; }
}
void pkt_r_v6(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x0);
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x10) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x14) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x18) = t; }
}
void pkt_r_v7(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x0);
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x10) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x14) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x18) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x1c) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x24) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v8(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x0);
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x10) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x14) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x18) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x1c) = t; }
}
void pkt_r_v9(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x0);
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x10) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x14) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x18) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x1c) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v10(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x0);
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x10) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x14) = t; }
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x18) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x20) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v11(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x0);
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x10) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x14) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x18) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x19) = t; }
}
void pkt_r_v12(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x0);
    pkt_r_guid(buf, self + 0x10);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
}
void pkt_r_v13(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x0);
    pkt_r_guid(buf, self + 0x10);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x20) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x21) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
}
void pkt_r_v14(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x0);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x10) = t; }
}
void pkt_r_v15(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x0);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x10) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x14) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x18) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x1c) = t; }
}
void pkt_r_v16(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x0);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x10) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x14) = t; }
}
void pkt_r_v17(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x0);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x10) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x14) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x18) = t; }
}
void pkt_r_v18(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x0);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x10) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x14) = t; }
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x18) = t; }
}
void pkt_r_v19(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x0);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x10) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x14) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v20(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x0);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x14) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x18) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x10) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v21(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x0);
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x10) = t; }
}
void pkt_r_v22(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x0);
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x10) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x18) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v23(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x0);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x10) = t; }
}
void pkt_r_v24(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x0);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x11) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x12) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x10) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v25(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x0);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x10) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v26(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x30) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x34) = t; }
}
void pkt_r_v27(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x30) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x34) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x38) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x3c) = t; }
}
void pkt_r_v28(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x30) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x34) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x38) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x3c) = t; }
}
void pkt_r_v29(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    pkt_r_guid(buf, self + 0x30);
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x40) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x44) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x48) = t; }
}
void pkt_r_v30(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    pkt_r_guid(buf, self + 0x30);
    pkt_r_guid(buf, self + 0x40);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x50) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x54) = t; }
}
void pkt_r_v31(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    pkt_r_guid(buf, self + 0x30);
    pkt_r_guid(buf, self + 0x40);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x50) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x54) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x58) = t; }
}
void pkt_r_v32(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    pkt_r_guid(buf, self + 0x30);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x40) = t; }
}
void pkt_r_v33(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    pkt_r_guid(buf, self + 0x30);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x40) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x44) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x48) = t; }
}
void pkt_r_v34(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    pkt_r_guid(buf, self + 0x30);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x40) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x44) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x48) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4c) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x50) = t; }
}
void pkt_r_v35(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    pkt_r_guid(buf, self + 0x30);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x40) = t; }
    pkt_r_sub_bs(buf, self + 0x44);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x64) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x68) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x60) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v36(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    pkt_r_guid(buf, self + 0x30);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x40) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x44) = t; }
}
void pkt_r_v37(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    pkt_r_guid(buf, self + 0x30);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x40) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x44) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x48) = t; }
}
void pkt_r_v38(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    pkt_r_guid(buf, self + 0x30);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x40) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x44) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v39(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    pkt_r_guid(buf, self + 0x30);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x40) = t; }
}
void pkt_r_v40(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    pkt_r_guid(buf, self + 0x30);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x40) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x41) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x42) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x43) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v41(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    pkt_r_guid(buf, self + 0x30);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x40) = static_cast<unsigned int>(t) >> 4; }
}
void pkt_r_v42(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    pkt_r_guid(buf, self + 0x30);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x40) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v43(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = t; }
}
void pkt_r_v44(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x34) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x38) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x3c) = t; }
}
void pkt_r_v45(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x34) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x38) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x3c) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x40) = t; }
}
void pkt_r_v46(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = t; }
    pkt_r_guid(buf, self + 0x38);
    pkt_r_guid(buf, self + 0x48);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x58) = t; }
}
void pkt_r_v47(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = t; }
    pkt_r_guid(buf, self + 0x38);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x48) = t; }
}
void pkt_r_v48(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x34) = t; }
}
void pkt_r_v49(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x34) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x38) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x3c) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v50(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x34) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x38) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x39) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v51(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x34) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x38) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v52(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x34) = t; }
}
void pkt_r_v53(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x34) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v54(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x34) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = static_cast<unsigned int>(t) >> 6; }
}
void pkt_r_v55(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x30) = t; }
}
void pkt_r_v56(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x30) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x38) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x3c) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v57(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x30) = t; }
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x38) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x40) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x41) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x42) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x44) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x48) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v58(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x30) = t; }
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x40) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x38) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v59(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x30) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x38) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x39) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v60(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x30) = t; }
}
void pkt_r_v61(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x30) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x31) = t; }
}
void pkt_r_v62(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x30) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x31) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x32) = t; }
}
void pkt_r_v63(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = static_cast<unsigned int>(t) >> 5; }
}
void pkt_r_v64(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = static_cast<unsigned int>(t) >> 6; }
}
void pkt_r_v65(char* self, PktBuf* buf) {
    pkt_r_guid(buf, self + 0x20);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x30) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v66(char* self, PktBuf* buf) {
    pkt_r_sub_sb(self + 0x20, buf);
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x108) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x10c) = t; }
}
void pkt_r_v67(char* self, PktBuf* buf) {
    pkt_r_sub_sb(self + 0x20, buf);
    pkt_r_guid(buf, self + 0x108);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x118) = t; }
}
void pkt_r_v68(char* self, PktBuf* buf) {
    pkt_r_sub_sb(self + 0x20, buf);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x40) = t; }
}
void pkt_r_v69(char* self, PktBuf* buf) {
    pkt_r_sub_sb(self + 0x20, buf);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x68) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x6c) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x70) = t; }
}
void pkt_r_v70(char* self, PktBuf* buf) {
    pkt_r_sub_sb(self + 0x20, buf);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x140) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x144) = t; }
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x148) = t; }
}
void pkt_r_v71(char* self, PktBuf* buf) {
    pkt_r_sub_sb(self + 0x20, buf);
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x40) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x48) = t; }
}
void pkt_r_v72(char* self, PktBuf* buf) {
    pkt_r_sub_sb(self + 0x20, buf);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x40) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x41) = t; }
}
void pkt_r_v73(char* self, PktBuf* buf) {
    pkt_r_sub_sb(self + 0x20, buf);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x40) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x41) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v74(char* self, PktBuf* buf) {
    pkt_r_sub_sb(self + 0x20, buf);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x50) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v75(char* self, PktBuf* buf) {
    pkt_r_sub_sb(self + 0x20, buf);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x78) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v76(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x4) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x8) = t; }
}
void pkt_r_v77(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x4) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x8) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0xc) = t; }
}
void pkt_r_v78(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x4) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x8) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0xc) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x10) = t; }
}
void pkt_r_v79(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x4) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x8) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0xc) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x10) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x14) = t; }
}
void pkt_r_v80(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    pkt_r_sub_bs(buf, self + 0x4);
    pkt_r_guid(buf, self + 0x20);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x34) = t; }
}
void pkt_r_v81(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
}
void pkt_r_v82(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x8) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0xc) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x10) = t; }
}
void pkt_r_v83(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    pkt_r_guid(buf, self + 0x8);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x18) = t; }
}
void pkt_r_v84(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    pkt_r_sub_bs(buf, self + 0x8);
    pkt_r_sub_bs(buf, self + 0x24);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x40) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v85(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x8) = t; }
}
void pkt_r_v86(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x8) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0xc) = t; }
}
void pkt_r_v87(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x8) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0xc) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0xd) = t; }
}
void pkt_r_v88(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x8) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0xc) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v89(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x8) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0xc) = static_cast<unsigned int>(t) >> 5; }
}
void pkt_r_v90(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x8) = static_cast<unsigned int>(t) >> 5; }
}
void pkt_r_v91(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x8) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v92(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x4) = t; }
}
void pkt_r_v93(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x4) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x8) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0xc) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v94(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x4) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x5) = t; }
}
void pkt_r_v95(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x4) = static_cast<unsigned char>(t >> 6); }
}
void pkt_r_v96(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x24) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x2c) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x28) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v97(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    pkt_r_guid(buf, self + 0x28);
    pkt_r_guid(buf, self + 0x38);
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x48) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x4c) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x50) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x54) = t; }
}
void pkt_r_v98(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    pkt_r_guid(buf, self + 0x28);
    pkt_r_guid(buf, self + 0x38);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x48) = t; }
}
void pkt_r_v99(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    pkt_r_guid(buf, self + 0x28);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x38) = t; }
}
void pkt_r_v100(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x28) = t; }
    pkt_r_guid(buf, self + 0x38);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x30) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v101(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x28) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x30) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v102(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x28) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v103(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x28) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = static_cast<unsigned int>(t) >> 6; }
}
void pkt_r_v104(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x28) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x24) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v105(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x28) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x2c) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = static_cast<unsigned int>(t) >> 2; }
}
void pkt_r_v106(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = static_cast<unsigned int>(t) >> 6; }
}
void pkt_r_v107(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x20) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x24) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v108(char* self, PktBuf* buf) {
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x0) = t; }
    pkt_r_guid(buf, self + 0x8);
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x18) = t; }
}
void pkt_r_v109(char* self, PktBuf* buf) {
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x8) = t; }
}
void pkt_r_v110(char* self, PktBuf* buf) {
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x0) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x8) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0xc) = t; }
}
void pkt_r_v111(char* self, PktBuf* buf) {
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x0) = t; }
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x8) = t; }
}
void pkt_r_v112(char* self, PktBuf* buf) {
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x0) = t; }
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x8) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x10) = t; }
}
void pkt_r_v113(char* self, PktBuf* buf) {
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x20) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x28) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x2c) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v114(char* self, PktBuf* buf) {
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x20) = t; }
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x28) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x30) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v115(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x0) = t; }
    pkt_r_guid(buf, self + 0x8);
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x18) = t; }
}
void pkt_r_v116(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x0) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x1) = t; }
}
void pkt_r_v117(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x0) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x1) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x2) = t; }
}
void pkt_r_v118(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x0) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x1) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x2) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x3) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x8) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0xc) = t; }
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x4) = static_cast<unsigned char>(t >> 7); }
}
void pkt_r_v119(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x20) = t; }
    pkt_r_guid(buf, self + 0x28);
    pkt_r_guid(buf, self + 0x38);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x48) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4c) = t; }
}
void pkt_r_v120(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x20) = t; }
    pkt_r_guid(buf, self + 0x28);
    pkt_r_guid(buf, self + 0x38);
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x48) = t; }
}
void pkt_r_v121(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = static_cast<unsigned int>(t) >> 6; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
}
void pkt_r_v122(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = static_cast<unsigned int>(t) >> 6; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x8) = t; }
}
void pkt_r_v123(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = static_cast<unsigned int>(t) >> 7; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x4) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x8) = t; }
}
void pkt_r_v124(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = static_cast<unsigned int>(t) >> 7; }
    { unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x8) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x10) = t; }
}
void pkt_r_v125(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x20) = static_cast<unsigned char>(t >> 7); }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x24) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x28) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x2c) = t; }
    pkt_r_guid(buf, self + 0x30);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x40) = t; }
}
void pkt_r_v126(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x20) = static_cast<unsigned char>(t >> 7); }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x24) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x28) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x2c) = t; }
    pkt_r_guid(buf, self + 0x30);
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x40) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x44) = t; }
}
void pkt_r_v127(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x20) = static_cast<unsigned char>(t >> 7); }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
}
void pkt_r_v128(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x20) = static_cast<unsigned char>(t >> 7); }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x28) = t; }
}
void pkt_r_v129(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x20) = static_cast<unsigned char>(t >> 7); }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x28) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x2c) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x30) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x34) = t; }
    { float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x38) = t; }
}
void pkt_r_v130(char* self, PktBuf* buf) {
    { unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x20) = static_cast<unsigned char>(t >> 7); }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x24) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x28) = t; }
    { unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x2c) = t; }
}
} // namespace wow
