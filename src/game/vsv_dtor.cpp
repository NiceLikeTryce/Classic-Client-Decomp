// Auto-matched vtbl + SmallVec destructors
namespace wow {
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern void vsv_init_call(void* self);
extern const char k_sv_file[];
extern void* k_vtbl_der;
extern void* k_vtbl_base;
template <int Line>
struct VsvNode {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    ~VsvNode() {
        if (!is_inline) {
            s_free(data, k_sv_file, Line, 0);
            data = nullptr;
        }
    }
};
template <int Line>
struct VsvNodeNz {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    ~VsvNodeNz() {
        if (!is_inline) {
            s_free(data, k_sv_file, Line, 0);
        }
    }
};

struct Vsv_sub_1404A1050 {
    void* vtbl;
    unsigned char pad_0[80];
    VsvNode<-6> m_0;
};
void sub_1404A1050(Vsv_sub_1404A1050* self) {
    self->vtbl = &k_vtbl_der;
    vsv_init_call(self);
    self->m_0.~VsvNode<-6>();
    self->vtbl = &k_vtbl_base;
}

struct Vsv_sub_1408825D0 {
    void* vtbl;
    unsigned char pad_0[112];
    VsvNode<255> m_0;
    VsvNode<255> m_1;
};
void sub_1408825D0(Vsv_sub_1408825D0* self) {
    self->vtbl = &k_vtbl_der;
    self->m_1.~VsvNode<255>();
    self->m_0.~VsvNode<255>();
    self->vtbl = &k_vtbl_base;
}

struct Vsv_sub_140882650 {
    void* vtbl;
    unsigned char pad_0[112];
    VsvNode<255> m_0;
    VsvNode<255> m_1;
};
void sub_140882650(Vsv_sub_140882650* self) {
    self->vtbl = &k_vtbl_der;
    self->m_1.~VsvNode<255>();
    self->m_0.~VsvNode<255>();
    self->vtbl = &k_vtbl_base;
}

struct Vsv_sub_1408826D0 {
    void* vtbl;
    unsigned char pad_0[112];
    VsvNode<255> m_0;
    VsvNode<255> m_1;
};
void sub_1408826D0(Vsv_sub_1408826D0* self) {
    self->vtbl = &k_vtbl_der;
    self->m_1.~VsvNode<255>();
    self->m_0.~VsvNode<255>();
    self->vtbl = &k_vtbl_base;
}

struct Vsv_sub_140882750 {
    void* vtbl;
    unsigned char pad_0[112];
    VsvNode<255> m_0;
    VsvNode<255> m_1;
};
void sub_140882750(Vsv_sub_140882750* self) {
    self->vtbl = &k_vtbl_der;
    self->m_1.~VsvNode<255>();
    self->m_0.~VsvNode<255>();
    self->vtbl = &k_vtbl_base;
}

struct Vsv_sub_1408827D0 {
    void* vtbl;
    unsigned char pad_0[112];
    VsvNode<255> m_0;
    VsvNode<255> m_1;
};
void sub_1408827D0(Vsv_sub_1408827D0* self) {
    self->vtbl = &k_vtbl_der;
    self->m_1.~VsvNode<255>();
    self->m_0.~VsvNode<255>();
    self->vtbl = &k_vtbl_base;
}

struct Vsv_sub_140882850 {
    void* vtbl;
    unsigned char pad_0[112];
    VsvNode<255> m_0;
    VsvNode<255> m_1;
};
void sub_140882850(Vsv_sub_140882850* self) {
    self->vtbl = &k_vtbl_der;
    self->m_1.~VsvNode<255>();
    self->m_0.~VsvNode<255>();
    self->vtbl = &k_vtbl_base;
}

struct Vsv_sub_1408828D0 {
    void* vtbl;
    unsigned char pad_0[112];
    VsvNode<255> m_0;
    VsvNode<255> m_1;
};
void sub_1408828D0(Vsv_sub_1408828D0* self) {
    self->vtbl = &k_vtbl_der;
    self->m_1.~VsvNode<255>();
    self->m_0.~VsvNode<255>();
    self->vtbl = &k_vtbl_base;
}

struct Vsv_sub_140882950 {
    void* vtbl;
    unsigned char pad_0[112];
    VsvNode<255> m_0;
    VsvNode<255> m_1;
};
void sub_140882950(Vsv_sub_140882950* self) {
    self->vtbl = &k_vtbl_der;
    self->m_1.~VsvNode<255>();
    self->m_0.~VsvNode<255>();
    self->vtbl = &k_vtbl_base;
}

struct Vsv_sub_1408829D0 {
    void* vtbl;
    unsigned char pad_0[112];
    VsvNode<255> m_0;
    VsvNode<255> m_1;
};
void sub_1408829D0(Vsv_sub_1408829D0* self) {
    self->vtbl = &k_vtbl_der;
    self->m_1.~VsvNode<255>();
    self->m_0.~VsvNode<255>();
    self->vtbl = &k_vtbl_base;
}

struct Vsv_sub_140882B30 {
    void* vtbl;
    unsigned char pad_0[112];
    VsvNode<255> m_0;
    VsvNode<255> m_1;
};
void sub_140882B30(Vsv_sub_140882B30* self) {
    self->vtbl = &k_vtbl_der;
    self->m_1.~VsvNode<255>();
    self->m_0.~VsvNode<255>();
    self->vtbl = &k_vtbl_base;
}

struct Vsv_sub_14166DDA0 {
    void* vtbl;
    unsigned char pad_0[8];
    VsvNode<-6> m_0;
    VsvNodeNz<-6> m_1;
    unsigned char pad_2[16];
    VsvNodeNz<-6> m_2;
};
void sub_14166DDA0(Vsv_sub_14166DDA0* self) {
    self->vtbl = &k_vtbl_der;
    self->m_2.~VsvNodeNz<-6>();
    self->m_1.~VsvNodeNz<-6>();
    self->m_0.~VsvNode<-6>();
    self->vtbl = &k_vtbl_base;
}

struct Vsv_sub_14174ABE0 {
    void* vtbl;
    unsigned char pad_0[8];
    VsvNode<-6> m_0;
    VsvNode<-6> m_1;
};
void sub_14174ABE0(Vsv_sub_14174ABE0* self) {
    self->vtbl = &k_vtbl_der;
    vsv_init_call(self);
    self->m_1.~VsvNode<-6>();
    self->m_0.~VsvNode<-6>();
    self->vtbl = &k_vtbl_base;
}

struct Vsv_sub_14174AD70 {
    void* vtbl;
    unsigned char pad_0[8];
    VsvNode<-6> m_0;
    VsvNodeNz<-6> m_1;
    unsigned char pad_2[16];
    VsvNodeNz<-6> m_2;
};
void sub_14174AD70(Vsv_sub_14174AD70* self) {
    self->vtbl = &k_vtbl_der;
    self->m_2.~VsvNodeNz<-6>();
    self->m_1.~VsvNodeNz<-6>();
    self->m_0.~VsvNode<-6>();
    self->vtbl = &k_vtbl_base;
}

struct Vsv_sub_1417DB710 {
    void* vtbl;
    unsigned char pad_0[8];
    VsvNode<-6> m_0;
    VsvNode<-6> m_1;
};
void sub_1417DB710(Vsv_sub_1417DB710* self) {
    self->vtbl = &k_vtbl_der;
    vsv_init_call(self);
    self->m_1.~VsvNode<-6>();
    self->m_0.~VsvNode<-6>();
    self->vtbl = &k_vtbl_base;
}

struct Vsv_sub_1417DB8A0 {
    void* vtbl;
    unsigned char pad_0[8];
    VsvNode<-6> m_0;
    VsvNodeNz<-6> m_1;
    unsigned char pad_2[16];
    VsvNodeNz<-6> m_2;
};
void sub_1417DB8A0(Vsv_sub_1417DB8A0* self) {
    self->vtbl = &k_vtbl_der;
    self->m_2.~VsvNodeNz<-6>();
    self->m_1.~VsvNodeNz<-6>();
    self->m_0.~VsvNode<-6>();
    self->vtbl = &k_vtbl_base;
}

struct Vsv_sub_1418241A0 {
    void* vtbl;
    unsigned char pad_0[8];
    VsvNode<-6> m_0;
    VsvNode<-6> m_1;
};
void sub_1418241A0(Vsv_sub_1418241A0* self) {
    self->vtbl = &k_vtbl_der;
    vsv_init_call(self);
    self->m_1.~VsvNode<-6>();
    self->m_0.~VsvNode<-6>();
    self->vtbl = &k_vtbl_base;
}

struct Vsv_sub_1418243B0 {
    void* vtbl;
    unsigned char pad_0[8];
    VsvNode<-6> m_0;
    VsvNodeNz<-6> m_1;
    unsigned char pad_2[16];
    VsvNodeNz<-6> m_2;
};
void sub_1418243B0(Vsv_sub_1418243B0* self) {
    self->vtbl = &k_vtbl_der;
    self->m_2.~VsvNodeNz<-6>();
    self->m_1.~VsvNodeNz<-6>();
    self->m_0.~VsvNode<-6>();
    self->vtbl = &k_vtbl_base;
}

struct Vsv_sub_141F66310 {
    void* vtbl;
    VsvNodeNz<-6> m_0;
    unsigned char pad_1[16];
    VsvNodeNz<-6> m_1;
};
void sub_141F66310(Vsv_sub_141F66310* self) {
    self->vtbl = &k_vtbl_der;
    self->m_1.~VsvNodeNz<-6>();
    self->m_0.~VsvNodeNz<-6>();
    self->vtbl = &k_vtbl_base;
}

} // namespace wow
