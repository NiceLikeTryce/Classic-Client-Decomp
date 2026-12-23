inline void* operator new(unsigned long long, void* p) { return p; }
namespace wow {
extern void* s_alloc5(unsigned long long size, unsigned int flags, const char* file, unsigned int hash, unsigned int line);
static __forceinline unsigned int fnv1a_lazy(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}
struct Sub_FL_141DD4FA0 { unsigned long long x; Sub_FL_141DD4FA0(); };
struct Child_FL_141DD4FA0 {
    virtual void v0();
    Sub_FL_141DD4FA0 s;
    void* f[3];
    Child_FL_141DD4FA0() {
        f[1] = nullptr;
        f[2] = nullptr;
        f[0] = nullptr;
    }
};
struct Owner_FL_141DD4FA0 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x34];
    Child_FL_141DD4FA0* slot;
    void* get();
};
void* Owner_FL_141DD4FA0::get() {
    flags |= 0x10u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x30u, 0xBu, file, fnv1a_lazy(file), 0x11CEu);
        slot = p ? new (p) Child_FL_141DD4FA0() : nullptr;
    }
    return slot;
}

struct Sub_FL_141DD5050 { unsigned long long x; Sub_FL_141DD5050(); };
struct Child_FL_141DD5050 {
    virtual void v0();
    Sub_FL_141DD5050 s;
    void* f[3];
    Child_FL_141DD5050() {
        f[1] = nullptr;
        f[2] = nullptr;
        f[0] = nullptr;
    }
};
struct Owner_FL_141DD5050 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x2C];
    Child_FL_141DD5050* slot;
    void* get();
};
void* Owner_FL_141DD5050::get() {
    flags |= 0x8u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x30u, 0xBu, file, fnv1a_lazy(file), 0x10BAu);
        slot = p ? new (p) Child_FL_141DD5050() : nullptr;
    }
    return slot;
}

struct Sub_FL_141DD5520 { unsigned long long x; Sub_FL_141DD5520(); };
struct Child_FL_141DD5520 {
    virtual void v0();
    Sub_FL_141DD5520 s;
    union { void* fq[7]; unsigned int fd[14]; unsigned short fw[27]; unsigned char fb[54]; };
    Child_FL_141DD5520() {
        fq[1] = nullptr;
        fq[2] = nullptr;
        fd[6] = 0;
        fq[4] = nullptr;
        fq[5] = nullptr;
        fq[0] = nullptr;
        fw[26] = 0;
    }
};
struct Owner_FL_141DD5520 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0xC];
    Child_FL_141DD5520* slot;
    void* get();
};
void* Owner_FL_141DD5520::get() {
    flags |= 0x2u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x48u, 0xBu, file, fnv1a_lazy(file), 0xBFEu);
        slot = p ? new (p) Child_FL_141DD5520() : nullptr;
    }
    return slot;
}

struct Sub_FL_141DEF760 { unsigned long long x; Sub_FL_141DEF760(); };
struct Child_FL_141DEF760 {
    virtual void v0();
    Sub_FL_141DEF760 s;
    union { void* fq[3]; unsigned int fd[5]; unsigned short fw[10]; unsigned char fb[20]; };
    Child_FL_141DEF760() {
        fq[0] = nullptr;
        fd[4] = 0;
        fq[1] = nullptr;
    }
};
struct Owner_FL_141DEF760 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x24];
    Child_FL_141DEF760* slot;
    void* get();
};
void* Owner_FL_141DEF760::get() {
    flags |= 0x10u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x28u, 0xBu, file, fnv1a_lazy(file), 0x6BDu);
        slot = p ? new (p) Child_FL_141DEF760() : nullptr;
    }
    return slot;
}

struct Sub_FL_141DEF810 { unsigned long long x; Sub_FL_141DEF810(); };
struct Child_FL_141DEF810 {
    virtual void v0();
    Sub_FL_141DEF810 s;
    union { void* fq[3]; unsigned int fd[5]; unsigned short fw[10]; unsigned char fb[20]; };
    Child_FL_141DEF810() {
        fq[0] = nullptr;
        fd[4] = 0;
        fq[1] = nullptr;
    }
};
struct Owner_FL_141DEF810 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x1C];
    Child_FL_141DEF810* slot;
    void* get();
};
void* Owner_FL_141DEF810::get() {
    flags |= 0x8u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x28u, 0xBu, file, fnv1a_lazy(file), 0x851u);
        slot = p ? new (p) Child_FL_141DEF810() : nullptr;
    }
    return slot;
}

struct Sub_FL_141DEF8C0 { unsigned long long x; Sub_FL_141DEF8C0(); };
struct Child_FL_141DEF8C0 {
    virtual void v0();
    Sub_FL_141DEF8C0 s;
    union { void* fq[3]; unsigned int fd[5]; unsigned short fw[10]; unsigned char fb[20]; };
    Child_FL_141DEF8C0() {
        fq[0] = nullptr;
        fd[4] = 0;
        fq[1] = nullptr;
    }
};
struct Owner_FL_141DEF8C0 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0xC];
    Child_FL_141DEF8C0* slot;
    void* get();
};
void* Owner_FL_141DEF8C0::get() {
    flags |= 0x2u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x28u, 0xBu, file, fnv1a_lazy(file), 0x445u);
        slot = p ? new (p) Child_FL_141DEF8C0() : nullptr;
    }
    return slot;
}

struct Sub_FL_141DEF970 { unsigned long long x; Sub_FL_141DEF970(); };
struct Child_FL_141DEF970 {
    virtual void v0();
    Sub_FL_141DEF970 s;
    union { void* fq[3]; unsigned int fd[5]; unsigned short fw[10]; unsigned char fb[20]; };
    Child_FL_141DEF970() {
        fq[0] = nullptr;
        fd[4] = 0;
        fq[1] = nullptr;
    }
};
struct Owner_FL_141DEF970 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0xC];
    Child_FL_141DEF970* slot;
    void* get();
};
void* Owner_FL_141DEF970::get() {
    flags |= 0x2u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x28u, 0xBu, file, fnv1a_lazy(file), 0x5F0u);
        slot = p ? new (p) Child_FL_141DEF970() : nullptr;
    }
    return slot;
}

struct Sub_FL_141DF64F0 { unsigned long long x; Sub_FL_141DF64F0(); };
struct Child_FL_141DF64F0 {
    virtual void v0();
    Sub_FL_141DF64F0 s;
    void* f[3];
    Child_FL_141DF64F0() {
        f[1] = nullptr;
        f[2] = nullptr;
        f[0] = nullptr;
    }
};
struct Owner_FL_141DF64F0 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x4];
    Child_FL_141DF64F0* slot;
    void* get();
};
void* Owner_FL_141DF64F0::get() {
    flags |= 0x1u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x30u, 0xBu, file, fnv1a_lazy(file), 0x56Fu);
        slot = p ? new (p) Child_FL_141DF64F0() : nullptr;
    }
    return slot;
}

struct Sub_FL_141DF65A0 { unsigned long long x; Sub_FL_141DF65A0(); };
struct Child_FL_141DF65A0 {
    virtual void v0();
    Sub_FL_141DF65A0 s;
    void* f[3];
    Child_FL_141DF65A0() {
        f[1] = nullptr;
        f[2] = nullptr;
        f[0] = nullptr;
    }
};
struct Owner_FL_141DF65A0 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x4];
    Child_FL_141DF65A0* slot;
    void* get();
};
void* Owner_FL_141DF65A0::get() {
    flags |= 0x1u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x30u, 0xBu, file, fnv1a_lazy(file), 0x542u);
        slot = p ? new (p) Child_FL_141DF65A0() : nullptr;
    }
    return slot;
}

struct Sub_FL_141E3D980 { unsigned long long x; Sub_FL_141E3D980(); };
struct Child_FL_141E3D980 {
    virtual void v0();
    Sub_FL_141E3D980 s;
    void* f[3];
    Child_FL_141E3D980() {
        f[0] = nullptr;
        f[1] = nullptr;
        f[2] = nullptr;
    }
};
struct Owner_FL_141E3D980 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0xC];
    Child_FL_141E3D980* slot;
    void* get();
};
void* Owner_FL_141E3D980::get() {
    flags |= 0x2u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x28u, 0xBu, file, fnv1a_lazy(file), 0x15Du);
        slot = p ? new (p) Child_FL_141E3D980() : nullptr;
    }
    return slot;
}

struct Sub_FL_141E75860 { unsigned long long x; Sub_FL_141E75860(); };
struct Child_FL_141E75860 {
    virtual void v0();
    Sub_FL_141E75860 s;
    void* f[3];
    Child_FL_141E75860() {
        f[0] = nullptr;
        f[1] = nullptr;
        f[2] = nullptr;
    }
};
struct Owner_FL_141E75860 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x4];
    Child_FL_141E75860* slot;
    void* get();
};
void* Owner_FL_141E75860::get() {
    flags |= 0x1u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x28u, 0xBu, file, fnv1a_lazy(file), 0x590u);
        slot = p ? new (p) Child_FL_141E75860() : nullptr;
    }
    return slot;
}


struct Sub_FL_14224AB00 { unsigned char x[0x28]; Sub_FL_14224AB00(); };
struct Sub2_FL_14224AB00 { unsigned long long x; Sub2_FL_14224AB00(); };
struct Child_FL_14224AB00 {
    virtual void v0();
    Sub_FL_14224AB00 s;
    Sub2_FL_14224AB00 s2;
    union { void* fq[5]; unsigned int fd[9]; unsigned short fw[17]; unsigned char fb[33]; };
    Child_FL_14224AB00() {
        fq[1] = nullptr;
        fq[2] = nullptr;
        fd[6] = 0;
        fq[0] = nullptr;
        fb[32] = 0;
    }
};
struct Owner_FL_14224AB00 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0xC];
    Child_FL_14224AB00* slot;
    void* get();
};
void* Owner_FL_14224AB00::get() {
    flags |= 0x4u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x60u, 0xBu, file, fnv1a_lazy(file), 0x11C4u);
        slot = p ? new (p) Child_FL_14224AB00() : nullptr;
    }
    return slot;
}

struct Sub_FL_14224AE20 { unsigned char x[0x28]; Sub_FL_14224AE20(); };
struct Sub2_FL_14224AE20 { unsigned long long x; Sub2_FL_14224AE20(); };
struct Child_FL_14224AE20 {
    virtual void v0();
    Sub_FL_14224AE20 s;
    Sub2_FL_14224AE20 s2;
    union { void* fq[5]; unsigned int fd[9]; unsigned short fw[17]; unsigned char fb[33]; };
    Child_FL_14224AE20() {
        fq[1] = nullptr;
        fq[2] = nullptr;
        fd[6] = 0;
        fq[0] = nullptr;
        fb[32] = 0;
    }
};
struct Owner_FL_14224AE20 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x24];
    Child_FL_14224AE20* slot;
    void* get();
};
void* Owner_FL_14224AE20::get() {
    flags |= 0x4u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x60u, 0xBu, file, fnv1a_lazy(file), 0x125Bu);
        slot = p ? new (p) Child_FL_14224AE20() : nullptr;
    }
    return slot;
}


// No-CC aligned sweep of FNV-1a lazy-allocation object getters
struct Sub_FL2_141D9D8A0 { unsigned char x[0x8]; Sub_FL2_141D9D8A0(); };
struct Child_FL2_141D9D8A0 {
    virtual void v0();
    Sub_FL2_141D9D8A0 s;
    union { void* fq[3]; unsigned int fd[6]; unsigned short fw[11]; unsigned char fb[22]; };
    Child_FL2_141D9D8A0() {
        fq[0] = nullptr;
        fq[1] = nullptr;
        fw[10] = 0;
        fd[4] = 0;
    }
};
struct Owner_FL2_141D9D8A0 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x4];
    Child_FL2_141D9D8A0* slot;
    void* get();
};
void* Owner_FL2_141D9D8A0::get() {
    flags |= 0x1u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x28u, 0xBu, file, fnv1a_lazy(file), 0xBEAu);
        slot = p ? new (p) Child_FL2_141D9D8A0() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141DBCA40 { unsigned char x[0x8]; Sub_FL2_141DBCA40(); };
struct Child_FL2_141DBCA40 {
    virtual void v0();
    Sub_FL2_141DBCA40 s;
    union { void* fq[3]; unsigned int fd[6]; unsigned short fw[12]; unsigned char fb[24]; };
    Child_FL2_141DBCA40() {
        *reinterpret_cast<unsigned long long*>(fb + 4) = 0;
        fd[3] = 0;
        fq[2] = nullptr;
        fd[0] = 0;
    }
};
struct Owner_FL2_141DBCA40 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x4];
    Child_FL2_141DBCA40* slot;
    void* get();
};
void* Owner_FL2_141DBCA40::get() {
    flags |= 0x1u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x28u, 0xBu, file, fnv1a_lazy(file), 0x1E63u);
        slot = p ? new (p) Child_FL2_141DBCA40() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141DBCB80 { unsigned char x[0x8]; Sub_FL2_141DBCB80(); };
struct Child_FL2_141DBCB80 {
    virtual void v0();
    Sub_FL2_141DBCB80 s;
    union { void* fq[3]; unsigned int fd[5]; unsigned short fw[10]; unsigned char fb[20]; };
    Child_FL2_141DBCB80() {
        *reinterpret_cast<unsigned long long*>(fb + 4) = 0;
        *reinterpret_cast<unsigned long long*>(fb + 12) = 0;
        fd[0] = 0;
    }
};
struct Owner_FL2_141DBCB80 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0xC];
    Child_FL2_141DBCB80* slot;
    void* get();
};
void* Owner_FL2_141DBCB80::get() {
    flags |= 0x2u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x28u, 0xBu, file, fnv1a_lazy(file), 0x1263u);
        slot = p ? new (p) Child_FL2_141DBCB80() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141DBCE10 { unsigned char x[0x8]; Sub_FL2_141DBCE10(); };
struct Child_FL2_141DBCE10 {
    virtual void v0();
    Sub_FL2_141DBCE10 s;
    void* f[5];
    Child_FL2_141DBCE10() {
        f[0] = nullptr;
        f[1] = nullptr;
        f[2] = nullptr;
        f[3] = nullptr;
        f[4] = nullptr;
    }
};
struct Owner_FL2_141DBCE10 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x4];
    Child_FL2_141DBCE10* slot;
    void* get();
};
void* Owner_FL2_141DBCE10::get() {
    flags |= 0x1u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x38u, 0xBu, file, fnv1a_lazy(file), 0x226Fu);
        slot = p ? new (p) Child_FL2_141DBCE10() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141DBCED0 { unsigned char x[0x8]; Sub_FL2_141DBCED0(); };
struct Child_FL2_141DBCED0 {
    virtual void v0();
    Sub_FL2_141DBCED0 s;
    union { void* fq[3]; unsigned int fd[6]; unsigned short fw[12]; unsigned char fb[24]; };
    Child_FL2_141DBCED0() {
        *reinterpret_cast<unsigned long long*>(fb + 4) = 0;
        *reinterpret_cast<unsigned long long*>(fb + 12) = 0;
        fd[5] = 0;
        fd[0] = 0;
    }
};
struct Owner_FL2_141DBCED0 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0xC];
    Child_FL2_141DBCED0* slot;
    void* get();
};
void* Owner_FL2_141DBCED0::get() {
    flags |= 0x2u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x28u, 0xBu, file, fnv1a_lazy(file), 0x2298u);
        slot = p ? new (p) Child_FL2_141DBCED0() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141DBCF80 { unsigned char x[0x8]; Sub_FL2_141DBCF80(); };
struct Child_FL2_141DBCF80 {
    virtual void v0();
    Sub_FL2_141DBCF80 s;
    union { void* fq[3]; unsigned int fd[6]; unsigned short fw[12]; unsigned char fb[24]; };
    Child_FL2_141DBCF80() {
        *reinterpret_cast<unsigned long long*>(fb + 4) = 0;
        *reinterpret_cast<unsigned long long*>(fb + 12) = 0;
        fd[5] = 0;
        fd[0] = 0;
    }
};
struct Owner_FL2_141DBCF80 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x2C];
    Child_FL2_141DBCF80* slot;
    void* get();
};
void* Owner_FL2_141DBCF80::get() {
    flags |= 0x20u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x28u, 0xBu, file, fnv1a_lazy(file), 0x1616u);
        slot = p ? new (p) Child_FL2_141DBCF80() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141DBD0F0 { unsigned char x[0x8]; Sub_FL2_141DBD0F0(); };
struct Child_FL2_141DBD0F0 {
    virtual void v0();
    Sub_FL2_141DBD0F0 s;
    void* f[3];
    Child_FL2_141DBD0F0() {
        f[0] = nullptr;
        f[2] = nullptr;
        f[1] = nullptr;
    }
};
struct Owner_FL2_141DBD0F0 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x14];
    Child_FL2_141DBD0F0* slot;
    void* get();
};
void* Owner_FL2_141DBD0F0::get() {
    flags |= 0x4u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x28u, 0xBu, file, fnv1a_lazy(file), 0x2219u);
        slot = p ? new (p) Child_FL2_141DBD0F0() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141DBD320 { unsigned char x[0x8]; Sub_FL2_141DBD320(); };
struct Child_FL2_141DBD320 {
    virtual void v0();
    Sub_FL2_141DBD320 s;
    union { void* fq[3]; unsigned int fd[5]; unsigned short fw[10]; unsigned char fb[20]; };
    Child_FL2_141DBD320() {
        *reinterpret_cast<unsigned long long*>(fb + 4) = 0;
        *reinterpret_cast<unsigned long long*>(fb + 12) = 0;
        fd[0] = 0;
    }
};
struct Owner_FL2_141DBD320 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0xC];
    Child_FL2_141DBD320* slot;
    void* get();
};
void* Owner_FL2_141DBD320::get() {
    flags |= 0x4u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x28u, 0xBu, file, fnv1a_lazy(file), 0x115Du);
        slot = p ? new (p) Child_FL2_141DBD320() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141DD4EF0 { unsigned char x[0x8]; Sub_FL2_141DD4EF0(); };
struct Child_FL2_141DD4EF0 {
    virtual void v0();
    Sub_FL2_141DD4EF0 s;
    void* f[3];
    Child_FL2_141DD4EF0() {
        f[1] = nullptr;
        f[2] = nullptr;
        f[0] = nullptr;
    }
};
struct Owner_FL2_141DD4EF0 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x3C];
    Child_FL2_141DD4EF0* slot;
    void* get();
};
void* Owner_FL2_141DD4EF0::get() {
    flags |= 0x20u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x30u, 0xBu, file, fnv1a_lazy(file), 0xA7Cu);
        slot = p ? new (p) Child_FL2_141DD4EF0() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141DD5460 { unsigned char x[0x8]; Sub_FL2_141DD5460(); };
struct Child_FL2_141DD5460 {
    virtual void v0();
    Sub_FL2_141DD5460 s;
    union { void* fq[7]; unsigned int fd[14]; unsigned short fw[27]; unsigned char fb[54]; };
    Child_FL2_141DD5460() {
        fq[1] = nullptr;
        fq[2] = nullptr;
        fd[6] = 0;
        fq[4] = nullptr;
        fq[5] = nullptr;
        fq[0] = nullptr;
        fw[26] = 0;
    }
};
struct Owner_FL2_141DD5460 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x24];
    Child_FL2_141DD5460* slot;
    void* get();
};
void* Owner_FL2_141DD5460::get() {
    flags |= 0x4u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x48u, 0xBu, file, fnv1a_lazy(file), 0xCB7u);
        slot = p ? new (p) Child_FL2_141DD5460() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141DE6D80 { unsigned char x[0x8]; Sub_FL2_141DE6D80(); };
struct Child_FL2_141DE6D80 {
    virtual void v0();
    Sub_FL2_141DE6D80 s;
    union { void* fq[8]; unsigned int fd[15]; unsigned short fw[29]; unsigned char fb[58]; };
    Child_FL2_141DE6D80() {
        fq[1] = nullptr;
        fq[2] = nullptr;
        fd[6] = 0;
        fq[4] = nullptr;
        fq[5] = nullptr;
        fd[12] = 0;
        fq[0] = nullptr;
        fw[28] = 0;
    }
};
struct Owner_FL2_141DE6D80 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x1C];
    Child_FL2_141DE6D80* slot;
    void* get();
};
void* Owner_FL2_141DE6D80::get() {
    flags |= 0x2u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x50u, 0xBu, file, fnv1a_lazy(file), 0x1355u);
        slot = p ? new (p) Child_FL2_141DE6D80() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141DE6E40 { unsigned char x[0x8]; Sub_FL2_141DE6E40(); };
struct Child_FL2_141DE6E40 {
    virtual void v0();
    Sub_FL2_141DE6E40 s;
    union { void* fq[8]; unsigned int fd[15]; unsigned short fw[29]; unsigned char fb[58]; };
    Child_FL2_141DE6E40() {
        fq[1] = nullptr;
        fq[2] = nullptr;
        fd[6] = 0;
        fq[4] = nullptr;
        fq[5] = nullptr;
        fd[12] = 0;
        fq[0] = nullptr;
        fw[28] = 0;
    }
};
struct Owner_FL2_141DE6E40 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x1C];
    Child_FL2_141DE6E40* slot;
    void* get();
};
void* Owner_FL2_141DE6E40::get() {
    flags |= 0x2u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x50u, 0xBu, file, fnv1a_lazy(file), 0x12F2u);
        slot = p ? new (p) Child_FL2_141DE6E40() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141DEF6B0 { unsigned char x[0x8]; Sub_FL2_141DEF6B0(); };
struct Child_FL2_141DEF6B0 {
    virtual void v0();
    Sub_FL2_141DEF6B0 s;
    union { void* fq[3]; unsigned int fd[5]; unsigned short fw[10]; unsigned char fb[20]; };
    Child_FL2_141DEF6B0() {
        fq[0] = nullptr;
        fd[4] = 0;
        fq[1] = nullptr;
    }
};
struct Owner_FL2_141DEF6B0 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x24];
    Child_FL2_141DEF6B0* slot;
    void* get();
};
void* Owner_FL2_141DEF6B0::get() {
    flags |= 0x10u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x28u, 0xBu, file, fnv1a_lazy(file), 0x523u);
        slot = p ? new (p) Child_FL2_141DEF6B0() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141DF6440 { unsigned char x[0x8]; Sub_FL2_141DF6440(); };
struct Child_FL2_141DF6440 {
    virtual void v0();
    Sub_FL2_141DF6440 s;
    void* f[3];
    Child_FL2_141DF6440() {
        f[1] = nullptr;
        f[2] = nullptr;
        f[0] = nullptr;
    }
};
struct Owner_FL2_141DF6440 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x4];
    Child_FL2_141DF6440* slot;
    void* get();
};
void* Owner_FL2_141DF6440::get() {
    flags |= 0x1u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x30u, 0xBu, file, fnv1a_lazy(file), 0x515u);
        slot = p ? new (p) Child_FL2_141DF6440() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141E757B0 { unsigned char x[0x8]; Sub_FL2_141E757B0(); };
struct Child_FL2_141E757B0 {
    virtual void v0();
    Sub_FL2_141E757B0 s;
    union { void* fq[2]; unsigned int fd[4]; unsigned short fw[8]; unsigned char fb[16]; };
    Child_FL2_141E757B0() {
        *reinterpret_cast<unsigned long long*>(fb + 4) = 0;
        fd[3] = 0;
        fd[0] = 0;
    }
};
struct Owner_FL2_141E757B0 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x4];
    Child_FL2_141E757B0* slot;
    void* get();
};
void* Owner_FL2_141E757B0::get() {
    flags |= 0x1u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x20u, 0xBu, file, fnv1a_lazy(file), 0x547u);
        slot = p ? new (p) Child_FL2_141E757B0() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141EA4400 { unsigned char x[0x8]; Sub_FL2_141EA4400(); };
struct Child_FL2_141EA4400 {
    virtual void v0();
    Sub_FL2_141EA4400 s;
    void* f[5];
    Child_FL2_141EA4400() {
        f[0] = nullptr;
        f[1] = nullptr;
        f[2] = nullptr;
        f[3] = nullptr;
        f[4] = nullptr;
    }
};
struct Owner_FL2_141EA4400 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x24];
    Child_FL2_141EA4400* slot;
    void* get();
};
void* Owner_FL2_141EA4400::get() {
    flags |= 0x10u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x38u, 0xBu, file, fnv1a_lazy(file), 0x3EBu);
        slot = p ? new (p) Child_FL2_141EA4400() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141EA4820 { unsigned char x[0x8]; Sub_FL2_141EA4820(); };
struct Child_FL2_141EA4820 {
    virtual void v0();
    Sub_FL2_141EA4820 s;
    void* f[5];
    Child_FL2_141EA4820() {
        f[0] = nullptr;
        f[1] = nullptr;
        f[2] = nullptr;
        f[3] = nullptr;
        f[4] = nullptr;
    }
};
struct Owner_FL2_141EA4820 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x2C];
    Child_FL2_141EA4820* slot;
    void* get();
};
void* Owner_FL2_141EA4820::get() {
    flags |= 0x20u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x38u, 0xBu, file, fnv1a_lazy(file), 0x414u);
        slot = p ? new (p) Child_FL2_141EA4820() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141EE7270 { unsigned char x[0x8]; Sub_FL2_141EE7270(); };
struct Child_FL2_141EE7270 {
    virtual void v0();
    Sub_FL2_141EE7270 s;
    void* f[3];
    Child_FL2_141EE7270() {
        f[0] = nullptr;
        f[1] = nullptr;
        f[2] = nullptr;
    }
};
struct Owner_FL2_141EE7270 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x4];
    Child_FL2_141EE7270* slot;
    void* get();
};
void* Owner_FL2_141EE7270::get() {
    flags |= 0x1u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x28u, 0xBu, file, fnv1a_lazy(file), 0x230u);
        slot = p ? new (p) Child_FL2_141EE7270() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141F281A0 { unsigned char x[0x8]; Sub_FL2_141F281A0(); };
struct Child_FL2_141F281A0 {
    virtual void v0();
    Sub_FL2_141F281A0 s;
    void* f[3];
    Child_FL2_141F281A0() {
        f[1] = nullptr;
        f[2] = nullptr;
        f[0] = nullptr;
    }
};
struct Owner_FL2_141F281A0 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x14];
    Child_FL2_141F281A0* slot;
    void* get();
};
void* Owner_FL2_141F281A0::get() {
    flags |= 0x8u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x30u, 0xBu, file, fnv1a_lazy(file), 0x5A0u);
        slot = p ? new (p) Child_FL2_141F281A0() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141F28370 { unsigned char x[0x8]; Sub_FL2_141F28370(); };
struct Child_FL2_141F28370 {
    virtual void v0();
    Sub_FL2_141F28370 s;
    union { void* fq[4]; unsigned int fd[7]; unsigned short fw[14]; unsigned char fb[28]; };
    Child_FL2_141F28370() {
        fq[1] = nullptr;
        fq[2] = nullptr;
        fd[6] = 0;
        fq[0] = nullptr;
    }
};
struct Owner_FL2_141F28370 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x1C];
    Child_FL2_141F28370* slot;
    void* get();
};
void* Owner_FL2_141F28370::get() {
    flags |= 0x10u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x30u, 0xBu, file, fnv1a_lazy(file), 0x5C9u);
        slot = p ? new (p) Child_FL2_141F28370() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141F427D0 { unsigned char x[0x8]; Sub_FL2_141F427D0(); };
struct Child_FL2_141F427D0 {
    virtual void v0();
    Sub_FL2_141F427D0 s;
    union { void* fq[4]; unsigned int fd[7]; unsigned short fw[14]; unsigned char fb[28]; };
    Child_FL2_141F427D0() {
        fq[0] = nullptr;
        fq[1] = nullptr;
        fd[6] = 0;
        fq[2] = nullptr;
    }
};
struct Owner_FL2_141F427D0 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x4];
    Child_FL2_141F427D0* slot;
    void* get();
};
void* Owner_FL2_141F427D0::get() {
    flags |= 0x1u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x30u, 0xBu, file, fnv1a_lazy(file), 0x65Cu);
        slot = p ? new (p) Child_FL2_141F427D0() : nullptr;
    }
    return slot;
}

struct Sub_FL2_141F42B80 { unsigned char x[0x8]; Sub_FL2_141F42B80(); };
struct Child_FL2_141F42B80 {
    virtual void v0();
    Sub_FL2_141F42B80 s;
    union { void* fq[9]; unsigned int fd[18]; unsigned short fw[36]; unsigned char fb[72]; };
    Child_FL2_141F42B80() {
        fq[1] = nullptr;
        fq[2] = nullptr;
        fd[6] = 0;
        fq[4] = nullptr;
        fq[5] = nullptr;
        fq[0] = nullptr;
        fq[7] = nullptr;
        fq[8] = nullptr;
    }
};
struct Owner_FL2_141F42B80 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0xC];
    Child_FL2_141F42B80* slot;
    void* get();
};
void* Owner_FL2_141F42B80::get() {
    flags |= 0x2u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x58u, 0xBu, file, fnv1a_lazy(file), 0x90Au);
        slot = p ? new (p) Child_FL2_141F42B80() : nullptr;
    }
    return slot;
}

struct Sub_FL2_14224AA40 { unsigned char x[0x28]; Sub_FL2_14224AA40(); };
struct Sub2_FL2_14224AA40 { unsigned long long x; Sub2_FL2_14224AA40(); };
struct Child_FL2_14224AA40 {
    virtual void v0();
    Sub_FL2_14224AA40 s;
    Sub2_FL2_14224AA40 s2;
    union { void* fq[5]; unsigned int fd[9]; unsigned short fw[17]; unsigned char fb[34]; };
    Child_FL2_14224AA40() {
        fq[1] = nullptr;
        fq[2] = nullptr;
        fd[6] = 0;
        fq[0] = nullptr;
        fw[16] = 0;
    }
};
struct Owner_FL2_14224AA40 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x24];
    Child_FL2_14224AA40* slot;
    void* get();
};
void* Owner_FL2_14224AA40::get() {
    flags |= 0x4u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x60u, 0xBu, file, fnv1a_lazy(file), 0x1133u);
        slot = p ? new (p) Child_FL2_14224AA40() : nullptr;
    }
    return slot;
}

struct Sub_FL2_14224AD60 { unsigned char x[0x28]; Sub_FL2_14224AD60(); };
struct Sub2_FL2_14224AD60 { unsigned long long x; Sub2_FL2_14224AD60(); };
struct Child_FL2_14224AD60 {
    virtual void v0();
    Sub_FL2_14224AD60 s;
    Sub2_FL2_14224AD60 s2;
    union { void* fq[5]; unsigned int fd[9]; unsigned short fw[17]; unsigned char fb[33]; };
    Child_FL2_14224AD60() {
        fq[1] = nullptr;
        fq[2] = nullptr;
        fd[6] = 0;
        fq[0] = nullptr;
        fb[32] = 0;
    }
};
struct Owner_FL2_14224AD60 {
    unsigned char p0[0x10];
    unsigned int flags;
    unsigned char p1[0x1C];
    Child_FL2_14224AD60* slot;
    void* get();
};
void* Owner_FL2_14224AD60::get() {
    flags |= 0x8u;
    if (!slot) {
        const char* file = "D:\\foo.cpp";
        void* p = s_alloc5(0x60u, 0xBu, file, fnv1a_lazy(file), 0x136Cu);
        slot = p ? new (p) Child_FL2_14224AD60() : nullptr;
    }
    return slot;
}

} // namespace wow
