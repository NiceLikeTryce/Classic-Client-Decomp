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
