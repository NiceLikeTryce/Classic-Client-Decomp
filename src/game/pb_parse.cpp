namespace wow {
struct TagPair { unsigned int first; bool second; };
struct CodedInput {
    void* pad0;
    const unsigned char* buf;
    const unsigned char* buf_end;
    int total_bytes_read;
    int pad14;
    unsigned int last_tag;
    bool legitimate_message_end;
    unsigned char pad25[3];
    int current_limit;
    int buffer_size_after_limit;
    unsigned int read_tag_fallback();
    __forceinline TagPair rtwc(unsigned int cutoff) {
        if (buf < buf_end) {
            unsigned int v = *buf;
            if (static_cast<signed char>(v) > 0) { ++buf; last_tag = v; return {v, true}; }
        }
        unsigned int t = read_tag_fallback();
        last_tag = t;
        if (t - 1u < cutoff) return {t, true};
        return {t, false};
    }
    __forceinline bool expect_tag(unsigned char e) {
        if (buf < buf_end && *buf == e) { ++buf; return true; }
        return false;
    }
    __forceinline bool expect_at_end() {
        if (buf == buf_end && (buffer_size_after_limit != 0 || total_bytes_read == current_limit)) {
            last_tag = 0; legitimate_message_end = true; return true;
        }
        return false;
    }
};
struct PbP {
    unsigned char raw[0x100];
    void* unk() { return *reinterpret_cast<void**>(raw + 8); }
    void** unk_ptr() { return reinterpret_cast<void**>(raw + 8); }
    unsigned int& hb(int off) { return *reinterpret_cast<unsigned int*>(raw + off); }
    unsigned long long* u64_ptr(int off) { return reinterpret_cast<unsigned long long*>(raw + off); }
    void* mutable_sub();
    void* mutable_sub1();
    void* mutable_sub2();
    void* mutable_sub3();
    void* mutable_sub4();
    void* mutable_sub5();
};
extern bool pb_read_sub(CodedInput* input, void* msg);
extern bool pb_read_u64(CodedInput* input, unsigned long long* out);
extern bool pb_skip_field(CodedInput* input, unsigned int tag, void** unk);
}

namespace wow {
bool sub_141EA1790(PbP* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x1au)) goto parse_f1;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x1au) {
                  parse_f1:
                    if (!pb_read_sub(input, self->mutable_sub1())) return false;
                    if (input->expect_tag(0x2au)) goto parse_f2;
                } else goto hu;
                break;
            case 5:
                if (tag == 0x2au) {
                  parse_f2:
                    if (!pb_read_sub(input, self->mutable_sub2())) return false;
                    if (input->expect_tag(0x3au)) goto parse_f3;
                } else goto hu;
                break;
            case 7:
                if (tag == 0x3au) {
                  parse_f3:
                    if (!pb_read_sub(input, self->mutable_sub3())) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141EA1930(PbP* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x1au)) goto parse_f1;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x1au) {
                  parse_f1:
                    if (!pb_read_sub(input, self->mutable_sub1())) return false;
                    if (input->expect_tag(0x22u)) goto parse_f2;
                } else goto hu;
                break;
            case 4:
                if (tag == 0x22u) {
                  parse_f2:
                    if (!pb_read_sub(input, self->mutable_sub2())) return false;
                    if (input->expect_tag(0x2au)) goto parse_f3;
                } else goto hu;
                break;
            case 5:
                if (tag == 0x2au) {
                  parse_f3:
                    if (!pb_read_sub(input, self->mutable_sub3())) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141ED7390(PbP* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x19u)) goto parse_f2;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x19u) {
                  parse_f2:
                    if (!pb_read_u64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141ED79E0(PbP* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x19u)) goto parse_f2;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x19u) {
                  parse_f2:
                    if (!pb_read_u64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141ED80B0(PbP* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x11u)) goto parse_f2;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x11u) {
                  parse_f2:
                    if (!pb_read_u64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141EEBE50(PbP* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x12u)) goto parse_f1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  parse_f1:
                    if (!pb_read_sub(input, self->mutable_sub1())) return false;
                    if (input->expect_tag(0x1au)) goto parse_f2;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x1au) {
                  parse_f2:
                    if (!pb_read_sub(input, self->mutable_sub2())) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141F0C4B0(PbP* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x1au)) goto parse_f1;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x1au) {
                  parse_f1:
                    if (!pb_read_sub(input, self->mutable_sub1())) return false;
                    if (input->expect_tag(0x22u)) goto parse_f2;
                } else goto hu;
                break;
            case 4:
                if (tag == 0x22u) {
                  parse_f2:
                    if (!pb_read_sub(input, self->mutable_sub2())) return false;
                    if (input->expect_tag(0x2au)) goto parse_f3;
                } else goto hu;
                break;
            case 5:
                if (tag == 0x2au) {
                  parse_f3:
                    if (!pb_read_sub(input, self->mutable_sub3())) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
} // namespace wow

// --- sweep_pb_parse2 exact matches ---
namespace wow {
struct PbP2 {
    unsigned char raw[0x200];
    void** unk_ptr() { return reinterpret_cast<void**>(raw + 8); }
    unsigned int& hb(int off) { return *reinterpret_cast<unsigned int*>(raw + off); }
    unsigned long long* u64_ptr(int off) { return reinterpret_cast<unsigned long long*>(raw + off); }
    unsigned int* u32_ptr(int off) { return reinterpret_cast<unsigned int*>(raw + off); }
    void* mut0(); void* mut1(); void* mut2(); void* mut3();
    void* mut4(); void* mut5(); void* mut6(); void* mut7();
};
extern bool pb_read_u32(CodedInput* input, unsigned int* out);
extern bool pb_read_vi64_fb(CodedInput* input, unsigned long long* out);
extern bool pb_read_vi32_fb(CodedInput* input, unsigned int* out);
static __forceinline bool pbp2_vi64(CodedInput* input, unsigned long long* out) {
    if (input->buf < input->buf_end && *input->buf < 0x80u) { *out = *input->buf; ++input->buf; return true; }
    return pb_read_vi64_fb(input, out);
}
static __forceinline bool pbp2_vi32(CodedInput* input, unsigned int* out) {
    if (input->buf < input->buf_end && *input->buf < 0x80u) { *out = *input->buf; ++input->buf; return true; }
    return pb_read_vi32_fb(input, out);
}
bool sub_141D980E0(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi32(input, self->u32_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141E1AAB0(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_tag(0x1au)) goto pf2;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x1au) {
                  pf2:
                    if (!pb_read_sub(input, self->mut1())) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141E1AC20(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141E1B0D0(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_tag(0x1au)) goto pf2;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x1au) {
                  pf2:
                    if (!pb_read_sub(input, self->mut1())) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141E1C500(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141E1CDC0(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_tag(0x1au)) goto pf2;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x1au) {
                  pf2:
                    if (!pb_read_sub(input, self->mut1())) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141E1D450(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_tag(0x1au)) goto pf2;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x1au) {
                  pf2:
                    if (!pb_read_sub(input, self->mut1())) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141E1DB00(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141E1E480(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_tag(0x1au)) goto pf2;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x1au) {
                  pf2:
                    if (!pb_read_sub(input, self->mut1())) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141E20B90(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_tag(0x1au)) goto pf2;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x1au) {
                  pf2:
                    if (!pb_read_sub(input, self->mut1())) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141E20EE0(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_tag(0x1au)) goto pf2;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x1au) {
                  pf2:
                    if (!pb_read_sub(input, self->mut1())) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141E21050(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141E21340(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_tag(0x1au)) goto pf2;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x1au) {
                  pf2:
                    if (!pb_read_sub(input, self->mut1())) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141E21FF0(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141E22390(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_tag(0x1au)) goto pf2;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x1au) {
                  pf2:
                    if (!pb_read_sub(input, self->mut1())) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141E22500(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141E60A70(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi32(input, self->u32_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141E60BA0(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x12u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  pf1:
                    if (!pb_read_sub(input, self->mut1())) return false;
                    if (input->expect_tag(0x18u)) goto pf2;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x18u) {
                  pf2:
                    if (!pbp2_vi64(input, self->u64_ptr(0x28))) return false;
                    self->hb(0x10) |= 0x4u;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141E732F0(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141E83010(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x18u)) goto pf1;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x18u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141E95990(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x18u)) goto pf1;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x18u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141ED8790(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141ED88C0(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141EEBFB0(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x12u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  pf1:
                    if (!pb_read_sub(input, self->mut1())) return false;
                    if (input->expect_tag(0x1au)) goto pf2;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x1au) {
                  pf2:
                    if (!pb_read_sub(input, self->mut2())) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141EEC110(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi32(input, self->u32_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141EEC3C0(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141EEC930(PbP2* self, CodedInput* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb_read_sub(input, self->mut0())) return false;
                    if (input->expect_tag(0x10u)) goto pf1;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x10u) {
                  pf1:
                    if (!pbp2_vi64(input, self->u64_ptr(0x20))) return false;
                    self->hb(0x10) |= 0x2u;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
} // namespace wow

// --- sweep_pb_parse_rep exact matches ---
namespace wow {
struct PbSubMsg { bool merge_partial(void* input); };
struct CodedInputR {
    void* pad0; const unsigned char* buf; const unsigned char* buf_end;
    int total_bytes_read; int pad14; unsigned int last_tag; bool legitimate_message_end;
    unsigned char pad25[3]; int current_limit; int buffer_size_after_limit;
    int pad30; int pad34; int recursion_depth; int recursion_limit;
    unsigned int read_tag_fallback();
    bool read_varint32_fb(unsigned int* out);
    int push_limit(int byte_limit); void pop_limit(int limit);
    __forceinline TagPair rtwc(unsigned int cutoff) {
        if (buf < buf_end) { unsigned int v = *buf; if (static_cast<signed char>(v) > 0) { ++buf; last_tag = v; return {v, true}; } }
        unsigned int t = read_tag_fallback(); last_tag = t;
        if (t - 1u < cutoff) return {t, true}; return {t, false};
    }
    __forceinline bool expect_tag(unsigned char e) { if (buf < buf_end && *buf == e) { ++buf; return true; } return false; }
    __forceinline bool expect_at_end() { if (buf == buf_end && (buffer_size_after_limit != 0 || total_bytes_read == current_limit)) { last_tag = 0; legitimate_message_end = true; return true; } return false; }
    __forceinline bool read_message(PbSubMsg* msg) {
        unsigned int len;
        if (buf < buf_end && *buf < 0x80u) { len = *buf++; } else { if (!read_varint32_fb(&len)) return false; }
        ++recursion_depth; if (recursion_depth > recursion_limit) return false;
        int limit = push_limit(static_cast<int>(len));
        if (!msg->merge_partial(this)) return false;
        if (!legitimate_message_end) return false;
        pop_limit(limit); if (recursion_depth > 0) --recursion_depth; return true;
    }
};
struct PbRep { unsigned char pad[0x10]; };
extern PbSubMsg* pbr_rep_add(PbRep* rep);
struct PbR { unsigned char raw[0x100]; void** unk_ptr() { return reinterpret_cast<void**>(raw + 8); } PbRep* rep_at(int off) { return reinterpret_cast<PbRep*>(raw + off); } };
extern bool pb_skip_field(CodedInputR* input, unsigned int tag, void** unk);
bool sub_141DCE030(PbR* self, CodedInputR* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    do {
                        if (!input->read_message(pbr_rep_add(self->rep_at(0x18)))) return false;
                    } while (input->expect_tag(0xau));
                    if (input->expect_at_end()) return true;
                    continue;
                } else goto hu;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141DF4310(PbR* self, CodedInputR* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    do {
                        if (!input->read_message(pbr_rep_add(self->rep_at(0x18)))) return false;
                    } while (input->expect_tag(0xau));
                    if (input->expect_at_end()) return true;
                    continue;
                } else goto hu;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141EBEF60(PbR* self, CodedInputR* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    do {
                        if (!input->read_message(pbr_rep_add(self->rep_at(0x18)))) return false;
                    } while (input->expect_tag(0xau));
                    if (input->expect_at_end()) return true;
                    continue;
                } else goto hu;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141EC02E0(PbR* self, CodedInputR* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    do {
                        if (!input->read_message(pbr_rep_add(self->rep_at(0x18)))) return false;
                    } while (input->expect_tag(0xau));
                    if (input->expect_at_end()) return true;
                    continue;
                } else goto hu;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141EC0CB0(PbR* self, CodedInputR* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    do {
                        if (!input->read_message(pbr_rep_add(self->rep_at(0x18)))) return false;
                    } while (input->expect_tag(0xau));
                    if (input->expect_at_end()) return true;
                    continue;
                } else goto hu;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141ED7860(PbR* self, CodedInputR* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    do {
                        if (!input->read_message(pbr_rep_add(self->rep_at(0x18)))) return false;
                    } while (input->expect_tag(0xau));
                    if (input->expect_at_end()) return true;
                    continue;
                } else goto hu;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141ED8FE0(PbR* self, CodedInputR* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    do {
                        if (!input->read_message(pbr_rep_add(self->rep_at(0x18)))) return false;
                    } while (input->expect_tag(0xau));
                    if (input->expect_at_end()) return true;
                    continue;
                } else goto hu;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141EEC240(PbR* self, CodedInputR* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    do {
                        if (!input->read_message(pbr_rep_add(self->rep_at(0x18)))) return false;
                    } while (input->expect_tag(0xau));
                    if (input->expect_at_end()) return true;
                    continue;
                } else goto hu;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141EF44B0(PbR* self, CodedInputR* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    do {
                        if (!input->read_message(pbr_rep_add(self->rep_at(0x18)))) return false;
                    } while (input->expect_tag(0xau));
                    if (input->expect_at_end()) return true;
                    continue;
                } else goto hu;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141F0BB80(PbR* self, CodedInputR* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    do {
                        if (!input->read_message(pbr_rep_add(self->rep_at(0x18)))) return false;
                    } while (input->expect_tag(0xau));
                    if (input->expect_at_end()) return true;
                    continue;
                } else goto hu;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141F0C330(PbR* self, CodedInputR* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    do {
                        if (!input->read_message(pbr_rep_add(self->rep_at(0x18)))) return false;
                    } while (input->expect_tag(0xau));
                    if (input->expect_at_end()) return true;
                    continue;
                } else goto hu;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141F25870(PbR* self, CodedInputR* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    do {
                        if (!input->read_message(pbr_rep_add(self->rep_at(0x18)))) return false;
                    } while (input->expect_tag(0xau));
                    if (input->expect_at_end()) return true;
                    continue;
                } else goto hu;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_141F5FA00(PbR* self, CodedInputR* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    do {
                        if (!input->read_message(pbr_rep_add(self->rep_at(0x18)))) return false;
                    } while (input->expect_tag(0xau));
                    if (input->expect_at_end()) return true;
                    continue;
                } else goto hu;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_1422428F0(PbR* self, CodedInputR* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    do {
                        if (!input->read_message(pbr_rep_add(self->rep_at(0x18)))) return false;
                    } while (input->expect_tag(0xau));
                    if (input->expect_at_end()) return true;
                    continue;
                } else goto hu;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
bool sub_142244350(PbR* self, CodedInputR* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    do {
                        if (!input->read_message(pbr_rep_add(self->rep_at(0x18)))) return false;
                    } while (input->expect_tag(0xau));
                    if (input->expect_at_end()) return true;
                    continue;
                } else goto hu;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}
} // namespace wow
