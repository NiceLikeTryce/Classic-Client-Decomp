// Auto-matched protobuf New() factory clones (MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17)
inline void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {
extern void* pbn2_alloc(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line);
extern const void* const g_pbn2_vtbl[];
static __forceinline unsigned int pbn2_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}
struct PbN2Unk {
    char* ptr;
    unsigned long long len;
    unsigned long long cap;
    char sso[16];
    __forceinline void init() {
        len = 0;
        ptr = sso;
        cap = 0x800000000000000full;
        *ptr = 0;
    }
};
struct PbN2Sub { PbN2Sub(); };
struct PbN2_1403b39e0 {
    const void* const* vtbl;
    PbN2Unk unk;
    unsigned char body[120];
    void SharedCtor();
    PbN2_1403b39e0() : vtbl(g_pbn2_vtbl) {
        unk.init();
        SharedCtor();
    }
};
extern "C" void* pbn2_1403b39e0() {
    void* mem = pbn2_alloc(168ull, 0xbu, "D:\\pbn2_1403b39e0.pb.cc", pbn2_fnv1a("D:\\pbn2_1403b39e0.pb.cc"), 2223);
    return mem ? new (mem) PbN2_1403b39e0() : nullptr;
}
struct PbN2_1403b3a80 {
    const void* const* vtbl;
    PbN2Unk unk;
    unsigned char body[96];
    void SharedCtor();
    PbN2_1403b3a80() : vtbl(g_pbn2_vtbl) {
        unk.init();
        *reinterpret_cast<unsigned long long*>(body + 72) = 0;
        *reinterpret_cast<unsigned long long*>(body + 80) = 0;
        *reinterpret_cast<unsigned int*>(body + 88) = 0;
        SharedCtor();
    }
};
extern "C" void* pbn2_1403b3a80() {
    void* mem = pbn2_alloc(144ull, 0xbu, "D:\\pbn2_1403b3a80.pb.cc", pbn2_fnv1a("D:\\pbn2_1403b3a80.pb.cc"), 173);
    return mem ? new (mem) PbN2_1403b3a80() : nullptr;
}
struct PbN2_1403b92a0 {
    const void* const* vtbl;
    PbN2Unk unk;
    unsigned char body[64];
    void SharedCtor();
    PbN2_1403b92a0() : vtbl(g_pbn2_vtbl) {
        unk.init();
        *reinterpret_cast<unsigned long long*>(body + 40) = 0;
        *reinterpret_cast<unsigned long long*>(body + 48) = 0;
        *reinterpret_cast<unsigned int*>(body + 56) = 0;
        SharedCtor();
    }
};
extern "C" void* pbn2_1403b92a0() {
    void* mem = pbn2_alloc(112ull, 0xbu, "D:\\pbn2_1403b92a0.pb.cc", pbn2_fnv1a("D:\\pbn2_1403b92a0.pb.cc"), 145);
    return mem ? new (mem) PbN2_1403b92a0() : nullptr;
}
struct PbN2_1403c19b0 {
    const void* const* vtbl;
    PbN2Unk unk;
    unsigned char body[104];
    void SharedCtor();
    PbN2_1403c19b0() : vtbl(g_pbn2_vtbl) {
        unk.init();
        *reinterpret_cast<unsigned long long*>(body + 72) = 0;
        *reinterpret_cast<unsigned long long*>(body + 80) = 0;
        *reinterpret_cast<unsigned int*>(body + 88) = 0;
        SharedCtor();
    }
};
extern "C" void* pbn2_1403c19b0() {
    void* mem = pbn2_alloc(152ull, 0xbu, "D:\\pbn2_1403c19b0.pb.cc", pbn2_fnv1a("D:\\pbn2_1403c19b0.pb.cc"), 418);
    return mem ? new (mem) PbN2_1403c19b0() : nullptr;
}
struct PbN2_1403c6660 {
    const void* const* vtbl;
    PbN2Unk unk;
    unsigned char body[80];
    void SharedCtor();
    PbN2_1403c6660() : vtbl(g_pbn2_vtbl) {
        unk.init();
        SharedCtor();
    }
};
extern "C" void* pbn2_1403c6660() {
    void* mem = pbn2_alloc(128ull, 0xbu, "D:\\pbn2_1403c6660.pb.cc", pbn2_fnv1a("D:\\pbn2_1403c6660.pb.cc"), 158);
    return mem ? new (mem) PbN2_1403c6660() : nullptr;
}
struct PbN2_1403c8720 {
    const void* const* vtbl;
    PbN2Unk unk;
    unsigned char body[88];
    void SharedCtor();
    PbN2_1403c8720() : vtbl(g_pbn2_vtbl) {
        unk.init();
        SharedCtor();
    }
};
extern "C" void* pbn2_1403c8720() {
    void* mem = pbn2_alloc(136ull, 0xbu, "D:\\pbn2_1403c8720.pb.cc", pbn2_fnv1a("D:\\pbn2_1403c8720.pb.cc"), 432);
    return mem ? new (mem) PbN2_1403c8720() : nullptr;
}
struct PbN2_1403cb150 {
    const void* const* vtbl;
    PbN2Unk unk;
    unsigned char body[136];
    void SharedCtor();
    PbN2_1403cb150() : vtbl(g_pbn2_vtbl) {
        unk.init();
        SharedCtor();
    }
};
extern "C" void* pbn2_1403cb150() {
    void* mem = pbn2_alloc(184ull, 0xbu, "D:\\pbn2_1403cb150.pb.cc", pbn2_fnv1a("D:\\pbn2_1403cb150.pb.cc"), 456);
    return mem ? new (mem) PbN2_1403cb150() : nullptr;
}
struct PbN2_141e73820 {
    const void* const* vtbl;
    PbN2Sub m_8;
    unsigned char p_9[7];
    unsigned long long z_10;
    void SharedCtor();
    PbN2_141e73820() : vtbl(g_pbn2_vtbl) { z_10 = 0; }
};
extern "C" void* pbn2_141e73820() {
    void* mem = pbn2_alloc(24ull, 0xbu, "D:\\pbn2_141e73820.pb.cc", pbn2_fnv1a("D:\\pbn2_141e73820.pb.cc"), 426);
    return mem ? new (mem) PbN2_141e73820() : nullptr;
}
struct PbN2_141e738b0 {
    const void* const* vtbl;
    PbN2Sub m_8;
    unsigned char p_9[7];
    unsigned long long z_10;
    void SharedCtor();
    PbN2_141e738b0() : vtbl(g_pbn2_vtbl) { z_10 = 0; }
};
extern "C" void* pbn2_141e738b0() {
    void* mem = pbn2_alloc(24ull, 0xbu, "D:\\pbn2_141e738b0.pb.cc", pbn2_fnv1a("D:\\pbn2_141e738b0.pb.cc"), 1422);
    return mem ? new (mem) PbN2_141e738b0() : nullptr;
}
struct PbN2_141eaf2e0 {
    const void* const* vtbl;
    PbN2Sub m_8;
    unsigned char p_9[39];
    PbN2Sub m_30;
    unsigned char p_31[71];
    void SharedCtor();
    PbN2_141eaf2e0() : vtbl(g_pbn2_vtbl) { SharedCtor(); }
};
extern "C" void* pbn2_141eaf2e0() {
    void* mem = pbn2_alloc(120ull, 0xbu, "D:\\pbn2_141eaf2e0.pb.cc", pbn2_fnv1a("D:\\pbn2_141eaf2e0.pb.cc"), 1354);
    return mem ? new (mem) PbN2_141eaf2e0() : nullptr;
}
struct PbN2_141ecf830 {
    const void* const* vtbl;
    PbN2Sub m_8;
    unsigned char p_9[39];
    PbN2Sub m_30;
    unsigned char p_31[79];
    void SharedCtor();
    PbN2_141ecf830() : vtbl(g_pbn2_vtbl) { SharedCtor(); }
};
extern "C" void* pbn2_141ecf830() {
    void* mem = pbn2_alloc(128ull, 0xbu, "D:\\pbn2_141ecf830.pb.cc", pbn2_fnv1a("D:\\pbn2_141ecf830.pb.cc"), 286);
    return mem ? new (mem) PbN2_141ecf830() : nullptr;
}
struct PbN2_141ecf8c0 {
    const void* const* vtbl;
    PbN2Sub m_8;
    unsigned char p_9[39];
    PbN2Sub m_30;
    unsigned char p_31[31];
    void SharedCtor();
    PbN2_141ecf8c0() : vtbl(g_pbn2_vtbl) { SharedCtor(); }
};
extern "C" void* pbn2_141ecf8c0() {
    void* mem = pbn2_alloc(80ull, 0xbu, "D:\\pbn2_141ecf8c0.pb.cc", pbn2_fnv1a("D:\\pbn2_141ecf8c0.pb.cc"), 839);
    return mem ? new (mem) PbN2_141ecf8c0() : nullptr;
}
struct PbN2_141f0d1f0 {
    const void* const* vtbl;
    PbN2Sub m_8;
    unsigned char p_9[7];
    unsigned long long z_10;
    void SharedCtor();
    PbN2_141f0d1f0() : vtbl(g_pbn2_vtbl) { z_10 = 0; }
};
extern "C" void* pbn2_141f0d1f0() {
    void* mem = pbn2_alloc(24ull, 0xbu, "D:\\pbn2_141f0d1f0.pb.cc", pbn2_fnv1a("D:\\pbn2_141f0d1f0.pb.cc"), 3786);
    return mem ? new (mem) PbN2_141f0d1f0() : nullptr;
}
struct PbN2_141f26680 {
    const void* const* vtbl;
    PbN2Sub m_8;
    unsigned char p_9[7];
    unsigned long long z_10;
    void SharedCtor();
    PbN2_141f26680() : vtbl(g_pbn2_vtbl) { z_10 = 0; }
};
extern "C" void* pbn2_141f26680() {
    void* mem = pbn2_alloc(24ull, 0xbu, "D:\\pbn2_141f26680.pb.cc", pbn2_fnv1a("D:\\pbn2_141f26680.pb.cc"), 3609);
    return mem ? new (mem) PbN2_141f26680() : nullptr;
}
struct PbN2_1403b3e50 {
    const void* const* vtbl;
    PbN2Unk unk;
    unsigned char body[8];
    PbN2_1403b3e50() : vtbl(g_pbn2_vtbl) {
        unk.init();
        *reinterpret_cast<unsigned long long*>(body + 0) = 0;
    }
};
extern "C" void* pbn2_1403b3e50() {
    void* mem = pbn2_alloc(56ull, 0xbu, "D:\\pbn2_1403b3e50.pb.cc", pbn2_fnv1a("D:\\pbn2_1403b3e50.pb.cc"), 3658);
    return mem ? new (mem) PbN2_1403b3e50() : nullptr;
}
struct PbN2_1403b3f90 {
    const void* const* vtbl;
    PbN2Unk unk;
    unsigned char body[8];
    PbN2_1403b3f90() : vtbl(g_pbn2_vtbl) {
        unk.init();
        *reinterpret_cast<unsigned long long*>(body + 0) = 0;
    }
};
extern "C" void* pbn2_1403b3f90() {
    void* mem = pbn2_alloc(56ull, 0xbu, "D:\\pbn2_1403b3f90.pb.cc", pbn2_fnv1a("D:\\pbn2_1403b3f90.pb.cc"), 3286);
    return mem ? new (mem) PbN2_1403b3f90() : nullptr;
}
} // namespace wow

// Auto-matched protobuf New() factory clones (MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17)
inline void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {
// void* pbn2_alloc(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line);
// const void* const g_pbn2_vtbl[];
static __forceinline unsigned int pbn2_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}
struct PbN2Unk {
    char* ptr;
    unsigned long long len;
    unsigned long long cap;
    char sso[16];
    __forceinline void init() {
        len = 0;
        ptr = sso;
        cap = 0x800000000000000full;
        *ptr = 0;
    }
};
struct PbN2Sub { PbN2Sub(); };
} // namespace wow

