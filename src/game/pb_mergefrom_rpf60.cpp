// Auto-matched protobuf Msg::MergeFrom clones with inlined RepeatedPtrField::MergeFrom (MSVC 14.28.29910)
namespace wow {
extern const char k_pbm_file[];
extern const char k_pbm_msg[];
extern const char k_pbm_rpf_file[];
extern const char k_pbm_rpf_msg[];
extern void pbm_unknown_merge(void* dst, const void* src);
extern void pbm_rpf_reserve(void* rpf, int n);
extern void* pbm_rpf_add_elem(void* rpf);
extern void pbm_out_rpf_merge(void* dst, const void* src);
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
struct PbmRpf60 {
    PbmSub** elements;
    int current_size;
    int total_size;
    PbmSub* Add() { return static_cast<PbmSub*>(pbm_rpf_add_elem(this)); }
    __forceinline void MergeFrom(const PbmRpf60& other) {
        &other != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_rpf_file, 0x3a3) << k_pbm_rpf_msg;
        pbm_rpf_reserve(this, current_size + other.current_size);
        for (int i = 0; i < other.current_size; ++i) {
            PbmSub* dst = Add();
            const PbmSub& src = *other.elements[i];
            dst->MergeFrom(src);
        }
    }
};
struct PbmRpf60B {
    PbmSub** elements;
    int current_size;
    int total_size;
    PbmSub* Add() { return static_cast<PbmSub*>(pbm_rpf_add_elem(this)); }
    __forceinline void MergeFrom(const PbmRpf60B& other) {
        &other != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_rpf_file, 0x3a3) << k_pbm_rpf_msg;
        pbm_rpf_reserve(this, current_size + other.current_size);
        for (int i = 0; i < other.current_size; ++i) {
            PbmSub* dst = Add();
            PbmSub* const* p = other.elements + i;
            dst->MergeFrom(**p);
        }
    }
};
struct PbmRpf60C {
    PbmSub** elements;
    int current_size;
    int total_size;
    PbmSub* Add() { return static_cast<PbmSub*>(pbm_rpf_add_elem(this)); }
    __forceinline void MergeFrom(const PbmRpf60C& other) {
        &other != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_rpf_file, 0x3a3) << k_pbm_rpf_msg;
        pbm_rpf_reserve(this, current_size + other.current_size);
        for (int i = 0; i < other.current_size; ++i) {
            const PbmSub* src = other.elements[i];
            Add()->MergeFrom(*src);
        }
    }
};

struct PbmRpf60Msg_141dcc5c0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmRpf60 r_18;
    unsigned char p_28[8];
    PbmRpf60 r_30;
    unsigned char p_40[4];
    unsigned char f0;
    unsigned char f1;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline void set_f0(unsigned char v) { has_bits[0] |= 1u; f0 = v; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned char v) { has_bits[0] |= 2u; f1 = v; }
    void MergeFrom(const PbmRpf60Msg_141dcc5c0& from);
};
void PbmRpf60Msg_141dcc5c0::MergeFrom(const PbmRpf60Msg_141dcc5c0& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 2678) << k_pbm_msg;
    reinterpret_cast<PbmRpf60*>(&r_18)->MergeFrom(*reinterpret_cast<const PbmRpf60*>(&from.r_18));
    pbm_out_rpf_merge(&r_30, &from.r_30);
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) set_f0(from.f0);
        if (from.has_f1()) set_f1(from.f1);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
extern "C" void pb_mf_rpf60_141dcc5c0(PbmRpf60Msg_141dcc5c0* self, const PbmRpf60Msg_141dcc5c0& from) { self->MergeFrom(from); }

struct PbmRpf60Msg_141e15390 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmRpf60 r_18;
    unsigned char p_28[8];
    unsigned long long f0;
    inline bool has_f0() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f0(unsigned long long v) { has_bits[0] |= 2u; f0 = v; }
    void MergeFrom(const PbmRpf60Msg_141e15390& from);
};
void PbmRpf60Msg_141e15390::MergeFrom(const PbmRpf60Msg_141e15390& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 17664) << k_pbm_msg;
    reinterpret_cast<PbmRpf60*>(&r_18)->MergeFrom(*reinterpret_cast<const PbmRpf60*>(&from.r_18));
    if (from.has_bits[0] & 0x1feu) {
        if (from.has_f0()) set_f0(from.f0);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
extern "C" void pb_mf_rpf60_141e15390(PbmRpf60Msg_141e15390* self, const PbmRpf60Msg_141e15390& from) { self->MergeFrom(from); }

struct PbmRpf60Msg_141e16ac0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmRpf60 r_18;
    unsigned char p_28[8];
    unsigned long long f0;
    inline bool has_f0() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f0(unsigned long long v) { has_bits[0] |= 2u; f0 = v; }
    void MergeFrom(const PbmRpf60Msg_141e16ac0& from);
};
void PbmRpf60Msg_141e16ac0::MergeFrom(const PbmRpf60Msg_141e16ac0& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 25249) << k_pbm_msg;
    reinterpret_cast<PbmRpf60*>(&r_18)->MergeFrom(*reinterpret_cast<const PbmRpf60*>(&from.r_18));
    if (from.has_bits[0] & 0x1feu) {
        if (from.has_f0()) set_f0(from.f0);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
extern "C" void pb_mf_rpf60_141e16ac0(PbmRpf60Msg_141e16ac0* self, const PbmRpf60Msg_141e16ac0& from) { self->MergeFrom(from); }

struct PbmRpf60Msg_141e425a0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmRpf60 r_18;
    unsigned char p_28[8];
    unsigned char f0;
    unsigned char f1;
    unsigned char f2;
    unsigned char f3;
    inline bool has_f0() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f0(unsigned char v) { has_bits[0] |= 2u; f0 = v; }
    inline bool has_f1() const { return (has_bits[0] & 4u) != 0; }
    inline void set_f1(unsigned char v) { has_bits[0] |= 4u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 8u) != 0; }
    inline void set_f2(unsigned char v) { has_bits[0] |= 8u; f2 = v; }
    inline bool has_f3() const { return (has_bits[0] & 16u) != 0; }
    inline void set_f3(unsigned char v) { has_bits[0] |= 16u; f3 = v; }
    void MergeFrom(const PbmRpf60Msg_141e425a0& from);
};
void PbmRpf60Msg_141e425a0::MergeFrom(const PbmRpf60Msg_141e425a0& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 4359) << k_pbm_msg;
    reinterpret_cast<PbmRpf60*>(&r_18)->MergeFrom(*reinterpret_cast<const PbmRpf60*>(&from.r_18));
    if (from.has_bits[0] & 0x1feu) {
        if (from.has_f0()) set_f0(from.f0);
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) set_f2(from.f2);
        if (from.has_f3()) set_f3(from.f3);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
extern "C" void pb_mf_rpf60_141e425a0(PbmRpf60Msg_141e425a0* self, const PbmRpf60Msg_141e425a0& from) { self->MergeFrom(from); }

struct PbmRpf60Msg_141ead1c0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    unsigned int f0;
    unsigned int f1;
    PbmRpf60 r_20;
    unsigned char p_30[8];
    PbmRpf60 r_38;
    unsigned char p_48[8];
    PbmRpf60 r_50;
    unsigned char p_60[8];
    PbmRpf60 r_68;
    unsigned char p_78[8];
    unsigned int f2;
    inline bool has_f0() const { return (has_bits[0] & 1u) != 0; }
    inline void set_f0(unsigned int v) { has_bits[0] |= 1u; f0 = v; }
    inline bool has_f1() const { return (has_bits[0] & 2u) != 0; }
    inline void set_f1(unsigned int v) { has_bits[0] |= 2u; f1 = v; }
    inline bool has_f2() const { return (has_bits[0] & 4u) != 0; }
    inline void set_f2(unsigned int v) { has_bits[0] |= 4u; f2 = v; }
    void MergeFrom(const PbmRpf60Msg_141ead1c0& from);
};
void PbmRpf60Msg_141ead1c0::MergeFrom(const PbmRpf60Msg_141ead1c0& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 3412) << k_pbm_msg;
    reinterpret_cast<PbmRpf60*>(&r_20)->MergeFrom(*reinterpret_cast<const PbmRpf60*>(&from.r_20));
    pbm_out_rpf_merge(&r_38, &from.r_38);
    pbm_out_rpf_merge(&r_50, &from.r_50);
    pbm_out_rpf_merge(&r_68, &from.r_68);
    if (from.has_bits[0] & 0xffu) {
        if (from.has_f0()) set_f0(from.f0);
        if (from.has_f1()) set_f1(from.f1);
        if (from.has_f2()) set_f2(from.f2);
    }
    pbm_unknown_merge(&unk, &from.unk);
}
extern "C" void pb_mf_rpf60_141ead1c0(PbmRpf60Msg_141ead1c0* self, const PbmRpf60Msg_141ead1c0& from) { self->MergeFrom(from); }

struct PbmRpf60Msg_141eeb5c0 {
    unsigned long long vtbl;
    unsigned long long unk;
    unsigned int has_bits[1];
    unsigned char p_14[4];
    PbmRpf60 r_18;
    unsigned char p_28[8];
    PbmRpf60 r_30;
    void MergeFrom(const PbmRpf60Msg_141eeb5c0& from);
};
void PbmRpf60Msg_141eeb5c0::MergeFrom(const PbmRpf60Msg_141eeb5c0& from) {
    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, 928) << k_pbm_msg;
    reinterpret_cast<PbmRpf60*>(&r_18)->MergeFrom(*reinterpret_cast<const PbmRpf60*>(&from.r_18));
    pbm_out_rpf_merge(&r_30, &from.r_30);
    pbm_unknown_merge(&unk, &from.unk);
}
extern "C" void pb_mf_rpf60_141eeb5c0(PbmRpf60Msg_141eeb5c0* self, const PbmRpf60Msg_141eeb5c0& from) { self->MergeFrom(from); }

} // namespace wow