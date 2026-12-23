inline void* operator new(unsigned long long, void* p) { return p; }
namespace wow {
extern void* s_alloc5(unsigned long long size, unsigned int flags, const char* file, unsigned int hash, unsigned int line);
extern void str_assign(void* dst, const void* src, unsigned long long len);
static __forceinline unsigned int fnv1a_ss(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}
struct SmallStr189 {
    char* data;
    unsigned long long len;
    unsigned long long cap;
    char sso[16];
    SmallStr189() : len(0) { data = sso; cap = 0x800000000000000fULL; sso[0] = 0; }
};
extern SmallStr189* k_empty_str189;
struct SrcStr189 { const void* p; unsigned long long n; };
struct RefCtrlBase {
    virtual void v0();
    int uses;
    int weaks;
    RefCtrlBase() : uses(1), weaks(1) {}
};

struct Obj_ms_fn_14039F130 { unsigned char p[0x118]; Obj_ms_fn_14039F130(); };
struct Ctrl_ms_fn_14039F130 : RefCtrlBase {
    unsigned char st[sizeof(Obj_ms_fn_14039F130)];
    Ctrl_ms_fn_14039F130() { new (st) Obj_ms_fn_14039F130(); }
};
struct ShPtr_ms_fn_14039F130 { Obj_ms_fn_14039F130* ptr; Ctrl_ms_fn_14039F130* ctrl; };
ShPtr_ms_fn_14039F130* ms_fn_14039F130(ShPtr_ms_fn_14039F130* out) {
    const char* file = "D:\\foo.cpp";
    void* p = s_alloc5(0x128u, 0xBu, file, fnv1a_ss(file), 0x398u);
    Ctrl_ms_fn_14039F130* c = p ? new (p) Ctrl_ms_fn_14039F130() : nullptr;
    out->ptr = reinterpret_cast<Obj_ms_fn_14039F130*>(c->st);
    out->ctrl = c;
    return out;
}


struct Obj_ms_fn_14039F270 { unsigned char p[0x98]; Obj_ms_fn_14039F270(); };
struct Ctrl_ms_fn_14039F270 : RefCtrlBase {
    unsigned char st[sizeof(Obj_ms_fn_14039F270)];
    Ctrl_ms_fn_14039F270() { new (st) Obj_ms_fn_14039F270(); }
};
struct ShPtr_ms_fn_14039F270 { Obj_ms_fn_14039F270* ptr; Ctrl_ms_fn_14039F270* ctrl; };
ShPtr_ms_fn_14039F270* ms_fn_14039F270(ShPtr_ms_fn_14039F270* out) {
    const char* file = "D:\\foo.cpp";
    void* p = s_alloc5(0xA8u, 0xBu, file, fnv1a_ss(file), 0x398u);
    Ctrl_ms_fn_14039F270* c = p ? new (p) Ctrl_ms_fn_14039F270() : nullptr;
    out->ptr = reinterpret_cast<Obj_ms_fn_14039F270*>(c->st);
    out->ctrl = c;
    return out;
}


struct Obj_ms_fn_14039F560 { unsigned char p[0x80]; Obj_ms_fn_14039F560(); };
struct Ctrl_ms_fn_14039F560 : RefCtrlBase {
    unsigned char st[sizeof(Obj_ms_fn_14039F560)];
    Ctrl_ms_fn_14039F560() { new (st) Obj_ms_fn_14039F560(); }
};
struct ShPtr_ms_fn_14039F560 { Obj_ms_fn_14039F560* ptr; Ctrl_ms_fn_14039F560* ctrl; };
ShPtr_ms_fn_14039F560* ms_fn_14039F560(ShPtr_ms_fn_14039F560* out) {
    const char* file = "D:\\foo.cpp";
    void* p = s_alloc5(0x90u, 0xBu, file, fnv1a_ss(file), 0x398u);
    Ctrl_ms_fn_14039F560* c = p ? new (p) Ctrl_ms_fn_14039F560() : nullptr;
    out->ptr = reinterpret_cast<Obj_ms_fn_14039F560*>(c->st);
    out->ctrl = c;
    return out;
}


struct Obj_ms_fn_14039F600 { unsigned char p[0x88]; Obj_ms_fn_14039F600(); };
struct Ctrl_ms_fn_14039F600 : RefCtrlBase {
    unsigned char st[sizeof(Obj_ms_fn_14039F600)];
    Ctrl_ms_fn_14039F600() { new (st) Obj_ms_fn_14039F600(); }
};
struct ShPtr_ms_fn_14039F600 { Obj_ms_fn_14039F600* ptr; Ctrl_ms_fn_14039F600* ctrl; };
ShPtr_ms_fn_14039F600* ms_fn_14039F600(ShPtr_ms_fn_14039F600* out) {
    const char* file = "D:\\foo.cpp";
    void* p = s_alloc5(0x98u, 0xBu, file, fnv1a_ss(file), 0x398u);
    Ctrl_ms_fn_14039F600* c = p ? new (p) Ctrl_ms_fn_14039F600() : nullptr;
    out->ptr = reinterpret_cast<Obj_ms_fn_14039F600*>(c->st);
    out->ctrl = c;
    return out;
}


struct Obj_ms_fn_14039F7F0 { unsigned char p[0xB8]; Obj_ms_fn_14039F7F0(); };
struct Ctrl_ms_fn_14039F7F0 : RefCtrlBase {
    unsigned char st[sizeof(Obj_ms_fn_14039F7F0)];
    Ctrl_ms_fn_14039F7F0() { new (st) Obj_ms_fn_14039F7F0(); }
};
struct ShPtr_ms_fn_14039F7F0 { Obj_ms_fn_14039F7F0* ptr; Ctrl_ms_fn_14039F7F0* ctrl; };
ShPtr_ms_fn_14039F7F0* ms_fn_14039F7F0(ShPtr_ms_fn_14039F7F0* out) {
    const char* file = "D:\\foo.cpp";
    void* p = s_alloc5(0xC8u, 0xBu, file, fnv1a_ss(file), 0x398u);
    Ctrl_ms_fn_14039F7F0* c = p ? new (p) Ctrl_ms_fn_14039F7F0() : nullptr;
    out->ptr = reinterpret_cast<Obj_ms_fn_14039F7F0*>(c->st);
    out->ctrl = c;
    return out;
}

} // namespace wow
