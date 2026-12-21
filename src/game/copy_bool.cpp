
namespace wow {
struct CopyB {
    unsigned char raw[0x800];
    unsigned char& b8(int off) { return raw[off]; }
    const unsigned char& b8(int off) const { return raw[off]; }
    unsigned short& u16(int off) { return *reinterpret_cast<unsigned short*>(raw + off); }
    const unsigned short& u16(int off) const { return *reinterpret_cast<const unsigned short*>(raw + off); }
    unsigned int& u32(int off) { return *reinterpret_cast<unsigned int*>(raw + off); }
    const unsigned int& u32(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    unsigned long long& u64(int off) { return *reinterpret_cast<unsigned long long*>(raw + off); }
    const unsigned long long& u64(int off) const { return *reinterpret_cast<const unsigned long long*>(raw + off); }
    void* ptr(int off) { return raw + off; }
    const void* ptr(int off) const { return raw + off; }
};
extern void cb_call0(void* dst, const void* src);
extern void cb_call1(void* dst, const void* src);
extern void cb_call2(void* dst, const void* src);
extern void cb_call3(void* dst, const void* src);
extern void cb_call4(void* dst, const void* src);
extern void cb_call5(void* dst, const void* src);
}

namespace wow {
bool sub_140A664F0(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    dst->u32(0x4d0) = src->u32(0x4d0);
    return true;
}
bool sub_140A69750(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    cb_call1(dst->ptr(0x38), src->ptr(0x38));
    dst->u64(0x50) = src->u64(0x50);
    dst->b8(0x58) = src->b8(0x58);
    return true;
}
bool sub_140A697B0(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    dst->u64(0x38) = src->u64(0x38);
    dst->b8(0x40) = src->b8(0x40);
    return true;
}
bool sub_140A9EB20(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    dst->b8(0x38) = src->b8(0x38);
    return true;
}
bool sub_140B45430(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    dst->b8(0x78) = src->b8(0x78);
    return true;
}
bool sub_140B46060(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    cb_call1(dst->ptr(0x38), src->ptr(0x38));
    return true;
}
bool sub_140B4EC20(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    cb_call1(dst->ptr(0x50), src->ptr(0x50));
    return true;
}
bool sub_140B4FB00(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    cb_call1(dst->ptr(0x38), src->ptr(0x38));
    return true;
}
bool sub_140B54510(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    cb_call1(dst->ptr(0xe8), src->ptr(0xe8));
    return true;
}
bool sub_140BF4400(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x8), src->ptr(0x8));
    dst->u32(0x0) = src->u32(0x0);
    dst->u32(0x80) = src->u32(0x80);
    return true;
}
bool sub_140C19E40(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    cb_call1(dst->ptr(0x38), src->ptr(0x38));
    return true;
}
bool sub_1424BB9A0(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    cb_call1(dst->ptr(0x38), src->ptr(0x38));
    cb_call2(dst->ptr(0x50), src->ptr(0x50));
    return true;
}
bool sub_1424C5FA0(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    dst->u32(0x108) = src->u32(0x108);
    return true;
}
bool sub_1424C8D50(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    dst->u32(0x140) = src->u32(0x140);
    dst->b8(0x144) = src->b8(0x144);
    dst->u64(0x148) = src->u64(0x148);
    return true;
}
bool sub_1424D4B40(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    dst->b8(0x38) = src->b8(0x38);
    dst->b8(0x39) = src->b8(0x39);
    return true;
}
bool sub_1424D4BE0(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    dst->b8(0x38) = src->b8(0x38);
    dst->b8(0x39) = src->b8(0x39);
    dst->b8(0x3a) = src->b8(0x3a);
    return true;
}
bool sub_1424D4C40(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    dst->b8(0x38) = src->b8(0x38);
    dst->b8(0x39) = src->b8(0x39);
    dst->b8(0x3a) = src->b8(0x3a);
    dst->b8(0x3b) = src->b8(0x3b);
    dst->u32(0x3c) = src->u32(0x3c);
    return true;
}
bool sub_1424D4CA0(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    dst->b8(0x38) = src->b8(0x38);
    dst->b8(0x39) = src->b8(0x39);
    dst->b8(0x3a) = src->b8(0x3a);
    dst->b8(0x3b) = src->b8(0x3b);
    return true;
}
bool sub_1424D9650(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    dst->u32(0x108) = src->u32(0x108);
    dst->u32(0x10c) = src->u32(0x10c);
    return true;
}
bool sub_1424EB300(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    cb_call1(dst->ptr(0x60), src->ptr(0x60));
    return true;
}
bool sub_1424EB590(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    dst->u32(0x68) = src->u32(0x68);
    dst->u32(0x6c) = src->u32(0x6c);
    dst->u32(0x70) = src->u32(0x70);
    dst->b8(0x74) = src->b8(0x74);
    dst->b8(0x75) = src->b8(0x75);
    dst->b8(0x76) = src->b8(0x76);
    return true;
}
bool sub_1424EB7A0(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    dst->u32(0x68) = src->u32(0x68);
    dst->u32(0x6c) = src->u32(0x6c);
    dst->b8(0x70) = src->b8(0x70);
    return true;
}
bool sub_1424EB7F0(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    dst->u32(0x68) = src->u32(0x68);
    dst->u32(0x6c) = src->u32(0x6c);
    dst->b8(0x70) = src->b8(0x70);
    dst->b8(0x71) = src->b8(0x71);
    dst->b8(0x72) = src->b8(0x72);
    return true;
}
bool sub_1424EB850(CopyB* dst, const CopyB* src) {
    if (dst == src) return false;
    cb_call0(dst->ptr(0x20), src->ptr(0x20));
    dst->u32(0x68) = src->u32(0x68);
    dst->u32(0x6c) = src->u32(0x6c);
    dst->b8(0x70) = src->b8(0x70);
    dst->b8(0x72) = src->b8(0x72);
    dst->b8(0x71) = src->b8(0x71);
    dst->b8(0x73) = src->b8(0x73);
    return true;
}
} // namespace wow

namespace wow {
struct ArrC {
    void* ptr; unsigned int count; unsigned int cap;
    void clear();
    void copy(const void* src, unsigned int n);
    __forceinline void assign(const ArrC& o) { if (&o != this) { clear(); if (o.ptr) copy(o.ptr, o.count); } }
};
struct CopyArr2 { ArrC a0; ArrC a1; unsigned char b0; unsigned char b1; };
bool sub_140A64F90(CopyArr2* dst, const CopyArr2* src) {
    if (dst == src) return false;
    dst->b0 = src->b0; dst->b1 = src->b1;
    dst->a0.assign(src->a0); dst->a1.assign(src->a1);
    return true;
}
struct CopyArr1 { ArrC a0; ArrC a1; };
bool sub_140BF3ED0(CopyArr1* dst, const CopyArr1* src) {
    if (dst == src) return false;
    dst->a0.assign(src->a0); dst->a1.assign(src->a1);
    return true;
}
} // namespace wow

namespace wow {
struct CopyB28 {
    unsigned char raw[0x400];
    unsigned char& b8(int off) { return raw[off]; }
    const unsigned char& b8(int off) const { return raw[off]; }
    unsigned short& u16(int off) { return *reinterpret_cast<unsigned short*>(raw + off); }
    const unsigned short& u16(int off) const { return *reinterpret_cast<const unsigned short*>(raw + off); }
    unsigned int& u32(int off) { return *reinterpret_cast<unsigned int*>(raw + off); }
    const unsigned int& u32(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    unsigned long long& u64(int off) { return *reinterpret_cast<unsigned long long*>(raw + off); }
    const unsigned long long& u64(int off) const { return *reinterpret_cast<const unsigned long long*>(raw + off); }
    void* ptr(int off) { return raw + off; }
    const void* ptr(int off) const { return raw + off; }
};
extern void cb28_call(void* dst, const void* src);
}

namespace wow {
bool sub_140A660F0(CopyB28* dst, const CopyB28* src) {
    if (dst == src) return false;
    dst->u32(0x38) = src->u32(0x38);
    dst->u16(0x3c) = src->u16(0x3c);
    cb28_call(dst->ptr(0x20), src->ptr(0x20));
    return true;
}
bool sub_140B4A7C0(CopyB28* dst, const CopyB28* src) {
    if (dst == src) return false;
    dst->b8(0x38) = src->b8(0x38);
    cb28_call(dst->ptr(0x20), src->ptr(0x20));
    return true;
}
bool sub_140B52D80(CopyB28* dst, const CopyB28* src) {
    if (dst == src) return false;
    dst->u32(0x0) = src->u32(0x0);
    dst->u64(0x8) = src->u64(0x8);
    cb28_call(dst->ptr(0x10), src->ptr(0x10));
    return true;
}
bool sub_140B53DB0(CopyB28* dst, const CopyB28* src) {
    if (dst == src) return false;
    dst->u16(0x0) = src->u16(0x0);
    cb28_call(dst->ptr(0x8), src->ptr(0x8));
    return true;
}
bool sub_140BA6F30(CopyB28* dst, const CopyB28* src) {
    if (dst == src) return false;
    dst->u32(0x0) = src->u32(0x0);
    cb28_call(dst->ptr(0x8), src->ptr(0x8));
    return true;
}
bool sub_140BF23C0(CopyB28* dst, const CopyB28* src) {
    if (dst == src) return false;
    dst->b8(0x0) = src->b8(0x0);
    cb28_call(dst->ptr(0x8), src->ptr(0x8));
    return true;
}
bool sub_140BF39F0(CopyB28* dst, const CopyB28* src) {
    if (dst == src) return false;
    dst->u32(0x0) = src->u32(0x0);
    cb28_call(dst->ptr(0x8), src->ptr(0x8));
    return true;
}
bool sub_140C408E0(CopyB28* dst, const CopyB28* src) {
    if (dst == src) return false;
    dst->u64(0x20) = src->u64(0x20);
    cb28_call(dst->ptr(0x28), src->ptr(0x28));
    return true;
}
} // namespace wow
