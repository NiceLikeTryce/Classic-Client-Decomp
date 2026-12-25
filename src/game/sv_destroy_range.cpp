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

void sv_dr_v0(SvDrElem<40, 8, 130>* a, SvDrElem<40, 8, 130>* b) { sv_dr_destroy(a, b); }
void sv_dr_v1(SvDrElem<48, 8, -6>* a, SvDrElem<48, 8, -6>* b) { sv_dr_destroy(a, b); }
void sv_dr_v2(SvDrElem<56, 16, -6>* a, SvDrElem<56, 16, -6>* b) { sv_dr_destroy(a, b); }
void sv_dr_v3(SvDrElem<80, 40, -6>* a, SvDrElem<80, 40, -6>* b) { sv_dr_destroy(a, b); }
void sv_dr_v4(SvDrElem<136, 80, -6>* a, SvDrElem<136, 80, -6>* b) { sv_dr_destroy(a, b); }
void sv_dr_v5(SvDrElem<200, 48, -6>* a, SvDrElem<200, 48, -6>* b) { sv_dr_destroy(a, b); }
void sv_dr_v6(SvDrElem<224, 88, 224>* a, SvDrElem<224, 88, 224>* b) { sv_dr_destroy(a, b); }
void sv_dr_v7(SvDrElem<312, 32, -6>* a, SvDrElem<312, 32, -6>* b) { sv_dr_destroy(a, b); }
void sv_dr_v8(SvDrElem<600, 576, -6>* a, SvDrElem<600, 576, -6>* b) { sv_dr_destroy(a, b); }
void sv_dr_v9(SvDrElem<848, 824, -6>* a, SvDrElem<848, 824, -6>* b) { sv_dr_destroy(a, b); }
} // namespace wow
