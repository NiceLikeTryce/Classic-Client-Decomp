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

} // namespace wow
