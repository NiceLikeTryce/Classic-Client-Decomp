// Auto-matched SmallStr literal-returning getters
extern "C" void* memcpy(void*, const void*, unsigned long long);
#pragma intrinsic(memcpy)
namespace wow {
struct SmallStrLit {
    char* data;
    unsigned long long len;
    unsigned long long cap;
    char sso[16];
    void reserve(unsigned long long n);
};

extern const char k_lit_SL_14038CBA0[0x4];
struct Obj_SL_14038CBA0 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_14038CBA0::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x3);
    memcpy(out->data, k_lit_SL_14038CBA0, 0x3);
    out->data[0x3] = 0;
    out->len = 0x3;
    return out;
}


extern const char k_lit_SL_1403A8F40[0x33];
struct Obj_SL_1403A8F40 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403A8F40::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x32);
    memcpy(out->data, k_lit_SL_1403A8F40, 0x32);
    out->data[0x32] = 0;
    out->len = 0x32;
    return out;
}


extern const char k_lit_SL_1403AE690[0x1B];
struct Obj_SL_1403AE690 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403AE690::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x1A);
    memcpy(out->data, k_lit_SL_1403AE690, 0x1A);
    out->data[0x1A] = 0;
    out->len = 0x1A;
    return out;
}


extern const char k_lit_SL_1403AE710[0x24];
struct Obj_SL_1403AE710 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403AE710::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x23);
    memcpy(out->data, k_lit_SL_1403AE710, 0x23);
    out->data[0x23] = 0;
    out->len = 0x23;
    return out;
}


extern const char k_lit_SL_1403AE790[0x28];
struct Obj_SL_1403AE790 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403AE790::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x27);
    memcpy(out->data, k_lit_SL_1403AE790, 0x27);
    out->data[0x27] = 0;
    out->len = 0x27;
    return out;
}


extern const char k_lit_SL_1403AE820[0x27];
struct Obj_SL_1403AE820 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403AE820::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x26);
    memcpy(out->data, k_lit_SL_1403AE820, 0x26);
    out->data[0x26] = 0;
    out->len = 0x26;
    return out;
}


extern const char k_lit_SL_1403AE8A0[0x2F];
struct Obj_SL_1403AE8A0 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403AE8A0::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x2E);
    memcpy(out->data, k_lit_SL_1403AE8A0, 0x2E);
    out->data[0x2E] = 0;
    out->len = 0x2E;
    return out;
}


extern const char k_lit_SL_1403AE930[0x33];
struct Obj_SL_1403AE930 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403AE930::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x32);
    memcpy(out->data, k_lit_SL_1403AE930, 0x32);
    out->data[0x32] = 0;
    out->len = 0x32;
    return out;
}


extern const char k_lit_SL_1403AE9B0[0x25];
struct Obj_SL_1403AE9B0 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403AE9B0::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x24);
    memcpy(out->data, k_lit_SL_1403AE9B0, 0x24);
    out->data[0x24] = 0;
    out->len = 0x24;
    return out;
}


extern const char k_lit_SL_1403AEA20[0x28];
struct Obj_SL_1403AEA20 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403AEA20::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x27);
    memcpy(out->data, k_lit_SL_1403AEA20, 0x27);
    out->data[0x27] = 0;
    out->len = 0x27;
    return out;
}


extern const char k_lit_SL_1403AEAB0[0x30];
struct Obj_SL_1403AEAB0 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403AEAB0::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x2F);
    memcpy(out->data, k_lit_SL_1403AEAB0, 0x2F);
    out->data[0x2F] = 0;
    out->len = 0x2F;
    return out;
}


extern const char k_lit_SL_1403AEB50[0x2D];
struct Obj_SL_1403AEB50 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403AEB50::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x2C);
    memcpy(out->data, k_lit_SL_1403AEB50, 0x2C);
    out->data[0x2C] = 0;
    out->len = 0x2C;
    return out;
}


extern const char k_lit_SL_1403AEBD0[0x3A];
struct Obj_SL_1403AEBD0 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403AEBD0::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x39);
    memcpy(out->data, k_lit_SL_1403AEBD0, 0x39);
    out->data[0x39] = 0;
    out->len = 0x39;
    return out;
}


extern const char k_lit_SL_1403B81B0[0x2D];
struct Obj_SL_1403B81B0 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403B81B0::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x2C);
    memcpy(out->data, k_lit_SL_1403B81B0, 0x2C);
    out->data[0x2C] = 0;
    out->len = 0x2C;
    return out;
}


extern const char k_lit_SL_1403B8230[0x34];
struct Obj_SL_1403B8230 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403B8230::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x33);
    memcpy(out->data, k_lit_SL_1403B8230, 0x33);
    out->data[0x33] = 0;
    out->len = 0x33;
    return out;
}


extern const char k_lit_SL_1403B82C0[0x31];
struct Obj_SL_1403B82C0 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403B82C0::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x30);
    memcpy(out->data, k_lit_SL_1403B82C0, 0x30);
    out->data[0x30] = 0;
    out->len = 0x30;
    return out;
}


extern const char k_lit_SL_1403BA370[0x1C];
struct Obj_SL_1403BA370 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403BA370::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x1B);
    memcpy(out->data, k_lit_SL_1403BA370, 0x1B);
    out->data[0x1B] = 0;
    out->len = 0x1B;
    return out;
}


extern const char k_lit_SL_1403BA3F0[0x25];
struct Obj_SL_1403BA3F0 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403BA3F0::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x24);
    memcpy(out->data, k_lit_SL_1403BA3F0, 0x24);
    out->data[0x24] = 0;
    out->len = 0x24;
    return out;
}


extern const char k_lit_SL_1403BC160[0x22];
struct Obj_SL_1403BC160 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403BC160::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x21);
    memcpy(out->data, k_lit_SL_1403BC160, 0x21);
    out->data[0x21] = 0;
    out->len = 0x21;
    return out;
}


extern const char k_lit_SL_1403BE4F0[0x30];
struct Obj_SL_1403BE4F0 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403BE4F0::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x2F);
    memcpy(out->data, k_lit_SL_1403BE4F0, 0x2F);
    out->data[0x2F] = 0;
    out->len = 0x2F;
    return out;
}


extern const char k_lit_SL_1403C0530[0x31];
struct Obj_SL_1403C0530 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403C0530::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x30);
    memcpy(out->data, k_lit_SL_1403C0530, 0x30);
    out->data[0x30] = 0;
    out->len = 0x30;
    return out;
}


extern const char k_lit_SL_1403C05B0[0x3D];
struct Obj_SL_1403C05B0 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403C05B0::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x3C);
    memcpy(out->data, k_lit_SL_1403C05B0, 0x3C);
    out->data[0x3C] = 0;
    out->len = 0x3C;
    return out;
}


extern const char k_lit_SL_1403C2B30[0x30];
struct Obj_SL_1403C2B30 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403C2B30::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x2F);
    memcpy(out->data, k_lit_SL_1403C2B30, 0x2F);
    out->data[0x2F] = 0;
    out->len = 0x2F;
    return out;
}


extern const char k_lit_SL_1403C43B0[0x33];
struct Obj_SL_1403C43B0 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403C43B0::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x32);
    memcpy(out->data, k_lit_SL_1403C43B0, 0x32);
    out->data[0x32] = 0;
    out->len = 0x32;
    return out;
}


extern const char k_lit_SL_1403C59A0[0x2F];
struct Obj_SL_1403C59A0 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403C59A0::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x2E);
    memcpy(out->data, k_lit_SL_1403C59A0, 0x2E);
    out->data[0x2E] = 0;
    out->len = 0x2E;
    return out;
}


extern const char k_lit_SL_1403C7710[0x35];
struct Obj_SL_1403C7710 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403C7710::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x34);
    memcpy(out->data, k_lit_SL_1403C7710, 0x34);
    out->data[0x34] = 0;
    out->len = 0x34;
    return out;
}


extern const char k_lit_SL_1403C7790[0x3C];
struct Obj_SL_1403C7790 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403C7790::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x3B);
    memcpy(out->data, k_lit_SL_1403C7790, 0x3B);
    out->data[0x3B] = 0;
    out->len = 0x3B;
    return out;
}


extern const char k_lit_SL_1403C9D20[0x35];
struct Obj_SL_1403C9D20 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403C9D20::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x34);
    memcpy(out->data, k_lit_SL_1403C9D20, 0x34);
    out->data[0x34] = 0;
    out->len = 0x34;
    return out;
}


extern const char k_lit_SL_1403C9DA0[0x3C];
struct Obj_SL_1403C9DA0 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403C9DA0::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x3B);
    memcpy(out->data, k_lit_SL_1403C9DA0, 0x3B);
    out->data[0x3B] = 0;
    out->len = 0x3B;
    return out;
}


extern const char k_lit_SL_1403CC260[0x2B];
struct Obj_SL_1403CC260 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403CC260::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x2A);
    memcpy(out->data, k_lit_SL_1403CC260, 0x2A);
    out->data[0x2A] = 0;
    out->len = 0x2A;
    return out;
}


extern const char k_lit_SL_1403CCBD0[0x2A];
struct Obj_SL_1403CCBD0 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403CCBD0::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x29);
    memcpy(out->data, k_lit_SL_1403CCBD0, 0x29);
    out->data[0x29] = 0;
    out->len = 0x29;
    return out;
}


extern const char k_lit_SL_1403CEEE0[0x33];
struct Obj_SL_1403CEEE0 { SmallStrLit* get(SmallStrLit* out) const; };
SmallStrLit* Obj_SL_1403CEEE0::get(SmallStrLit* out) const {
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x32);
    memcpy(out->data, k_lit_SL_1403CEEE0, 0x32);
    out->data[0x32] = 0;
    out->len = 0x32;
    return out;
}

} // namespace wow
