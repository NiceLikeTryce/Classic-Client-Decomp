// Auto-matched global atexit HtTaggedCb & SmallVec destructors
namespace wow {
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern void sv_destroy_range(void* begin, void* end, unsigned char flag);
extern const char k_sv_file[];
struct HtCbVtbl {
    void (*destroy)(void* self, int flag);
};
struct HtTaggedCb {
    union {
        unsigned char bytes[8];
        unsigned long long raw;
    };
    ~HtTaggedCb() {
        void* obj = (bytes[0] & 1) ? reinterpret_cast<void*>(raw & ~1ull) : static_cast<void*>(this);
        if (obj) {
            (*reinterpret_cast<HtCbVtbl**>(obj))->destroy(obj, 0);
            if (bytes[0] & 1) {
                s_free(reinterpret_cast<void*>(raw & ~1ull), nullptr, -6, 0);
            }
            raw = 1;
        }
    }
};
template <unsigned long long Stride>
struct GlobalSv {
    unsigned char (*data)[Stride];
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void destroy(unsigned char flag) {
        sv_destroy_range(data, data + size, flag);
        if (!is_inline) {
            s_free(data, k_sv_file, -6, 0);
            data = nullptr;
        }
    }
};

extern HtTaggedCb g_cb_sub_1425ABD00;
void sub_1425ABD00() {
    g_cb_sub_1425ABD00.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425AC070;
void sub_1425AC070() {
    g_cb_sub_1425AC070.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425AC770;
void sub_1425AC770() {
    g_cb_sub_1425AC770.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425AC9B0;
void sub_1425AC9B0() {
    g_cb_sub_1425AC9B0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425ACA10;
void sub_1425ACA10() {
    g_cb_sub_1425ACA10.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425AD850;
void sub_1425AD850() {
    g_cb_sub_1425AD850.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425ADCD0;
void sub_1425ADCD0() {
    g_cb_sub_1425ADCD0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425ADD30;
void sub_1425ADD30() {
    g_cb_sub_1425ADD30.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425AE470;
void sub_1425AE470() {
    g_cb_sub_1425AE470.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425B7D60;
void sub_1425B7D60() {
    g_cb_sub_1425B7D60.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425B7DC0;
void sub_1425B7DC0() {
    g_cb_sub_1425B7DC0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425B7E20;
void sub_1425B7E20() {
    g_cb_sub_1425B7E20.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425B7E80;
void sub_1425B7E80() {
    g_cb_sub_1425B7E80.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425B7EE0;
void sub_1425B7EE0() {
    g_cb_sub_1425B7EE0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425B8000;
void sub_1425B8000() {
    g_cb_sub_1425B8000.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425B8060;
void sub_1425B8060() {
    g_cb_sub_1425B8060.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425B80C0;
void sub_1425B80C0() {
    g_cb_sub_1425B80C0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425B8120;
void sub_1425B8120() {
    g_cb_sub_1425B8120.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425BF2E0;
void sub_1425BF2E0() {
    g_cb_sub_1425BF2E0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425BF340;
void sub_1425BF340() {
    g_cb_sub_1425BF340.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425BF400;
void sub_1425BF400() {
    g_cb_sub_1425BF400.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425BFF10;
void sub_1425BFF10() {
    g_cb_sub_1425BFF10.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425BFFD0;
void sub_1425BFFD0() {
    g_cb_sub_1425BFFD0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425C1940;
void sub_1425C1940() {
    g_cb_sub_1425C1940.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CACD0;
void sub_1425CACD0() {
    g_cb_sub_1425CACD0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CB060;
void sub_1425CB060() {
    g_cb_sub_1425CB060.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CB0E0;
void sub_1425CB0E0() {
    g_cb_sub_1425CB0E0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CBF10;
void sub_1425CBF10() {
    g_cb_sub_1425CBF10.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CBF70;
void sub_1425CBF70() {
    g_cb_sub_1425CBF70.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CC060;
void sub_1425CC060() {
    g_cb_sub_1425CC060.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CC5B0;
void sub_1425CC5B0() {
    g_cb_sub_1425CC5B0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CC610;
void sub_1425CC610() {
    g_cb_sub_1425CC610.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CC670;
void sub_1425CC670() {
    g_cb_sub_1425CC670.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CC980;
void sub_1425CC980() {
    g_cb_sub_1425CC980.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CC9E0;
void sub_1425CC9E0() {
    g_cb_sub_1425CC9E0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CEF40;
void sub_1425CEF40() {
    g_cb_sub_1425CEF40.~HtTaggedCb();
}

} // namespace wow
