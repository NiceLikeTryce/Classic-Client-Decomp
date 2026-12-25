namespace wow {
struct PktBuf;
void pkt_bw_u8(PktBuf* buf, unsigned char v);
void pkt_bw_u16(PktBuf* buf, unsigned short v);
void pkt_bw_u32(PktBuf* buf, unsigned int v);
void pkt_bw_u64(PktBuf* buf, unsigned long long v);
void pkt_bw_bytes(PktBuf* buf, const void* ptr, unsigned int len);
void pkt_bw_ref(PktBuf* buf, const void* obj);
void pkt_bw_val(PktBuf* buf, unsigned int v);
void pkt_bw_ptr(PktBuf* buf, const void* ptr);

struct PktBitWriter {
    PktBuf* buf;
    unsigned char cur;
    unsigned char pos;
    __forceinline PktBitWriter(PktBuf* b) : buf(b), cur(0), pos(0) {}
    void flush();
    __forceinline void write_bit(unsigned int v) {
        if (v == (v & 1)) {
            cur = static_cast<unsigned char>((cur << 1) | v);
            ++pos;
            if (pos == 8) {
                pkt_bw_u8(buf, cur);
                cur = 0;
                pos = 0;
            }
        }
    }
};

bool pkt_bw_v0(const char* self, PktBuf* buf) {
    pkt_bw_u16(buf, 0x31b8u);
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x20));
    bw.flush();
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x24));
    return true;
}
bool pkt_bw_v1(const char* self, PktBuf* buf) {
    pkt_bw_u16(buf, 0x324eu);
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x24));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x28));
    bw.flush();
    return true;
}
bool pkt_bw_v2(const char* self, PktBuf* buf) {
    pkt_bw_u16(buf, 0x3258u);
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x20));
    bw.flush();
    pkt_bw_ref(buf, self + 0x28);
    return true;
}
bool pkt_bw_v3(const char* self, PktBuf* buf) {
    pkt_bw_u16(buf, 0x32f5u);
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x20));
    bw.flush();
    return true;
}
bool pkt_bw_v4(const char* self, PktBuf* buf) {
    pkt_bw_u16(buf, 0x32f8u);
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x28));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x24));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x2c));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x2d));
    bw.flush();
    return true;
}
bool pkt_bw_v5(const char* self, PktBuf* buf) {
    pkt_bw_u16(buf, 0x3499u);
    pkt_bw_ref(buf, self + 0x20);
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x30));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x34));
    bw.flush();
    return true;
}
bool pkt_bw_v6(const char* self, PktBuf* buf) {
    pkt_bw_u16(buf, 0x34e2u);
    pkt_bw_ref(buf, self + 0x20);
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x30));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x31));
    bw.flush();
    return true;
}
bool pkt_bw_v7(const char* self, PktBuf* buf) {
    pkt_bw_u16(buf, 0x34fbu);
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x20));
    bw.flush();
    pkt_bw_ref(buf, self + 0x28);
    return true;
}
bool pkt_bw_v8(const char* self, PktBuf* buf) {
    pkt_bw_u16(buf, 0x3504u);
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x20));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x21));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x22));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x23));
    bw.flush();
    return true;
}
bool pkt_bw_v9(const char* self, PktBuf* buf) {
    pkt_bw_u16(buf, 0x350du);
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x20));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x21));
    bw.flush();
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x24));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x28));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x2c));
    return true;
}
bool pkt_bw_v10(const char* self, PktBuf* buf) {
    pkt_bw_u16(buf, 0x354du);
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x20));
    bw.flush();
    return true;
}
bool pkt_bw_v11(const char* self, PktBuf* buf) {
    pkt_bw_u16(buf, 0x3630u);
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x20));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x21));
    bw.flush();
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x24));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x28));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x2c));
    return true;
}
bool pkt_bw_v12(const char* self, PktBuf* buf) {
    pkt_bw_u16(buf, 0x36fcu);
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x20));
    bw.flush();
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x24));
    return true;
}
bool pkt_bw_v13(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x4));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x5));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x6));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x7));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x8));
    bw.flush();
    return true;
}
bool pkt_bw_v14(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x4));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x5));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x6));
    bw.flush();
    return true;
}
bool pkt_bw_v15(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x4));
    bw.flush();
    return true;
}
bool pkt_bw_v16(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_bw_u16(buf, *reinterpret_cast<const unsigned short*>(self + 0x8));
    pkt_bw_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x4));
    pkt_bw_ref(buf, self + 0x10);
    pkt_bw_ref(buf, self + 0x20);
    pkt_bw_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x30));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x38));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x39));
    bw.flush();
    return true;
}
bool pkt_bw_v17(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x8));
    bw.flush();
    return true;
}
bool pkt_bw_v18(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_bw_ref(buf, self + 0x8);
    pkt_bw_ref(buf, self + 0x24);
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x40));
    bw.flush();
    return true;
}
bool pkt_bw_v19(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0xc));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0xd));
    bw.flush();
    return true;
}
bool pkt_bw_v20(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0xc));
    bw.flush();
    return true;
}
bool pkt_bw_v21(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x10));
    bw.flush();
    return true;
}
bool pkt_bw_v22(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x10));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x14));
    bw.flush();
    return true;
}
bool pkt_bw_v23(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x10));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x14));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x18));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x1c));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x24));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x28));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x2c));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x30));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x34));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x38));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x3c));
    bw.flush();
    return true;
}
bool pkt_bw_v24(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x10));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x18));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x1c));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x14));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x15));
    bw.flush();
    return true;
}
bool pkt_bw_v25(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x8));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x9));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0xa));
    bw.flush();
    return true;
}
bool pkt_bw_v26(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    pkt_bw_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x10));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x14));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x8));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x18));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x19));
    bw.flush();
    return true;
}
bool pkt_bw_v27(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_bw_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x8));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x14));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x18));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x10));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x11));
    bw.flush();
    return true;
}
bool pkt_bw_v28(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_bw_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x8));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x14));
    pkt_bw_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x18));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x10));
    bw.flush();
    return true;
}
bool pkt_bw_v29(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_bw_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x8));
    pkt_bw_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x10));
    pkt_bw_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x20));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x18));
    bw.flush();
    return true;
}
bool pkt_bw_v30(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_bw_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x8));
    pkt_bw_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x10));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x18));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x4));
    bw.flush();
    return true;
}
bool pkt_bw_v31(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_bw_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x4));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0xc));
    bw.flush();
    return true;
}
bool pkt_bw_v32(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x28));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x24));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x25));
    bw.flush();
    return true;
}
bool pkt_bw_v33(const char* self, PktBuf* buf) {
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x28));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x24));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x2c));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x2d));
    bw.flush();
    return true;
}
bool pkt_bw_v34(const char* self, PktBuf* buf) {
    pkt_bw_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x20));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x28));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x29));
    bw.flush();
    return true;
}
bool pkt_bw_v35(const char* self, PktBuf* buf) {
    pkt_bw_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x0));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x1));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x2));
    bw.flush();
    return true;
}
bool pkt_bw_v36(const char* self, PktBuf* buf) {
    pkt_bw_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x0));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x10));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x14));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x18));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x1c));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x24));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x28));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x30));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x34));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x2c));
    bw.flush();
    return true;
}
bool pkt_bw_v37(const char* self, PktBuf* buf) {
    pkt_bw_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x0));
    pkt_bw_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x1));
    pkt_bw_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x2));
    pkt_bw_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x3));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_bw_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    PktBitWriter bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x4));
    bw.flush();
    return true;
}
} // namespace wow
