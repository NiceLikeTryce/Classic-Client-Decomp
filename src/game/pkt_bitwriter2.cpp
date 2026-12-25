namespace wow {
struct PktBuf;
void pkt_bw2_u8(PktBuf* buf, unsigned char v);
void pkt_bw2_u16(PktBuf* buf, unsigned short v);
void pkt_bw2_u32(PktBuf* buf, unsigned int v);
void pkt_bw2_u64(PktBuf* buf, unsigned long long v);
void pkt_bw2_bytes(PktBuf* buf, const void* ptr, unsigned int len);
void pkt_bw2_ref(PktBuf* buf, const void* obj);
void pkt_bw2_val(PktBuf* buf, unsigned int v);
void pkt_bw2_ptr(PktBuf* buf, const void* ptr);

struct PktBitWriter2 {
    PktBuf* buf;
    unsigned char cur;
    unsigned char pos;
    __forceinline PktBitWriter2(PktBuf* b) : buf(b), cur(0), pos(0) {}
    void flush();
    __forceinline void write_bit(unsigned int v) {
        if (v == (v & 1)) {
            cur = static_cast<unsigned char>((cur << 1) | v);
            ++pos;
            if (pos == 8) {
                pkt_bw2_u8(buf, cur);
                cur = 0;
                pos = 0;
            }
        }
    }
};

bool pkt_bw2_v0(const char* self, PktBuf* buf) {
    pkt_bw2_ref(buf, self + 0x20);
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x34));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x3c));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x44));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x4c));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x34)) {
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x30));
    }
    if (*reinterpret_cast<const unsigned char*>(self + 0x3c)) {
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x38));
    }
    if (*reinterpret_cast<const unsigned char*>(self + 0x44)) {
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x40));
    }
    if (*reinterpret_cast<const unsigned char*>(self + 0x4c)) {
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x48));
    }
    return true;
}
bool pkt_bw2_v1(const char* self, PktBuf* buf) {
    pkt_bw2_ref(buf, self + 0x20);
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x34));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x34)) {
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x30));
    }
    return true;
}
bool pkt_bw2_v2(const char* self, PktBuf* buf) {
    pkt_bw2_ref(buf, self + 0x20);
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x3c));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x40));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x38));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x38)) {
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x30));
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x34));
    }
    return true;
}
bool pkt_bw2_v3(const char* self, PktBuf* buf) {
    pkt_bw2_ref(buf, self + 0x20);
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x30));
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x31));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x34));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x33)) {
        pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x32));
    }
    return true;
}
bool pkt_bw2_v4(const char* self, PktBuf* buf) {
    pkt_bw2_ref(buf, self + 0x20);
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x30));
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x31));
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x34));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x38));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x33));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x33)) {
        pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x32));
    }
    return true;
}
bool pkt_bw2_v5(const char* self, PktBuf* buf) {
    pkt_bw2_u16(buf, 0x3280u);
    pkt_bw2_ref(buf, self + 0x20);
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x34));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x34)) {
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x30));
    }
    return true;
}
bool pkt_bw2_v6(const char* self, PktBuf* buf) {
    pkt_bw2_u16(buf, 0x32a7u);
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x24));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x24)) {
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    }
    return true;
}
bool pkt_bw2_v7(const char* self, PktBuf* buf) {
    pkt_bw2_u16(buf, 0x32f8u);
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x28));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x24));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x2c));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x2d));
    bw.flush();
    return true;
}
bool pkt_bw2_v8(const char* self, PktBuf* buf) {
    pkt_bw2_u16(buf, 0x348au);
    pkt_bw2_ref(buf, self + 0x20);
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x3c));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x40));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x38));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x38)) {
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x30));
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x34));
    }
    return true;
}
bool pkt_bw2_v9(const char* self, PktBuf* buf) {
    pkt_bw2_u16(buf, 0x34b6u);
    pkt_bw2_ref(buf, self + 0x20);
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x30));
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x31));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x34));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x33)) {
        pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x32));
    }
    return true;
}
bool pkt_bw2_v10(const char* self, PktBuf* buf) {
    pkt_bw2_u16(buf, 0x34b7u);
    pkt_bw2_ref(buf, self + 0x20);
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x30));
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x31));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x34));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x33)) {
        pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x32));
    }
    return true;
}
bool pkt_bw2_v11(const char* self, PktBuf* buf) {
    pkt_bw2_u16(buf, 0x34b8u);
    pkt_bw2_ref(buf, self + 0x20);
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x30));
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x31));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x34));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x33)) {
        pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x32));
    }
    return true;
}
bool pkt_bw2_v12(const char* self, PktBuf* buf) {
    pkt_bw2_u16(buf, 0x34bbu);
    pkt_bw2_ref(buf, self + 0x20);
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x30));
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x31));
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x34));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x38));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x33));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x33)) {
        pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x32));
    }
    return true;
}
bool pkt_bw2_v13(const char* self, PktBuf* buf) {
    pkt_bw2_u16(buf, 0x34bcu);
    pkt_bw2_ref(buf, self + 0x20);
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x30));
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x31));
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x34));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x38));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x33));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x33)) {
        pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x32));
    }
    return true;
}
bool pkt_bw2_v14(const char* self, PktBuf* buf) {
    pkt_bw2_u16(buf, 0x34bdu);
    pkt_bw2_ref(buf, self + 0x20);
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x30));
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x31));
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x34));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x38));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x33));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x33)) {
        pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x32));
    }
    return true;
}
bool pkt_bw2_v15(const char* self, PktBuf* buf) {
    pkt_bw2_u16(buf, 0x34beu);
    pkt_bw2_ref(buf, self + 0x20);
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x30));
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x31));
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x34));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x38));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x33));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x33)) {
        pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x32));
    }
    return true;
}
bool pkt_bw2_v16(const char* self, PktBuf* buf) {
    pkt_bw2_u16(buf, 0x3504u);
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x20));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x21));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x22));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x23));
    bw.flush();
    return true;
}
bool pkt_bw2_v17(const char* self, PktBuf* buf) {
    pkt_bw2_u16(buf, 0x3605u);
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x20));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x21));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x28));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x28)) {
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x24));
    }
    return true;
}
bool pkt_bw2_v18(const char* self, PktBuf* buf) {
    pkt_bw2_u16(buf, 0x36d2u);
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x20));
    bw.flush();
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x24));
    pkt_bw2_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x28));
    return true;
}
bool pkt_bw2_v19(const char* self, PktBuf* buf) {
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x4));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x5));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x6));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x7));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x8));
    bw.flush();
    return true;
}
bool pkt_bw2_v20(const char* self, PktBuf* buf) {
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x4));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x5));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x6));
    bw.flush();
    return true;
}
bool pkt_bw2_v21(const char* self, PktBuf* buf) {
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x4));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0xc));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x14));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0xc)) {
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    }
    if (*reinterpret_cast<const unsigned char*>(self + 0x14)) {
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x10));
    }
    return true;
}
bool pkt_bw2_v22(const char* self, PktBuf* buf) {
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x8));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x8)) {
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    }
    return true;
}
bool pkt_bw2_v23(const char* self, PktBuf* buf) {
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0xc));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0xc)) {
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    }
    return true;
}
bool pkt_bw2_v24(const char* self, PktBuf* buf) {
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x14));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x14)) {
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x10));
    }
    return true;
}
bool pkt_bw2_v25(const char* self, PktBuf* buf) {
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x8));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x9));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0xa));
    bw.flush();
    return true;
}
bool pkt_bw2_v26(const char* self, PktBuf* buf) {
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x10));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x14));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x8));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x18));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x19));
    bw.flush();
    return true;
}
bool pkt_bw2_v27(const char* self, PktBuf* buf) {
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_bw2_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x8));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x10));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x1c));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x1c)) {
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x14));
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x18));
    }
    return true;
}
bool pkt_bw2_v28(const char* self, PktBuf* buf) {
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x28));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x24));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x2c));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x2d));
    bw.flush();
    return true;
}
bool pkt_bw2_v29(const char* self, PktBuf* buf) {
    pkt_bw2_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x0));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x14));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x14)) {
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x10));
    }
    return true;
}
bool pkt_bw2_v30(const char* self, PktBuf* buf) {
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x0));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x4));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x8));
    pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0xc));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x18));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x18)) {
        pkt_bw2_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x10));
    }
    return true;
}
bool pkt_bw2_v31(const char* self, PktBuf* buf) {
    pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x20));
    PktBitWriter2 bw(buf);
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x21));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x28));
    bw.flush();
    if (*reinterpret_cast<const unsigned char*>(self + 0x28)) {
        pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x24));
    }
    return true;
}
} // namespace wow
