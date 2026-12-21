
namespace wow {
struct PbUnkA { void* p0; unsigned long long count; };
extern unsigned char* pb_write_vi32_fb(unsigned int v, unsigned char* out);
extern unsigned char* pb_write_vi64(unsigned long long v, unsigned char* out);
extern unsigned char* pb_ser_arr_p(int field, const void* p, unsigned char* out);
extern unsigned char* pb_ser_arr_u32(int field, unsigned int v, unsigned char* out);
extern unsigned char* pb_ser_arr_unknown(PbUnkA* const* unk, unsigned char* out);
static __forceinline unsigned char* write_vi32(unsigned int v, unsigned char* out) {
    if (v < 0x80u) { *out++ = static_cast<unsigned char>(v); return out; }
    return pb_write_vi32_fb(v, out);
}
static __forceinline unsigned char* wr_u32_tag(unsigned char* out, unsigned char tag, unsigned int v) {
    *out++ = tag;
    return write_vi32(v, out);
}
static __forceinline unsigned char* wr_msg(unsigned char* out, int field, const void* p) {
    return pb_ser_arr_p(field, p, out);
}
struct PbSerA {
    unsigned char raw[0x200];
    unsigned int hb(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    bool has_bit(int off, int b) const { return ((hb(off) >> b) & 1u) != 0; }
    unsigned int u32_at(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    unsigned long long u64_at(int off) const { return *reinterpret_cast<const unsigned long long*>(raw + off); }
    const void* ptr_at(int off) const { return *reinterpret_cast<const void* const*>(raw + off); }
    const void* get_sub(int off) const;
    PbUnkA* unk() const { return *reinterpret_cast<PbUnkA* const*>(raw + 8); }
    PbUnkA* const* unk_ptr() const { return reinterpret_cast<PbUnkA* const*>(raw + 8); }
};
extern const PbSerA* g_sa_def;
__forceinline const void* PbSerA::get_sub(int off) const {
    return ptr_at(off) ? ptr_at(off) : g_sa_def->ptr_at(off);
}
}

namespace wow {
unsigned char* sub_141DB8140(const PbSerA* self, unsigned char* out) {
    if (self->has_bit(0x10, 0)) {
        out = wr_u32_tag(out, 0x8u, self->u32_at(0x18));
    }
    if (self->has_bit(0x10, 1)) {
        out = wr_u32_tag(out, 0x10u, self->u32_at(0x1c));
    }
    if (self->has_bit(0x10, 2)) {
        out = wr_msg(out, 3, self->ptr_at(0x20));
    }
    if (self->unk() && self->unk()->count != 0) out = pb_ser_arr_unknown(self->unk_ptr(), out);
    return out;
}
unsigned char* sub_141DB8C70(const PbSerA* self, unsigned char* out) {
    if (self->has_bit(0x10, 0)) {
        out = wr_msg(out, 1, self->ptr_at(0x18));
    }
    if (self->has_bit(0x10, 1)) {
        out = wr_u32_tag(out, 0x10u, self->u32_at(0x28));
    }
    if (self->has_bit(0x10, 2)) {
        out = wr_msg(out, 3, self->ptr_at(0x20));
    }
    if (self->unk() && self->unk()->count != 0) out = pb_ser_arr_unknown(self->unk_ptr(), out);
    return out;
}
unsigned char* sub_141DB8D10(const PbSerA* self, unsigned char* out) {
    if (self->has_bit(0x10, 0)) {
        out = wr_msg(out, 8, self->get_sub(0x18));
    }
    if (self->unk() && self->unk()->count != 0) out = pb_ser_arr_unknown(self->unk_ptr(), out);
    return out;
}
unsigned char* sub_141DB8F20(const PbSerA* self, unsigned char* out) {
    if (self->has_bit(0x10, 0)) {
        out = wr_u32_tag(out, 0x8u, self->u32_at(0x18));
    }
    if (self->has_bit(0x10, 1)) {
        out = wr_u32_tag(out, 0x10u, self->u32_at(0x1c));
    }
    if (self->has_bit(0x10, 2)) {
        out = wr_u32_tag(out, 0x18u, self->u32_at(0x20));
    }
    if (self->has_bit(0x10, 3)) {
        out = wr_u32_tag(out, 0x20u, self->u32_at(0x24));
    }
    if (self->unk() && self->unk()->count != 0) out = pb_ser_arr_unknown(self->unk_ptr(), out);
    return out;
}
unsigned char* sub_141E49A30(const PbSerA* self, unsigned char* out) {
    if (self->has_bit(0x10, 0)) {
        out = wr_msg(out, 1, self->get_sub(0x18));
    }
    if (self->unk() && self->unk()->count != 0) out = pb_ser_arr_unknown(self->unk_ptr(), out);
    return out;
}
unsigned char* sub_141E69900(const PbSerA* self, unsigned char* out) {
    if (self->has_bit(0x10, 0)) {
        out = wr_msg(out, 1, self->ptr_at(0x18));
    }
    if (self->has_bit(0x10, 1)) {
        out = wr_u32_tag(out, 0x10u, self->u32_at(0x20));
    }
    if (self->has_bit(0x10, 2)) {
        out = wr_u32_tag(out, 0x18u, self->u32_at(0x24));
    }
    if (self->unk() && self->unk()->count != 0) out = pb_ser_arr_unknown(self->unk_ptr(), out);
    return out;
}
unsigned char* sub_141E8FD60(const PbSerA* self, unsigned char* out) {
    if (self->has_bit(0x10, 0)) {
        out = wr_msg(out, 1, self->get_sub(0x18));
    }
    if (self->unk() && self->unk()->count != 0) out = pb_ser_arr_unknown(self->unk_ptr(), out);
    return out;
}
unsigned char* sub_141E90280(const PbSerA* self, unsigned char* out) {
    if (self->has_bit(0x10, 0)) {
        out = wr_msg(out, 1, self->get_sub(0x18));
    }
    if (self->unk() && self->unk()->count != 0) out = pb_ser_arr_unknown(self->unk_ptr(), out);
    return out;
}
unsigned char* sub_141EA2F90(const PbSerA* self, unsigned char* out) {
    if (self->has_bit(0x10, 0)) {
        out = wr_msg(out, 1, self->get_sub(0x18));
    }
    if (self->unk() && self->unk()->count != 0) out = pb_ser_arr_unknown(self->unk_ptr(), out);
    return out;
}
unsigned char* sub_141EA31F0(const PbSerA* self, unsigned char* out) {
    if (self->has_bit(0x10, 0)) {
        out = wr_msg(out, 1, self->get_sub(0x18));
    }
    if (self->unk() && self->unk()->count != 0) out = pb_ser_arr_unknown(self->unk_ptr(), out);
    return out;
}
unsigned char* sub_141EA3250(const PbSerA* self, unsigned char* out) {
    if (self->has_bit(0x10, 0)) {
        out = wr_msg(out, 1, self->get_sub(0x18));
    }
    if (self->unk() && self->unk()->count != 0) out = pb_ser_arr_unknown(self->unk_ptr(), out);
    return out;
}
unsigned char* sub_141EC2FE0(const PbSerA* self, unsigned char* out) {
    if (self->has_bit(0x10, 0)) {
        out = wr_msg(out, 1, self->get_sub(0x18));
    }
    if (self->unk() && self->unk()->count != 0) out = pb_ser_arr_unknown(self->unk_ptr(), out);
    return out;
}
unsigned char* sub_141EC3280(const PbSerA* self, unsigned char* out) {
    if (self->has_bit(0x10, 0)) {
        out = wr_msg(out, 1, self->get_sub(0x18));
    }
    if (self->unk() && self->unk()->count != 0) out = pb_ser_arr_unknown(self->unk_ptr(), out);
    return out;
}
unsigned char* sub_141EC3670(const PbSerA* self, unsigned char* out) {
    if (self->has_bit(0x10, 0)) {
        out = wr_msg(out, 1, self->get_sub(0x18));
    }
    if (self->unk() && self->unk()->count != 0) out = pb_ser_arr_unknown(self->unk_ptr(), out);
    return out;
}
unsigned char* sub_141EC3780(const PbSerA* self, unsigned char* out) {
    if (self->has_bit(0x10, 0)) {
        out = wr_msg(out, 12, self->get_sub(0x18));
    }
    if (self->unk() && self->unk()->count != 0) out = pb_ser_arr_unknown(self->unk_ptr(), out);
    return out;
}
unsigned char* sub_141EDAA50(const PbSerA* self, unsigned char* out) {
    if (self->has_bit(0x10, 0)) {
        out = wr_msg(out, 2, self->get_sub(0x18));
    }
    if (self->unk() && self->unk()->count != 0) out = pb_ser_arr_unknown(self->unk_ptr(), out);
    return out;
}
unsigned char* sub_141EDAD60(const PbSerA* self, unsigned char* out) {
    if (self->has_bit(0x10, 0)) {
        out = wr_msg(out, 2, self->get_sub(0x18));
    }
    if (self->unk() && self->unk()->count != 0) out = pb_ser_arr_unknown(self->unk_ptr(), out);
    return out;
}
} // namespace wow

namespace wow {
static __forceinline unsigned char* wr_u64_tag(unsigned char* out, unsigned char tag, unsigned long long v) {
    *out++ = tag;
    return pb_write_vi64(v, out);
}
unsigned char* sub_141E5A360(const PbSerA* self, unsigned char* out) {
    if (self->has_bit(0x10, 0)) out = wr_u32_tag(out, 0x8u, self->u32_at(0x18));
    if (self->has_bit(0x10, 1)) out = wr_u32_tag(out, 0x10u, self->u32_at(0x1c));
    if (self->has_bit(0x10, 2)) out = wr_u32_tag(out, 0x18u, self->u32_at(0x28));
    if (self->has_bit(0x10, 3)) out = wr_u64_tag(out, 0x20u, self->u64_at(0x20));
    if (self->unk() && self->unk()->count != 0) out = pb_ser_arr_unknown(self->unk_ptr(), out);
    return out;
}
} // namespace wow
