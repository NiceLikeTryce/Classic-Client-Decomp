// Auto-matched /Od (unoptimized) utility & container clones (/Od /Gy /GS- /std:c++17)
namespace wow {
extern const char* odp_get_tag_name(const char* t);
extern void odp_smem_free(void* p, const char* file, int line, int flags);
extern void odp_memcpy(void* dst, const void* src, unsigned long long n);
struct OdSV {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
struct OdNode97 {
    unsigned int magic;
    unsigned int pad;
    void* next;
    unsigned long long prev;
};
extern const char g_odp_tag_14125CC44[];
extern const char g_odp_tag_14125CCA4[];
extern const char g_odp_tag_14125CD04[];
extern const char g_odp_tag_14125CD64[];
extern const char g_odp_tag_14125CE04[];
extern const char g_odp_tag_14125CE64[];
extern const char g_odp_tag_14125CEC4[];
extern const char g_odp_tag_14125CF24[];
extern const char g_odp_tsg_tag_141203E8C[];
extern const char g_odp_tsg_tag_141203F08[];
extern const char g_odp_tsg_tag_141203FB0[];
extern const char g_odp_tsg_tag_14120402C[];
extern void odp_list_init(void* p);
extern void odp_mc_140A53E90(void* p);
extern void odp_mc_140A860A0(void* p);
extern void odp_mc_140A997D0(void* p);
extern void odp_mc_140A997F0(void* p);
extern void odp_mc_1424C9390(void* p);
extern void odp_mc_1424C95A0(void* p);
extern void odp_md_1401FF120(void* p);
extern void odp_ms_1402BD910(void* p);
extern void odp_obj_init(void* p);
extern void odp_sub_140A42410(void* p);
extern void odp_sub_1412393E4(void* p);
extern void odp_sub_141245DF0(void* p);
extern void odp_sub_14125D114(void* p);
extern void odp_sub_14125D754(void* p);
extern void odp_sub_14125D7B0(void* p);
extern void odp_sub_14125D83C(void* p);

void odp_dtor_14125CC44(OdSV* s) {
    if (!s->is_inline) {
        void* p = s->data;
        odp_smem_free(p, odp_get_tag_name(g_odp_tag_14125CC44), -6, 0);
        s->data = nullptr;
    }
}

void odp_dtor_14125CCA4(OdSV* s) {
    if (!s->is_inline) {
        void* p = s->data;
        odp_smem_free(p, odp_get_tag_name(g_odp_tag_14125CCA4), -6, 0);
        s->data = nullptr;
    }
}

void odp_dtor_14125CD04(OdSV* s) {
    if (!s->is_inline) {
        void* p = s->data;
        odp_smem_free(p, odp_get_tag_name(g_odp_tag_14125CD04), -6, 0);
        s->data = nullptr;
    }
}

void odp_dtor_14125CD64(OdSV* s) {
    if (!s->is_inline) {
        void* p = s->data;
        odp_smem_free(p, odp_get_tag_name(g_odp_tag_14125CD64), -6, 0);
        s->data = nullptr;
    }
}

void odp_dtor_14125CE04(OdSV* s) {
    if (!s->is_inline) {
        void* p = s->data;
        odp_smem_free(p, odp_get_tag_name(g_odp_tag_14125CE04), -6, 0);
        s->data = nullptr;
    }
}

void odp_dtor_14125CE64(OdSV* s) {
    if (!s->is_inline) {
        void* p = s->data;
        odp_smem_free(p, odp_get_tag_name(g_odp_tag_14125CE64), -6, 0);
        s->data = nullptr;
    }
}

void odp_dtor_14125CEC4(OdSV* s) {
    if (!s->is_inline) {
        void* p = s->data;
        odp_smem_free(p, odp_get_tag_name(g_odp_tag_14125CEC4), -6, 0);
        s->data = nullptr;
    }
}

void odp_dtor_14125CF24(OdSV* s) {
    if (!s->is_inline) {
        void* p = s->data;
        odp_smem_free(p, odp_get_tag_name(g_odp_tag_14125CF24), -6, 0);
        s->data = nullptr;
    }
}

struct OdTSG_141203E8C { unsigned int count; unsigned int pad; void* data; };
void odp_tsg123_141203E8C(OdTSG_141203E8C* s) {
    for (unsigned int i = 0; i < s->count; ++i) {}
    if (s->data) {
        int line = -2;
        odp_smem_free(s->data, odp_get_tag_name(g_odp_tsg_tag_141203E8C), line, 0);
    }
}

struct OdTSG_141203F08 { unsigned int count; unsigned int pad; void* data; };
void odp_tsg123_141203F08(OdTSG_141203F08* s) {
    for (unsigned int i = 0; i < s->count; ++i) {}
    if (s->data) {
        int line = -2;
        odp_smem_free(s->data, odp_get_tag_name(g_odp_tsg_tag_141203F08), line, 0);
    }
}

struct OdTSG_141203FB0 { unsigned int count; unsigned int pad; void* data; };
void odp_tsg123_141203FB0(OdTSG_141203FB0* s) {
    for (unsigned int i = 0; i < s->count; ++i) {}
    if (s->data) {
        int line = -2;
        odp_smem_free(s->data, odp_get_tag_name(g_odp_tsg_tag_141203FB0), line, 0);
    }
}

struct OdTSG_14120402C { unsigned int count; unsigned int pad; void* data; };
void odp_tsg123_14120402C(OdTSG_14120402C* s) {
    for (unsigned int i = 0; i < s->count; ++i) {}
    if (s->data) {
        int line = -2;
        odp_smem_free(s->data, odp_get_tag_name(g_odp_tsg_tag_14120402C), line, 0);
    }
}

struct OdE_141202750 { unsigned char b[8]; };
OdE_141202750* odp_copy_141202750(OdE_141202750* first, OdE_141202750* last, OdE_141202750* dst) {
    long long n = last - first;
    odp_memcpy(dst, first, n * sizeof(OdE_141202750));
    return dst + n;
}

struct OdE_1412027AC { unsigned char b[12]; };
OdE_1412027AC* odp_copy_1412027AC(OdE_1412027AC* first, OdE_1412027AC* last, OdE_1412027AC* dst) {
    long long n = last - first;
    odp_memcpy(dst, first, n * sizeof(OdE_1412027AC));
    return dst + n;
}

OdNode97* odp_node97_1412029F0(OdNode97* s) {
    odp_list_init(&s->next);
    odp_obj_init(s);
    s->magic = 0xdddddddd;
    s->next = &s->next;
    s->prev = reinterpret_cast<unsigned long long>(&s->next) | 1;
    return s;
}

void odp_msg44_141204EA8(void* self) {
    unsigned char m[0x30];
    odp_mc_140A53E90(m);
    odp_ms_1402BD910(m);
    odp_md_1401FF120(m);
}

void odp_msg44_141238CFC(void* self) {
    unsigned char m[0x30];
    odp_mc_140A997F0(m);
    odp_ms_1402BD910(m);
    odp_md_1401FF120(m);
}

void odp_msg44_14123978C(void* self) {
    unsigned char m[0x30];
    odp_mc_140A997D0(m);
    odp_ms_1402BD910(m);
    odp_md_1401FF120(m);
}

void odp_msg44_141241340(void* self) {
    unsigned char m[0x30];
    odp_mc_1424C9390(m);
    odp_ms_1402BD910(m);
    odp_md_1401FF120(m);
}

void odp_msg44_141241C7C(void* self) {
    unsigned char m[0x30];
    odp_mc_140A860A0(m);
    odp_ms_1402BD910(m);
    odp_md_1401FF120(m);
}

void odp_msg44_14124B674(void* self) {
    unsigned char m[0x30];
    odp_mc_1424C95A0(m);
    odp_ms_1402BD910(m);
    odp_md_1401FF120(m);
}

struct OdL_141202E18 { unsigned char raw[0x8]; };
OdL_141202E18* odp_lin1_141202E18(OdL_141202E18* s) {
    odp_sub_14125D83C(s);
    odp_sub_14125D754(s);
    return s;
}

struct OdL_141202E40 { unsigned char raw[0x8]; };
OdL_141202E40* odp_lin1_141202E40(OdL_141202E40* s) {
    odp_sub_14125D83C(s);
    odp_sub_14125D7B0(s);
    return s;
}

struct OdL_14120442C { unsigned char raw[0x8]; };
void odp_lin1_14120442C(OdL_14120442C* s) {
    odp_sub_140A42410(s);
}

struct OdL_141204444 { unsigned char raw[0x8]; };
void odp_lin1_141204444(OdL_141204444* s) {
    odp_sub_14125D114(s);
}

struct OdL_141239768 { unsigned char raw[0x11E20]; };
void odp_lin1_141239768(OdL_141239768* s) {
    odp_sub_1412393E4(s->raw + 0x11E18);
}

struct OdL_1412447A8 { unsigned char raw[0xE9A8]; };
void odp_lin1_1412447A8(OdL_1412447A8* s) {
    odp_sub_141245DF0(s->raw + 0xE9A0);
}
} // namespace wow
