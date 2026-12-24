// Auto-matched protobuf Msg::MergeFrom clones (MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17)
namespace wow {
extern const char k_pbm_file[];
extern const char k_pbm_msg[];
extern void pbm_unknown_merge(void* dst, const void* src);
struct PbmLogMessage {
    unsigned char buf[0x40];
    PbmLogMessage(int level, const char* file, int line);
    ~PbmLogMessage();
    PbmLogMessage& operator<<(const char* s);
};
struct PbmLogFinisher {
    void operator=(PbmLogMessage& msg);
};
struct PbmSub { void MergeFrom(const PbmSub& o); };
extern PbmSub* pbm_mut_sub(void* self);
extern const void* pbm_def_inst;
struct PbmMsg_141d968e0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    unsigned long long f0;
    unsigned int f2;
    unsigned char f1;
    unsigned char f3;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline void set_f0(unsigned long long v) { has_bits[0] |= 1u; f0 = v; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned char v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline void set_f2(unsigned int v) { has_bits[0] |= 4u; f2 = v; }
    inline bool has_f3() const { return (has_bits[0] & 8u) != 0; }
    inline void set_f3(unsigned char v) { has_bits[0] |= 8u; f3 = v; }
    void merge(const PbmMsg_141d968e0& from);
};
void PbmMsg_141d968e0::merge(const PbmMsg_141d968e0& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 2370) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) set_f0(from.f0);
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) set_f2(from.f2);
        if (from.has_f3()) set_f3(from.f3);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141daaaa0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    unsigned long long f1;
    unsigned int f0;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline void set_f0(unsigned int v) { has_bits[0] |= 1u; f0 = v; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    void merge(const PbmMsg_141daaaa0& from);
};
void PbmMsg_141daaaa0::merge(const PbmMsg_141daaaa0& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 1654) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) set_f0(from.f0);
        if (from.has_f1()) set_f1(from.f1);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141dab540 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    unsigned int f0;
    unsigned int f1;
    unsigned long long f2;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline void set_f0(unsigned int v) { has_bits[0] |= 1u; f0 = v; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned int v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline void set_f2(unsigned long long v) { has_bits[0] |= 4u; f2 = v; }
    void merge(const PbmMsg_141dab540& from);
};
void PbmMsg_141dab540::merge(const PbmMsg_141dab540& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 10705) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) set_f0(from.f0);
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) set_f2(from.f2);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141dab7f0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    unsigned int f0;
    unsigned int f1;
    unsigned int f2;
    unsigned int f3;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline void set_f0(unsigned int v) { has_bits[0] |= 1u; f0 = v; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned int v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline void set_f2(unsigned int v) { has_bits[0] |= 4u; f2 = v; }
    inline bool has_f3() const { return (has_bits[0] & 8u) != 0; }
    inline void set_f3(unsigned int v) { has_bits[0] |= 8u; f3 = v; }
    void merge(const PbmMsg_141dab7f0& from);
};
void PbmMsg_141dab7f0::merge(const PbmMsg_141dab7f0& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 4046) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) set_f0(from.f0);
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) set_f2(from.f2);
        if (from.has_f3()) set_f3(from.f3);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141dc50f0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    unsigned long long f0;
    unsigned long long f1;
    unsigned int f2;
    unsigned int f3;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline void set_f0(unsigned long long v) { has_bits[0] |= 1u; f0 = v; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline void set_f2(unsigned int v) { has_bits[0] |= 4u; f2 = v; }
    inline bool has_f3() const { return (has_bits[0] & 8u) != 0; }
    inline void set_f3(unsigned int v) { has_bits[0] |= 8u; f3 = v; }
    void merge(const PbmMsg_141dc50f0& from);
};
void PbmMsg_141dc50f0::merge(const PbmMsg_141dc50f0& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 459) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) set_f0(from.f0);
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) set_f2(from.f2);
        if (from.has_f3()) set_f3(from.f3);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141dccf20 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    unsigned long long f0;
    unsigned long long f1;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline void set_f0(unsigned long long v) { has_bits[0] |= 1u; f0 = v; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    void merge(const PbmMsg_141dccf20& from);
};
void PbmMsg_141dccf20::merge(const PbmMsg_141dccf20& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 5407) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) set_f0(from.f0);
        if (from.has_f1()) set_f1(from.f1);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141ddecf0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    unsigned long long f0;
    unsigned int f1;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline void set_f0(unsigned long long v) { has_bits[0] |= 1u; f0 = v; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned int v) { has_bits[0] |= 2u; f1 = v; }
    void merge(const PbmMsg_141ddecf0& from);
};
void PbmMsg_141ddecf0::merge(const PbmMsg_141ddecf0& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 5357) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) set_f0(from.f0);
        if (from.has_f1()) set_f1(from.f1);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141deb650 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    unsigned long long f1;
    unsigned int f0;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline void set_f0(unsigned int v) { has_bits[0] |= 1u; f0 = v; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    void merge(const PbmMsg_141deb650& from);
};
void PbmMsg_141deb650::merge(const PbmMsg_141deb650& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 559) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) set_f0(from.f0);
        if (from.has_f1()) set_f1(from.f1);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141e12dc0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    unsigned long long f1;
    unsigned long long f2;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline void set_f2(unsigned long long v) { has_bits[0] |= 4u; f2 = v; }
    void merge(const PbmMsg_141e12dc0& from);
};
void PbmMsg_141e12dc0::merge(const PbmMsg_141e12dc0& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 12182) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141e12dc0*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) set_f2(from.f2);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141e13bd0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    unsigned long long f0;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline void set_f0(unsigned long long v) { has_bits[0] |= 1u; f0 = v; }
    void merge(const PbmMsg_141e13bd0& from);
};
void PbmMsg_141e13bd0::merge(const PbmMsg_141e13bd0& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 3469) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) set_f0(from.f0);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141e146a0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    void merge(const PbmMsg_141e146a0& from);
};
void PbmMsg_141e146a0::merge(const PbmMsg_141e146a0& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 22305) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141e146a0*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141e147d0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    unsigned long long f1;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    void merge(const PbmMsg_141e147d0& from);
};
void PbmMsg_141e147d0::merge(const PbmMsg_141e147d0& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 3733) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141e147d0*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141e14910 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    unsigned long long f1;
    unsigned long long f2;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline void set_f2(unsigned long long v) { has_bits[0] |= 4u; f2 = v; }
    void merge(const PbmMsg_141e14910& from);
};
void PbmMsg_141e14910::merge(const PbmMsg_141e14910& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 19200) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141e14910*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) set_f2(from.f2);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141e15c40 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    void merge(const PbmMsg_141e15c40& from);
};
void PbmMsg_141e15c40::merge(const PbmMsg_141e15c40& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 4238) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141e15c40*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141e15d70 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    unsigned long long f1;
    unsigned long long f2;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline void set_f2(unsigned long long v) { has_bits[0] |= 4u; f2 = v; }
    void merge(const PbmMsg_141e15d70& from);
};
void PbmMsg_141e15d70::merge(const PbmMsg_141e15d70& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 10727) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141e15d70*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) set_f2(from.f2);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141e15ed0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    void merge(const PbmMsg_141e15ed0& from);
};
void PbmMsg_141e15ed0::merge(const PbmMsg_141e15ed0& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 10965) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141e15ed0*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141e16340 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    unsigned long long f1;
    PbmSub* f2;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    void merge(const PbmMsg_141e16340& from);
};
void PbmMsg_141e16340::merge(const PbmMsg_141e16340& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 6993) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141e16340*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f2 ? from.f2 : reinterpret_cast<const PbmMsg_141e16340*>(pbm_def_inst)->f2;
            d->MergeFrom(*s);
        }
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141e165f0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    unsigned long long f1;
    unsigned long long f2;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline void set_f2(unsigned long long v) { has_bits[0] |= 4u; f2 = v; }
    void merge(const PbmMsg_141e165f0& from);
};
void PbmMsg_141e165f0::merge(const PbmMsg_141e165f0& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 7549) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141e165f0*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) set_f2(from.f2);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141e171f0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    unsigned long long f1;
    unsigned long long f2;
    unsigned int f3;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline void set_f2(unsigned long long v) { has_bits[0] |= 4u; f2 = v; }
    inline bool has_f3() const { return (has_bits[0] & 8u) != 0; }
    inline void set_f3(unsigned int v) { has_bits[0] |= 8u; f3 = v; }
    void merge(const PbmMsg_141e171f0& from);
};
void PbmMsg_141e171f0::merge(const PbmMsg_141e171f0& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 26732) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141e171f0*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) set_f2(from.f2);
        if (from.has_f3()) set_f3(from.f3);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141e17940 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    unsigned long long f1;
    unsigned long long f2;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline void set_f2(unsigned long long v) { has_bits[0] |= 4u; f2 = v; }
    void merge(const PbmMsg_141e17940& from);
};
void PbmMsg_141e17940::merge(const PbmMsg_141e17940& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 12824) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141e17940*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) set_f2(from.f2);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141e18890 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    unsigned long long f1;
    PbmSub* f2;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    void merge(const PbmMsg_141e18890& from);
};
void PbmMsg_141e18890::merge(const PbmMsg_141e18890& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 6675) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141e18890*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f2 ? from.f2 : reinterpret_cast<const PbmMsg_141e18890*>(pbm_def_inst)->f2;
            d->MergeFrom(*s);
        }
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141e191b0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    unsigned long long f1;
    PbmSub* f2;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    void merge(const PbmMsg_141e191b0& from);
};
void PbmMsg_141e191b0::merge(const PbmMsg_141e191b0& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 11858) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141e191b0*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f2 ? from.f2 : reinterpret_cast<const PbmMsg_141e191b0*>(pbm_def_inst)->f2;
            d->MergeFrom(*s);
        }
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141e19330 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    unsigned long long f1;
    unsigned long long f2;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline void set_f2(unsigned long long v) { has_bits[0] |= 4u; f2 = v; }
    void merge(const PbmMsg_141e19330& from);
};
void PbmMsg_141e19330::merge(const PbmMsg_141e19330& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 23264) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141e19330*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) set_f2(from.f2);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141e19490 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    unsigned long long f1;
    unsigned long long f2;
    unsigned char f3;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline void set_f2(unsigned long long v) { has_bits[0] |= 4u; f2 = v; }
    inline bool has_f3() const { return (has_bits[0] & 8u) != 0; }
    inline void set_f3(unsigned char v) { has_bits[0] |= 8u; f3 = v; }
    void merge(const PbmMsg_141e19490& from);
};
void PbmMsg_141e19490::merge(const PbmMsg_141e19490& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 21096) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141e19490*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) set_f2(from.f2);
        if (from.has_f3()) set_f3(from.f3);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141e449a0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    unsigned long long f1;
    unsigned int f0;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline void set_f0(unsigned int v) { has_bits[0] |= 1u; f0 = v; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    void merge(const PbmMsg_141e449a0& from);
};
void PbmMsg_141e449a0::merge(const PbmMsg_141e449a0& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 4644) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) set_f0(from.f0);
        if (from.has_f1()) set_f1(from.f1);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141ebc350 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    PbmSub* f1;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    void merge(const PbmMsg_141ebc350& from);
};
void PbmMsg_141ebc350::merge(const PbmMsg_141ebc350& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 2753) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141ebc350*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f1 ? from.f1 : reinterpret_cast<const PbmMsg_141ebc350*>(pbm_def_inst)->f1;
            d->MergeFrom(*s);
        }
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141ebc9f0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    void merge(const PbmMsg_141ebc9f0& from);
};
void PbmMsg_141ebc9f0::merge(const PbmMsg_141ebc9f0& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 5986) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141ebc9f0*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141ebce40 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    void merge(const PbmMsg_141ebce40& from);
};
void PbmMsg_141ebce40::merge(const PbmMsg_141ebce40& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 4740) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141ebce40*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141ed5260 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    unsigned long long f1;
    PbmSub* f2;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    void merge(const PbmMsg_141ed5260& from);
};
void PbmMsg_141ed5260::merge(const PbmMsg_141ed5260& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 2114) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141ed5260*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f2 ? from.f2 : reinterpret_cast<const PbmMsg_141ed5260*>(pbm_def_inst)->f2;
            d->MergeFrom(*s);
        }
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141ed5730 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    PbmSub* f1;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    void merge(const PbmMsg_141ed5730& from);
};
void PbmMsg_141ed5730::merge(const PbmMsg_141ed5730& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 5057) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141ed5730*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f1 ? from.f1 : reinterpret_cast<const PbmMsg_141ed5730*>(pbm_def_inst)->f1;
            d->MergeFrom(*s);
        }
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141ed5b80 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    unsigned long long f1;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    void merge(const PbmMsg_141ed5b80& from);
};
void PbmMsg_141ed5b80::merge(const PbmMsg_141ed5b80& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 2658) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141ed5b80*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141ed5e30 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f0;
    PbmSub* f1;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    void merge(const PbmMsg_141ed5e30& from);
};
void PbmMsg_141ed5e30::merge(const PbmMsg_141ed5e30& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 2935) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f0 ? from.f0 : reinterpret_cast<const PbmMsg_141ed5e30*>(pbm_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f1 ? from.f1 : reinterpret_cast<const PbmMsg_141ed5e30*>(pbm_def_inst)->f1;
            d->MergeFrom(*s);
        }
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141f10f80 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    unsigned char f0;
    unsigned char f1;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline void set_f0(unsigned char v) { has_bits[0] |= 1u; f0 = v; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned char v) { has_bits[0] |= 2u; f1 = v; }
    void merge(const PbmMsg_141f10f80& from);
};
void PbmMsg_141f10f80::merge(const PbmMsg_141f10f80& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 345) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) set_f0(from.f0);
        if (from.has_f1()) set_f1(from.f1);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
struct PbmMsg_141f12300 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmSub* f1;
    unsigned int f0;
    unsigned int f2;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline void set_f0(unsigned int v) { has_bits[0] |= 1u; f0 = v; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline void set_f2(unsigned int v) { has_bits[0] |= 4u; f2 = v; }
    void merge(const PbmMsg_141f12300& from);
};
void PbmMsg_141f12300::merge(const PbmMsg_141f12300& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 383) << k_pbm_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) set_f0(from.f0);
        if (from.has_f1()) {
            PbmSub* d = pbm_mut_sub(this);
            const PbmSub* s = from.f1 ? from.f1 : reinterpret_cast<const PbmMsg_141f12300*>(pbm_def_inst)->f1;
            d->MergeFrom(*s);
        }
        if (from.has_f2()) set_f2(from.f2);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
} // namespace wow
