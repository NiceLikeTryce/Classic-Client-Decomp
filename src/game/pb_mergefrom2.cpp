// Auto-matched protobuf Msg::MergeFrom clones wave 2 (MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17)
namespace wow {
extern const char k_pbm2_file[];
extern const char k_pbm2_msg[];
extern void pbm2_unknown_merge(void* dst, const void* src);
struct Pbm2LogMessage {
    unsigned char buf[0x40];
    Pbm2LogMessage(int level, const char* file, int line);
    ~Pbm2LogMessage();
    Pbm2LogMessage& operator<<(const char* s);
};
struct Pbm2LogFinisher {
    void operator=(Pbm2LogMessage& msg);
};
struct Pbm2Sub { void MergeFrom(const Pbm2Sub& o); };
struct Pbm2Rep { unsigned char data[0x18]; void MergeFrom(const Pbm2Rep& o); };
extern Pbm2Sub* pbm2_mut_sub(void* self);
extern const void* pbm2_def_inst;
struct Pbm2Msg_141dac710 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    unsigned long long f2;
    unsigned char f0;
    unsigned char f1;
    unsigned char f4;
    unsigned char f5;
    unsigned int f3;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline void set_f0(unsigned char v) { has_bits[0] |= 1u; f0 = v; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned char v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline void set_f2(unsigned long long v) { has_bits[0] |= 4u; f2 = v; }
    inline bool has_f3() const { return (has_bits[0] & 8u) != 0; }
    inline void set_f3(unsigned int v) { has_bits[0] |= 8u; f3 = v; }
    inline bool has_f4() const { return (has_bits[0] & 16u) != 0; }
    inline void set_f4(unsigned char v) { has_bits[0] |= 16u; f4 = v; }
    inline bool has_f5() const { return (has_bits[0] & 32u) != 0; }
    inline void set_f5(unsigned char v) { has_bits[0] |= 32u; f5 = v; }
    void merge(const Pbm2Msg_141dac710& from);
};
void Pbm2Msg_141dac710::merge(const Pbm2Msg_141dac710& from) {
    &from != this ? (void)0 : Pbm2LogFinisher() = Pbm2LogMessage(3, k_pbm2_file, 9125) << k_pbm2_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) set_f0(from.f0);
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) set_f2(from.f2);
        if (from.has_f3()) set_f3(from.f3);
        if (from.has_f4()) set_f4(from.f4);
        if (from.has_f5()) set_f5(from.f5);
    }
    pbm2_unknown_merge(&unk, &from.unk);
}
struct Pbm2Msg_141debc50 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    Pbm2Sub* f0;
    Pbm2Rep r0;
    unsigned long long f2;
    unsigned int f1;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 4u) != 0; }
    inline void set_f1(unsigned int v) { has_bits[0] |= 4u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 8u) != 0; }
    inline void set_f2(unsigned long long v) { has_bits[0] |= 8u; f2 = v; }
    void merge(const Pbm2Msg_141debc50& from);
};
void Pbm2Msg_141debc50::merge(const Pbm2Msg_141debc50& from) {
    &from != this ? (void)0 : Pbm2LogFinisher() = Pbm2LogMessage(3, k_pbm2_file, 2658) << k_pbm2_msg;
    r0.MergeFrom(from.r0);
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f0 ? from.f0 : reinterpret_cast<const Pbm2Msg_141debc50*>(pbm2_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) set_f2(from.f2);
    }
    pbm2_unknown_merge(&unk, &from.unk);
}
struct Pbm2Msg_141e137b0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    Pbm2Sub* f0;
    unsigned long long f1;
    unsigned long long f2;
    Pbm2Sub* f3;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline void set_f2(unsigned long long v) { has_bits[0] |= 4u; f2 = v; }
    inline bool has_f3() const { return (has_bits[0] & 8u) != 0; }
    void merge(const Pbm2Msg_141e137b0& from);
};
void Pbm2Msg_141e137b0::merge(const Pbm2Msg_141e137b0& from) {
    &from != this ? (void)0 : Pbm2LogFinisher() = Pbm2LogMessage(3, k_pbm2_file, 21463) << k_pbm2_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f0 ? from.f0 : reinterpret_cast<const Pbm2Msg_141e137b0*>(pbm2_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) set_f2(from.f2);
        if (from.has_f3()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f3 ? from.f3 : reinterpret_cast<const Pbm2Msg_141e137b0*>(pbm2_def_inst)->f3;
            d->MergeFrom(*s);
        }
    }
    pbm2_unknown_merge(&unk, &from.unk);
}
struct Pbm2Msg_141e14c90 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    Pbm2Sub* f0;
    unsigned long long f1;
    unsigned long long f2;
    Pbm2Sub* f3;
    Pbm2Sub* f4;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline void set_f2(unsigned long long v) { has_bits[0] |= 4u; f2 = v; }
    inline bool has_f3() const { return (has_bits[0] & 8u) != 0; }
    inline bool has_f4() const { return (has_bits[0] & 16u) != 0; }
    void merge(const Pbm2Msg_141e14c90& from);
};
void Pbm2Msg_141e14c90::merge(const Pbm2Msg_141e14c90& from) {
    &from != this ? (void)0 : Pbm2LogFinisher() = Pbm2LogMessage(3, k_pbm2_file, 22700) << k_pbm2_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f0 ? from.f0 : reinterpret_cast<const Pbm2Msg_141e14c90*>(pbm2_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) set_f2(from.f2);
        if (from.has_f3()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f3 ? from.f3 : reinterpret_cast<const Pbm2Msg_141e14c90*>(pbm2_def_inst)->f3;
            d->MergeFrom(*s);
        }
        if (from.has_f4()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f4 ? from.f4 : reinterpret_cast<const Pbm2Msg_141e14c90*>(pbm2_def_inst)->f4;
            d->MergeFrom(*s);
        }
    }
    pbm2_unknown_merge(&unk, &from.unk);
}
struct Pbm2Msg_141e15970 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    Pbm2Sub* f0;
    Pbm2Sub* f1;
    Pbm2Sub* f2;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    void merge(const Pbm2Msg_141e15970& from);
};
void Pbm2Msg_141e15970::merge(const Pbm2Msg_141e15970& from) {
    &from != this ? (void)0 : Pbm2LogFinisher() = Pbm2LogMessage(3, k_pbm2_file, 4826) << k_pbm2_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f0 ? from.f0 : reinterpret_cast<const Pbm2Msg_141e15970*>(pbm2_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f1 ? from.f1 : reinterpret_cast<const Pbm2Msg_141e15970*>(pbm2_def_inst)->f1;
            d->MergeFrom(*s);
        }
        if (from.has_f2()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f2 ? from.f2 : reinterpret_cast<const Pbm2Msg_141e15970*>(pbm2_def_inst)->f2;
            d->MergeFrom(*s);
        }
    }
    pbm2_unknown_merge(&unk, &from.unk);
}
struct Pbm2Msg_141e1a110 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    Pbm2Sub* f0;
    unsigned long long f1;
    Pbm2Sub* f2;
    Pbm2Sub* f3;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline bool has_f3() const { return (has_bits[0] & 8u) != 0; }
    void merge(const Pbm2Msg_141e1a110& from);
};
void Pbm2Msg_141e1a110::merge(const Pbm2Msg_141e1a110& from) {
    &from != this ? (void)0 : Pbm2LogFinisher() = Pbm2LogMessage(3, k_pbm2_file, 8167) << k_pbm2_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f0 ? from.f0 : reinterpret_cast<const Pbm2Msg_141e1a110*>(pbm2_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f2 ? from.f2 : reinterpret_cast<const Pbm2Msg_141e1a110*>(pbm2_def_inst)->f2;
            d->MergeFrom(*s);
        }
        if (from.has_f3()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f3 ? from.f3 : reinterpret_cast<const Pbm2Msg_141e1a110*>(pbm2_def_inst)->f3;
            d->MergeFrom(*s);
        }
    }
    pbm2_unknown_merge(&unk, &from.unk);
}
struct Pbm2Msg_141e5efd0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    Pbm2Sub* f0;
    Pbm2Rep r0;
    Pbm2Sub* f1;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    void merge(const Pbm2Msg_141e5efd0& from);
};
void Pbm2Msg_141e5efd0::merge(const Pbm2Msg_141e5efd0& from) {
    &from != this ? (void)0 : Pbm2LogFinisher() = Pbm2LogMessage(3, k_pbm2_file, 1719) << k_pbm2_msg;
    r0.MergeFrom(from.r0);
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f0 ? from.f0 : reinterpret_cast<const Pbm2Msg_141e5efd0*>(pbm2_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f1 ? from.f1 : reinterpret_cast<const Pbm2Msg_141e5efd0*>(pbm2_def_inst)->f1;
            d->MergeFrom(*s);
        }
    }
    pbm2_unknown_merge(&unk, &from.unk);
}
struct Pbm2Msg_141e7fb40 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    Pbm2Sub* f0;
    unsigned long long f1;
    Pbm2Sub* f2;
    Pbm2Sub* f3;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline bool has_f3() const { return (has_bits[0] & 8u) != 0; }
    void merge(const Pbm2Msg_141e7fb40& from);
};
void Pbm2Msg_141e7fb40::merge(const Pbm2Msg_141e7fb40& from) {
    &from != this ? (void)0 : Pbm2LogFinisher() = Pbm2LogMessage(3, k_pbm2_file, 7420) << k_pbm2_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f0 ? from.f0 : reinterpret_cast<const Pbm2Msg_141e7fb40*>(pbm2_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f2 ? from.f2 : reinterpret_cast<const Pbm2Msg_141e7fb40*>(pbm2_def_inst)->f2;
            d->MergeFrom(*s);
        }
        if (from.has_f3()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f3 ? from.f3 : reinterpret_cast<const Pbm2Msg_141e7fb40*>(pbm2_def_inst)->f3;
            d->MergeFrom(*s);
        }
    }
    pbm2_unknown_merge(&unk, &from.unk);
}
struct Pbm2Msg_141e7fcf0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    Pbm2Sub* f0;
    unsigned long long f1;
    Pbm2Sub* f2;
    Pbm2Sub* f3;
    Pbm2Sub* f4;
    Pbm2Sub* f5;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline bool has_f3() const { return (has_bits[0] & 8u) != 0; }
    inline bool has_f4() const { return (has_bits[0] & 16u) != 0; }
    inline bool has_f5() const { return (has_bits[0] & 32u) != 0; }
    void merge(const Pbm2Msg_141e7fcf0& from);
};
void Pbm2Msg_141e7fcf0::merge(const Pbm2Msg_141e7fcf0& from) {
    &from != this ? (void)0 : Pbm2LogFinisher() = Pbm2LogMessage(3, k_pbm2_file, 1114) << k_pbm2_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f0 ? from.f0 : reinterpret_cast<const Pbm2Msg_141e7fcf0*>(pbm2_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f2 ? from.f2 : reinterpret_cast<const Pbm2Msg_141e7fcf0*>(pbm2_def_inst)->f2;
            d->MergeFrom(*s);
        }
        if (from.has_f3()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f3 ? from.f3 : reinterpret_cast<const Pbm2Msg_141e7fcf0*>(pbm2_def_inst)->f3;
            d->MergeFrom(*s);
        }
        if (from.has_f4()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f4 ? from.f4 : reinterpret_cast<const Pbm2Msg_141e7fcf0*>(pbm2_def_inst)->f4;
            d->MergeFrom(*s);
        }
        if (from.has_f5()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f5 ? from.f5 : reinterpret_cast<const Pbm2Msg_141e7fcf0*>(pbm2_def_inst)->f5;
            d->MergeFrom(*s);
        }
    }
    pbm2_unknown_merge(&unk, &from.unk);
}
struct Pbm2Msg_141ebb9a0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    Pbm2Sub* f0;
    unsigned long long f1;
    Pbm2Sub* f2;
    unsigned char f3;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned long long v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline bool has_f3() const { return (has_bits[0] & 8u) != 0; }
    inline void set_f3(unsigned char v) { has_bits[0] |= 8u; f3 = v; }
    void merge(const Pbm2Msg_141ebb9a0& from);
};
void Pbm2Msg_141ebb9a0::merge(const Pbm2Msg_141ebb9a0& from) {
    &from != this ? (void)0 : Pbm2LogFinisher() = Pbm2LogMessage(3, k_pbm2_file, 6852) << k_pbm2_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f0 ? from.f0 : reinterpret_cast<const Pbm2Msg_141ebb9a0*>(pbm2_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f2 ? from.f2 : reinterpret_cast<const Pbm2Msg_141ebb9a0*>(pbm2_def_inst)->f2;
            d->MergeFrom(*s);
        }
        if (from.has_f3()) set_f3(from.f3);
    }
    pbm2_unknown_merge(&unk, &from.unk);
}
struct Pbm2Msg_141ebc190 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    Pbm2Sub* f0;
    unsigned int f1;
    unsigned int f2;
    Pbm2Sub* f3;
    Pbm2Sub* f4;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned int v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline void set_f2(unsigned int v) { has_bits[0] |= 4u; f2 = v; }
    inline bool has_f3() const { return (has_bits[0] & 8u) != 0; }
    inline bool has_f4() const { return (has_bits[0] & 16u) != 0; }
    void merge(const Pbm2Msg_141ebc190& from);
};
void Pbm2Msg_141ebc190::merge(const Pbm2Msg_141ebc190& from) {
    &from != this ? (void)0 : Pbm2LogFinisher() = Pbm2LogMessage(3, k_pbm2_file, 2465) << k_pbm2_msg;
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f0 ? from.f0 : reinterpret_cast<const Pbm2Msg_141ebc190*>(pbm2_def_inst)->f0;
            d->MergeFrom(*s);
        }
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) set_f2(from.f2);
        if (from.has_f3()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f3 ? from.f3 : reinterpret_cast<const Pbm2Msg_141ebc190*>(pbm2_def_inst)->f3;
            d->MergeFrom(*s);
        }
        if (from.has_f4()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f4 ? from.f4 : reinterpret_cast<const Pbm2Msg_141ebc190*>(pbm2_def_inst)->f4;
            d->MergeFrom(*s);
        }
    }
    pbm2_unknown_merge(&unk, &from.unk);
}
struct Pbm2Msg_141f3d430 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    Pbm2Sub* f0;
    Pbm2Rep r0;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    void merge(const Pbm2Msg_141f3d430& from);
};
void Pbm2Msg_141f3d430::merge(const Pbm2Msg_141f3d430& from) {
    &from != this ? (void)0 : Pbm2LogFinisher() = Pbm2LogMessage(3, k_pbm2_file, 1699) << k_pbm2_msg;
    r0.MergeFrom(from.r0);
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) {
            Pbm2Sub* d = pbm2_mut_sub(this);
            const Pbm2Sub* s = from.f0 ? from.f0 : reinterpret_cast<const Pbm2Msg_141f3d430*>(pbm2_def_inst)->f0;
            d->MergeFrom(*s);
        }
    }
    pbm2_unknown_merge(&unk, &from.unk);
}
} // namespace wow
