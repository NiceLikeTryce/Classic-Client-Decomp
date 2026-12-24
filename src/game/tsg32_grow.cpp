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
struct Tsg32_1402c7de0 {
    unsigned int count;
    unsigned int pad04;
    TsgE4* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1402c7de0::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 64u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 64u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE4* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE4*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE4), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_1406e5bc0 {
    unsigned int count;
    unsigned int pad04;
    TsgE4* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1406e5bc0::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 64u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 64u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE4* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE4*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE4), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_14086a7e0 {
    unsigned int count;
    unsigned int pad04;
    TsgE16* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_14086a7e0::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 16u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 16u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE16* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE16*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE16), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_1408c5ac0 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1408c5ac0::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_1408fa8c0 {
    unsigned int count;
    unsigned int pad04;
    TsgE4* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1408fa8c0::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 64u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 64u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE4* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE4*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE4), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_1409ac810 {
    unsigned int count;
    unsigned int pad04;
    TsgE4* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1409ac810::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 64u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 64u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE4* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE4*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE4), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_1409b05c0 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1409b05c0::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_1409ebf60 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1409ebf60::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_1410c1390 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1410c1390::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141164310 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141164310::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_1411c21a0 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1411c21a0::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_1411c2f30 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1411c2f30::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_1411c6a80 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1411c6a80::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_1411dd9a0 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1411dd9a0::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_1411e30b0 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1411e30b0::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141270970 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141270970::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_14129d8b0 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_14129d8b0::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141318a60 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141318a60::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141318b70 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141318b70::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141318c80 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141318c80::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141318d90 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141318d90::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_1413f1140 {
    unsigned int count;
    unsigned int pad04;
    TsgE16* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1413f1140::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 16u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 16u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE16* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE16*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE16), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_14147c630 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_14147c630::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141658c70 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141658c70::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141658d80 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141658d80::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141663b70 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141663b70::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_14173f670 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_14173f670::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_14178ce80 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_14178ce80::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_14182ee50 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_14182ee50::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_14182ef60 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_14182ef60::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141907540 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141907540::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_1419173b0 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_1419173b0::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141968760 {
    unsigned int count;
    unsigned int pad04;
    TsgE16* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141968760::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 16u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 16u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE16* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE16*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE16), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141a52540 {
    unsigned int count;
    unsigned int pad04;
    TsgE16* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141a52540::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 16u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 16u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE16* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE16*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE16), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141ab8880 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141ab8880::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141ab8990 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141ab8990::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141b03b60 {
    unsigned int count;
    unsigned int pad04;
    TsgE16* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141b03b60::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 16u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 16u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE16* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE16*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE16), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141b3de70 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141b3de70::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141b67020 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141b67020::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141b67130 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141b67130::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_141b67370 {
    unsigned int count;
    unsigned int pad04;
    TsgE16* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_141b67370::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 16u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 16u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE16* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE16*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE16), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_142512870 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_142512870::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
struct Tsg32_142516c50 {
    unsigned int count;
    unsigned int pad04;
    TsgE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void Grow(unsigned int add, const char* file);
};
void Tsg32_142516c50::Grow(unsigned int add, const char* file) {
    add += count;
    if (add <= cap) return;
    unsigned int need = add;
    unsigned int ch = chunk;
    if (!ch) {
        ch = need;
        if (ch < 32u) {
            while (ch & (ch - 1u)) ch &= (ch - 1u);
            unsigned int lo = 1u;
            ch = (ch < lo) ? lo : ch;
        } else {
            ch = 32u;
            chunk = ch;
        }
    }
    unsigned int rem = need % ch;
    if (rem) need += ch - rem;
    TsgE8* old = data;
    cap = need;
    data = nullptr;
    if (need) {
        data = static_cast<TsgE8*>(s_mem_alloc6(static_cast<unsigned long long>(need) * sizeof(TsgE8), 8u, file, 0u, -7, 0u));
    }
    if (old) {
        unsigned int n = (need < count) ? need : count;
        for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
        s_mem_free4(old, g_tsg32_file, -2, 0u);
    }
}
} // namespace wow
