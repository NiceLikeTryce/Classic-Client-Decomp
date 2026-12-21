
namespace wow {
struct PbUnk { void* p0; unsigned long long count; };
extern unsigned int pb_varint32_size_fb(unsigned int v);
extern unsigned int pb_varint64_size_fb(unsigned long long v);
extern unsigned int pb_bs_unknown(PbUnk* const* unk);
static __forceinline unsigned int varint32_size(unsigned int v) {
    if (v < 0x80u) return 1u;
    return pb_varint32_size_fb(v);
}
static __forceinline unsigned int varint64_size(unsigned long long v) {
    return pb_varint64_size_fb(v);
}
struct PbStrB {
    unsigned char pad0[0x10];
    unsigned long long len;
};
struct PbBs {
    unsigned char raw[0x200];
    unsigned int hb(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    bool has_bit(int off, int b) const { return ((hb(off) >> b) & 1u) != 0; }
    unsigned int u32_at(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    int i32_at(int off) const { return *reinterpret_cast<const int*>(raw + off); }
    unsigned long long u64_at(int off) const { return *reinterpret_cast<const unsigned long long*>(raw + off); }
    const PbStrB* str_at(int off) const { return *reinterpret_cast<const PbStrB* const*>(raw + off); }
    const PbBs* ptr_at(int off) const { return *reinterpret_cast<const PbBs* const*>(raw + off); }
    PbUnk* unk() const { return *reinterpret_cast<PbUnk* const*>(raw + 8); }
    PbUnk* const* unk_ptr() const { return reinterpret_cast<PbUnk* const*>(raw + 8); }
    int& cached() { return *reinterpret_cast<int*>(raw + 0x14); }
    int sub_size() const;
};
extern const PbBs* g_bs_def;
}

namespace wow {
int sub_141DA5450(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            total += 1 + static_cast<int>(varint32_size(self->u32_at(0x20)));
        }
        if (self->has_bit(0x10, 1)) {
            total += 1 + static_cast<int>(varint64_size(self->u64_at(0x18)));
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141DC1090(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            total += 1 + static_cast<int>(varint64_size(self->u64_at(0x18)));
        }
        if (self->has_bit(0x10, 1)) {
            total += 1 + static_cast<int>(varint64_size(self->u64_at(0x20)));
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141DDA290(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            total += 1 + static_cast<int>(varint32_size(self->u32_at(0x18)));
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E093C0(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E09520(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            total += 1 + static_cast<int>(varint64_size(self->u64_at(0x18)));
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E09760(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E09A30(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E09E20(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E09F90(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E0A500(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E0A620(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E0A900(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E0ADD0(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E0AF00(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E0B390(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E0B640(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E8C010(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E8C400(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E9F8A0(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E9F920(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141EAA890(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            total += 1 + static_cast<int>(varint32_size(self->u32_at(0x18)));
        }
        if (self->has_bit(0x10, 1)) {
            total += 5;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141EB9200(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141EB9280(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141ED2C00(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            total += 9;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141ED2D70(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141ED2E90(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            total += 9;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141EFF700(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141584480(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            total += 1 + static_cast<int>(varint32_size(self->u32_at(0x18)));
        }
        if (self->has_bit(0x10, 1)) {
            total += 1 + static_cast<int>(varint32_size(self->u32_at(0x1c)));
        }
        if (self->has_bit(0x10, 2)) {
            total += 1 + static_cast<int>(varint32_size(self->u32_at(0x20)));
        }
        if (self->has_bit(0x10, 3)) {
            total += 1 + static_cast<int>(varint32_size(self->u32_at(0x24)));
        }
        if (self->has_bit(0x10, 4)) {
            total += 1 + static_cast<int>(varint32_size(self->u32_at(0x28)));
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141D93C40(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            total += 1 + static_cast<int>(varint32_size(self->u32_at(0x20)));
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141DA69C0(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            total += 1 + static_cast<int>(varint32_size(self->u32_at(0x18)));
        }
        if (self->has_bit(0x10, 1)) {
            total += 1 + static_cast<int>(varint32_size(self->u32_at(0x1c)));
        }
        if (self->has_bit(0x10, 2)) {
            total += 1 + static_cast<int>(varint32_size(self->u32_at(0x20)));
        }
        if (self->has_bit(0x10, 3)) {
            total += 1 + static_cast<int>(varint32_size(self->u32_at(0x24)));
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E5D9D0(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            total += 1 + static_cast<int>(varint32_size(self->u32_at(0x20)));
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E6F910(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            total += 1 + static_cast<int>(varint32_size(self->u32_at(0x18)));
        }
        if (self->has_bit(0x10, 1)) {
            total += 1 + static_cast<int>(varint32_size(self->u32_at(0x1c)));
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141EE9970(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            total += 1 + static_cast<int>(varint32_size(self->u32_at(0x20)));
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141DA5A70(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            const PbBs* p = self->ptr_at(0x20);
            if (!p) p = g_bs_def->ptr_at(0x20);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141DF2160(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            const PbBs* p = self->ptr_at(0x20);
            if (!p) p = g_bs_def->ptr_at(0x20);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141DF2240(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            const PbBs* p = self->ptr_at(0x20);
            if (!p) p = g_bs_def->ptr_at(0x20);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E09440(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            const PbBs* p = self->ptr_at(0x20);
            if (!p) p = g_bs_def->ptr_at(0x20);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E0A270(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            const PbBs* p = self->ptr_at(0x20);
            if (!p) p = g_bs_def->ptr_at(0x20);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E402F0(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            total += 1 + static_cast<int>(varint32_size(self->u32_at(0x20)));
        }
        if (self->has_bit(0x10, 1)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E8BF30(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            const PbBs* p = self->ptr_at(0x20);
            if (!p) p = g_bs_def->ptr_at(0x20);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E93090(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            const PbBs* p = self->ptr_at(0x20);
            if (!p) p = g_bs_def->ptr_at(0x20);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E93290(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            const PbBs* p = self->ptr_at(0x20);
            if (!p) p = g_bs_def->ptr_at(0x20);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E93440(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            const PbBs* p = self->ptr_at(0x20);
            if (!p) p = g_bs_def->ptr_at(0x20);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E93520(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            const PbBs* p = self->ptr_at(0x20);
            if (!p) p = g_bs_def->ptr_at(0x20);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141E93690(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            const PbBs* p = self->ptr_at(0x20);
            if (!p) p = g_bs_def->ptr_at(0x20);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141EB8C40(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            const PbBs* p = self->ptr_at(0x20);
            if (!p) p = g_bs_def->ptr_at(0x20);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141EB8F90(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            const PbBs* p = self->ptr_at(0x20);
            if (!p) p = g_bs_def->ptr_at(0x20);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141ED2C90(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            const PbBs* p = self->ptr_at(0x20);
            if (!p) p = g_bs_def->ptr_at(0x20);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141ED3020(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            const PbBs* p = self->ptr_at(0x20);
            if (!p) p = g_bs_def->ptr_at(0x20);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141EE9C40(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            const PbBs* p = self->ptr_at(0x20);
            if (!p) p = g_bs_def->ptr_at(0x20);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
int sub_141EFF780(PbBs* self) {
    int total = 0;
    if (self->hb(0x10) & 0xffu) {
        if (self->has_bit(0x10, 0)) {
            const PbBs* p = self->ptr_at(0x18);
            if (!p) p = g_bs_def->ptr_at(0x18);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
        if (self->has_bit(0x10, 1)) {
            const PbBs* p = self->ptr_at(0x20);
            if (!p) p = g_bs_def->ptr_at(0x20);
            int s = p->sub_size();
            total += 1 + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;
        }
    }
    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));
    self->cached() = total;
    return total;
}
} // namespace wow
