
namespace wow {
struct PbUnkBuf { void* pad0; unsigned long long count; };
struct PbSer {
    unsigned char raw[0x200];
    PbUnkBuf* unk() const { return *reinterpret_cast<PbUnkBuf* const*>(raw + 8); }
    PbUnkBuf* const* unk_ptr() const { return reinterpret_cast<PbUnkBuf* const*>(raw + 8); }
    unsigned int hb(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    bool has_bit(int off, int b) const { return ((hb(off) >> b) & 1u) != 0; }
    const void* ptr_at(int off) const { return *reinterpret_cast<const void* const*>(raw + off); }
    unsigned long long u64_at(int off) const { return *reinterpret_cast<const unsigned long long*>(raw + off); }
    unsigned int u32_at(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    unsigned char b8_at(int off) const { return *reinterpret_cast<const unsigned char*>(raw + off); }
    float f32_at(int off) const { return *reinterpret_cast<const float*>(raw + off); }
    int u32_i_at(int off) const { return *reinterpret_cast<const int*>(raw + off); }
    const void* const* ptr_arr(int off) const { return *reinterpret_cast<const void* const* const*>(raw + off); }
    const unsigned int* u32_arr(int off) const { return *reinterpret_cast<const unsigned int* const*>(raw + off); }
    const unsigned long long* u64_arr(int off) const { return *reinterpret_cast<const unsigned long long* const*>(raw + off); }
    const unsigned char* b8_arr(int off) const { return *reinterpret_cast<const unsigned char* const*>(raw + off); }
    double f64_at(int off) const { return *reinterpret_cast<const double*>(raw + off); }
};
extern PbSer* g_pb_def;
extern void pb_ser_str_a(int field, const void* s, void* out);
extern void pb_ser_str_b(int field, const void* s, void* out);
extern void pb_ser_u64_a(int field, unsigned long long v, void* out);
extern void pb_ser_u64_b(int field, unsigned long long v, void* out);
extern void pb_ser_u64_c(int field, unsigned long long v, void* out);
extern void pb_ser_u32_a(int field, unsigned int v, void* out);
extern void pb_ser_u32_b(int field, unsigned int v, void* out);
extern void pb_ser_b8(int field, unsigned char v, void* out);
extern void pb_ser_f32(int field, unsigned int v, void* out);
extern void pb_ser_f64(int field, double v, void* out);
extern void pb_ser_unknown(PbUnkBuf* const* unk, void* out);
}

namespace wow {
void sub_141585070(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u32_a(1, self->u32_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u32_a(2, self->u32_at(0x1c), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u32_a(3, self->u32_at(0x20), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_u32_a(4, self->u32_at(0x24), out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_u32_a(5, self->u32_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141585130(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u64_a(1, self->u64_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u32_a(2, self->u32_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u32_a(3, self->u32_at(0x24), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_1415866E0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u32_b(1, self->u32_at(0x30), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_str_b(2, self->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(3, p, out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(4, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_1415878A0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u32_b(1, self->u32_at(0x28), out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_1415888F0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u32_b(1, self->u32_at(0x28), out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141589A30(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u32_a(1, self->u32_at(0x28), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_str_b(2, self->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141D9A8A0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u64_a(1, self->u64_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_b8(2, self->b8_at(0x24), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u32_b(3, self->u32_at(0x20), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_b8(4, self->b8_at(0x25), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141D9A950(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_str_b(1, self->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_b8(3, self->b8_at(0x2c), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_u32_b(4, self->u32_at(0x28), out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_b8(5, self->b8_at(0x2d), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141D9AC10(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_b8(2, self->b8_at(0x28), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DB5890(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_b8(1, self->b8_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_b8(2, self->b8_at(0x19), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_b8(3, self->b8_at(0x1a), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_b8(4, self->b8_at(0x1b), out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_b8(6, self->b8_at(0x1c), out);
    }
    if (self->has_bit(0x10, 5)) {
        pb_ser_b8(7, self->b8_at(0x1d), out);
    }
    if (self->has_bit(0x10, 6)) {
        pb_ser_b8(8, self->b8_at(0x1e), out);
    }
    if (self->has_bit(0x10, 7)) {
        pb_ser_b8(9, self->b8_at(0x1f), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DB5E00(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_f32(1, self->u32_at(0x28), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_str_b(2, self->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(3, p, out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_str_b(4, self->ptr_at(0x30), out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_str_b(5, self->ptr_at(0x38), out);
    }
    if (self->has_bit(0x10, 5)) {
        pb_ser_u32_a(10, self->u32_at(0x2c), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DB61F0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u32_a(1, self->u32_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u32_a(2, self->u32_at(0x1c), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DB6280(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_b8(1, self->b8_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_b8(2, self->b8_at(0x19), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_b8(3, self->b8_at(0x1a), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_b8(4, self->b8_at(0x1b), out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_b8(5, self->b8_at(0x1c), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DB6340(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_f32(2, self->u32_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_f32(3, self->u32_at(0x1c), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_f32(4, self->u32_at(0x20), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_f32(5, self->u32_at(0x24), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DB63E0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_f32(1, self->u32_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_f32(2, self->u32_at(0x1c), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u32_a(3, self->u32_at(0x20), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DB6510(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(4, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DB67F0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u32_a(3, self->u32_at(0x20), out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(4, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_b8(5, self->b8_at(0x24), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_b8(6, self->b8_at(0x25), out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_b8(7, self->b8_at(0x26), out);
    }
    if (self->has_bit(0x10, 5)) {
        pb_ser_u64_a(8, self->u64_at(0x28), out);
    }
    if (self->has_bit(0x10, 6)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(9, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DB6910(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_str_b(1, self->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u32_a(2, self->u32_at(0x28), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_str_b(3, self->ptr_at(0x20), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DB6A00(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_b8(4, self->b8_at(0x20), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_b8(5, self->b8_at(0x21), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(6, self->u64_at(0x18), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_f32(7, self->u32_at(0x24), out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_b8(8, self->b8_at(0x22), out);
    }
    if (self->has_bit(0x10, 5)) {
        pb_ser_b8(9, self->b8_at(0x23), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DB6AE0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_b8(3, self->b8_at(0x20), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(5, self->u64_at(0x18), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_b8(6, self->b8_at(0x21), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_b8(7, self->b8_at(0x22), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DB6B90(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u32_a(1, self->u32_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u32_a(2, self->u32_at(0x1c), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u32_a(3, self->u32_at(0x20), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_u32_a(4, self->u32_at(0x24), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DB6F90(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_b8(3, self->b8_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_b8(4, self->b8_at(0x19), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_b8(5, self->b8_at(0x1a), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_u32_b(6, self->u32_at(0x1c), out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_b8(7, self->b8_at(0x1b), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DB7110(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u64_a(1, self->u64_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(4, p, out);
    }
    if (self->has_bit(0x10, 4)) {
        const void* p = self->ptr_at(0x38);
        if (!p) p = g_pb_def->ptr_at(0x38);
        pb_ser_str_a(5, p, out);
    }
    if (self->has_bit(0x10, 5)) {
        const void* p = self->ptr_at(0x40);
        if (!p) p = g_pb_def->ptr_at(0x40);
        pb_ser_str_a(6, p, out);
    }
    if (self->has_bit(0x10, 6)) {
        pb_ser_u64_a(7, self->u64_at(0x48), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DC56D0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u64_a(1, self->u64_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u32_a(3, self->u32_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_u32_b(4, self->u32_at(0x2c), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DD1E50(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u64_a(1, self->u64_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(4, p, out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_b8(5, self->b8_at(0x50), out);
    }
    if (self->has_bit(0x10, 5)) {
        const void* p = self->ptr_at(0x38);
        if (!p) p = g_pb_def->ptr_at(0x38);
        pb_ser_str_a(6, p, out);
    }
    if (self->has_bit(0x10, 6)) {
        const void* p = self->ptr_at(0x40);
        if (!p) p = g_pb_def->ptr_at(0x40);
        pb_ser_str_a(7, p, out);
    }
    if (self->has_bit(0x10, 7)) {
        const void* p = self->ptr_at(0x48);
        if (!p) p = g_pb_def->ptr_at(0x48);
        pb_ser_str_a(8, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DD1FC0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u64_a(1, self->u64_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DD24A0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u32_b(2, self->u32_at(0x28), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DD2540(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u64_a(1, self->u64_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DE2D50(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_str_b(1, self->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141DFE5E0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u32_a(1, self->u32_at(0x28), out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(3, p, out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_b8(4, self->b8_at(0x2c), out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_b8(5, self->b8_at(0x2d), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E26230(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_b(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E262D0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_b(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E26370(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E26420(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E26550(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E26700(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E267B0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(4, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E269C0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E26A70(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E26B80(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_b(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E26C20(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_b(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E26CC0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(4, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E26E70(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E26F10(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_str_b(3, self->ptr_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E26FB0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(4, p, out);
    }
    if (self->has_bit(0x10, 4)) {
        const void* p = self->ptr_at(0x38);
        if (!p) p = g_pb_def->ptr_at(0x38);
        pb_ser_str_a(5, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E27100(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E27210(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E27350(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E274E0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E27680(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_b(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E27780(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E27820(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E27930(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(4, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E279D0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(4, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E27AA0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(4, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E27BD0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E27CD0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_u32_a(4, self->u32_at(0x30), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E27E10(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E27F90(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_b(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E28090(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E28210(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E282B0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E28360(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(4, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E28430(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E285E0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E28690(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_b(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E28730(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E287E0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E28890(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E28930(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_b8(4, self->b8_at(0x30), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E289F0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_u32_b(4, self->u32_at(0x30), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E28C00(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E28E00(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E28EB0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E28F60(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(5, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E29040(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(5, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E29110(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E48A30(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u32_a(1, self->u32_at(0x28), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x18), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E48AC0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_str_b(1, self->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_str_b(2, self->ptr_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_str_b(3, self->ptr_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_str_b(4, self->ptr_at(0x30), out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_str_b(5, self->ptr_at(0x38), out);
    }
    if (self->has_bit(0x10, 5)) {
        pb_ser_u32_b(6, self->u32_at(0x40), out);
    }
    if (self->has_bit(0x10, 6)) {
        pb_ser_b8(7, self->b8_at(0x44), out);
    }
    if (self->has_bit(0x10, 7)) {
        pb_ser_b8(10, self->b8_at(0x45), out);
    }
    if (self->has_bit(0x10, 8)) {
        pb_ser_u64_c(12, self->u64_at(0x48), out);
    }
    if (self->has_bit(0x10, 9)) {
        pb_ser_str_b(14, self->ptr_at(0x50), out);
    }
    if (self->has_bit(0x10, 10)) {
        pb_ser_str_b(15, self->ptr_at(0x58), out);
    }
    if (self->has_bit(0x10, 11)) {
        pb_ser_str_b(16, self->ptr_at(0x60), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E48E20(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_c(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_c(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E49080(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u32_a(1, self->u32_at(0x20), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_str_b(2, self->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_b8(3, self->b8_at(0x24), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_u64_a(4, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E59FE0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u32_a(1, self->u32_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u32_a(2, self->u32_at(0x1c), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u32_a(3, self->u32_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_u64_a(4, self->u64_at(0x20), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E61A30(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E69740(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_str_b(1, self->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u32_a(2, self->u32_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u32_a(3, self->u32_at(0x24), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E697D0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_str_b(1, self->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_str_b(2, self->ptr_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_str_b(3, self->ptr_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(4, p, out);
    }
    if (self->has_bit(0x10, 4)) {
        const void* p = self->ptr_at(0x38);
        if (!p) p = g_pb_def->ptr_at(0x38);
        pb_ser_str_a(5, p, out);
    }
    if (self->has_bit(0x10, 5)) {
        pb_ser_str_b(6, self->ptr_at(0x40), out);
    }
    if (self->has_bit(0x10, 6)) {
        const void* p = self->ptr_at(0x48);
        if (!p) p = g_pb_def->ptr_at(0x48);
        pb_ser_str_a(8, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E73A60(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u32_a(2, self->u32_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u32_a(3, self->u32_at(0x24), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_u32_a(4, self->u32_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E73B10(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_str_b(1, self->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_c(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E73E90(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_f32(1, self->u32_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u32_a(2, self->u32_at(0x1c), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u32_a(3, self->u32_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_u64_a(4, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_u32_a(5, self->u32_at(0x2c), out);
    }
    if (self->has_bit(0x10, 5)) {
        pb_ser_u32_a(6, self->u32_at(0x50), out);
    }
    if (self->has_bit(0x10, 6)) {
        pb_ser_u64_a(7, self->u64_at(0x30), out);
    }
    if (self->has_bit(0x10, 7)) {
        const void* p = self->ptr_at(0x38);
        if (!p) p = g_pb_def->ptr_at(0x38);
        pb_ser_str_a(8, p, out);
    }
    if (self->has_bit(0x10, 8)) {
        pb_ser_str_b(9, self->ptr_at(0x40), out);
    }
    if (self->has_bit(0x10, 9)) {
        pb_ser_str_b(11, self->ptr_at(0x48), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E77670(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_str_b(1, self->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_str_b(2, self->ptr_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_str_b(3, self->ptr_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_u32_b(4, self->u32_at(0x30), out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_u32_b(5, self->u32_at(0x34), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E83D90(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(4, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E83E40(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_b(4, self->u64_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_u32_b(5, self->u32_at(0x30), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E84240(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(4, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E842F0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(5, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E843A0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(4, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E84520(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(4, self->u64_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(5, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E845F0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(4, self->u64_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(5, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E846C0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(4, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E84760(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(4, self->u64_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(5, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E84920(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(4, p, out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(5, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E84A00(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(4, p, out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(5, p, out);
    }
    if (self->has_bit(0x10, 4)) {
        const void* p = self->ptr_at(0x38);
        if (!p) p = g_pb_def->ptr_at(0x38);
        pb_ser_str_a(10, p, out);
    }
    if (self->has_bit(0x10, 5)) {
        const void* p = self->ptr_at(0x40);
        if (!p) p = g_pb_def->ptr_at(0x40);
        pb_ser_str_a(11, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E84C00(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(4, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E84CB0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_b(4, self->u64_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_u32_b(5, self->u32_at(0x30), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E8FA20(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_b8(3, self->b8_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E961D0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(3, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(4, self->u64_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_u32_b(5, self->u32_at(0x30), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141E96330(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_b(3, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u32_b(4, self->u32_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141EA2A60(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(3, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(5, p, out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(7, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141EA2B50(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(3, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(4, p, out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(5, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141EA2D00(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(3, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(4, p, out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(7, p, out);
    }
    if (self->has_bit(0x10, 4)) {
        const void* p = self->ptr_at(0x38);
        if (!p) p = g_pb_def->ptr_at(0x38);
        pb_ser_str_a(25, p, out);
    }
    if (self->has_bit(0x10, 5)) {
        const void* p = self->ptr_at(0x40);
        if (!p) p = g_pb_def->ptr_at(0x40);
        pb_ser_str_a(26, p, out);
    }
    if (self->has_bit(0x10, 6)) {
        const void* p = self->ptr_at(0x48);
        if (!p) p = g_pb_def->ptr_at(0x48);
        pb_ser_str_a(27, p, out);
    }
    if (self->has_bit(0x10, 7)) {
        const void* p = self->ptr_at(0x50);
        if (!p) p = g_pb_def->ptr_at(0x50);
        pb_ser_str_a(28, p, out);
    }
    if (self->has_bit(0x10, 8)) {
        const void* p = self->ptr_at(0x58);
        if (!p) p = g_pb_def->ptr_at(0x58);
        pb_ser_str_a(29, p, out);
    }
    if (self->has_bit(0x10, 9)) {
        const void* p = self->ptr_at(0x60);
        if (!p) p = g_pb_def->ptr_at(0x60);
        pb_ser_str_a(30, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141EC1C50(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_b8(4, self->b8_at(0x30), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141EC1D20(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_b8(3, self->b8_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141EC1F20(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_b8(4, self->b8_at(0x30), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141EC1FF0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u32_a(2, self->u32_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u32_a(3, self->u32_at(0x24), out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(10, p, out);
    }
    if (self->has_bit(0x10, 4)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(11, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141EC2300(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(10, p, out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(11, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141EC2540(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_str_b(3, self->ptr_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141EC2650(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_b8(2, self->b8_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_b8(3, self->b8_at(0x21), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_b8(4, self->b8_at(0x22), out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_f32(5, self->u32_at(0x24), out);
    }
    if (self->has_bit(0x10, 5)) {
        pb_ser_b8(6, self->b8_at(0x23), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141ED9CB0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_b(3, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(4, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141EDA040(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u32_a(3, self->u32_at(0x28), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(5, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141EDA260(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141EDA3B0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_b(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u32_a(3, self->u32_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141EED210(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141EED2D0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141EF2F40(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_f32(1, self->u32_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_f32(2, self->u32_at(0x1c), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_f32(3, self->u32_at(0x20), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141F03540(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u64_a(1, self->u64_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u32_b(3, self->u32_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_u32_b(4, self->u32_at(0x2c), out);
    }
    if (self->has_bit(0x10, 4)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(5, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141F03720(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u32_b(2, self->u32_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u32_b(3, self->u32_at(0x24), out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(4, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141F06D90(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_f32(1, self->u32_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_f32(2, self->u32_at(0x1c), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_c(3, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_str_b(4, self->ptr_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141F0D3E0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_str_b(3, self->ptr_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141F0D490(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_str_b(3, self->ptr_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141F0D540(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_str_b(1, self->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_f32(5, self->u32_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141F0D5E0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(3, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(4, p, out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(5, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141F126F0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u32_a(1, self->u32_at(0x20), out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_f32(3, self->u32_at(0x24), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141F193D0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u32_b(1, self->u32_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_b8(2, self->b8_at(0x1c), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_b8(3, self->b8_at(0x1d), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_b8(4, self->b8_at(0x1e), out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_str_b(5, self->ptr_at(0x20), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141F268C0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_b8(3, self->b8_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141F26970(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u32_a(3, self->u32_at(0x38), out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(4, p, out);
    }
    if (self->has_bit(0x10, 4)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(5, p, out);
    }
    if (self->has_bit(0x10, 5)) {
        pb_ser_u64_a(6, self->u64_at(0x40), out);
    }
    if (self->has_bit(0x10, 6)) {
        pb_ser_b8(7, self->b8_at(0x3c), out);
    }
    if (self->has_bit(0x10, 7)) {
        const void* p = self->ptr_at(0x48);
        if (!p) p = g_pb_def->ptr_at(0x48);
        pb_ser_str_a(8, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141F26B50(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u64_b(1, self->u64_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_b8(2, self->b8_at(0x38), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_c(3, self->u64_at(0x20), out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(4, p, out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_str_b(5, self->ptr_at(0x30), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141F406E0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u32_a(2, self->u32_at(0x28), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141F40A00(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_u32_a(1, self->u32_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u32_a(2, self->u32_at(0x1c), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_str_b(3, self->ptr_at(0x20), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_f32(4, self->u32_at(0x28), out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_f32(5, self->u32_at(0x2c), out);
    }
    if (self->has_bit(0x10, 5)) {
        pb_ser_u32_a(6, self->u32_at(0x40), out);
    }
    if (self->has_bit(0x10, 6)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(7, p, out);
    }
    if (self->has_bit(0x10, 7)) {
        pb_ser_str_b(8, self->ptr_at(0x38), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141F40DD0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        if (!p) p = g_pb_def->ptr_at(0x18);
        pb_ser_str_a(1, p, out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(2, p, out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        if (!p) p = g_pb_def->ptr_at(0x28);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141F4C470(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_str_b(1, self->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u32_a(4, self->u32_at(0x28), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_str_b(5, self->ptr_at(0x20), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_b8(6, self->b8_at(0x2c), out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_u32_b(7, self->u32_at(0x38), out);
    }
    if (self->has_bit(0x10, 5)) {
        pb_ser_str_b(8, self->ptr_at(0x30), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141F4C550(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_b8(1, self->b8_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_b8(2, self->b8_at(0x19), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_b8(3, self->b8_at(0x1a), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_141F53F70(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_str_b(1, self->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_str_b(2, self->ptr_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_c(3, self->u64_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_1421E8E70(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_str_b(1, self->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_str_b(100, self->ptr_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_b8(200, self->b8_at(0x38), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_str_b(300, self->ptr_at(0x28), out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_str_b(400, self->ptr_at(0x30), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_1421E8F30(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_b8(100, self->b8_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_b8(150, self->b8_at(0x19), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_b8(200, self->b8_at(0x1a), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_b8(201, self->b8_at(0x1b), out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_b8(301, self->b8_at(0x1c), out);
    }
    if (self->has_bit(0x10, 5)) {
        pb_ser_b8(401, self->b8_at(0x1d), out);
    }
    if (self->has_bit(0x10, 6)) {
        pb_ser_str_b(501, self->ptr_at(0x20), out);
    }
    if (self->has_bit(0x10, 7)) {
        pb_ser_str_b(601, self->ptr_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_142245E90(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_str_b(1, self->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u32_b(2, self->u32_at(0x28), out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x20);
        if (!p) p = g_pb_def->ptr_at(0x20);
        pb_ser_str_a(3, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_142245FE0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_str_b(1, self->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 5)) {
        pb_ser_str_b(2, self->ptr_at(0x30), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u32_b(3, self->u32_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u32_b(4, self->u32_at(0x24), out);
    }
    if (self->has_bit(0x10, 3)) {
        pb_ser_u32_b(5, self->u32_at(0x38), out);
    }
    if (self->has_bit(0x10, 4)) {
        pb_ser_str_b(6, self->ptr_at(0x28), out);
    }
    if (self->has_bit(0x10, 6)) {
        pb_ser_str_b(7, self->ptr_at(0x40), out);
    }
    if (self->has_bit(0x10, 8)) {
        const void* p = self->ptr_at(0x48);
        if (!p) p = g_pb_def->ptr_at(0x48);
        pb_ser_str_a(8, p, out);
    }
    if (self->has_bit(0x10, 7)) {
        pb_ser_u32_b(9, self->u32_at(0x3c), out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
void sub_142246780(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_str_b(1, self->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_str_b(2, self->ptr_at(0x20), out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_str_b(3, self->ptr_at(0x28), out);
    }
    if (self->has_bit(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        if (!p) p = g_pb_def->ptr_at(0x30);
        pb_ser_str_a(4, p, out);
    }
    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);
}
} // namespace wow

namespace wow {
void sub_141DB6D30(const PbSer* self, void* out) {
    if (self->u32_at(0x20) == 1) {
        pb_ser_str_a(1, self->ptr_at(0x18), out);
    }
    if (self->u32_at(0x20) == 2) {
        pb_ser_f32(2, self->u32_at(0x18), out);
    }
    if (self->u32_at(0x20) == 3) {
        pb_ser_str_b(3, self->ptr_at(0x18), out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141EFBE30(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_str_b(1, self->ptr_at(0x18), out);
    }
    if (self->u32_at(0x28) == 10) {
        pb_ser_str_a(10, self->ptr_at(0x20), out);
    }
    if (self->u32_at(0x28) == 11) {
        pb_ser_str_a(11, self->ptr_at(0x20), out);
    }
    if (self->u32_at(0x28) == 12) {
        pb_ser_str_a(12, self->ptr_at(0x20), out);
    }
    if (self->u32_at(0x28) == 13) {
        pb_ser_str_a(13, self->ptr_at(0x20), out);
    }
    if (self->u32_at(0x28) == 14) {
        pb_ser_str_a(14, self->ptr_at(0x20), out);
    }
    if (self->u32_at(0x28) == 15) {
        pb_ser_str_a(15, self->ptr_at(0x20), out);
    }
    if (self->u32_at(0x28) == 16) {
        pb_ser_str_a(16, self->ptr_at(0x20), out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141F19500(const PbSer* self, void* out) {
    if (self->u32_at(0x20) == 1) {
        pb_ser_str_a(1, self->ptr_at(0x18), out);
    }
    if (self->u32_at(0x20) == 2) {
        pb_ser_str_a(2, self->ptr_at(0x18), out);
    }
    if (self->u32_at(0x20) == 3) {
        pb_ser_str_a(3, self->ptr_at(0x18), out);
    }
    if (self->u32_at(0x20) == 4) {
        pb_ser_str_a(4, self->ptr_at(0x18), out);
    }
    if (self->u32_at(0x20) == 5) {
        pb_ser_str_a(5, self->ptr_at(0x18), out);
    }
    if (self->u32_at(0x20) == 6) {
        pb_ser_str_a(6, self->ptr_at(0x18), out);
    }
    if (self->u32_at(0x20) == 7) {
        pb_ser_str_a(7, self->ptr_at(0x18), out);
    }
    if (self->u32_at(0x20) == 8) {
        pb_ser_str_a(8, self->ptr_at(0x18), out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
} // namespace wow

namespace wow {
void sub_141DC3C80(const PbSer* self, void* out) {
    if (self->u32_at(0x20) == 1) {
        pb_ser_b8(1, self->b8_at(0x18), out);
    }
    if (self->u32_at(0x20) == 2) {
        pb_ser_u64_a(2, self->u64_at(0x18), out);
    }
    if (self->u32_at(0x20) == 3) {
        pb_ser_f64(3, self->f64_at(0x18), out);
    }
    if (self->u32_at(0x20) == 4) {
        pb_ser_str_b(4, self->ptr_at(0x18), out);
    }
    if (self->u32_at(0x20) == 5) {
        pb_ser_u64_c(5, self->u64_at(0x18), out);
    }
    if (self->u32_at(0x20) == 6) {
        pb_ser_u64_a(6, self->u64_at(0x18), out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
} // namespace wow

namespace wow {
void sub_141D9A1B0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    for (int i = 0; i < self->u32_i_at(0x28); ++i) {
        pb_ser_str_a(2, self->ptr_arr(0x20)[i], out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141D9A450(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    for (int i = 0; i < self->u32_i_at(0x28); ++i) {
        pb_ser_str_a(2, self->ptr_arr(0x20)[i], out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141E5A100(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    for (int i = 0; i < self->u32_i_at(0x28); ++i) {
        pb_ser_str_a(2, self->ptr_arr(0x20)[i], out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141E8FAD0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    for (int i = 0; i < self->u32_i_at(0x28); ++i) {
        pb_ser_str_a(2, self->ptr_arr(0x20)[i], out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141EE0710(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    for (int i = 0; i < self->u32_i_at(0x28); ++i) {
        pb_ser_str_a(2, self->ptr_arr(0x20)[i], out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141F19950(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    for (int i = 0; i < self->u32_i_at(0x28); ++i) {
        pb_ser_u64_a(2, self->u64_arr(0x20)[i], out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141F40790(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    for (int i = 0; i < self->u32_i_at(0x28); ++i) {
        pb_ser_str_a(2, self->ptr_arr(0x20)[i], out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
} // namespace wow

namespace wow {
void sub_141DB6EF0(const PbSer* self, void* out) {
    for (int i = 0; i < self->u32_i_at(0x20); ++i) {
        pb_ser_b8(1, self->b8_arr(0x18)[i], out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_str_b(2, self->ptr_at(0x28), out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141DD17E0(const PbSer* self, void* out) {
    for (int i = 0; i < self->u32_i_at(0x20); ++i) {
        pb_ser_str_a(1, self->ptr_arr(0x18)[i], out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141DE34C0(const PbSer* self, void* out) {
    for (int i = 0; i < self->u32_i_at(0x20); ++i) {
        pb_ser_str_a(1, self->ptr_arr(0x18)[i], out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x30);
        pb_ser_str_a(2, p ? p : g_pb_def->ptr_at(0x30), out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141DEDDC0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        pb_ser_str_a(2, p ? p : g_pb_def->ptr_at(0x20), out);
    }
    for (int i = 0; i < self->u32_i_at(0x30); ++i) {
        pb_ser_str_a(3, self->ptr_arr(0x28)[i], out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141DEDEA0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        pb_ser_str_a(2, p ? p : g_pb_def->ptr_at(0x20), out);
    }
    for (int i = 0; i < self->u32_i_at(0x30); ++i) {
        pb_ser_str_a(3, self->ptr_arr(0x28)[i], out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141E28B30(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    for (int i = 0; i < self->u32_i_at(0x30); ++i) {
        pb_ser_u64_a(3, *reinterpret_cast<const unsigned long long*>(static_cast<unsigned long long>(i) * 8 + reinterpret_cast<const unsigned char*>(self->u64_arr(0x28))), out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141E28D30(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(2, self->u64_at(0x20), out);
    }
    for (int i = 0; i < self->u32_i_at(0x30); ++i) {
        pb_ser_u64_a(3, *reinterpret_cast<const unsigned long long*>(static_cast<unsigned long long>(i) * 8 + reinterpret_cast<const unsigned char*>(self->u64_arr(0x28))), out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141E59E80(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    for (int i = 0; i < self->u32_i_at(0x28); ++i) {
        pb_ser_str_a(2, self->ptr_arr(0x20)[i], out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_b8(3, self->b8_at(0x38), out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141E61640(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    for (int i = 0; i < self->u32_i_at(0x28); ++i) {
        pb_ser_str_a(2, self->ptr_arr(0x20)[i], out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_u64_a(3, self->u64_at(0x38), out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141E61710(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    for (int i = 0; i < self->u32_i_at(0x28); ++i) {
        pb_ser_str_a(2, self->ptr_arr(0x20)[i], out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x38);
        pb_ser_str_a(3, p ? p : g_pb_def->ptr_at(0x38), out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141E617F0(const PbSer* self, void* out) {
    for (int i = 0; i < self->u32_i_at(0x20); ++i) {
        pb_ser_str_a(2, self->ptr_arr(0x18)[i], out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141E6C460(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    for (int i = 0; i < self->u32_i_at(0x28); ++i) {
        pb_ser_str_a(2, self->ptr_arr(0x20)[i], out);
    }
    if (self->has_bit(0x10, 2)) {
        pb_ser_str_b(3, self->ptr_at(0x38), out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141E83F00(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    for (int i = 0; i < self->u32_i_at(0x30); ++i) {
        pb_ser_str_a(4, self->ptr_arr(0x28)[i], out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141E83FD0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    for (int i = 0; i < self->u32_i_at(0x30); ++i) {
        pb_ser_str_a(4, self->ptr_arr(0x28)[i], out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141E840A0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    for (int i = 0; i < self->u32_i_at(0x30); ++i) {
        pb_ser_str_a(4, self->ptr_arr(0x28)[i], out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141E84170(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    for (int i = 0; i < self->u32_i_at(0x30); ++i) {
        pb_ser_str_a(4, self->ptr_arr(0x28)[i], out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141E84450(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    for (int i = 0; i < self->u32_i_at(0x30); ++i) {
        pb_ser_str_a(4, self->ptr_arr(0x28)[i], out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141E84B30(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_u64_a(3, self->u64_at(0x20), out);
    }
    for (int i = 0; i < self->u32_i_at(0x30); ++i) {
        pb_ser_str_a(4, self->ptr_arr(0x28)[i], out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141EDA5E0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        pb_ser_str_a(1, p ? p : g_pb_def->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        pb_ser_str_a(2, p ? p : g_pb_def->ptr_at(0x20), out);
    }
    for (int i = 0; i < self->u32_i_at(0x30); ++i) {
        pb_ser_str_a(3, self->ptr_arr(0x28)[i], out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_141F03610(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_str_b(1, self->ptr_at(0x18), out);
    }
    if (self->has_bit(0x10, 1)) {
        pb_ser_str_b(2, self->ptr_at(0x20), out);
    }
    for (int i = 0; i < self->u32_i_at(0x30); ++i) {
        pb_ser_str_a(5, self->ptr_arr(0x28)[i], out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_142245CF0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_str_b(1, self->ptr_at(0x18), out);
    }
    for (int i = 0; i < self->u32_i_at(0x28); ++i) {
        pb_ser_str_a(2, self->ptr_arr(0x20)[i], out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x38);
        pb_ser_str_a(3, p ? p : g_pb_def->ptr_at(0x38), out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
void sub_1422468F0(const PbSer* self, void* out) {
    if (self->has_bit(0x10, 0)) {
        pb_ser_str_b(1, self->ptr_at(0x18), out);
    }
    for (int i = 0; i < self->u32_i_at(0x28); ++i) {
        pb_ser_str_a(2, self->ptr_arr(0x20)[i], out);
    }
    if (self->has_bit(0x10, 2)) {
        const void* p = self->ptr_at(0x38);
        pb_ser_str_a(3, p ? p : g_pb_def->ptr_at(0x38), out);
    }
    if (self->unk() && self->unk()->count != 0) {
        pb_ser_unknown(self->unk_ptr(), out);
    }
}
} // namespace wow
