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

// --- sweep_pb_parse_alloc exact matches ---
namespace wow {
struct CodedInputA {
    void* pad0; const unsigned char* buf; const unsigned char* buf_end;
    int total_bytes_read; int pad14; unsigned int last_tag; bool legitimate_message_end;
    unsigned char pad25[3]; int current_limit; int buffer_size_after_limit;
    int pad30; int pad34; int recursion_depth; int recursion_limit;
    unsigned int read_tag_fallback(); bool read_varint32_fb(unsigned int* out);
    int push_limit(int byte_limit); void pop_limit(int limit);
    __forceinline TagPair rtwc(unsigned int cutoff) {
        if (buf < buf_end) { unsigned char b = *buf; if (static_cast<signed char>(b) > 0) { ++buf; last_tag = b; return {b, true}; } }
        unsigned int t = read_tag_fallback(); last_tag = t;
        if (t - 1u < cutoff) return {t, true}; return {t, false};
    }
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
struct PbA { unsigned char raw[0x100]; void** unk_ptr() { return reinterpret_cast<void**>(raw + 8); } unsigned int& hb(int off) { return *reinterpret_cast<unsigned int*>(raw + off); } PbSubMsg*& sub_at(int off) { return *reinterpret_cast<PbSubMsg**>(raw + off); } };
extern const char g_pba_file[];
extern void* pba_alloc(unsigned int sz, int flags, const char* file, unsigned int hash, int line);
extern PbSubMsg* pba_sub_ctor(void* mem);
extern bool pb_skip_field(CodedInputA* input, unsigned int tag, void** unk);
static __forceinline unsigned int pba_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u; const unsigned char* p = reinterpret_cast<const unsigned char*>(s); unsigned int c;
    while ((c = *p++) != 0) { h = (c ^ h) * 0x1000193u; }
    return h;
}
bool sub_141E1B420(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x58, 0xb, g_pba_file, pba_fnv1a("D"), 0x36db);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141E1BCC0(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x68, 0xb, g_pba_file, pba_fnv1a("D"), 0x2dd4);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141E1C340(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x58, 0xb, g_pba_file, pba_fnv1a("D"), 0x378e);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141E1CC00(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x58, 0xb, g_pba_file, pba_fnv1a("D"), 0x386a);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141E1CF30(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x58, 0xb, g_pba_file, pba_fnv1a("D"), 0x3192);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141E1DC30(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x70, 0xb, g_pba_file, pba_fnv1a("D"), 0x21f7);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141E1DF60(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x70, 0xb, g_pba_file, pba_fnv1a("D"), 0x2a59);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141E1F0A0(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x58, 0xb, g_pba_file, pba_fnv1a("D"), 0x3bcd);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141E1F3F0(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x68, 0xb, g_pba_file, pba_fnv1a("D"), 0x3478);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141E1FF90(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x68, 0xb, g_pba_file, pba_fnv1a("D"), 0x2ca2);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141E20670(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x68, 0xb, g_pba_file, pba_fnv1a("D"), 0x2f84);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141E47540(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x28, 0xb, g_pba_file, pba_fnv1a("D"), 0x127f);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141E8E090(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x20, 0xb, g_pba_file, pba_fnv1a("D"), 0x64d);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141E8E450(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x58, 0xb, g_pba_file, pba_fnv1a("D"), 0x4d7);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141E8EDB0(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x58, 0xb, g_pba_file, pba_fnv1a("D"), 0x427);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141E8EF70(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x20, 0xb, g_pba_file, pba_fnv1a("D"), 0x454);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141EA15D0(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x28, 0xb, g_pba_file, pba_fnv1a("D"), 0x635);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141EA1AD0(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x28, 0xb, g_pba_file, pba_fnv1a("D"), 0x662);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141EA1C90(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x28, 0xb, g_pba_file, pba_fnv1a("D"), 0x68f);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141EBF0E0(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x28, 0xb, g_pba_file, pba_fnv1a("D"), 0xf28);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141EBF2A0(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x28, 0xb, g_pba_file, pba_fnv1a("D"), 0xf55);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141EBF890(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x28, 0xb, g_pba_file, pba_fnv1a("D"), 0xdff);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141EBFE20(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x28, 0xb, g_pba_file, pba_fnv1a("D"), 0xefb);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141EC0460(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x20, 0xb, g_pba_file, pba_fnv1a("D"), 0xbbd);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141EF9D10(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x28, 0xb, g_pba_file, pba_fnv1a("D"), 0x872);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141EFA1F0(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x28, 0xb, g_pba_file, pba_fnv1a("D"), 0x845);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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
bool sub_141EFFDF0(PbA* self, CodedInputA* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    self->hb(0x10) |= 1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba_alloc(0x58, 0xb, g_pba_file, pba_fnv1a("D"), 0xfb);
                        sub = mem ? pba_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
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



namespace wow {
struct CodedInputR2 {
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
    int pad30;
    int pad34;
    int recursion_depth;
    int recursion_limit;
    unsigned int read_tag_fallback();
    bool read_varint32_fb(unsigned int* out);
    int push_limit(int byte_limit);
    void pop_limit(int limit);
    __forceinline TagPair rtwc(unsigned int cutoff) {
        if (buf < buf_end) {
            unsigned char b = *buf;
            if (static_cast<signed char>(b) > 0) {
                ++buf;
                last_tag = b;
                return {b, true};
            }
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
    __forceinline bool read_message(PbSubMsg* msg) {
        unsigned int len;
        if (buf < buf_end && *buf < 0x80u) {
            len = *buf++;
        } else {
            if (!read_varint32_fb(&len)) return false;
        }
        ++recursion_depth;
        if (recursion_depth > recursion_limit) return false;
        int limit = push_limit(static_cast<int>(len));
        if (!msg->merge_partial(this)) return false;
        if (!legitimate_message_end) return false;
        pop_limit(limit);
        if (recursion_depth > 0) --recursion_depth;
        return true;
    }
};
struct PbA2 {
    unsigned char raw[0x100];
    void** unk_ptr() { return reinterpret_cast<void**>(raw + 8); }
    unsigned int& hb(int off) { return *reinterpret_cast<unsigned int*>(raw + off); }
    PbSubMsg*& sub_at(int off) { return *reinterpret_cast<PbSubMsg**>(raw + off); }
    void* mutable_sub();
};
extern const char g_pba2_file[];
extern void* pba2_alloc(unsigned int sz, int flags, const char* file, unsigned int hash, int line);
extern PbSubMsg* pba2_sub_ctor(void* mem);
extern bool pb2_read_sub(CodedInputR2* input, void* msg);
extern bool pb2_skip_field(CodedInputR2* input, unsigned int tag, void** unk);
static __forceinline unsigned int pba2_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) {
        h = (c ^ h) * 0x1000193u;
    }
    return h;
}

// match: 0x141DF3F10 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141DF3F10(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x12u)) goto parse_f2;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x70, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x434);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141DF4110 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141DF4110(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x12u)) goto parse_f2;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x28, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x39a);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141E1B5E0 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141E1B5E0(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x12u)) goto parse_f2;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x70, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x2124);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141E1D6A0 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141E1D6A0(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x12u)) goto parse_f2;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x28, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x224d);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141E8E250 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141E8E250(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x12u)) goto parse_f2;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x30, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x4aa);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141E8EBB0 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141E8EBB0(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x12u)) goto parse_f2;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x30, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x3fa);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141E8F130 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141E8F130(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x12u)) goto parse_f2;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x20, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x52d);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141E94DD0 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141E94DD0(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x1au)) goto parse_f2;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x1au) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x28, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x37d);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141E951E0 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141E951E0(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x1au)) goto parse_f2;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x1au) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x70, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x45a);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141E95590 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141E95590(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x22u)) goto parse_f2;
                } else goto hu;
                break;
            case 4:
                if (tag == 0x22u) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x20, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x50e);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141E95790 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141E95790(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x1au)) goto parse_f2;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x1au) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x58, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x564);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141E95AC0 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141E95AC0(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x1au)) goto parse_f2;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x1au) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x28, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x5ba);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141EA13D0 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141EA13D0(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x1au)) goto parse_f2;
                } else goto hu;
                break;
            case 3:
                if (tag == 0x1au) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x28, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x6e5);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141EBE4A0 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141EBE4A0(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x12u)) goto parse_f2;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x20, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x11b7);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141EBEB40 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141EBEB40(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x12u)) goto parse_f2;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x70, 0xb, g_pba2_file, pba2_fnv1a("D"), 0xb90);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141EBF690 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141EBF690(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x12u)) goto parse_f2;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x28, 0xb, g_pba2_file, pba2_fnv1a("D"), 0xd0b);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141ED74A0 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141ED74A0(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x2au)) goto parse_f2;
                } else goto hu;
                break;
            case 5:
                if (tag == 0x2au) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x28, 0xb, g_pba2_file, pba2_fnv1a("D"), 0xc51);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141ED7CF0 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141ED7CF0(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x12u)) goto parse_f2;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x28, 0xb, g_pba2_file, pba2_fnv1a("D"), 0xa1f);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141ED8420 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141ED8420(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x12u)) goto parse_f2;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x50, 0xb, g_pba2_file, pba2_fnv1a("D"), 0xd6b);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141ED89F0 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141ED89F0(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x2au)) goto parse_f2;
                } else goto hu;
                break;
            case 5:
                if (tag == 0x2au) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x28, 0xb, g_pba2_file, pba2_fnv1a("D"), 0xca7);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141ED8DE0 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141ED8DE0(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x12u)) goto parse_f2;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x28, 0xb, g_pba2_file, pba2_fnv1a("D"), 0xaa2);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141EEBC50 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141EEBC50(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x12u)) goto parse_f2;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x28, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x5f9);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141EEC730 (510 bytes, Protobuf MergePartialFromCodedStream alloc2)

bool sub_141EEC730(PbA2* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!pb2_read_sub(input, self->mutable_sub())) return false;
                    if (input->expect_tag(0x12u)) goto parse_f2;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x28, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x64f);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

} // namespace wow


namespace wow {

struct PbA3 {

    unsigned char raw[0x100];

    void** unk_ptr() { return reinterpret_cast<void**>(raw + 8); }

    unsigned int& hb(int off) { return *reinterpret_cast<unsigned int*>(raw + off); }

    PbSubMsg*& sub_at(int off) { return *reinterpret_cast<PbSubMsg**>(raw + off); }

    PbSubMsg* mutable_sub();

};

// match: 0x141DB01C0 (622 bytes, Protobuf MergePartial alloc_622)

bool sub_141DB01C0(PbA3* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!input->read_message(self->mutable_sub())) return false;
                    if (input->expect_tag(0x12u)) goto parse_f2;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x70, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x219a);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141E592F0 (622 bytes, Protobuf MergePartial alloc_622)

bool sub_141E592F0(PbA3* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!input->read_message(self->mutable_sub())) return false;
                    if (input->expect_tag(0x12u)) goto parse_f2;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x60, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x3a8);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141EE5D20 (622 bytes, Protobuf MergePartial alloc_622)

bool sub_141EE5D20(PbA3* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!input->read_message(self->mutable_sub())) return false;
                    if (input->expect_tag(0x12u)) goto parse_f2;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x28, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x2d2);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141EFFFB0 (622 bytes, Protobuf MergePartial alloc_622)

bool sub_141EFFFB0(PbA3* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 1:
                if (tag == 0xau) {
                    if (!input->read_message(self->mutable_sub())) return false;
                    if (input->expect_tag(0x12u)) goto parse_f2;
                } else goto hu;
                break;
            case 2:
                if (tag == 0x12u) {
                  parse_f2:
                    self->hb(0x10) |= 0x2u;
                    PbSubMsg* sub = self->sub_at(0x20);
                    if (!sub) {
                        void* mem = pba2_alloc(0x30, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x151);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x20) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

} // namespace wow


namespace wow {

// match: 0x141EBFA50 (442 bytes, Protobuf MergePartial alloc_1f)

bool sub_141EBFA50(PbA3* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 2:
                if (tag == 0x12u) {
                    self->hb(0x10) |= 0x1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba2_alloc(0x38, 0xb, g_pba2_file, pba2_fnv1a("D"), 0xe2c);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141EC0970 (442 bytes, Protobuf MergePartial alloc_1f)

bool sub_141EC0970(PbA3* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 12:
                if (tag == 0x62u) {
                    self->hb(0x10) |= 0x1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba2_alloc(0x20, 0xb, g_pba2_file, pba2_fnv1a("D"), 0x9ea);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141ED76A0 (442 bytes, Protobuf MergePartial alloc_1f)

bool sub_141ED76A0(PbA3* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 2:
                if (tag == 0x12u) {
                    self->hb(0x10) |= 0x1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba2_alloc(0x28, 0xb, g_pba2_file, pba2_fnv1a("D"), 0xb65);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

// match: 0x141ED7EF0 (442 bytes, Protobuf MergePartial alloc_1f)

bool sub_141ED7EF0(PbA3* self, CodedInputR2* input) {
    while (true) {
        TagPair p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto hu;
        switch (static_cast<int>(tag >> 3)) {
            case 2:
                if (tag == 0x12u) {
                    self->hb(0x10) |= 0x1u;
                    PbSubMsg* sub = self->sub_at(0x18);
                    if (!sub) {
                        void* mem = pba2_alloc(0x28, 0xb, g_pba2_file, pba2_fnv1a("D"), 0xa4c);
                        sub = mem ? pba2_sub_ctor(mem) : nullptr;
                        self->sub_at(0x18) = sub;
                    }
                    if (!input->read_message(sub)) return false;
                    if (input->expect_at_end()) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (tag == 0 || (tag & 7) == 4) return true;
                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;
                break;
        }
    }
}

} // namespace wow



namespace wow {
struct TagPair3F { unsigned int first; bool second; };
struct CodedInput3F {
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
    bool read_varint64_fb(unsigned long long* out);
    bool read_varint32_fb(unsigned int* out);
    bool read_fixed64(unsigned long long* out);
    bool read_fixed32(unsigned int* out);
    __forceinline TagPair3F rtwc(unsigned int cutoff) {
        if (buf < buf_end) {
            unsigned char b = *buf;
            if (static_cast<signed char>(b) > 0) {
                ++buf;
                last_tag = b;
                return {b, true};
            }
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
    __forceinline bool read_v64(unsigned long long* out) {
        if (buf < buf_end && *buf < 0x80u) {
            *out = *buf;
            ++buf;
            return true;
        }
        return read_varint64_fb(out);
    }
    __forceinline bool read_v32(unsigned int* out) {
        if (buf < buf_end && *buf < 0x80u) {
            *out = *buf;
            ++buf;
            return true;
        }
        return read_varint32_fb(out);
    }
    __forceinline bool read_bool(bool* out) {
        unsigned long long v;
        if (buf < buf_end && *buf < 0x80u) {
            v = *buf++;
        } else {
            if (!read_varint64_fb(&v)) return false;
        }
        *out = (v != 0);
        return true;
    }
};
struct Pb3F {
    unsigned char raw[0x100];
    void* mut_sub1();
    void* mut_sub4();
    void set_hb(int off, unsigned int mask) {
        *reinterpret_cast<unsigned int*>(raw + off) |= mask;
    }
    unsigned long long* u64_at(int off) {
        return reinterpret_cast<unsigned long long*>(raw + off);
    }
    unsigned int* u32_at(int off) {
        return reinterpret_cast<unsigned int*>(raw + off);
    }
    bool* b_at(int off) {
        return reinterpret_cast<bool*>(raw + off);
    }
};
extern bool pb_3f_read_msg(CodedInput3F* input, void* msg);
extern bool pb_3f_skip(CodedInput3F* input, unsigned int tag, void* unk);

// match: 0x141E1A5D0 (367 bytes, Protobuf MergePartial sub_v64_f64)


bool sub_141E1A5D0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x19)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x19u) {
            parse_f3:
                if (!input->read_fixed64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E1A740 (367 bytes, Protobuf MergePartial sub_v64_f64)


bool sub_141E1A740(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x19)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x19u) {
            parse_f3:
                if (!input->read_fixed64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E1AD50 (394 bytes, Protobuf MergePartial sub_v64_v64)


bool sub_141E1AD50(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f3:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E1B240 (471 bytes, Protobuf MergePartial sub_v64_v64_sub)


bool sub_141E1B240(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f3:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_tag(0x22)) goto parse_f4;
            } else goto handle_unusual;
            break;
        case 4:
            if (tag == 0x22u) {
            parse_f4:
                if (!pb_3f_read_msg(input, self->mut_sub4())) return false;
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E1BE80 (367 bytes, Protobuf MergePartial sub_v64_f64)


bool sub_141E1BE80(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x19)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x19u) {
            parse_f3:
                if (!input->read_fixed64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E1BFF0 (367 bytes, Protobuf MergePartial sub_v64_f64)


bool sub_141E1BFF0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x19)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x19u) {
            parse_f3:
                if (!input->read_fixed64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E1C160 (471 bytes, Protobuf MergePartial sub_v64_v64_sub)


bool sub_141E1C160(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f3:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_tag(0x22)) goto parse_f4;
            } else goto handle_unusual;
            break;
        case 4:
            if (tag == 0x22u) {
            parse_f4:
                if (!pb_3f_read_msg(input, self->mut_sub4())) return false;
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E1C630 (394 bytes, Protobuf MergePartial sub_v64_v64)


bool sub_141E1C630(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f3:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E1D0F0 (394 bytes, Protobuf MergePartial sub_v64_v64)


bool sub_141E1D0F0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f3:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E1DDF0 (367 bytes, Protobuf MergePartial sub_v64_f64)


bool sub_141E1DDF0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x19)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x19u) {
            parse_f3:
                if (!input->read_fixed64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E1E120 (394 bytes, Protobuf MergePartial sub_v64_v64)


bool sub_141E1E120(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f3:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E1EB10 (471 bytes, Protobuf MergePartial sub_v64_v64_sub)


bool sub_141E1EB10(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f3:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_tag(0x22)) goto parse_f4;
            } else goto handle_unusual;
            break;
        case 4:
            if (tag == 0x22u) {
            parse_f4:
                if (!pb_3f_read_msg(input, self->mut_sub4())) return false;
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E1EEC0 (471 bytes, Protobuf MergePartial sub_v64_v64_sub)


bool sub_141E1EEC0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f3:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_tag(0x22)) goto parse_f4;
            } else goto handle_unusual;
            break;
        case 4:
            if (tag == 0x22u) {
            parse_f4:
                if (!pb_3f_read_msg(input, self->mut_sub4())) return false;
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E1F260 (394 bytes, Protobuf MergePartial sub_v64_v64)


bool sub_141E1F260(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f3:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E1F9E0 (394 bytes, Protobuf MergePartial sub_v64_v64)


bool sub_141E1F9E0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f3:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E1FE20 (367 bytes, Protobuf MergePartial sub_v64_f64)


bool sub_141E1FE20(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x19)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x19u) {
            parse_f3:
                if (!input->read_fixed64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E20150 (394 bytes, Protobuf MergePartial sub_v64_v64)


bool sub_141E20150(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f3:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E20830 (394 bytes, Protobuf MergePartial sub_v64_v64)


bool sub_141E20830(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f3:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E20D00 (471 bytes, Protobuf MergePartial sub_v64_v64_sub)


bool sub_141E20D00(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f3:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_tag(0x22)) goto parse_f4;
            } else goto handle_unusual;
            break;
        case 4:
            if (tag == 0x22u) {
            parse_f4:
                if (!pb_3f_read_msg(input, self->mut_sub4())) return false;
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E214B0 (367 bytes, Protobuf MergePartial sub_v64_f64)


bool sub_141E214B0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x19)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x19u) {
            parse_f3:
                if (!input->read_fixed64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E21A20 (394 bytes, Protobuf MergePartial sub_v64_v64)


bool sub_141E21A20(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f3:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

} // namespace wow



namespace wow {
// match: 0x141E1E7B0 (394 bytes, Protobuf MergePartial sub_v64_v64)


bool sub_141E1E7B0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x20)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 4:
            if (tag == 0x20u) {
            parse_f3:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E81990 (471 bytes, Protobuf MergePartial sub_v64_v64_sub)


bool sub_141E81990(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x18)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x20)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 4:
            if (tag == 0x20u) {
            parse_f3:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_tag(0x2a)) goto parse_f4;
            } else goto handle_unusual;
            break;
        case 5:
            if (tag == 0x2au) {
            parse_f4:
                if (!pb_3f_read_msg(input, self->mut_sub4())) return false;
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E81B70 (471 bytes, Protobuf MergePartial sub_v64_v64_sub)


bool sub_141E81B70(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x18)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x20)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 4:
            if (tag == 0x20u) {
            parse_f3:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_tag(0x2a)) goto parse_f4;
            } else goto handle_unusual;
            break;
        case 5:
            if (tag == 0x2au) {
            parse_f4:
                if (!pb_3f_read_msg(input, self->mut_sub4())) return false;
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E81D50 (394 bytes, Protobuf MergePartial sub_v64_v64)


bool sub_141E81D50(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0au) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x18)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x20)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 4:
            if (tag == 0x20u) {
            parse_f3:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

} // namespace wow

namespace wow {

// match: 0x141DB3DA0 (267 bytes, Protobuf MergePartial f32_f32)


bool sub_141DB3DA0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0du) {
                if (!input->read_fixed32(self->u32_at(0x18))) return false;
                self->set_hb(0x10, 0x1u);
                if (input->expect_tag(0x15)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x15u) {
            parse_f2:
                if (!input->read_fixed32(self->u32_at(0x1c))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141DCF9F0 (398 bytes, Protobuf MergePartial v64_v64_sub)


bool sub_141DCF9F0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x08u) {
                if (!input->read_v64(self->u64_at(0x18))) return false;
                self->set_hb(0x10, 0x1u);
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x1a)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x1au) {
            parse_f3:
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141DD0C00 (398 bytes, Protobuf MergePartial v64_v64_sub)


bool sub_141DD0C00(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x08u) {
                if (!input->read_v64(self->u64_at(0x18))) return false;
                self->set_hb(0x10, 0x1u);
                if (input->expect_tag(0x10)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x1a)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x1au) {
            parse_f3:
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

} // namespace wow

namespace wow {

// match: 0x141DB0C20 (403 bytes, Protobuf MergePartial f32+f32+f32+f32)

bool sub_141DB0C20(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 2:
            if (tag == 0x15u) {
                if (!input->read_fixed32(self->u32_at(0x18))) return false;
                self->set_hb(0x10, 0x1u);
                if (input->expect_tag(0x1d)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x1du) {
            parse_f1:
                if (!input->read_fixed32(self->u32_at(0x1c))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x25)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 4:
            if (tag == 0x25u) {
            parse_f2:
                if (!input->read_fixed32(self->u32_at(0x20))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_tag(0x2d)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 5:
            if (tag == 0x2du) {
            parse_f3:
                if (!input->read_fixed32(self->u32_at(0x24))) return false;
                self->set_hb(0x10, 0x8u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141DC12E0 (329 bytes, Protobuf MergePartial v64+v64)

bool sub_141DC12E0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x8u) {
                if (!input->read_v64(self->u64_at(0x18))) return false;
                self->set_hb(0x10, 0x1u);
                if (input->expect_tag(0x10)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f1:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E1C9E0 (544 bytes, Protobuf MergePartial sub+v64+v64+sub+sub)

bool sub_141E1C9E0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0xau) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f1:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_tag(0x22)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 4:
            if (tag == 0x22u) {
            parse_f3:
                if (!pb_3f_read_msg(input, self->mut_sub4())) return false;
                if (input->expect_tag(0x2a)) goto parse_f4;
            } else goto handle_unusual;
            break;
        case 5:
            if (tag == 0x2au) {
            parse_f4:
                if (!pb_3f_read_msg(input, self->mut_sub4())) return false;
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E21BB0 (515 bytes, Protobuf MergePartial sub+v64+v64+bool)

bool sub_141E21BB0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0xau) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f1:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_tag(0x20)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 4:
            if (tag == 0x20u) {
            parse_f3:
                if (!input->read_bool(self->b_at(0x30))) return false;
                self->set_hb(0x10, 0x8u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E3D030 (267 bytes, Protobuf MergePartial f64+f64)

bool sub_141E3D030(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x9u) {
                if (!input->read_fixed64(self->u64_at(0x18))) return false;
                self->set_hb(0x10, 0x1u);
                if (input->expect_tag(0x11)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x11u) {
            parse_f1:
                if (!input->read_fixed64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141EBDEF0 (491 bytes, Protobuf MergePartial sub+v64+sub+bool)

bool sub_141EBDEF0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0xau) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f1:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x1a)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x1au) {
            parse_f2:
                if (!pb_3f_read_msg(input, self->mut_sub4())) return false;
                if (input->expect_tag(0x20)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 4:
            if (tag == 0x20u) {
            parse_f3:
                if (!input->read_bool(self->b_at(0x30))) return false;
                self->set_hb(0x10, 0x8u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141EBE0E0 (414 bytes, Protobuf MergePartial sub+v64+bool)

bool sub_141EBE0E0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0xau) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f1:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f2:
                if (!input->read_bool(self->b_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141EBE6A0 (491 bytes, Protobuf MergePartial sub+v64+sub+bool)

bool sub_141EBE6A0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0xau) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f1:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x1a)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x1au) {
            parse_f2:
                if (!pb_3f_read_msg(input, self->mut_sub4())) return false;
                if (input->expect_tag(0x20)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 4:
            if (tag == 0x20u) {
            parse_f3:
                if (!input->read_bool(self->b_at(0x30))) return false;
                self->set_hb(0x10, 0x8u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

} // namespace wow

namespace wow {

// match: 0x141DAF550 (328 bytes, Protobuf MergePartial v32+v64)

bool sub_141DAF550(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x8u) {
                if (!input->read_v32(self->u32_at(0x20))) return false;
                self->set_hb(0x10, 0x1u);
                if (input->expect_tag(0x10)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f1:
                if (!input->read_v64(self->u64_at(0x18))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141DB07A0 (420 bytes, Protobuf MergePartial v32+v32+v64)

bool sub_141DB07A0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x8u) {
                if (!input->read_v32(self->u32_at(0x18))) return false;
                self->set_hb(0x10, 0x1u);
                if (input->expect_tag(0x10)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f1:
                if (!input->read_v32(self->u32_at(0x1c))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141DB0DC0 (363 bytes, Protobuf MergePartial f32+f32+v32)

bool sub_141DB0DC0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0xdu) {
                if (!input->read_fixed32(self->u32_at(0x18))) return false;
                self->set_hb(0x10, 0x1u);
                if (input->expect_tag(0x15)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x15u) {
            parse_f1:
                if (!input->read_fixed32(self->u32_at(0x1c))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f2:
                if (!input->read_v32(self->u32_at(0x20))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141DB29A0 (515 bytes, Protobuf MergePartial v32+v32+v32+v32)

bool sub_141DB29A0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x8u) {
                if (!input->read_v32(self->u32_at(0x18))) return false;
                self->set_hb(0x10, 0x1u);
                if (input->expect_tag(0x10)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f1:
                if (!input->read_v32(self->u32_at(0x1c))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f2:
                if (!input->read_v32(self->u32_at(0x20))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_tag(0x20)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 4:
            if (tag == 0x20u) {
            parse_f3:
                if (!input->read_v32(self->u32_at(0x24))) return false;
                self->set_hb(0x10, 0x8u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E1F5B0 (494 bytes, Protobuf MergePartial sub+v64+v64+v32)

bool sub_141E1F5B0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0xau) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f1:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_tag(0x20)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 4:
            if (tag == 0x20u) {
            parse_f3:
                if (!input->read_v32(self->u32_at(0x30))) return false;
                self->set_hb(0x10, 0x8u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E458C0 (421 bytes, Protobuf MergePartial v32+v64+v64)

bool sub_141E458C0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x8u) {
                if (!input->read_v32(self->u32_at(0x28))) return false;
                self->set_hb(0x10, 0x1u);
                if (input->expect_tag(0x10)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f1:
                if (!input->read_v64(self->u64_at(0x18))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E71CB0 (492 bytes, Protobuf MergePartial sub+v32+v32+v32)

bool sub_141E71CB0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0xau) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f1:
                if (!input->read_v32(self->u32_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f2:
                if (!input->read_v32(self->u32_at(0x24))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_tag(0x20)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 4:
            if (tag == 0x20u) {
            parse_f3:
                if (!input->read_v32(self->u32_at(0x28))) return false;
                self->set_hb(0x10, 0x8u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141E73420 (327 bytes, Protobuf MergePartial v32+v32)

bool sub_141E73420(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x8u) {
                if (!input->read_v32(self->u32_at(0x18))) return false;
                self->set_hb(0x10, 0x1u);
                if (input->expect_tag(0x10)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f1:
                if (!input->read_v32(self->u32_at(0x1c))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141EAD3F0 (297 bytes, Protobuf MergePartial v32+f32)

bool sub_141EAD3F0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x8u) {
                if (!input->read_v32(self->u32_at(0x18))) return false;
                self->set_hb(0x10, 0x1u);
                if (input->expect_tag(0x15)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x15u) {
            parse_f1:
                if (!input->read_fixed32(self->u32_at(0x1c))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141ED8620 (366 bytes, Protobuf MergePartial sub+f64+v32)

bool sub_141ED8620(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0xau) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x11)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x11u) {
            parse_f1:
                if (!input->read_fixed64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f2:
                if (!input->read_v32(self->u32_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141F25160 (293 bytes, Protobuf MergePartial f32+v32)

bool sub_141F25160(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0xdu) {
                if (!input->read_fixed32(self->u32_at(0x18))) return false;
                self->set_hb(0x10, 0x1u);
                if (input->expect_tag(0x10)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f1:
                if (!input->read_v32(self->u32_at(0x1c))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

} // namespace wow

namespace wow {

// match: 0x141584B30 (611 bytes, Protobuf MergePartial v32+v32+v32+v32+v32)

bool sub_141584B30(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x8u) {
                if (!input->read_v32(self->u32_at(0x18))) return false;
                self->set_hb(0x10, 0x1u);
                if (input->expect_tag(0x10)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f1:
                if (!input->read_v32(self->u32_at(0x1c))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f2:
                if (!input->read_v32(self->u32_at(0x20))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_tag(0x20)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 4:
            if (tag == 0x20u) {
            parse_f3:
                if (!input->read_v32(self->u32_at(0x24))) return false;
                self->set_hb(0x10, 0x8u);
                if (input->expect_tag(0x28)) goto parse_f4;
            } else goto handle_unusual;
            break;
        case 5:
            if (tag == 0x28u) {
            parse_f4:
                if (!input->read_v32(self->u32_at(0x28))) return false;
                self->set_hb(0x10, 0x10u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141584DA0 (420 bytes, Protobuf MergePartial v64+v32+v32)

bool sub_141584DA0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x8u) {
                if (!input->read_v64(self->u64_at(0x18))) return false;
                self->set_hb(0x10, 0x1u);
                if (input->expect_tag(0x10)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f1:
                if (!input->read_v32(self->u32_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f2:
                if (!input->read_v32(self->u32_at(0x24))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141D995B0 (388 bytes, Protobuf MergePartial sub+bool+sub)

bool sub_141D995B0(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0xau) {
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f1:
                { unsigned long long v; if (!input->read_v64(&v)) return false; self->raw[0x28] = (v != 0); self->set_hb(0x10, 0x2u); }
                if (input->expect_tag(0x1a)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x1au) {
            parse_f2:
                if (!pb_3f_read_msg(input, self->mut_sub4())) return false;
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141DB2750 (579 bytes, Protobuf MergePartial bool+v64+bool+bool)

bool sub_141DB2750(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 3:
            if (tag == 0x18u) {
                { unsigned long long v; if (!input->read_v64(&v)) return false; self->raw[0x20] = (v != 0); self->set_hb(0x10, 0x1u); }
                if (input->expect_tag(0x28)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 5:
            if (tag == 0x28u) {
            parse_f1:
                if (!input->read_v64(self->u64_at(0x18))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x30)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 6:
            if (tag == 0x30u) {
            parse_f2:
                { unsigned long long v; if (!input->read_v64(&v)) return false; self->raw[0x21] = (v != 0); self->set_hb(0x10, 0x4u); }
                if (input->expect_tag(0x38)) goto parse_f3;
            } else goto handle_unusual;
            break;
        case 7:
            if (tag == 0x38u) {
            parse_f3:
                { unsigned long long v; if (!input->read_v64(&v)) return false; self->raw[0x22] = (v != 0); self->set_hb(0x10, 0x8u); }
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

// match: 0x141F4C160 (482 bytes, Protobuf MergePartial bool+bool+bool)

bool sub_141F4C160(Pb3F* self, CodedInput3F* input) {
    while (true) {
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x8u) {
                { unsigned long long v; if (!input->read_v64(&v)) return false; self->raw[0x18] = (v != 0); self->set_hb(0x10, 0x1u); }
                if (input->expect_tag(0x10)) goto parse_f1;
            } else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {
            parse_f1:
                { unsigned long long v; if (!input->read_v64(&v)) return false; self->raw[0x19] = (v != 0); self->set_hb(0x10, 0x2u); }
                if (input->expect_tag(0x18)) goto parse_f2;
            } else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {
            parse_f2:
                { unsigned long long v; if (!input->read_v64(&v)) return false; self->raw[0x1a] = (v != 0); self->set_hb(0x10, 0x4u); }
                if (input->expect_at_end()) return true;
            } else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }
    }
}

} // namespace wow
