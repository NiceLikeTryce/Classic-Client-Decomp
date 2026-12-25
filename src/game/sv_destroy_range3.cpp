namespace wow {
extern const char g_svdr_file[];
void sv_dr_free4(void* ptr, const char* file, int line, unsigned int flags);

struct SvDrField {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};

template <int ElemSz, int SvOff, int FreeLine>
struct SvDrElem {
    unsigned char raw[ElemSz];
    __forceinline SvDrField& sv() { return *reinterpret_cast<SvDrField*>(raw + SvOff); }
};

template <int ElemSz, int SvOff, int FreeLine>
void sv_dr_destroy(SvDrElem<ElemSz, SvOff, FreeLine>* first, SvDrElem<ElemSz, SvOff, FreeLine>* last) {
    for (; first != last; ++first) {
        SvDrField& f = first->sv();
        if (!f.is_inline) {
            sv_dr_free4(f.data, g_svdr_file, FreeLine, 0);
            f.data = nullptr;
        }
    }
}

template <int ElemSz, int SvOff, int FreeLine>
void sv_dr_destroy_nonull(SvDrElem<ElemSz, SvOff, FreeLine>* first, SvDrElem<ElemSz, SvOff, FreeLine>* last) {
    for (; first != last; ++first) {
        SvDrField& f = first->sv();
        if (!f.is_inline) {
            sv_dr_free4(f.data, g_svdr_file, FreeLine, 0);
        }
    }
}

void sv_dr_v0(SvDrElem<40, 8, 130>* a, SvDrElem<40, 8, 130>* b) { sv_dr_destroy_nonull(a, b); }
void sv_dr_v1(SvDrElem<48, 8, -6>* a, SvDrElem<48, 8, -6>* b) { sv_dr_destroy(a, b); }
void sv_dr_v2(SvDrElem<56, 8, -6>* a, SvDrElem<56, 8, -6>* b) { sv_dr_destroy_nonull(a, b); }
void sv_dr_v3(SvDrElem<64, 8, -6>* a, SvDrElem<64, 8, -6>* b) { sv_dr_destroy_nonull(a, b); }
void sv_dr_v4(SvDrElem<64, 16, -6>* a, SvDrElem<64, 16, -6>* b) { sv_dr_destroy_nonull(a, b); }
void sv_dr_v5(SvDrElem<72, 24, -6>* a, SvDrElem<72, 24, -6>* b) { sv_dr_destroy_nonull(a, b); }
void sv_dr_v6(SvDrElem<88, 64, 130>* a, SvDrElem<88, 64, 130>* b) { sv_dr_destroy_nonull(a, b); }
void sv_dr_v7(SvDrElem<96, 56, 130>* a, SvDrElem<96, 56, 130>* b) { sv_dr_destroy_nonull(a, b); }
void sv_dr_v8(SvDrElem<112, 56, 130>* a, SvDrElem<112, 56, 130>* b) { sv_dr_destroy_nonull(a, b); }
void sv_dr_v9(SvDrElem<144, 120, -6>* a, SvDrElem<144, 120, -6>* b) { sv_dr_destroy(a, b); }
void sv_dr_v10(SvDrElem<192, 168, -6>* a, SvDrElem<192, 168, -6>* b) { sv_dr_destroy(a, b); }
void sv_dr_v11(SvDrElem<224, 88, 224>* a, SvDrElem<224, 88, 224>* b) { sv_dr_destroy_nonull(a, b); }
void sv_dr_v12(SvDrElem<296, 272, 130>* a, SvDrElem<296, 272, 130>* b) { sv_dr_destroy_nonull(a, b); }
void sv_dr_v13(SvDrElem<312, 288, -6>* a, SvDrElem<312, 288, -6>* b) { sv_dr_destroy(a, b); }
void sv_dr_v14(SvDrElem<936, 880, -6>* a, SvDrElem<936, 880, -6>* b) { sv_dr_destroy(a, b); }
void sv_dr_v15(SvDrElem<1120, 1096, -6>* a, SvDrElem<1120, 1096, -6>* b) { sv_dr_destroy(a, b); }
void sv_dr_v16(SvDrElem<1168, 96, -6>* a, SvDrElem<1168, 96, -6>* b) { sv_dr_destroy(a, b); }
void sv_dr_v17(SvDrElem<6056, 6024, -6>* a, SvDrElem<6056, 6024, -6>* b) { sv_dr_destroy(a, b); }
void sv_dr_v18(SvDrElem<21536, 13392, -6>* a, SvDrElem<21536, 13392, -6>* b) { sv_dr_destroy(a, b); }
void sv_dr_v19(SvDrElem<21552, 13408, -6>* a, SvDrElem<21552, 13408, -6>* b) { sv_dr_destroy(a, b); }
void sv_dr_v20(SvDrElem<21552, 13424, 21552>* a, SvDrElem<21552, 13424, 21552>* b) { sv_dr_destroy_nonull(a, b); }
} // namespace wow
