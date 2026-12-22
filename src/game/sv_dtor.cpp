// Auto-matched SmallVec<Elem>::~SmallVec() destructors
namespace wow {
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern void sv_elem_dtor(void* elem);
extern const char k_inner_file[];
extern const char k_outer_file[];

struct SvC_Elem_sub_140A43C50 {
    unsigned char m_0;
    unsigned char pad_end[199];
};
struct SvC_Vec_sub_140A43C50 {
    unsigned char spad[32];
    SvC_Elem_sub_140A43C50* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140A43C50(SvC_Vec_sub_140A43C50* self) {
    SvC_Elem_sub_140A43C50* end = self->data + self->size;
    for (SvC_Elem_sub_140A43C50* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_0);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_140A45B60 {
    unsigned char m_0;
    unsigned char pad_end[199];
};
struct SvC_Vec_sub_140A45B60 {
    unsigned char spad[32];
    SvC_Elem_sub_140A45B60* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140A45B60(SvC_Vec_sub_140A45B60* self) {
    SvC_Elem_sub_140A45B60* end = self->data + self->size;
    for (SvC_Elem_sub_140A45B60* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_0);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_140AEE480 {
    unsigned char pad_0[64];
    unsigned char m_64;
    unsigned char pad_end[207];
};
struct SvC_Vec_sub_140AEE480 {
    SvC_Elem_sub_140AEE480* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140AEE480(SvC_Vec_sub_140AEE480* self) {
    SvC_Elem_sub_140AEE480* end = self->data + self->size;
    for (SvC_Elem_sub_140AEE480* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_64);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_140AEEF50 {
    unsigned char pad_0[8];
    unsigned char m_8;
    unsigned char pad_1[79];
    unsigned char m_88;
    unsigned char pad_end[1231];
};
struct SvC_Vec_sub_140AEEF50 {
    unsigned char spad[40];
    SvC_Elem_sub_140AEEF50* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140AEEF50(SvC_Vec_sub_140AEEF50* self) {
    SvC_Elem_sub_140AEEF50* end = self->data + self->size;
    for (SvC_Elem_sub_140AEEF50* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_88);
        sv_elem_dtor(&p->m_8);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_140B67520 {
    unsigned char pad_0[8];
    unsigned char m_8;
    unsigned char pad_end[167];
};
struct SvC_Vec_sub_140B67520 {
    SvC_Elem_sub_140B67520* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140B67520(SvC_Vec_sub_140B67520* self) {
    SvC_Elem_sub_140B67520* end = self->data + self->size;
    for (SvC_Elem_sub_140B67520* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_8);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_140B67A40 {
    unsigned char pad_0[8];
    unsigned char m_8;
    unsigned char pad_end[159];
};
struct SvC_Vec_sub_140B67A40 {
    SvC_Elem_sub_140B67A40* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140B67A40(SvC_Vec_sub_140B67A40* self) {
    SvC_Elem_sub_140B67A40* end = self->data + self->size;
    for (SvC_Elem_sub_140B67A40* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_8);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_140B67E50 {
    unsigned char pad_0[16];
    unsigned char m_16;
    unsigned char pad_end[119];
};
struct SvC_Vec_sub_140B67E50 {
    SvC_Elem_sub_140B67E50* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140B67E50(SvC_Vec_sub_140B67E50* self) {
    SvC_Elem_sub_140B67E50* end = self->data + self->size;
    for (SvC_Elem_sub_140B67E50* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_16);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_140B680F0 {
    unsigned char pad_0[8];
    unsigned char m_8;
    unsigned char pad_1[151];
    unsigned char m_160;
    unsigned char pad_end[63];
};
struct SvC_Vec_sub_140B680F0 {
    SvC_Elem_sub_140B680F0* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140B680F0(SvC_Vec_sub_140B680F0* self) {
    SvC_Elem_sub_140B680F0* end = self->data + self->size;
    for (SvC_Elem_sub_140B680F0* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_160);
        sv_elem_dtor(&p->m_8);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_140B68180 {
    unsigned char pad_0[48];
    unsigned char m_48;
    unsigned char pad_end[127];
};
struct SvC_Vec_sub_140B68180 {
    SvC_Elem_sub_140B68180* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140B68180(SvC_Vec_sub_140B68180* self) {
    SvC_Elem_sub_140B68180* end = self->data + self->size;
    for (SvC_Elem_sub_140B68180* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_48);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_140C0E3F0 {
    unsigned char pad_0[8];
    unsigned char m_8;
    unsigned char pad_1[79];
    unsigned char m_88;
    unsigned char pad_end[1231];
};
struct SvC_Vec_sub_140C0E3F0 {
    SvC_Elem_sub_140C0E3F0* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140C0E3F0(SvC_Vec_sub_140C0E3F0* self) {
    SvC_Elem_sub_140C0E3F0* end = self->data + self->size;
    for (SvC_Elem_sub_140C0E3F0* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_88);
        sv_elem_dtor(&p->m_8);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_140C2C900 {
    unsigned char pad_0[3112];
    unsigned char m_3112;
    unsigned char pad_1[23];
    unsigned char m_3136;
    unsigned char pad_2[23];
    unsigned char m_3160;
    unsigned char pad_3[23];
    unsigned char m_3184;
    unsigned char pad_end[31];
};
struct SvC_Vec_sub_140C2C900 {
    SvC_Elem_sub_140C2C900* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140C2C900(SvC_Vec_sub_140C2C900* self) {
    SvC_Elem_sub_140C2C900* end = self->data + self->size;
    for (SvC_Elem_sub_140C2C900* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_3184);
        sv_elem_dtor(&p->m_3160);
        sv_elem_dtor(&p->m_3136);
        sv_elem_dtor(&p->m_3112);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_140C463A0 {
    unsigned char pad_0[8];
    unsigned char m_8;
    unsigned char pad_1[135];
    unsigned char m_144;
    unsigned char pad_end[39];
};
struct SvC_Vec_sub_140C463A0 {
    SvC_Elem_sub_140C463A0* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140C463A0(SvC_Vec_sub_140C463A0* self) {
    SvC_Elem_sub_140C463A0* end = self->data + self->size;
    for (SvC_Elem_sub_140C463A0* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_144);
        sv_elem_dtor(&p->m_8);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_141867730 {
    unsigned char pad_0[8];
    unsigned char m_8;
    unsigned char pad_end[127];
};
struct SvC_Vec_sub_141867730 {
    SvC_Elem_sub_141867730* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_141867730(SvC_Vec_sub_141867730* self) {
    SvC_Elem_sub_141867730* end = self->data + self->size;
    for (SvC_Elem_sub_141867730* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_8);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_141BE6230 {
    unsigned char pad_0[8];
    unsigned char m_8;
    unsigned char pad_end[207];
};
struct SvC_Vec_sub_141BE6230 {
    SvC_Elem_sub_141BE6230* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_141BE6230(SvC_Vec_sub_141BE6230* self) {
    SvC_Elem_sub_141BE6230* end = self->data + self->size;
    for (SvC_Elem_sub_141BE6230* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_8);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_141F5C510 {
    unsigned char pad_0[8];
    unsigned char m_8;
    unsigned char pad_end[215];
};
struct SvC_Vec_sub_141F5C510 {
    SvC_Elem_sub_141F5C510* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_141F5C510(SvC_Vec_sub_141F5C510* self) {
    SvC_Elem_sub_141F5C510* end = self->data + self->size;
    for (SvC_Elem_sub_141F5C510* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_8);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_1424FFFB0 {
    unsigned char pad_0[72];
    unsigned char m_72;
    unsigned char pad_1[23];
    unsigned char m_96;
    unsigned char pad_end[127];
};
struct SvC_Vec_sub_1424FFFB0 {
    SvC_Elem_sub_1424FFFB0* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_1424FFFB0(SvC_Vec_sub_1424FFFB0* self) {
    SvC_Elem_sub_1424FFFB0* end = self->data + self->size;
    for (SvC_Elem_sub_1424FFFB0* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_96);
        sv_elem_dtor(&p->m_72);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvN_Elem_sub_14027E860 {
    
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    unsigned char pad1[32];
};
struct SvN_Vec_sub_14027E860 {
    SvN_Elem_sub_14027E860* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_14027E860(SvN_Vec_sub_14027E860* self) {
    SvN_Elem_sub_14027E860* end = self->data + self->size;
    for (SvN_Elem_sub_14027E860* p = self->data; p != end; ++p) {
        if (!p->is_inline) {
            s_free(p->data, k_inner_file, -6, 0);
        }
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvN_Elem_sub_1403A1F70 {
    
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    unsigned char pad1[32];
};
struct SvN_Vec_sub_1403A1F70 {
    SvN_Elem_sub_1403A1F70* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_1403A1F70(SvN_Vec_sub_1403A1F70* self) {
    SvN_Elem_sub_1403A1F70* end = self->data + self->size;
    for (SvN_Elem_sub_1403A1F70* p = self->data; p != end; ++p) {
        if (!p->is_inline) {
            s_free(p->data, k_inner_file, -6, 0);
        }
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_140A42FA0 {
    unsigned char pad_0[40];
    unsigned char m_40;
    unsigned char pad_1[23];
    unsigned char m_64;
    unsigned char pad_2[23];
    unsigned char m_88;
    unsigned char pad_end[23];
};
struct SvC_Vec_sub_140A42FA0 {
    SvC_Elem_sub_140A42FA0* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140A42FA0(SvC_Vec_sub_140A42FA0* self) {
    SvC_Elem_sub_140A42FA0* end = self->data + self->size;
    for (SvC_Elem_sub_140A42FA0* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_88);
        sv_elem_dtor(&p->m_64);
        sv_elem_dtor(&p->m_40);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_140A433A0 {
    unsigned char m_0;
    unsigned char pad_end[119];
};
struct SvC_Vec_sub_140A433A0 {
    unsigned char spad[40];
    SvC_Elem_sub_140A433A0* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140A433A0(SvC_Vec_sub_140A433A0* self) {
    SvC_Elem_sub_140A433A0* end = self->data + self->size;
    for (SvC_Elem_sub_140A433A0* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_0);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvN_Elem_sub_140D8DA70 {
    unsigned char pad0[8];
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    unsigned char pad1[24];
};
struct SvN_Vec_sub_140D8DA70 {
    SvN_Elem_sub_140D8DA70* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140D8DA70(SvN_Vec_sub_140D8DA70* self) {
    SvN_Elem_sub_140D8DA70* end = self->data + self->size;
    for (SvN_Elem_sub_140D8DA70* p = self->data; p != end; ++p) {
        if (!p->is_inline) {
            s_free(p->data, k_inner_file, -6, 0);
        }
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvN_Elem_sub_140E16240 {
    
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    unsigned char pad1[32];
};
struct SvN_Vec_sub_140E16240 {
    SvN_Elem_sub_140E16240* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140E16240(SvN_Vec_sub_140E16240* self) {
    SvN_Elem_sub_140E16240* end = self->data + self->size;
    for (SvN_Elem_sub_140E16240* p = self->data; p != end; ++p) {
        if (!p->is_inline) {
            s_free(p->data, k_inner_file, -6, 0);
        }
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvN_Elem_sub_140E22910 {
    
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    unsigned char pad1[32];
};
struct SvN_Vec_sub_140E22910 {
    SvN_Elem_sub_140E22910* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140E22910(SvN_Vec_sub_140E22910* self) {
    SvN_Elem_sub_140E22910* end = self->data + self->size;
    for (SvN_Elem_sub_140E22910* p = self->data; p != end; ++p) {
        if (!p->is_inline) {
            s_free(p->data, k_inner_file, -6, 0);
        }
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvN_Elem_sub_140E22990 {
    
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    unsigned char pad1[32];
};
struct SvN_Vec_sub_140E22990 {
    SvN_Elem_sub_140E22990* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140E22990(SvN_Vec_sub_140E22990* self) {
    SvN_Elem_sub_140E22990* end = self->data + self->size;
    for (SvN_Elem_sub_140E22990* p = self->data; p != end; ++p) {
        if (!p->is_inline) {
            s_free(p->data, k_inner_file, -6, 0);
        }
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvN_Elem_sub_140EEC570 {
    unsigned char pad0[16];
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    unsigned char pad1[16];
};
struct SvN_Vec_sub_140EEC570 {
    SvN_Elem_sub_140EEC570* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140EEC570(SvN_Vec_sub_140EEC570* self) {
    SvN_Elem_sub_140EEC570* end = self->data + self->size;
    for (SvN_Elem_sub_140EEC570* p = self->data; p != end; ++p) {
        if (!p->is_inline) {
            s_free(p->data, k_inner_file, -6, 0);
        }
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvN_Elem_sub_140F8AA10 {
    
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    unsigned char pad1[32];
};
struct SvN_Vec_sub_140F8AA10 {
    SvN_Elem_sub_140F8AA10* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140F8AA10(SvN_Vec_sub_140F8AA10* self) {
    SvN_Elem_sub_140F8AA10* end = self->data + self->size;
    for (SvN_Elem_sub_140F8AA10* p = self->data; p != end; ++p) {
        if (!p->is_inline) {
            s_free(p->data, k_inner_file, -6, 0);
        }
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvN_Elem_sub_14193DCF0 {
    unsigned char pad0[8];
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    unsigned char pad1[24];
};
struct SvN_Vec_sub_14193DCF0 {
    SvN_Elem_sub_14193DCF0* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_14193DCF0(SvN_Vec_sub_14193DCF0* self) {
    SvN_Elem_sub_14193DCF0* end = self->data + self->size;
    for (SvN_Elem_sub_14193DCF0* p = self->data; p != end; ++p) {
        if (!p->is_inline) {
            s_free(p->data, k_inner_file, -6, 0);
        }
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_1408A6520 {
    unsigned char pad_0[24];
    unsigned char m_24;
    unsigned char pad_end[39];
};
struct SvC_Vec_sub_1408A6520 {
    SvC_Elem_sub_1408A6520* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_1408A6520(SvC_Vec_sub_1408A6520* self) {
    SvC_Elem_sub_1408A6520* end = self->data + self->size;
    for (SvC_Elem_sub_1408A6520* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_24);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_140A43020 {
    unsigned char pad_0[16];
    unsigned char m_16;
    unsigned char pad_end[127];
};
struct SvC_Vec_sub_140A43020 {
    SvC_Elem_sub_140A43020* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140A43020(SvC_Vec_sub_140A43020* self) {
    SvC_Elem_sub_140A43020* end = self->data + self->size;
    for (SvC_Elem_sub_140A43020* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_16);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_140AAD540 {
    unsigned char pad_0[8];
    unsigned char m_8;
    unsigned char pad_end[23];
};
struct SvC_Vec_sub_140AAD540 {
    SvC_Elem_sub_140AAD540* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140AAD540(SvC_Vec_sub_140AAD540* self) {
    SvC_Elem_sub_140AAD540* end = self->data + self->size;
    for (SvC_Elem_sub_140AAD540* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_8);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_140B681F0 {
    unsigned char pad_0[8];
    unsigned char m_8;
    unsigned char pad_end[23];
};
struct SvC_Vec_sub_140B681F0 {
    SvC_Elem_sub_140B681F0* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140B681F0(SvC_Vec_sub_140B681F0* self) {
    SvC_Elem_sub_140B681F0* end = self->data + self->size;
    for (SvC_Elem_sub_140B681F0* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_8);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_140B68420 {
    unsigned char pad_0[8];
    unsigned char m_8;
    unsigned char pad_end[23];
};
struct SvC_Vec_sub_140B68420 {
    SvC_Elem_sub_140B68420* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140B68420(SvC_Vec_sub_140B68420* self) {
    SvC_Elem_sub_140B68420* end = self->data + self->size;
    for (SvC_Elem_sub_140B68420* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_8);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_140BD6E20 {
    unsigned char pad_0[280];
    unsigned char m_280;
    unsigned char pad_end[39];
};
struct SvC_Vec_sub_140BD6E20 {
    SvC_Elem_sub_140BD6E20* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140BD6E20(SvC_Vec_sub_140BD6E20* self) {
    SvC_Elem_sub_140BD6E20* end = self->data + self->size;
    for (SvC_Elem_sub_140BD6E20* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_280);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_140C2AF20 {
    unsigned char pad_0[8];
    unsigned char m_8;
    unsigned char pad_end[23];
};
struct SvC_Vec_sub_140C2AF20 {
    SvC_Elem_sub_140C2AF20* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140C2AF20(SvC_Vec_sub_140C2AF20* self) {
    SvC_Elem_sub_140C2AF20* end = self->data + self->size;
    for (SvC_Elem_sub_140C2AF20* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_8);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvN_Elem_sub_140F8AA90 {
    
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    unsigned char pad1[104];
};
struct SvN_Vec_sub_140F8AA90 {
    SvN_Elem_sub_140F8AA90* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_140F8AA90(SvN_Vec_sub_140F8AA90* self) {
    SvN_Elem_sub_140F8AA90* end = self->data + self->size;
    for (SvN_Elem_sub_140F8AA90* p = self->data; p != end; ++p) {
        if (!p->is_inline) {
            s_free(p->data, k_inner_file, -6, 0);
        }
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_142451D30 {
    unsigned char m_0;
    unsigned char pad_1[31];
    unsigned char m_32;
    unsigned char pad_end[31];
};
struct SvC_Vec_sub_142451D30 {
    SvC_Elem_sub_142451D30* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_142451D30(SvC_Vec_sub_142451D30* self) {
    SvC_Elem_sub_142451D30* end = self->data + self->size;
    for (SvC_Elem_sub_142451D30* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_0);
        sv_elem_dtor(&p->m_32);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

struct SvC_Elem_sub_1424E1C10 {
    unsigned char pad_0[232];
    unsigned char m_232;
    unsigned char pad_end[23];
};
struct SvC_Vec_sub_1424E1C10 {
    SvC_Elem_sub_1424E1C10* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
void sub_1424E1C10(SvC_Vec_sub_1424E1C10* self) {
    SvC_Elem_sub_1424E1C10* end = self->data + self->size;
    for (SvC_Elem_sub_1424E1C10* p = self->data; p != end; ++p) {
        sv_elem_dtor(&p->m_232);
    }
    if (!self->is_inline) {
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }
}

} // namespace wow
