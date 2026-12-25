namespace wow {
struct PktBuf {
    unsigned char pad[0x18];
    unsigned int size;
    unsigned int pos;
};
void pkt_rg_u8(PktBuf* buf, unsigned char* out);
void pkt_rg_u16(PktBuf* buf, unsigned short* out);
void pkt_rg_u32(PktBuf* buf, unsigned int* out);
void pkt_rg_flt(PktBuf* buf, float* out);
void pkt_rg_u64(PktBuf* buf, unsigned long long* out);
void pkt_rg_guid(PktBuf* buf, void* out);
void pkt_rg_sub_sb(void* self, PktBuf* buf);
bool pkt_rg_sub_sb_b(void* self, PktBuf* buf);
void pkt_rg_sub_bs(PktBuf* buf, void* self);

bool pkt_rg_v0(char* self, PktBuf* buf) {
    pkt_rg_guid(buf, self + 0x0);
    { unsigned int gt = static_cast<unsigned int>(*reinterpret_cast<unsigned long long*>(self + 0x8) >> 58); if (gt != 0x1cu && gt != 0u) return false; }
    { unsigned int t = 0; pkt_rg_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x10) = t; }
    { unsigned int t = 0; pkt_rg_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x14) = t; }
    return buf->pos <= buf->size;
}
bool pkt_rg_v1(char* self, PktBuf* buf) {
    pkt_rg_guid(buf, self + 0x0);
    { unsigned int gt = static_cast<unsigned int>(*reinterpret_cast<unsigned long long*>(self + 0x8) >> 58); if (gt != 0x1eu && gt != 0u) return false; }
    return buf->pos <= buf->size;
}
bool pkt_rg_v2(char* self, PktBuf* buf) {
    pkt_rg_guid(buf, self + 0x0);
    { unsigned int gt = static_cast<unsigned int>(*reinterpret_cast<unsigned long long*>(self + 0x8) >> 58); if (gt != 0x1eu && gt != 0u) return false; }
    { unsigned long long t = 0; pkt_rg_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x10) = t; }
    return buf->pos <= buf->size;
}
bool pkt_rg_v3(char* self, PktBuf* buf) {
    pkt_rg_guid(buf, self + 0x0);
    if (static_cast<unsigned char>(*reinterpret_cast<unsigned long long*>(self + 0x8) >> 58) >= 0x35u) return false;
    return buf->pos <= buf->size;
}
bool pkt_rg_v4(char* self, PktBuf* buf) {
    pkt_rg_guid(buf, self + 0x0);
    if (static_cast<unsigned char>(*reinterpret_cast<unsigned long long*>(self + 0x8) >> 58) >= 0x35u) return false;
    pkt_rg_sub_sb(self + 0x10, buf);
    return buf->pos <= buf->size;
}
bool pkt_rg_v5(char* self, PktBuf* buf) {
    pkt_rg_guid(buf, self + 0x0);
    if (static_cast<unsigned char>(*reinterpret_cast<unsigned long long*>(self + 0x8) >> 58) >= 0x35u) return false;
    { unsigned char t = 0; pkt_rg_u8(buf, &t); bool b0 = (t >= 0x80u); t <<= 1; bool b1 = (t & 0x80u) != 0; *reinterpret_cast<bool*>(self + 0x10) = b0; *reinterpret_cast<bool*>(self + 0x11) = b1; }
    return buf->pos <= buf->size;
}
bool pkt_rg_v6(char* self, PktBuf* buf) {
    pkt_rg_guid(buf, self + 0x0);
    if ((static_cast<unsigned char>(*reinterpret_cast<unsigned long long*>(self + 0x8) >> 58) & 0xfdu) != 0) return false;
    return buf->pos <= buf->size;
}
bool pkt_rg_v7(char* self, PktBuf* buf) {
    { unsigned int t = 0; pkt_rg_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x0) = t; }
    pkt_rg_sub_bs(buf, self + 0x4);
    pkt_rg_guid(buf, self + 0x20);
    if (static_cast<unsigned char>(*reinterpret_cast<unsigned long long*>(self + 0x28) >> 58) >= 0x35u) return false;
    { unsigned int t = 0; pkt_rg_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x30) = t; }
    { unsigned int t = 0; pkt_rg_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x34) = t; }
    return buf->pos <= buf->size;
}
bool pkt_rg_v8(char* self, PktBuf* buf) {
    { unsigned long long t = 0; pkt_rg_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x0) = t; }
    pkt_rg_guid(buf, self + 0x8);
    { unsigned int gt = static_cast<unsigned int>(*reinterpret_cast<unsigned long long*>(self + 0x10) >> 58); if (gt != 0x1du && gt != 0u) return false; }
    { unsigned long long t = 0; pkt_rg_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x18) = t; }
    return buf->pos <= buf->size;
}
} // namespace wow
