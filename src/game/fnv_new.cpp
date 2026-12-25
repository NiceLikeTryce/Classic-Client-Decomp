inline void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {
extern void* const g_fnvn_vtbl[];
extern char* g_fnvn_global;
static const char k_fnvn_file[] = "D:\\BuildServer\\wow\\src\\file.cpp";
char* fnvn_alloc6(unsigned int sz, int flags, const char* file, unsigned int hash, int line, unsigned int extra);
char* fnvn_alloc5(unsigned int sz, int flags, const char* file, unsigned int hash, int line);
void fnvn_ctor(void* obj);
void fnvn_unk_ctor(void* obj);

struct FnvnZero16 { unsigned long long a, b; };

static __forceinline unsigned int fnvn_hash(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) {
        h = (c ^ h) * 0x1000193u;
    }
    return h;
}

struct FnvnObj_0 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_0() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v0() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 212);
    return p ? new (p) FnvnObj_0() : nullptr;
}
struct FnvnObj_1 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_1() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x14) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x10) = 0;
    }
};
void* fnvn_v1() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 623);
    return p ? new (p) FnvnObj_1() : nullptr;
}
struct FnvnObj_2 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_2() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v2() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 732);
    return p ? new (p) FnvnObj_2() : nullptr;
}
struct FnvnObj_3 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_3() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v3() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 962);
    return p ? new (p) FnvnObj_3() : nullptr;
}
struct FnvnObj_4 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_4() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v4() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 1184);
    return p ? new (p) FnvnObj_4() : nullptr;
}
struct FnvnObj_5 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_5() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x14) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x10) = 0;
    }
};
void* fnvn_v5() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 1263);
    return p ? new (p) FnvnObj_5() : nullptr;
}
struct FnvnObj_6 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_6() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v6() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 1471);
    return p ? new (p) FnvnObj_6() : nullptr;
}
struct FnvnObj_7 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_7() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v7() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 1719);
    return p ? new (p) FnvnObj_7() : nullptr;
}
struct FnvnObj_8 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_8() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v8() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 1946);
    return p ? new (p) FnvnObj_8() : nullptr;
}
struct FnvnObj_9 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_9() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v9() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 1993);
    return p ? new (p) FnvnObj_9() : nullptr;
}
struct FnvnObj_10 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_10() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v10() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 2173);
    return p ? new (p) FnvnObj_10() : nullptr;
}
struct FnvnObj_11 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_11() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v11() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 2220);
    return p ? new (p) FnvnObj_11() : nullptr;
}
struct FnvnObj_12 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_12() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v12() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 2447);
    return p ? new (p) FnvnObj_12() : nullptr;
}
struct FnvnObj_13 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_13() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v13() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 2496);
    return p ? new (p) FnvnObj_13() : nullptr;
}
struct FnvnObj_14 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_14() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v14() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 2726);
    return p ? new (p) FnvnObj_14() : nullptr;
}
struct FnvnObj_15 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_15() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v15() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 2822);
    return p ? new (p) FnvnObj_15() : nullptr;
}
struct FnvnObj_16 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_16() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v16() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 2862);
    return p ? new (p) FnvnObj_16() : nullptr;
}
struct FnvnObj_17 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_17() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v17() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 3048);
    return p ? new (p) FnvnObj_17() : nullptr;
}
struct FnvnObj_18 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_18() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x14) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x10) = 0;
    }
};
void* fnvn_v18() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 3055);
    return p ? new (p) FnvnObj_18() : nullptr;
}
struct FnvnObj_19 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_19() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned char*>(p + 0x18) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x1c) = 0;
    }
};
void* fnvn_v19() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 3106);
    return p ? new (p) FnvnObj_19() : nullptr;
}
struct FnvnObj_20 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_20() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x14) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x10) = 0;
    }
};
void* fnvn_v20() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 3113);
    return p ? new (p) FnvnObj_20() : nullptr;
}
struct FnvnObj_21 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_21() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v21() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 3347);
    return p ? new (p) FnvnObj_21() : nullptr;
}
struct FnvnObj_22 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_22() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned char*>(p + 0x18) = 0;
    }
};
void* fnvn_v22() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 3382);
    return p ? new (p) FnvnObj_22() : nullptr;
}
struct FnvnObj_23 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_23() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x14) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x10) = 0;
    }
};
void* fnvn_v23() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 3555);
    return p ? new (p) FnvnObj_23() : nullptr;
}
struct FnvnObj_24 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_24() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v24() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 4098);
    return p ? new (p) FnvnObj_24() : nullptr;
}
struct FnvnObj_25 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_25() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v25() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 4113);
    return p ? new (p) FnvnObj_25() : nullptr;
}
struct FnvnObj_26 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_26() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v26() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 4172);
    return p ? new (p) FnvnObj_26() : nullptr;
}
struct FnvnObj_27 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_27() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v27() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 4294);
    return p ? new (p) FnvnObj_27() : nullptr;
}
struct FnvnObj_28 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_28() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v28() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 4615);
    return p ? new (p) FnvnObj_28() : nullptr;
}
struct FnvnObj_29 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_29() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x18) = 0;
        *reinterpret_cast<unsigned char*>(p + 0x1c) = 0;
    }
};
void* fnvn_v29() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 4654);
    return p ? new (p) FnvnObj_29() : nullptr;
}
struct FnvnObj_30 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_30() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v30() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 4845);
    return p ? new (p) FnvnObj_30() : nullptr;
}
struct FnvnObj_31 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_31() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v31() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 5113);
    return p ? new (p) FnvnObj_31() : nullptr;
}
struct FnvnObj_32 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_32() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v32() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 5631);
    return p ? new (p) FnvnObj_32() : nullptr;
}
struct FnvnObj_33 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_33() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v33() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 5861);
    return p ? new (p) FnvnObj_33() : nullptr;
}
struct FnvnObj_34 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_34() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v34() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 5900);
    return p ? new (p) FnvnObj_34() : nullptr;
}
struct FnvnObj_35 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_35() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x14) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x10) = 0;
    }
};
void* fnvn_v35() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 6401);
    return p ? new (p) FnvnObj_35() : nullptr;
}
struct FnvnObj_36 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_36() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x18) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x1c) = 0x1u;
    }
};
void* fnvn_v36() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 6411);
    return p ? new (p) FnvnObj_36() : nullptr;
}
struct FnvnObj_37 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_37() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v37() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 7109);
    return p ? new (p) FnvnObj_37() : nullptr;
}
struct FnvnObj_38 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_38() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v38() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 9953);
    return p ? new (p) FnvnObj_38() : nullptr;
}
struct FnvnObj_39 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_39() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v39() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 10840);
    return p ? new (p) FnvnObj_39() : nullptr;
}
struct FnvnObj_40 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_40() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x18) = 0;
        *reinterpret_cast<unsigned char*>(p + 0x1c) = 0;
    }
};
void* fnvn_v40() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 11083);
    return p ? new (p) FnvnObj_40() : nullptr;
}
struct FnvnObj_41 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_41() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v41() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 12937);
    return p ? new (p) FnvnObj_41() : nullptr;
}
struct FnvnObj_42 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_42() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v42() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 14068);
    return p ? new (p) FnvnObj_42() : nullptr;
}
struct FnvnObj_43 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_43() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v43() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 15183);
    return p ? new (p) FnvnObj_43() : nullptr;
}
struct FnvnObj_44 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_44() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v44() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 16953);
    return p ? new (p) FnvnObj_44() : nullptr;
}
struct FnvnObj_45 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_45() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v45() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 19636);
    return p ? new (p) FnvnObj_45() : nullptr;
}
struct FnvnObj_46 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_46() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v46() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 21583);
    return p ? new (p) FnvnObj_46() : nullptr;
}
struct FnvnObj_47 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_47() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v47() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 22180);
    return p ? new (p) FnvnObj_47() : nullptr;
}
struct FnvnObj_48 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_48() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v48() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 22824);
    return p ? new (p) FnvnObj_48() : nullptr;
}
struct FnvnObj_49 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_49() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v49() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 25721);
    return p ? new (p) FnvnObj_49() : nullptr;
}
struct FnvnObj_50 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_50() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v50() {
    char* p = fnvn_alloc5(0x20u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 26264);
    return p ? new (p) FnvnObj_50() : nullptr;
}
struct FnvnObj_51 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_51() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned int*>(p + 0x20) = 0x656e5553u;
        *reinterpret_cast<unsigned long long*>(p + 0x14) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x1c) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x10) = 0;
    }
};
void* fnvn_v51() {
    char* p = fnvn_alloc5(0x28u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 184);
    return p ? new (p) FnvnObj_51() : nullptr;
}
struct FnvnObj_52 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_52() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x20) = 0;
    }
};
void* fnvn_v52() {
    char* p = fnvn_alloc5(0x28u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 354);
    return p ? new (p) FnvnObj_52() : nullptr;
}
struct FnvnObj_53 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_53() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x20) = 0;
    }
};
void* fnvn_v53() {
    char* p = fnvn_alloc5(0x28u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 911);
    return p ? new (p) FnvnObj_53() : nullptr;
}
struct FnvnObj_54 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_54() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
        *reinterpret_cast<unsigned char*>(p + 0x20) = 0;
    }
};
void* fnvn_v54() {
    char* p = fnvn_alloc5(0x28u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 917);
    return p ? new (p) FnvnObj_54() : nullptr;
}
struct FnvnObj_55 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_55() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x20) = 0;
    }
};
void* fnvn_v55() {
    char* p = fnvn_alloc5(0x28u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 1156);
    return p ? new (p) FnvnObj_55() : nullptr;
}
struct FnvnObj_56 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_56() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x20) = 0x1u;
    }
};
void* fnvn_v56() {
    char* p = fnvn_alloc5(0x28u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 1375);
    return p ? new (p) FnvnObj_56() : nullptr;
}
struct FnvnObj_57 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_57() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x20) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x28) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    }
};
void* fnvn_v57() {
    char* p = fnvn_alloc5(0x30u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 2269);
    return p ? new (p) FnvnObj_57() : nullptr;
}
struct FnvnObj_58 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_58() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
        *reinterpret_cast<unsigned char*>(p + 0x20) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x30) = 0;
    }
};
void* fnvn_v58() {
    char* p = fnvn_alloc5(0x38u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 1463);
    return p ? new (p) FnvnObj_58() : nullptr;
}
struct FnvnObj_59 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_59() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x20) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x28) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x30) = 0;
    }
};
void* fnvn_v59() {
    char* p = fnvn_alloc5(0x38u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 3337);
    return p ? new (p) FnvnObj_59() : nullptr;
}
struct FnvnObj_60 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_60() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        fnvn_ctor(p + 0x30);
        *reinterpret_cast<unsigned long long*>(p + 0x40) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x48) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x50) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x38) = 0;
    }
};
void* fnvn_v60() {
    char* p = fnvn_alloc5(0x58u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 440);
    return p ? new (p) FnvnObj_60() : nullptr;
}
struct FnvnObj_61 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_61() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        fnvn_ctor(p + 0x30);
        *reinterpret_cast<unsigned long long*>(p + 0x40) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x48) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x50) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x38) = 0;
        *reinterpret_cast<unsigned char*>(p + 0x58) = 0;
    }
};
void* fnvn_v61() {
    char* p = fnvn_alloc5(0x60u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 6910);
    return p ? new (p) FnvnObj_61() : nullptr;
}
struct FnvnObj_62 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_62() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        fnvn_ctor(p + 0x30);
        *reinterpret_cast<unsigned long long*>(p + 0x40) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x48) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x50) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x38) = 0;
        *reinterpret_cast<unsigned char*>(p + 0x58) = 0;
    }
};
void* fnvn_v62() {
    char* p = fnvn_alloc5(0x60u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 7189);
    return p ? new (p) FnvnObj_62() : nullptr;
}
struct FnvnObj_63 {
    unsigned char buf[0x200];
    __forceinline FnvnObj_63() {
        char* p = reinterpret_cast<char*>(this);
        *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
        fnvn_ctor(p + 0x8);
        fnvn_ctor(p + 0x30);
        *reinterpret_cast<unsigned long long*>(p + 0x40) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x48) = 0;
        *reinterpret_cast<unsigned int*>(p + 0x50) = 0;
        *reinterpret_cast<unsigned long long*>(p + 0x38) = 0;
        *reinterpret_cast<unsigned char*>(p + 0x58) = 0;
    }
};
void* fnvn_v63() {
    char* p = fnvn_alloc5(0x60u, 11, k_fnvn_file, fnvn_hash(k_fnvn_file), 7468);
    return p ? new (p) FnvnObj_63() : nullptr;
}
void* fnvn_v64() {
    char* p = fnvn_alloc6(0x30u, 3, k_fnvn_file, fnvn_hash(k_fnvn_file), 150, 0u);
    *reinterpret_cast<void* const**>(p + 0x0) = g_fnvn_vtbl;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x28) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0;
    return p;
}
bool fnvn_v65() {
    char* p = fnvn_alloc6(0x30u, 34, k_fnvn_file, fnvn_hash(k_fnvn_file), 407, 0u);
    g_fnvn_global = p;
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0;
    *reinterpret_cast<char**>(p + 0x8) = p;
    *reinterpret_cast<char**>(p + 0x10) = p;
    *reinterpret_cast<unsigned char*>(p + 0x18) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x28) = 0;
    return true;
}
void* fnvn_v66() {
    char* p = fnvn_alloc6(0x40u, 9, k_fnvn_file, fnvn_hash(k_fnvn_file), 4800, 0u);
    fnvn_ctor(p + 0x0);
    { FnvnZero16 z{0, 0}; *reinterpret_cast<FnvnZero16*>(p + 0x30) = z; }
    return p;
}
} // namespace wow
