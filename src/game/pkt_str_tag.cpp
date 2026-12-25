extern "C" unsigned long long strlen(const char*);
#pragma intrinsic(strlen)
namespace wow {
struct PktBuf;
struct PktEmpty {};
void pkt_st_u8(PktBuf* buf, unsigned long long v);
void pkt_st_u16(PktBuf* buf, unsigned short v);
void pkt_st_u32(PktBuf* buf, unsigned int v);
void pkt_st_u64(PktBuf* buf, unsigned long long v);
void pkt_st_bytes(PktBuf* buf, const void* ptr, unsigned long long len);

struct PktTagBW {
    PktBuf* buf;
    unsigned char cur;
    unsigned char pos;
    __forceinline PktTagBW(PktBuf* b) : buf(b), cur(0), pos(0) {}
    void write_len(unsigned long long len, PktEmpty tag);
    void flush();
    __forceinline void write_bit(unsigned int v) {
        if (v == (v & 1)) {
            cur = static_cast<unsigned char>((cur << 1) | v);
            ++pos;
            if (pos == 8) {
                pkt_st_u8(buf, cur);
                cur = 0;
                pos = 0;
            }
        }
    }
};

bool pkt_st_v0(const char* self, PktBuf* buf) {
    pkt_st_u16(buf, 0x32edu);
    pkt_st_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    const char* s = self + 0x24;
    PktTagBW bw(buf);
    PktEmpty tag;
    bw.write_len(strlen(s), tag);
    bw.flush();
    pkt_st_bytes(buf, s, strlen(s));
    return true;
}
bool pkt_st_v1(const char* self, PktBuf* buf) {
    pkt_st_u16(buf, 0x3646u);
    pkt_st_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    const char* s = self + 0x24;
    PktTagBW bw(buf);
    PktEmpty tag;
    bw.write_len(strlen(s), tag);
    bw.flush();
    pkt_st_bytes(buf, s, strlen(s));
    return true;
}
bool pkt_st_v2(const char* self, PktBuf* buf) {
    pkt_st_u16(buf, 0x36afu);
    pkt_st_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    const char* s = self + 0x24;
    PktTagBW bw(buf);
    PktEmpty tag;
    bw.write_len(strlen(s), tag);
    bw.flush();
    pkt_st_bytes(buf, s, strlen(s));
    return true;
}
bool pkt_st_v3(const char* self, PktBuf* buf) {
    pkt_st_u16(buf, 0x36b0u);
    pkt_st_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    const char* s = self + 0x24;
    PktTagBW bw(buf);
    PktEmpty tag;
    bw.write_len(strlen(s), tag);
    bw.flush();
    pkt_st_bytes(buf, s, strlen(s));
    return true;
}
bool pkt_st_v4(const char* self, PktBuf* buf) {
    pkt_st_u16(buf, 0x36b4u);
    pkt_st_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    const char* s = self + 0x24;
    PktTagBW bw(buf);
    PktEmpty tag;
    bw.write_len(strlen(s), tag);
    bw.flush();
    pkt_st_bytes(buf, s, strlen(s));
    return true;
}
bool pkt_st_v5(const char* self, PktBuf* buf) {
    pkt_st_u16(buf, 0x3709u);
    pkt_st_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    const char* s = self + 0x24;
    PktTagBW bw(buf);
    PktEmpty tag;
    bw.write_len(strlen(s), tag);
    bw.flush();
    pkt_st_bytes(buf, s, strlen(s));
    return true;
}
bool pkt_st_v6(const char* self, PktBuf* buf) {
    pkt_st_u16(buf, 0x37c9u);
    pkt_st_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    const char* s = self + 0x24;
    PktTagBW bw(buf);
    PktEmpty tag;
    bw.write_len(strlen(s), tag);
    bw.flush();
    pkt_st_bytes(buf, s, strlen(s));
    return true;
}
} // namespace wow
