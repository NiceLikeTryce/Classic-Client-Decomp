namespace wow {
struct PktBuf;
void pkt_w2_u8(PktBuf* buf, unsigned char v);
void pkt_w2_u16(PktBuf* buf, unsigned short v);
void pkt_w2_u32(PktBuf* buf, unsigned int v);
void pkt_w2_u64(PktBuf* buf, unsigned long long v);
void pkt_w2_flt(PktBuf* buf, float v);
void pkt_w2_guid(PktBuf* buf, const void* obj);
void pkt_w2_bytes(PktBuf* buf, const void* ptr, unsigned int len);
void pkt_w2_ref(PktBuf* buf, const void* obj);
void pkt_w2_val(PktBuf* buf, unsigned int v);
void pkt_w2_ptr(PktBuf* buf, const void* ptr);

bool pkt_w2_v0(const char* self, PktBuf* buf) {
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x0));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x4));
    return true;
}
bool pkt_w2_v1(const char* self, PktBuf* buf) {
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x0));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x4));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x8));
    return true;
}
bool pkt_w2_v2(const char* self, PktBuf* buf) {
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x0));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x4));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x8));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0xc));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x10));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x14));
    return true;
}
bool pkt_w2_v3(const char* self, PktBuf* buf) {
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x0));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x4));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x8));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0xc));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x10));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x14));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x18));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x1c));
    return true;
}
bool pkt_w2_v4(const char* self, PktBuf* buf) {
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x0));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x4));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x8));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0xc));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x10));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x14));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x18));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x1c));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x20));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x24));
    return true;
}
bool pkt_w2_v5(const char* self, PktBuf* buf) {
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x0));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x4));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x8));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0xc));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x10));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x14));
    return true;
}
bool pkt_w2_v6(const char* self, PktBuf* buf) {
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x0));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x4));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x8));
    pkt_w2_guid(buf, self + 0x10);
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x24));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x28));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x2c));
    return true;
}
bool pkt_w2_v7(const char* self, PktBuf* buf) {
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x0));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x4));
    pkt_w2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x8));
    return true;
}
bool pkt_w2_v8(const char* self, PktBuf* buf) {
    pkt_w2_u16(buf, 12592u);
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0x0));
    return true;
}
bool pkt_w2_v9(const char* self, PktBuf* buf) {
    pkt_w2_u16(buf, 12686u);
    pkt_w2_guid(buf, self + 0x20);
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x30));
    pkt_w2_guid(buf, self + 0x38);
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x48));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x4c));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x50));
    return true;
}
bool pkt_w2_v10(const char* self, PktBuf* buf) {
    pkt_w2_u16(buf, 12755u);
    pkt_w2_guid(buf, self + 0x20);
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x30));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x34));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x38));
    return true;
}
bool pkt_w2_v11(const char* self, PktBuf* buf) {
    pkt_w2_u16(buf, 12763u);
    pkt_w2_guid(buf, self + 0x20);
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x30));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x34));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x38));
    return true;
}
bool pkt_w2_v12(const char* self, PktBuf* buf) {
    pkt_w2_u16(buf, 12808u);
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0x0));
    pkt_w2_u8(buf, *reinterpret_cast<const unsigned char*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0x4));
    return true;
}
bool pkt_w2_v13(const char* self, PktBuf* buf) {
    pkt_w2_u16(buf, 12856u);
    pkt_w2_u16(buf, *reinterpret_cast<const unsigned short*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0x0));
    pkt_w2_u8(buf, *reinterpret_cast<const unsigned char*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0x2));
    return true;
}
bool pkt_w2_v14(const char* self, PktBuf* buf) {
    pkt_w2_u16(buf, 12868u);
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0x0));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0x4));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0x8));
    return true;
}
bool pkt_w2_v15(const char* self, PktBuf* buf) {
    pkt_w2_u16(buf, 12896u);
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0x0));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0x4));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0x8));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0xc));
    return true;
}
bool pkt_w2_v16(const char* self, PktBuf* buf) {
    pkt_w2_u16(buf, 12983u);
    pkt_w2_guid(buf, self + 0x20);
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x30));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x34));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x38));
    return true;
}
bool pkt_w2_v17(const char* self, PktBuf* buf) {
    pkt_w2_u16(buf, 13639u);
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0x0));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0x4));
    return true;
}
bool pkt_w2_v18(const char* self, PktBuf* buf) {
    pkt_w2_u16(buf, 13902u);
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0x0));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0x4));
    pkt_w2_u8(buf, *reinterpret_cast<const unsigned char*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0x8));
    return true;
}
bool pkt_w2_v19(const char* self, PktBuf* buf) {
    pkt_w2_u16(buf, 13917u);
    pkt_w2_guid(buf, self + 0x20);
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x30));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x34));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x38));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x3c));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x40));
    return true;
}
bool pkt_w2_v20(const char* self, PktBuf* buf) {
    pkt_w2_u16(buf, 14323u);
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0x0));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0x4));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0x8));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(*reinterpret_cast<const char* const*>(self + 0x20) + 0xc));
    return true;
}
bool pkt_w2_v21(const char* self, PktBuf* buf) {
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x4));
    return true;
}
bool pkt_w2_v22(const char* self, PktBuf* buf) {
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x4));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x8));
    return true;
}
bool pkt_w2_v23(const char* self, PktBuf* buf) {
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x4));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x8));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0xc));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x10));
    return true;
}
bool pkt_w2_v24(const char* self, PktBuf* buf) {
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x8));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0xc));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x10));
    return true;
}
bool pkt_w2_v25(const char* self, PktBuf* buf) {
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x8));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0xc));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x10));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x14));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x18));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x1c));
    return true;
}
bool pkt_w2_v26(const char* self, PktBuf* buf) {
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x8));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x10));
    return true;
}
bool pkt_w2_v27(const char* self, PktBuf* buf) {
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x8));
    pkt_w2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0xc));
    return true;
}
bool pkt_w2_v28(const char* self, PktBuf* buf) {
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0xc));
    pkt_w2_u16(buf, *reinterpret_cast<const unsigned short*>(self + 0x10));
    return true;
}
bool pkt_w2_v29(const char* self, PktBuf* buf) {
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    pkt_w2_guid(buf, self + 0x10);
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x20));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x24));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x28));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x2c));
    return true;
}
bool pkt_w2_v30(const char* self, PktBuf* buf) {
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x10));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x14));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x18));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x1c));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x20));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x24));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x28));
    return true;
}
bool pkt_w2_v31(const char* self, PktBuf* buf) {
    pkt_w2_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x0));
    pkt_w2_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x8));
    pkt_w2_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x10));
    pkt_w2_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x18));
    pkt_w2_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x20));
    pkt_w2_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x28));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x30));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x34));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x38));
    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x3c));
    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x40));
    return true;
}
} // namespace wow
