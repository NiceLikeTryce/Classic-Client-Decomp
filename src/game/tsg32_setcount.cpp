// Auto-matched TSG32::SetCount(unsigned int new_count) clones (MSVC 14.28.29910)
extern "C" void* _ReturnAddress(void);
#pragma intrinsic(_ReturnAddress)
namespace wow {
extern const char g_tsg32sc_file[];
extern void* s_mem_alloc6(unsigned long long bytes, unsigned int align, const void* file, unsigned int hash, int line, unsigned int flags);
extern void s_mem_free4(void* p, const char* file, int line, unsigned int flags);
struct TsgScE1  { unsigned char a; };
struct TsgScE2  { unsigned short a; };
struct TsgScE4  { unsigned int a; };
struct TsgScE8  { unsigned long long a; };
struct TsgScE12 { unsigned int a, b, c; };
struct TsgScE16 { unsigned long long a, b; };
struct TsgScE20 { unsigned int a, b, c, d, e; };
struct TsgScE24 { unsigned long long a, b, c; };
struct TsgScE28 { unsigned int a, b, c, d, e, f, g; };
struct TsgScE32 { unsigned long long a, b, c, d; };
struct TsgScE40 { unsigned long long a, b, c, d, e; };
struct TsgScE48 { unsigned long long a, b, c, d, e, f; };
struct TsgScE56 { unsigned long long a, b, c, d, e, f, g; };
struct TsgScE64 { unsigned long long a, b, c, d, e, f, g, h; };
struct TsgSc_1411b71f0 {
    unsigned int count;
    unsigned int pad04;
    TsgScE1* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void SetCount(unsigned long long new_count);
};
void TsgSc_1411b71f0::SetCount(unsigned long long new_count_64) {
    unsigned int new_count = static_cast<unsigned int>(new_count_64);
    if (new_count > count) {
        const void* ret = _ReturnAddress();
        if (new_count > cap) {
            unsigned int ch = chunk;
            if (!ch) {
                ch = new_count;
                if (ch < 256u) {
                    while (ch & (ch - 1u)) ch &= (ch - 1u);
                    unsigned int lo = 1u;
                    ch = (ch < lo) ? lo : ch;
                } else {
                    chunk = 256u;
                    ch = 256u;
                }
            }
            unsigned int rem = new_count % ch;
            unsigned int nc = new_count;
            if (rem) nc += ch - rem;
            TsgScE1* old = data;
            cap = nc;
            data = nullptr;
            if (nc) {
                data = static_cast<TsgScE1*>(s_mem_alloc6(static_cast<unsigned long long>(nc) * sizeof(TsgScE1), 8u, ret, 0u, -7, 0u));
            }
            if (old) {
                unsigned int n = (nc < count) ? nc : count;
                for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
                s_mem_free4(old, g_tsg32sc_file, -2, 0u);
            }
        }
    }
    count = new_count;
}
struct TsgSc_1411b74f0 {
    unsigned int count;
    unsigned int pad04;
    TsgScE16* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void SetCount(unsigned long long new_count);
};
void TsgSc_1411b74f0::SetCount(unsigned long long new_count_64) {
    unsigned int new_count = static_cast<unsigned int>(new_count_64);
    if (new_count > count) {
        const void* ret = _ReturnAddress();
        if (new_count > cap) {
            unsigned int ch = chunk;
            if (!ch) {
                ch = new_count;
                if (ch < 16u) {
                    while (ch & (ch - 1u)) ch &= (ch - 1u);
                    unsigned int lo = 1u;
                    ch = (ch < lo) ? lo : ch;
                } else {
                    chunk = 16u;
                    ch = 16u;
                }
            }
            unsigned int rem = new_count % ch;
            unsigned int nc = new_count;
            if (rem) nc += ch - rem;
            TsgScE16* old = data;
            cap = nc;
            data = nullptr;
            if (nc) {
                data = static_cast<TsgScE16*>(s_mem_alloc6(static_cast<unsigned long long>(nc) * sizeof(TsgScE16), 8u, ret, 0u, -7, 0u));
            }
            if (old) {
                unsigned int n = (nc < count) ? nc : count;
                for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
                s_mem_free4(old, g_tsg32sc_file, -2, 0u);
            }
        }
    }
    count = new_count;
}
struct TsgSc_14130a4d0 {
    unsigned int count;
    unsigned int pad04;
    TsgScE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void SetCount(unsigned long long new_count);
};
void TsgSc_14130a4d0::SetCount(unsigned long long new_count_64) {
    unsigned int new_count = static_cast<unsigned int>(new_count_64);
    if (new_count > count) {
        const void* ret = _ReturnAddress();
        if (new_count > cap) {
            unsigned int ch = chunk;
            if (!ch) {
                ch = new_count;
                if (ch < 32u) {
                    while (ch & (ch - 1u)) ch &= (ch - 1u);
                    unsigned int lo = 1u;
                    ch = (ch < lo) ? lo : ch;
                } else {
                    chunk = 32u;
                    ch = 32u;
                }
            }
            unsigned int rem = new_count % ch;
            unsigned int nc = new_count;
            if (rem) nc += ch - rem;
            TsgScE8* old = data;
            cap = nc;
            data = nullptr;
            if (nc) {
                data = static_cast<TsgScE8*>(s_mem_alloc6(static_cast<unsigned long long>(nc) * sizeof(TsgScE8), 8u, ret, 0u, -7, 0u));
            }
            if (old) {
                unsigned int n = (nc < count) ? nc : count;
                for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
                s_mem_free4(old, g_tsg32sc_file, -2, 0u);
            }
        }
    }
    count = new_count;
}
struct TsgSc_1416192a0 {
    unsigned int count;
    unsigned int pad04;
    TsgScE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void SetCount(unsigned long long new_count);
};
void TsgSc_1416192a0::SetCount(unsigned long long new_count_64) {
    unsigned int new_count = static_cast<unsigned int>(new_count_64);
    if (new_count > count) {
        const void* ret = _ReturnAddress();
        if (new_count > cap) {
            unsigned int ch = chunk;
            if (!ch) {
                ch = new_count;
                if (ch < 32u) {
                    while (ch & (ch - 1u)) ch &= (ch - 1u);
                    unsigned int lo = 1u;
                    ch = (ch < lo) ? lo : ch;
                } else {
                    chunk = 32u;
                    ch = 32u;
                }
            }
            unsigned int rem = new_count % ch;
            unsigned int nc = new_count;
            if (rem) nc += ch - rem;
            TsgScE8* old = data;
            cap = nc;
            data = nullptr;
            if (nc) {
                data = static_cast<TsgScE8*>(s_mem_alloc6(static_cast<unsigned long long>(nc) * sizeof(TsgScE8), 8u, ret, 0u, -7, 0u));
            }
            if (old) {
                unsigned int n = (nc < count) ? nc : count;
                for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
                s_mem_free4(old, g_tsg32sc_file, -2, 0u);
            }
        }
    }
    count = new_count;
}
struct TsgSc_14178d180 {
    unsigned int count;
    unsigned int pad04;
    TsgScE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void SetCount(unsigned long long new_count);
};
void TsgSc_14178d180::SetCount(unsigned long long new_count_64) {
    unsigned int new_count = static_cast<unsigned int>(new_count_64);
    if (new_count > count) {
        const void* ret = _ReturnAddress();
        if (new_count > cap) {
            unsigned int ch = chunk;
            if (!ch) {
                ch = new_count;
                if (ch < 32u) {
                    while (ch & (ch - 1u)) ch &= (ch - 1u);
                    unsigned int lo = 1u;
                    ch = (ch < lo) ? lo : ch;
                } else {
                    chunk = 32u;
                    ch = 32u;
                }
            }
            unsigned int rem = new_count % ch;
            unsigned int nc = new_count;
            if (rem) nc += ch - rem;
            TsgScE8* old = data;
            cap = nc;
            data = nullptr;
            if (nc) {
                data = static_cast<TsgScE8*>(s_mem_alloc6(static_cast<unsigned long long>(nc) * sizeof(TsgScE8), 8u, ret, 0u, -7, 0u));
            }
            if (old) {
                unsigned int n = (nc < count) ? nc : count;
                for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
                s_mem_free4(old, g_tsg32sc_file, -2, 0u);
            }
        }
    }
    count = new_count;
}
struct TsgSc_14178d2b0 {
    unsigned int count;
    unsigned int pad04;
    TsgScE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void SetCount(unsigned long long new_count);
};
void TsgSc_14178d2b0::SetCount(unsigned long long new_count_64) {
    unsigned int new_count = static_cast<unsigned int>(new_count_64);
    if (new_count > count) {
        const void* ret = _ReturnAddress();
        if (new_count > cap) {
            unsigned int ch = chunk;
            if (!ch) {
                ch = new_count;
                if (ch < 32u) {
                    while (ch & (ch - 1u)) ch &= (ch - 1u);
                    unsigned int lo = 1u;
                    ch = (ch < lo) ? lo : ch;
                } else {
                    chunk = 32u;
                    ch = 32u;
                }
            }
            unsigned int rem = new_count % ch;
            unsigned int nc = new_count;
            if (rem) nc += ch - rem;
            TsgScE8* old = data;
            cap = nc;
            data = nullptr;
            if (nc) {
                data = static_cast<TsgScE8*>(s_mem_alloc6(static_cast<unsigned long long>(nc) * sizeof(TsgScE8), 8u, ret, 0u, -7, 0u));
            }
            if (old) {
                unsigned int n = (nc < count) ? nc : count;
                for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
                s_mem_free4(old, g_tsg32sc_file, -2, 0u);
            }
        }
    }
    count = new_count;
}
struct TsgSc_14178d3e0 {
    unsigned int count;
    unsigned int pad04;
    TsgScE24* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void SetCount(unsigned long long new_count);
};
void TsgSc_14178d3e0::SetCount(unsigned long long new_count_64) {
    unsigned int new_count = static_cast<unsigned int>(new_count_64);
    if (new_count > count) {
        const void* ret = _ReturnAddress();
        if (new_count > cap) {
            unsigned int ch = chunk;
            if (!ch) {
                ch = new_count;
                if (ch < 10u) {
                    while (ch & (ch - 1u)) ch &= (ch - 1u);
                    unsigned int lo = 1u;
                    ch = (ch < lo) ? lo : ch;
                } else {
                    chunk = 10u;
                    ch = 10u;
                }
            }
            unsigned int rem = new_count % ch;
            unsigned int nc = new_count;
            if (rem) nc += ch - rem;
            TsgScE24* old = data;
            cap = nc;
            data = nullptr;
            if (nc) {
                data = static_cast<TsgScE24*>(s_mem_alloc6(static_cast<unsigned long long>(nc) * sizeof(TsgScE24), 8u, ret, 0u, -7, 0u));
            }
            if (old) {
                unsigned int n = (nc < count) ? nc : count;
                for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
                s_mem_free4(old, g_tsg32sc_file, -2, 0u);
            }
        }
    }
    count = new_count;
}
struct TsgSc_14178d520 {
    unsigned int count;
    unsigned int pad04;
    TsgScE32* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void SetCount(unsigned long long new_count);
};
void TsgSc_14178d520::SetCount(unsigned long long new_count_64) {
    unsigned int new_count = static_cast<unsigned int>(new_count_64);
    if (new_count > count) {
        const void* ret = _ReturnAddress();
        if (new_count > cap) {
            unsigned int ch = chunk;
            if (!ch) {
                ch = new_count;
                if (ch < 8u) {
                    while (ch & (ch - 1u)) ch &= (ch - 1u);
                    unsigned int lo = 1u;
                    ch = (ch < lo) ? lo : ch;
                } else {
                    chunk = 8u;
                    ch = 8u;
                }
            }
            unsigned int rem = new_count % ch;
            unsigned int nc = new_count;
            if (rem) nc += ch - rem;
            TsgScE32* old = data;
            cap = nc;
            data = nullptr;
            if (nc) {
                data = static_cast<TsgScE32*>(s_mem_alloc6(static_cast<unsigned long long>(nc) * sizeof(TsgScE32), 8u, ret, 0u, -7, 0u));
            }
            if (old) {
                unsigned int n = (nc < count) ? nc : count;
                for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
                s_mem_free4(old, g_tsg32sc_file, -2, 0u);
            }
        }
    }
    count = new_count;
}
struct TsgSc_1417cfb30 {
    unsigned int count;
    unsigned int pad04;
    TsgScE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void SetCount(unsigned long long new_count);
};
void TsgSc_1417cfb30::SetCount(unsigned long long new_count_64) {
    unsigned int new_count = static_cast<unsigned int>(new_count_64);
    if (new_count > count) {
        const void* ret = _ReturnAddress();
        if (new_count > cap) {
            unsigned int ch = chunk;
            if (!ch) {
                ch = new_count;
                if (ch < 32u) {
                    while (ch & (ch - 1u)) ch &= (ch - 1u);
                    unsigned int lo = 1u;
                    ch = (ch < lo) ? lo : ch;
                } else {
                    chunk = 32u;
                    ch = 32u;
                }
            }
            unsigned int rem = new_count % ch;
            unsigned int nc = new_count;
            if (rem) nc += ch - rem;
            TsgScE8* old = data;
            cap = nc;
            data = nullptr;
            if (nc) {
                data = static_cast<TsgScE8*>(s_mem_alloc6(static_cast<unsigned long long>(nc) * sizeof(TsgScE8), 8u, ret, 0u, -7, 0u));
            }
            if (old) {
                unsigned int n = (nc < count) ? nc : count;
                for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
                s_mem_free4(old, g_tsg32sc_file, -2, 0u);
            }
        }
    }
    count = new_count;
}
struct TsgSc_141829170 {
    unsigned int count;
    unsigned int pad04;
    TsgScE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void SetCount(unsigned long long new_count);
};
void TsgSc_141829170::SetCount(unsigned long long new_count_64) {
    unsigned int new_count = static_cast<unsigned int>(new_count_64);
    if (new_count > count) {
        const void* ret = _ReturnAddress();
        if (new_count > cap) {
            unsigned int ch = chunk;
            if (!ch) {
                ch = new_count;
                if (ch < 32u) {
                    while (ch & (ch - 1u)) ch &= (ch - 1u);
                    unsigned int lo = 1u;
                    ch = (ch < lo) ? lo : ch;
                } else {
                    chunk = 32u;
                    ch = 32u;
                }
            }
            unsigned int rem = new_count % ch;
            unsigned int nc = new_count;
            if (rem) nc += ch - rem;
            TsgScE8* old = data;
            cap = nc;
            data = nullptr;
            if (nc) {
                data = static_cast<TsgScE8*>(s_mem_alloc6(static_cast<unsigned long long>(nc) * sizeof(TsgScE8), 8u, ret, 0u, -7, 0u));
            }
            if (old) {
                unsigned int n = (nc < count) ? nc : count;
                for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
                s_mem_free4(old, g_tsg32sc_file, -2, 0u);
            }
        }
    }
    count = new_count;
}
struct TsgSc_14189e530 {
    unsigned int count;
    unsigned int pad04;
    TsgScE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void SetCount(unsigned long long new_count);
};
void TsgSc_14189e530::SetCount(unsigned long long new_count_64) {
    unsigned int new_count = static_cast<unsigned int>(new_count_64);
    if (new_count > count) {
        const void* ret = _ReturnAddress();
        if (new_count > cap) {
            unsigned int ch = chunk;
            if (!ch) {
                ch = new_count;
                if (ch < 32u) {
                    while (ch & (ch - 1u)) ch &= (ch - 1u);
                    unsigned int lo = 1u;
                    ch = (ch < lo) ? lo : ch;
                } else {
                    chunk = 32u;
                    ch = 32u;
                }
            }
            unsigned int rem = new_count % ch;
            unsigned int nc = new_count;
            if (rem) nc += ch - rem;
            TsgScE8* old = data;
            cap = nc;
            data = nullptr;
            if (nc) {
                data = static_cast<TsgScE8*>(s_mem_alloc6(static_cast<unsigned long long>(nc) * sizeof(TsgScE8), 8u, ret, 0u, -7, 0u));
            }
            if (old) {
                unsigned int n = (nc < count) ? nc : count;
                for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
                s_mem_free4(old, g_tsg32sc_file, -2, 0u);
            }
        }
    }
    count = new_count;
}
struct TsgSc_141a1cc90 {
    unsigned int count;
    unsigned int pad04;
    TsgScE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void SetCount(unsigned long long new_count);
};
void TsgSc_141a1cc90::SetCount(unsigned long long new_count_64) {
    unsigned int new_count = static_cast<unsigned int>(new_count_64);
    if (new_count > count) {
        const void* ret = _ReturnAddress();
        if (new_count > cap) {
            unsigned int ch = chunk;
            if (!ch) {
                ch = new_count;
                if (ch < 32u) {
                    while (ch & (ch - 1u)) ch &= (ch - 1u);
                    unsigned int lo = 1u;
                    ch = (ch < lo) ? lo : ch;
                } else {
                    chunk = 32u;
                    ch = 32u;
                }
            }
            unsigned int rem = new_count % ch;
            unsigned int nc = new_count;
            if (rem) nc += ch - rem;
            TsgScE8* old = data;
            cap = nc;
            data = nullptr;
            if (nc) {
                data = static_cast<TsgScE8*>(s_mem_alloc6(static_cast<unsigned long long>(nc) * sizeof(TsgScE8), 8u, ret, 0u, -7, 0u));
            }
            if (old) {
                unsigned int n = (nc < count) ? nc : count;
                for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
                s_mem_free4(old, g_tsg32sc_file, -2, 0u);
            }
        }
    }
    count = new_count;
}
struct TsgSc_141b6eec0 {
    unsigned int count;
    unsigned int pad04;
    TsgScE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void SetCount(unsigned long long new_count);
};
void TsgSc_141b6eec0::SetCount(unsigned long long new_count_64) {
    unsigned int new_count = static_cast<unsigned int>(new_count_64);
    if (new_count > count) {
        const void* ret = _ReturnAddress();
        if (new_count > cap) {
            unsigned int ch = chunk;
            if (!ch) {
                ch = new_count;
                if (ch < 32u) {
                    while (ch & (ch - 1u)) ch &= (ch - 1u);
                    unsigned int lo = 1u;
                    ch = (ch < lo) ? lo : ch;
                } else {
                    chunk = 32u;
                    ch = 32u;
                }
            }
            unsigned int rem = new_count % ch;
            unsigned int nc = new_count;
            if (rem) nc += ch - rem;
            TsgScE8* old = data;
            cap = nc;
            data = nullptr;
            if (nc) {
                data = static_cast<TsgScE8*>(s_mem_alloc6(static_cast<unsigned long long>(nc) * sizeof(TsgScE8), 8u, ret, 0u, -7, 0u));
            }
            if (old) {
                unsigned int n = (nc < count) ? nc : count;
                for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
                s_mem_free4(old, g_tsg32sc_file, -2, 0u);
            }
        }
    }
    count = new_count;
}
struct TsgSc_141b6eff0 {
    unsigned int count;
    unsigned int pad04;
    TsgScE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void SetCount(unsigned long long new_count);
};
void TsgSc_141b6eff0::SetCount(unsigned long long new_count_64) {
    unsigned int new_count = static_cast<unsigned int>(new_count_64);
    if (new_count > count) {
        const void* ret = _ReturnAddress();
        if (new_count > cap) {
            unsigned int ch = chunk;
            if (!ch) {
                ch = new_count;
                if (ch < 32u) {
                    while (ch & (ch - 1u)) ch &= (ch - 1u);
                    unsigned int lo = 1u;
                    ch = (ch < lo) ? lo : ch;
                } else {
                    chunk = 32u;
                    ch = 32u;
                }
            }
            unsigned int rem = new_count % ch;
            unsigned int nc = new_count;
            if (rem) nc += ch - rem;
            TsgScE8* old = data;
            cap = nc;
            data = nullptr;
            if (nc) {
                data = static_cast<TsgScE8*>(s_mem_alloc6(static_cast<unsigned long long>(nc) * sizeof(TsgScE8), 8u, ret, 0u, -7, 0u));
            }
            if (old) {
                unsigned int n = (nc < count) ? nc : count;
                for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
                s_mem_free4(old, g_tsg32sc_file, -2, 0u);
            }
        }
    }
    count = new_count;
}
struct TsgSc_141b6f120 {
    unsigned int count;
    unsigned int pad04;
    TsgScE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void SetCount(unsigned long long new_count);
};
void TsgSc_141b6f120::SetCount(unsigned long long new_count_64) {
    unsigned int new_count = static_cast<unsigned int>(new_count_64);
    if (new_count > count) {
        const void* ret = _ReturnAddress();
        if (new_count > cap) {
            unsigned int ch = chunk;
            if (!ch) {
                ch = new_count;
                if (ch < 32u) {
                    while (ch & (ch - 1u)) ch &= (ch - 1u);
                    unsigned int lo = 1u;
                    ch = (ch < lo) ? lo : ch;
                } else {
                    chunk = 32u;
                    ch = 32u;
                }
            }
            unsigned int rem = new_count % ch;
            unsigned int nc = new_count;
            if (rem) nc += ch - rem;
            TsgScE8* old = data;
            cap = nc;
            data = nullptr;
            if (nc) {
                data = static_cast<TsgScE8*>(s_mem_alloc6(static_cast<unsigned long long>(nc) * sizeof(TsgScE8), 8u, ret, 0u, -7, 0u));
            }
            if (old) {
                unsigned int n = (nc < count) ? nc : count;
                for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
                s_mem_free4(old, g_tsg32sc_file, -2, 0u);
            }
        }
    }
    count = new_count;
}
struct TsgSc_141b98530 {
    unsigned int count;
    unsigned int pad04;
    TsgScE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void SetCount(unsigned long long new_count);
};
void TsgSc_141b98530::SetCount(unsigned long long new_count_64) {
    unsigned int new_count = static_cast<unsigned int>(new_count_64);
    if (new_count > count) {
        const void* ret = _ReturnAddress();
        if (new_count > cap) {
            unsigned int ch = chunk;
            if (!ch) {
                ch = new_count;
                if (ch < 32u) {
                    while (ch & (ch - 1u)) ch &= (ch - 1u);
                    unsigned int lo = 1u;
                    ch = (ch < lo) ? lo : ch;
                } else {
                    chunk = 32u;
                    ch = 32u;
                }
            }
            unsigned int rem = new_count % ch;
            unsigned int nc = new_count;
            if (rem) nc += ch - rem;
            TsgScE8* old = data;
            cap = nc;
            data = nullptr;
            if (nc) {
                data = static_cast<TsgScE8*>(s_mem_alloc6(static_cast<unsigned long long>(nc) * sizeof(TsgScE8), 8u, ret, 0u, -7, 0u));
            }
            if (old) {
                unsigned int n = (nc < count) ? nc : count;
                for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
                s_mem_free4(old, g_tsg32sc_file, -2, 0u);
            }
        }
    }
    count = new_count;
}
struct TsgSc_14243f5e0 {
    unsigned int count;
    unsigned int pad04;
    TsgScE4* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void SetCount(unsigned long long new_count);
};
void TsgSc_14243f5e0::SetCount(unsigned long long new_count_64) {
    unsigned int new_count = static_cast<unsigned int>(new_count_64);
    if (new_count > count) {
        const void* ret = _ReturnAddress();
        if (new_count > cap) {
            unsigned int ch = chunk;
            if (!ch) {
                ch = new_count;
                if (ch < 64u) {
                    while (ch & (ch - 1u)) ch &= (ch - 1u);
                    unsigned int lo = 1u;
                    ch = (ch < lo) ? lo : ch;
                } else {
                    chunk = 64u;
                    ch = 64u;
                }
            }
            unsigned int rem = new_count % ch;
            unsigned int nc = new_count;
            if (rem) nc += ch - rem;
            TsgScE4* old = data;
            cap = nc;
            data = nullptr;
            if (nc) {
                data = static_cast<TsgScE4*>(s_mem_alloc6(static_cast<unsigned long long>(nc) * sizeof(TsgScE4), 8u, ret, 0u, -7, 0u));
            }
            if (old) {
                unsigned int n = (nc < count) ? nc : count;
                for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
                s_mem_free4(old, g_tsg32sc_file, -2, 0u);
            }
        }
    }
    count = new_count;
}
struct TsgSc_14249e6d0 {
    unsigned int count;
    unsigned int pad04;
    TsgScE8* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int chunk;
    void SetCount(unsigned long long new_count);
};
void TsgSc_14249e6d0::SetCount(unsigned long long new_count_64) {
    unsigned int new_count = static_cast<unsigned int>(new_count_64);
    if (new_count > count) {
        const void* ret = _ReturnAddress();
        if (new_count > cap) {
            unsigned int ch = chunk;
            if (!ch) {
                ch = new_count;
                if (ch < 32u) {
                    while (ch & (ch - 1u)) ch &= (ch - 1u);
                    unsigned int lo = 1u;
                    ch = (ch < lo) ? lo : ch;
                } else {
                    chunk = 32u;
                    ch = 32u;
                }
            }
            unsigned int rem = new_count % ch;
            unsigned int nc = new_count;
            if (rem) nc += ch - rem;
            TsgScE8* old = data;
            cap = nc;
            data = nullptr;
            if (nc) {
                data = static_cast<TsgScE8*>(s_mem_alloc6(static_cast<unsigned long long>(nc) * sizeof(TsgScE8), 8u, ret, 0u, -7, 0u));
            }
            if (old) {
                unsigned int n = (nc < count) ? nc : count;
                for (unsigned int i = 0; i < n; ++i) data[i] = old[i];
                s_mem_free4(old, g_tsg32sc_file, -2, 0u);
            }
        }
    }
    count = new_count;
}
} // namespace wow
