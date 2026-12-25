extern "C" unsigned long long strlen(const char*);
#pragma intrinsic(strlen)
namespace wow {
struct PktBuf;
void pkt_s_u8(PktBuf* buf, unsigned long long v);
void pkt_s_u16(PktBuf* buf, unsigned short v);
void pkt_s_u32(PktBuf* buf, unsigned int v);
void pkt_s_u64(PktBuf* buf, unsigned long long v);
void pkt_s_bytes(PktBuf* buf, const void* ptr, unsigned long long len);
void pkt_s_ref(PktBuf* buf, const void* obj);

struct PktStrBW {
    PktBuf* buf;
    unsigned char cur;
    unsigned char pos;
    __forceinline PktStrBW(PktBuf* b) : buf(b), cur(0), pos(0) {}
    void flush();
    __forceinline void write_bit(unsigned int v) {
        if (v == (v & 1)) {
            cur = static_cast<unsigned char>((cur << 1) | v);
            ++pos;
            if (pos == 8) {
                pkt_s_u8(buf, cur);
                cur = 0;
                pos = 0;
            }
        }
    }
};

bool pkt_s_v0(const char* self, PktBuf* buf) {
    pkt_s_u16(buf, 0x3638u);
    pkt_s_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    PktStrBW bw(buf);
    const char* s = self + 0x24;
    pkt_s_u8(buf, strlen(s));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x124));
    bw.flush();
    pkt_s_bytes(buf, s, strlen(s));
    return true;
}
bool pkt_s_v1(const char* self, PktBuf* buf) {
    pkt_s_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    PktStrBW bw(buf);
    const char* s = self + 0x24;
    pkt_s_u8(buf, strlen(s));
    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x124));
    bw.flush();
    pkt_s_bytes(buf, s, strlen(s));
    return true;
}
bool pkt_s_v2(const char* self, PktBuf* buf) {
    pkt_s_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x0));
    PktStrBW bw(buf);
    const char* s = self + 0x4;
    pkt_s_u8(buf, strlen(s));
    bw.flush();
    pkt_s_bytes(buf, s, strlen(s));
    return true;
}
bool pkt_s_v3(const char* self, PktBuf* buf) {
    pkt_s_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x20));
    PktStrBW bw(buf);
    const char* s = self + 0x24;
    pkt_s_u8(buf, strlen(s));
    bw.flush();
    pkt_s_bytes(buf, s, strlen(s));
    return true;
}
} // namespace wow
