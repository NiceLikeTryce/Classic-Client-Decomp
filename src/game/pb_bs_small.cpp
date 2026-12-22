
namespace wow {
struct PbUnk { void* p0; unsigned long long count; };
extern unsigned int pb_bs_unknown(PbUnk* const* unk);
struct PbBs {
    unsigned char raw[0x200];
    PbUnk* unk() const { return *reinterpret_cast<PbUnk* const*>(raw + 8); }
    PbUnk* const* unk_ptr() const { return reinterpret_cast<PbUnk* const*>(raw + 8); }
    unsigned int hb(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    bool has_bit(int off, int b) const { return ((hb(off) >> b) & 1u) != 0; }
    int& cached() { return *reinterpret_cast<int*>(raw + 0x14); }
};
}

namespace wow {
int sub_141DA6F00(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) total += 5;
        if (self->has_bit(0x10, 1)) total += 5;
    }
    if (self->unk() && self->unk()->count != 0) {
        total += pb_bs_unknown(self->unk_ptr());
    }
    self->cached() = total;
    return total;
}
int sub_141E3C9F0(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) total += 9;
        if (self->has_bit(0x10, 1)) total += 9;
    }
    if (self->unk() && self->unk()->count != 0) {
        total += pb_bs_unknown(self->unk_ptr());
    }
    self->cached() = total;
    return total;
}
int sub_141F10E50(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) total += 2;
        if (self->has_bit(0x10, 1)) total += 2;
    }
    if (self->unk() && self->unk()->count != 0) {
        total += pb_bs_unknown(self->unk_ptr());
    }
    self->cached() = total;
    return total;
}
} // namespace wow
