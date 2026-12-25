namespace wow {
short pktv2_dclass(double v);
bool pktv2_sub(const void* obj);
bool pktv2_sub_u32(unsigned int v);
bool pktv2_sub_p(const void* ptr);

struct Pktv2VObj {
    virtual bool v0() const = 0;
    virtual bool v1() const = 0;
    virtual bool v2() const = 0;
    virtual bool v3() const = 0;
    virtual bool v4() const = 0;
};

static __forceinline bool pktv2_str_ok(const char* s, unsigned int max_len) {
    unsigned char found = 0;
    unsigned int i = 0;
    while (!found) {
        if (i >= max_len) return false;
        found |= (s[i] == 0);
        ++i;
    }
    return true;
}

bool pktv2_v0(const char* self) {
    if (((*reinterpret_cast<const unsigned char*>(self + 0x88) & 0x1u) == 0)) return false;
    if (!pktv2_sub(self + 0x0)) return false;
    return true;
}
bool pktv2_v1(const char* self) {
    if (((*reinterpret_cast<const unsigned int*>(self + 0x28) & 0x1800u) != 0)) return false;
    { const void* p = *reinterpret_cast<const void* const*>(self + 0x20); if (!p || pktv2_sub_p(p)) return false; }
    return true;
}
bool pktv2_v2(const char* self) {
    if (pktv2_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x18))) > 0) return false;
    if (!pktv2_str_ok(self + 0x1c, 0x100u)) return false;
    return true;
}
bool pktv2_v3(const char* self) {
    if (pktv2_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x44))) > 0) return false;
    if (*reinterpret_cast<const unsigned char*>(self + 0x18) && static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x10) >> 58) >= 0x35u) return false;
    return true;
}
bool pktv2_v4(const char* self) {
    if (pktv2_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x218))) > 0) return false;
    if (pktv2_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x21c))) > 0) return false;
    if (pktv2_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x220))) > 0) return false;
    if (!pktv2_str_ok(self + 0x4, 0x80u)) return false;
    if (!pktv2_str_ok(self + 0x84, 0x190u)) return false;
    return true;
}
bool pktv2_v5(const char* self) {
    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x8) >> 58) >= 0x35u) return false;
    if (pktv2_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x18))) > 0) return false;
    if (pktv2_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x14))) > 0) return false;
    if (pktv2_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x10))) > 0) return false;
    if (pktv2_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x1c))) > 0) return false;
    if (!pktv2_str_ok(self + 0x20, 0x80u)) return false;
    if (!pktv2_str_ok(self + 0xa0, 0x80u)) return false;
    return true;
}
bool pktv2_v6(const char* self) {
    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x8) >> 58) >= 0x35u) return false;
    if (pktv2_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x20))) > 0) return false;
    if (!pktv2_str_ok(self + 0x24, 0x31u)) return false;
    if (!pktv2_str_ok(self + 0x5c, 0x81u)) return false;
    if (!pktv2_str_ok(self + 0xdd, 0x81u)) return false;
    return true;
}
bool pktv2_v7(const char* self) {
    { const void* p = *reinterpret_cast<const void* const*>(self + 0x38); if (!p || !pktv2_sub_p(p)) return false; }
    return true;
}
bool pktv2_v8(const char* self) {
    { const void* p = *reinterpret_cast<const void* const*>(self + 0x2f8); if (!p || !pktv2_sub_p(p)) return false; }
    return true;
}
bool pktv2_v9(const char* self) {
    { const void* p = *reinterpret_cast<const void* const*>(self + 0x300); if (!p || !pktv2_sub_p(p)) return false; }
    return true;
}
bool pktv2_v10(const char* self) {
    { const void* p = *reinterpret_cast<const void* const*>(self + 0x308); if (!p || !pktv2_sub_p(p)) return false; }
    return true;
}
bool pktv2_v11(const char* self) {
    { const Pktv2VObj* p = *reinterpret_cast<const Pktv2VObj* const*>(self + 0x98); if (!p || !p->v1()) return false; }
    return true;
}
bool pktv2_v12(const char* self) {
    if (!pktv2_sub(self + 0x0)) return false;
    if (!pktv2_str_ok(self + 0x1d4, 0x61u)) return false;
    return true;
}
bool pktv2_v13(const char* self) {
    if (!pktv2_sub(self + 0x0)) return false;
    if (!pktv2_sub(self + 0x24)) return false;
    return true;
}
} // namespace wow
