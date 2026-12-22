
extern "C" void* memset(void*, int, unsigned long long);
namespace wow {
struct PbClStr { unsigned char* data; unsigned long long len; };
struct PbClSub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void clear(); };
extern PbClStr* g_pb_empty_str;
extern void pb_cl_sub(void* sub);
extern void pb_cl_unknown(void** unk);
struct PbClUnk {
    void* ptr;
    __forceinline void clear() { if (ptr) pb_cl_unknown(&ptr); }
};
struct PbCl {
    unsigned char raw[0x200];
    PbClUnk& unk_set() { return *reinterpret_cast<PbClUnk*>(raw + 8); }
    unsigned int& hb(int off) { return *reinterpret_cast<unsigned int*>(raw + off); }
    bool has_bit(int off, int b) const { return ((*reinterpret_cast<const unsigned int*>(raw + off) >> b) & 1u) != 0; }
    void* ptr_at(int off) { return *reinterpret_cast<void**>(raw + off); }
    PbClStr* str_at(int off) { return *reinterpret_cast<PbClStr**>(raw + off); }
    unsigned int& u32_at(int off) { return *reinterpret_cast<unsigned int*>(raw + off); }
    unsigned long long& u64_at(int off) { return *reinterpret_cast<unsigned long long*>(raw + off); }
    int& rep_cnt(int off) { return *reinterpret_cast<int*>(raw + off); }
    PbClSub** rep_arr(int off) { return *reinterpret_cast<PbClSub***>(raw + off); }
};
}

namespace wow {
void sub_141585F30(PbCl* self) {
    if (self->hb(0x10) & 0xfu) {
        self->u32_at(0x30) = 0;
        if (self->has_bit(0x10, 1)) {
            PbClStr* s = self->str_at(0x18);
            if (s != g_pb_empty_str) { s->data[0] = 0; s->len = 0; }
        }
        if (self->has_bit(0x10, 2)) {
            if (void* p = self->ptr_at(0x20)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 3)) {
            if (void* p = self->ptr_at(0x28)) pb_cl_sub(p);
        }
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_1415893B0(PbCl* self) {
    if (self->hb(0x10) & 0x7u) {
        self->u32_at(0x28) = 0;
        if (self->has_bit(0x10, 1)) {
            PbClStr* s = self->str_at(0x18);
            if (s != g_pb_empty_str) { s->data[0] = 0; s->len = 0; }
        }
        if (self->has_bit(0x10, 2)) {
            if (void* p = self->ptr_at(0x20)) pb_cl_sub(p);
        }
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141D94790(PbCl* self) {
    if (self->hb(0x10) & 0x3u) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 1)) {
            PbClStr* s = self->str_at(0x20);
            if (s != g_pb_empty_str) { s->data[0] = 0; s->len = 0; }
        }
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141E41440(PbCl* self) {
    if (self->hb(0x10) & 0x3u) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 1)) {
            PbClStr* s = self->str_at(0x20);
            if (s != g_pb_empty_str) { s->data[0] = 0; s->len = 0; }
        }
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141E54300(PbCl* self) {
    if (self->hb(0x10) & 0x3u) {
        if (self->has_bit(0x10, 0)) {
            PbClStr* s = self->str_at(0x18);
            if (s != g_pb_empty_str) { s->data[0] = 0; s->len = 0; }
        }
        if (self->has_bit(0x10, 1)) {
            if (void* p = self->ptr_at(0x20)) pb_cl_sub(p);
        }
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141E8C7B0(PbCl* self) {
    if (self->hb(0x10) & 0x3u) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 1)) {
            if (void* p = self->ptr_at(0x20)) pb_cl_sub(p);
        }
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141E93770(PbCl* self) {
    if (self->hb(0x10) & 0x3u) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 1)) {
            if (void* p = self->ptr_at(0x20)) pb_cl_sub(p);
        }
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141E938A0(PbCl* self) {
    if (self->hb(0x10) & 0x3u) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 1)) {
            if (void* p = self->ptr_at(0x20)) pb_cl_sub(p);
        }
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141E93900(PbCl* self) {
    if (self->hb(0x10) & 0x3u) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 1)) {
            if (void* p = self->ptr_at(0x20)) pb_cl_sub(p);
        }
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141ED3B40(PbCl* self) {
    if (self->hb(0x10) & 0x7u) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 1)) {
            if (void* p = self->ptr_at(0x20)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 2)) {
            if (void* p = self->ptr_at(0x28)) pb_cl_sub(p);
        }
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141ED3BC0(PbCl* self) {
    if (self->hb(0x10) & 0x3u) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 1)) {
            if (void* p = self->ptr_at(0x20)) pb_cl_sub(p);
        }
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141EE9E40(PbCl* self) {
    if (self->hb(0x10) & 0x7u) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 1)) {
            if (void* p = self->ptr_at(0x20)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 2)) {
            if (void* p = self->ptr_at(0x28)) pb_cl_sub(p);
        }
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141EFF8A0(PbCl* self) {
    if (self->hb(0x10) & 0x3u) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 1)) {
            if (void* p = self->ptr_at(0x20)) pb_cl_sub(p);
        }
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141F09620(PbCl* self) {
    if (self->hb(0x10) & 0x7u) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 1)) {
            if (void* p = self->ptr_at(0x20)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 2)) {
            PbClStr* s = self->str_at(0x28);
            if (s != g_pb_empty_str) { s->data[0] = 0; s->len = 0; }
        }
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
} // namespace wow

namespace wow {
void sub_141D94800(PbCl* self) {
    if (self->hb(0x10) & 0x3u) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        self->u32_at(0x20) = 0;
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141D94A30(PbCl* self) {
    if (self->has_bit(0x10, 0)) {
        if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
    }
    self->u32_at(0x28) = 0;
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141DF2840(PbCl* self) {
    if (self->hb(0x10) & 0x3u) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 1)) {
            if (void* p = self->ptr_at(0x20)) pb_cl_sub(p);
        }
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141DF28A0(PbCl* self) {
    if (self->hb(0x10) & 0x3u) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 1)) {
            if (void* p = self->ptr_at(0x20)) pb_cl_sub(p);
        }
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141E0CC30(PbCl* self) {
    if (self->hb(0x10) & 0x3u) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        self->u64_at(0x20) = 0;
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141E413B0(PbCl* self) {
    if (self->hb(0x10) & 0x7u) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 1)) {
            PbClStr* s = self->str_at(0x20);
            if (s != g_pb_empty_str) { s->data[0] = 0; s->len = 0; }
        }
        if (self->has_bit(0x10, 2)) {
            PbClStr* s = self->str_at(0x28);
            if (s != g_pb_empty_str) { s->data[0] = 0; s->len = 0; }
        }
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141E414B0(PbCl* self) {
    if (self->has_bit(0x10, 0)) {
        if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141E5DF40(PbCl* self) {
    if (self->hb(0x10) & 0x3u) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        self->u32_at(0x20) = 0;
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141E5DF90(PbCl* self) {
    if (self->hb(0x10) & 0x7u) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 1)) {
            if (void* p = self->ptr_at(0x20)) pb_cl_sub(p);
        }
        self->u64_at(0x28) = 0;
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141E7C820(PbCl* self) {
    if (self->hb(0x10) & 0x3fu) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        self->u64_at(0x20) = 0;
        if (self->has_bit(0x10, 2)) {
            if (void* p = self->ptr_at(0x28)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 3)) {
            if (void* p = self->ptr_at(0x30)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 4)) {
            if (void* p = self->ptr_at(0x38)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 5)) {
            if (void* p = self->ptr_at(0x40)) pb_cl_sub(p);
        }
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141E8C680(PbCl* self) {
    if (self->has_bit(0x10, 0)) {
        if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141ED3AE0(PbCl* self) {
    if (self->hb(0x10) & 0x7u) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        self->u32_at(0x28) = 0;
        if (self->has_bit(0x10, 2)) {
            if (void* p = self->ptr_at(0x20)) pb_cl_sub(p);
        }
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141EF0840(PbCl* self) {
    if (self->hb(0x10) & 0xbu) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        if (self->has_bit(0x10, 1)) {
            PbClStr* s = self->str_at(0x20);
            if (s != g_pb_empty_str) { s->data[0] = 0; s->len = 0; }
        }
        self->u64_at(0x38) = 0;
    }
    self->u32_at(0x30) = 0;
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141EF7E40(PbCl* self) {
    if (self->has_bit(0x10, 0)) {
        if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141EFF860(PbCl* self) {
    if (self->has_bit(0x10, 0)) {
        if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141F096B0(PbCl* self) {
    if (self->hb(0x10) & 0x7u) {
        if (self->has_bit(0x10, 0)) {
            PbClStr* s = self->str_at(0x18);
            if (s != g_pb_empty_str) { s->data[0] = 0; s->len = 0; }
        }
        if (self->has_bit(0x10, 1)) {
            if (void* p = self->ptr_at(0x20)) pb_cl_sub(p);
        }
        self->u32_at(0x28) = 0;
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141F15CA0(PbCl* self) {
    if (self->has_bit(0x10, 0)) {
        if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
    }
    self->u32_at(0x28) = 0;
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141F15D60(PbCl* self) {
    if (self->has_bit(0x10, 0)) {
        if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
    }
    self->u32_at(0x28) = 0;
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
void sub_141F3C210(PbCl* self) {
    if (self->hb(0x10) & 0x7u) {
        if (self->has_bit(0x10, 0)) {
            if (void* p = self->ptr_at(0x18)) pb_cl_sub(p);
        }
        self->u32_at(0x28) = 0;
        if (self->has_bit(0x10, 2)) {
            if (void* p = self->ptr_at(0x20)) pb_cl_sub(p);
        }
    }
    memset(self->raw + 0x10, 0, 4);
    self->unk_set().clear();
}
} // namespace wow
