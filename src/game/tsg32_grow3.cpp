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
struct TsgE28 { unsigned int a, b, c, d, e, f, g; };
struct TsgE48 { unsigned long long a, b, c, d, e, f; };
struct TsgE56 { unsigned long long a, b, c, d, e, f, g; };
struct TsgE64 { unsigned long long a, b, c, d, e, f, g, h; };
struct Tsg32_140237ee0 {
    unsigned int count;
    unsigned int pad04;
    TsgE12* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_140237ee0::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 21u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            chunk = 21u;
            ch = 21u;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE12* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE12*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE12), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_1409c6b20 {
    unsigned int count;
    unsigned int pad04;
    TsgE24* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1409c6b20::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 10u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            chunk = 10u;
            ch = 10u;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE24* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE24*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE24), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141318ea0 {
    unsigned int count;
    unsigned int pad04;
    TsgE24* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141318ea0::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 10u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            chunk = 10u;
            ch = 10u;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE24* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE24*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE24), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141362eb0 {
    unsigned int count;
    unsigned int pad04;
    TsgE24* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141362eb0::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 10u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            chunk = 10u;
            ch = 10u;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE24* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE24*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE24), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_1413b7130 {
    unsigned int count;
    unsigned int pad04;
    TsgE12* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1413b7130::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 21u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            chunk = 21u;
            ch = 21u;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE12* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE12*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE12), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_1416ebc20 {
    unsigned int count;
    unsigned int pad04;
    TsgE12* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1416ebc20::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 21u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            chunk = 21u;
            ch = 21u;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE12* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE12*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE12), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141768450 {
    unsigned int count;
    unsigned int pad04;
    TsgE24* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141768450::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 10u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            chunk = 10u;
            ch = 10u;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE24* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE24*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE24), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141775450 {
    unsigned int count;
    unsigned int pad04;
    TsgE24* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141775450::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 10u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            chunk = 10u;
            ch = 10u;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE24* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE24*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE24), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_14178cf90 {
    unsigned int count;
    unsigned int pad04;
    TsgE20* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_14178cf90::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 12u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            chunk = 12u;
            ch = 12u;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE20* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE20*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE20), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
} // namespace wow
