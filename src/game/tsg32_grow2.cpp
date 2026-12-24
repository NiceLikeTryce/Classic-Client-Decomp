// Auto-matched TSG32::Grow(unsigned int add) clones (MSVC 14.28.29910)
namespace wow {
extern const char g_tsg32_file[];
extern void* s_mem_alloc6(unsigned long long bytes, unsigned int align, const char* file, unsigned int hash, int line, unsigned int flags);
extern void s_mem_free4(void* p, const char* file, int line, unsigned int flags);
struct TsgE1  { unsigned char a; };
struct TsgE2  { unsigned short a; };
struct TsgE4  { unsigned int a; };
struct TsgE8  { unsigned long long a; };
struct TsgE12 { unsigned int a, b, c; };
struct TsgE16 { unsigned long long a, b; };
struct TsgE20 { unsigned int a, b, c, d, e; };
struct TsgE24 { unsigned long long a, b, c; };
struct TsgE32 { unsigned long long a, b, c, d; };
struct TsgE40 { unsigned long long a, b, c, d, e; };
struct Tsg32_1409a2ef0 {
    unsigned int count;
    unsigned int pad04;
    TsgE40* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1409a2ef0::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 8u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            chunk = 8u;
            ch = 8u;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE40* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE40*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE40), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141318fb0 {
    unsigned int count;
    unsigned int pad04;
    TsgE32* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141318fb0::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 8u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            chunk = 8u;
            ch = 8u;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE32* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE32*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE32), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_1413812c0 {
    unsigned int count;
    unsigned int pad04;
    TsgE1* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1413812c0::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 256u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            chunk = 256u;
            ch = 256u;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE1* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE1*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE1), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_1413cc380 {
    unsigned int count;
    unsigned int pad04;
    TsgE40* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1413cc380::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 8u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            chunk = 8u;
            ch = 8u;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE40* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE40*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE40), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141698010 {
    unsigned int count;
    unsigned int pad04;
    TsgE32* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141698010::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 8u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            chunk = 8u;
            ch = 8u;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE32* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE32*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE32), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_14173f560 {
    unsigned int count;
    unsigned int pad04;
    TsgE32* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_14173f560::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 8u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            chunk = 8u;
            ch = 8u;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE32* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE32*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE32), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141a52430 {
    unsigned int count;
    unsigned int pad04;
    TsgE1* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141a52430::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 256u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            chunk = 256u;
            ch = 256u;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE1* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE1*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE1), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141b98030 {
    unsigned int count;
    unsigned int pad04;
    TsgE32* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141b98030::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 8u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            chunk = 8u;
            ch = 8u;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE32* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE32*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE32), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_14238c400 {
    unsigned int count;
    unsigned int pad04;
    TsgE40* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_14238c400::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 8u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            chunk = 8u;
            ch = 8u;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE40* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE40*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE40), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
} // namespace wow
