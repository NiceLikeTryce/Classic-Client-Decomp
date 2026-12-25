extern "C" unsigned long long strlen(const char*);
#pragma intrinsic(strlen)
namespace wow {
struct PktBuf;
struct PktEmpty3 {};
void pkt_st3_u8(PktBuf* buf, unsigned long long v);
void pkt_st3_u16(PktBuf* buf, unsigned short v);
void pkt_st3_u32(PktBuf* buf, unsigned int v);
void pkt_st3_u64(PktBuf* buf, unsigned long long v);
void pkt_st3_bytes(PktBuf* buf, const void* ptr, unsigned long long len);

struct PktTagBW3 {
    PktBuf* buf;
    unsigned char cur;
    unsigned char pos;
    __forceinline PktTagBW3(PktBuf* b) : buf(b), cur(0), pos(0) {}
    void write_len(unsigned long long len, PktEmpty3 tag);
    void flush();
    __forceinline void write_bit(unsigned int v) {
        if (v == (v & 1)) {
            cur = static_cast<unsigned char>((cur << 1) | v);
            ++pos;
            if (pos == 8) {
                pkt_st3_u8(buf, cur);
                cur = 0;
                pos = 0;
            }
        }
    }
};

bool pkt_st3_v0(const char* self, PktBuf* buf) {
    PktTagBW3 bw(buf);
    PktEmpty3 t0; bw.write_len(strlen(self + 0x0), t0);
    PktEmpty3 t1; bw.write_len(strlen(self + 0x20), t1);
    bw.flush();
    pkt_st3_bytes(buf, self + 0x0, strlen(self + 0x0));
    pkt_st3_bytes(buf, self + 0x20, strlen(self + 0x20));
    return true;
}
bool pkt_st3_v1(const char* self, PktBuf* buf) {
    PktTagBW3 bw(buf);
    PktEmpty3 t0; bw.write_len(strlen(self + 0x0), t0);
    PktEmpty3 t1; bw.write_len(strlen(self + 0x40), t1);
    bw.flush();
    pkt_st3_bytes(buf, self + 0x0, strlen(self + 0x0));
    pkt_st3_bytes(buf, self + 0x40, strlen(self + 0x40));
    return true;
}
bool pkt_st3_v2(const char* self, PktBuf* buf) {
    PktTagBW3 bw(buf);
    PktEmpty3 t0; bw.write_len(strlen(self + 0x0), t0);
    PktEmpty3 t1; bw.write_len(strlen(self + 0x40), t1);
    bw.flush();
    pkt_st3_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x80));
    pkt_st3_bytes(buf, self + 0x0, strlen(self + 0x0));
    pkt_st3_bytes(buf, self + 0x40, strlen(self + 0x40));
    return true;
}
bool pkt_st3_v3(const char* self, PktBuf* buf) {
    PktTagBW3 bw(buf);
    PktEmpty3 t0; bw.write_len(strlen(self + 0x0), t0);
    PktEmpty3 t1; bw.write_len(strlen(self + 0x44), t1);
    bw.flush();
    pkt_st3_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x40));
    pkt_st3_bytes(buf, self + 0x0, strlen(self + 0x0));
    pkt_st3_bytes(buf, self + 0x44, strlen(self + 0x44));
    return true;
}
bool pkt_st3_v4(const char* self, PktBuf* buf) {
    PktTagBW3 bw(buf);
    PktEmpty3 t0; bw.write_len(strlen(self + 0x20), t0);
    PktEmpty3 t1; bw.write_len(strlen(self + 0xa0), t1);
    bw.flush();
    pkt_st3_bytes(buf, self + 0x20, strlen(self + 0x20));
    pkt_st3_bytes(buf, self + 0xa0, strlen(self + 0xa0));
    return true;
}
} // namespace wow
