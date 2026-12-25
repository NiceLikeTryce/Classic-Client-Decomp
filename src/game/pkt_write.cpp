namespace wow {
struct PktBuf;
void pkt_w_u8(PktBuf* buf, unsigned char v);
void pkt_w_u16(PktBuf* buf, unsigned short v);
void pkt_w_u32(PktBuf* buf, unsigned int v);
void pkt_w_u64(PktBuf* buf, unsigned long long v);
void pkt_w_bytes(PktBuf* buf, const void* ptr, unsigned int len);
void pkt_w_ref(PktBuf* buf, const void* obj);
void pkt_w_val(PktBuf* buf, unsigned int v);
void pkt_w_ptr(PktBuf* buf, const void* ptr);

bool pkt_w_v0(const char* self, PktBuf* buf) {
    pkt_w_u16(buf, *reinterpret_cast<const unsigned short*>(self + 0x0));
    pkt_w_u16(buf, *reinterpret_cast<const unsigned short*>(self + 0x2));
    return true;
}
bool pkt_w_v1(const char* self, PktBuf* buf) {
    pkt_w_u16(buf, *reinterpret_cast<const unsigned short*>(self + 0x0));
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x2));
    return true;
}
bool pkt_w_v2(const char* self, PktBuf* buf) {
    pkt_w_u16(buf, 0x31e0u);
    pkt_w_ref(buf, self + 0x20);
    return true;
}
bool pkt_w_v3(const char* self, PktBuf* buf) {
    pkt_w_u16(buf, 0x326cu);
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    pkt_w_ref(buf, self + 0x28);
    return true;
}
bool pkt_w_v4(const char* self, PktBuf* buf) {
    pkt_w_u16(buf, 0x326du);
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    pkt_w_ref(buf, self + 0x28);
    return true;
}
bool pkt_w_v5(const char* self, PktBuf* buf) {
    pkt_w_u16(buf, 0x32b9u);
    pkt_w_ref(buf, self + 0x20);
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x30));
    return true;
}
bool pkt_w_v6(const char* self, PktBuf* buf) {
    pkt_w_u16(buf, 0x32cfu);
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x38));
    pkt_w_bytes(buf, *reinterpret_cast<const void* const*>(self + 0x28), *reinterpret_cast<const unsigned int*>(self + 0x38));
    return true;
}
bool pkt_w_v7(const char* self, PktBuf* buf) {
    pkt_w_u16(buf, 0x34c0u);
    pkt_w_ref(buf, self + 0x20);
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x30));
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x31));
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x32));
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x33));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x34));
    return true;
}
bool pkt_w_v8(const char* self, PktBuf* buf) {
    pkt_w_u16(buf, 0x352eu);
    pkt_w_ref(buf, self + 0x20);
    return true;
}
bool pkt_w_v9(const char* self, PktBuf* buf) {
    pkt_w_u16(buf, 0x3534u);
    pkt_w_ref(buf, self + 0x20);
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x30));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x34));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x38));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x3c));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x40));
    return true;
}
bool pkt_w_v10(const char* self, PktBuf* buf) {
    pkt_w_u16(buf, 0x35f5u);
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x24));
    pkt_w_u16(buf, *reinterpret_cast<const unsigned short*>(self + 0x2c));
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x28));
    pkt_w_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x30));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x38));
    return true;
}
bool pkt_w_v11(const char* self, PktBuf* buf) {
    pkt_w_u16(buf, 0x36c6u);
    pkt_w_ref(buf, self + 0x20);
    return true;
}
bool pkt_w_v12(const char* self, PktBuf* buf) {
    pkt_w_u16(buf, 0x39f8u);
    pkt_w_ref(buf, self + 0x20);
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x30));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x34));
    return true;
}
bool pkt_w_v13(const char* self, PktBuf* buf) {
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w_ref(buf, self + 0x4);
    pkt_w_ref(buf, self + 0x20);
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x30));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x34));
    return true;
}
bool pkt_w_v14(const char* self, PktBuf* buf) {
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w_ref(buf, self + 0x8);
    return true;
}
bool pkt_w_v15(const char* self, PktBuf* buf) {
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w_u16(buf, *reinterpret_cast<const unsigned short*>(self + 0x4));
    return true;
}
bool pkt_w_v16(const char* self, PktBuf* buf) {
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w_u16(buf, *reinterpret_cast<const unsigned short*>(self + 0x4));
    pkt_w_u16(buf, *reinterpret_cast<const unsigned short*>(self + 0x6));
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x8));
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x9));
    return true;
}
bool pkt_w_v17(const char* self, PktBuf* buf) {
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w_u16(buf, *reinterpret_cast<const unsigned short*>(self + 0x8));
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x4));
    pkt_w_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x10));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x18));
    return true;
}
bool pkt_w_v18(const char* self, PktBuf* buf) {
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    return true;
}
bool pkt_w_v19(const char* self, PktBuf* buf) {
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_w_ref(buf, self + 0x8);
    return true;
}
bool pkt_w_v20(const char* self, PktBuf* buf) {
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_w_ref(buf, self + 0x8);
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x18));
    return true;
}
bool pkt_w_v21(const char* self, PktBuf* buf) {
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    return true;
}
bool pkt_w_v22(const char* self, PktBuf* buf) {
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x10));
    return true;
}
bool pkt_w_v23(const char* self, PktBuf* buf) {
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x10));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x14));
    return true;
}
bool pkt_w_v24(const char* self, PktBuf* buf) {
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x10));
    return true;
}
bool pkt_w_v25(const char* self, PktBuf* buf) {
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0xc));
    return true;
}
bool pkt_w_v26(const char* self, PktBuf* buf) {
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0xc));
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0xd));
    return true;
}
bool pkt_w_v27(const char* self, PktBuf* buf) {
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x4));
    return true;
}
bool pkt_w_v28(const char* self, PktBuf* buf) {
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x4));
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x5));
    return true;
}
bool pkt_w_v29(const char* self, PktBuf* buf) {
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x40));
    pkt_w_bytes(buf, *reinterpret_cast<const void* const*>(self + 0x30), *reinterpret_cast<const unsigned int*>(self + 0x40));
    return true;
}
bool pkt_w_v30(const char* self, PktBuf* buf) {
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x38));
    pkt_w_bytes(buf, *reinterpret_cast<const void* const*>(self + 0x28), *reinterpret_cast<const unsigned int*>(self + 0x38));
    return true;
}
bool pkt_w_v31(const char* self, PktBuf* buf) {
    pkt_w_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x0));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    return true;
}
bool pkt_w_v32(const char* self, PktBuf* buf) {
    pkt_w_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x0));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    return true;
}
bool pkt_w_v33(const char* self, PktBuf* buf) {
    pkt_w_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x0));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x10));
    return true;
}
bool pkt_w_v34(const char* self, PktBuf* buf) {
    pkt_w_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x0));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x10));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x14));
    return true;
}
bool pkt_w_v35(const char* self, PktBuf* buf) {
    pkt_w_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x0));
    pkt_w_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x8));
    return true;
}
bool pkt_w_v36(const char* self, PktBuf* buf) {
    pkt_w_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x0));
    pkt_w_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x8));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x10));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x14));
    return true;
}
bool pkt_w_v37(const char* self, PktBuf* buf) {
    pkt_w_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x0));
    pkt_w_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x8));
    pkt_w_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x10));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x18));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x1c));
    return true;
}
bool pkt_w_v38(const char* self, PktBuf* buf) {
    pkt_w_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x0));
    pkt_w_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x8));
    pkt_w_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x10));
    pkt_w_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x18));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x24));
    return true;
}
bool pkt_w_v39(const char* self, PktBuf* buf) {
    pkt_w_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x0));
    pkt_w_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x8));
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x10));
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x11));
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x12));
    pkt_w_ref(buf, self + 0x18);
    return true;
}
bool pkt_w_v40(const char* self, PktBuf* buf) {
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x0));
    pkt_w_ref(buf, self + 0x8);
    return true;
}
bool pkt_w_v41(const char* self, PktBuf* buf) {
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x0));
    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x1));
    return true;
}
} // namespace wow
