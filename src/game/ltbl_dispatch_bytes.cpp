
namespace wow {
struct ScopeLock {
    char pad[0x20];
    ScopeLock(unsigned long long key);
    ~ScopeLock();
};
struct ListenerList {
    char pad0[0x18];
    unsigned long long a;
    unsigned long long b;
    void invoke_b(unsigned char ch, void* arg);
};
struct LNode {
    LNode* next;
    unsigned long long key;
    ListenerList list;
};
struct LTable {
    unsigned long long bucket_count;
    LNode** buckets;
};
struct SmallBuf15 {
    unsigned char b[15];
};
extern LTable g_ltbl;
extern ListenerList g_global_list;
extern SmallBuf15 encode_buf(void* src, unsigned long long* out_count);

static __forceinline unsigned long long fmix64_l(unsigned long long k) {
    k ^= k >> 33;
    k *= 0xff51afd7ed558ccdULL;
    k ^= k >> 33;
    k *= 0xc4ceb9fe1a85ec53ULL;
    k ^= k >> 33;
    return k;
}

static __forceinline LNode* ltbl_find(LTable& t, unsigned long long key) {
    if (!t.buckets) return nullptr;
    unsigned long long idx = fmix64_l(key) & (t.bucket_count - 1);
    LNode** pp = &t.buckets[idx];
    LNode* n = *pp;
    while (n && key != n->key) {
        pp = &n->next;
        n = n->next;
    }
    return *pp;
}

// match: 0x140E22120 (345 bytes, ListenerTable::DispatchBytes)
void sub_140E22120(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140E80100 (345 bytes, ListenerTable::DispatchBytes)
void sub_140E80100(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140EF1C90 (345 bytes, ListenerTable::DispatchBytes)
void sub_140EF1C90(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140F00EF0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140F00EF0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140F01050 (345 bytes, ListenerTable::DispatchBytes)
void sub_140F01050(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140F011B0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140F011B0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FDF4D0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FDF4D0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FDF630 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FDF630(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FDF790 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FDF790(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FDF8F0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FDF8F0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FDFA50 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FDFA50(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FDFBB0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FDFBB0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FDFD10 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FDFD10(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FDFE70 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FDFE70(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FDFFD0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FDFFD0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE0130 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE0130(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE0290 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE0290(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE03F0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE03F0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE0550 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE0550(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE06B0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE06B0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE0810 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE0810(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE0970 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE0970(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE0AD0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE0AD0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE0C30 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE0C30(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE0D90 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE0D90(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE0EF0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE0EF0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE1050 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE1050(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE11B0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE11B0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE1310 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE1310(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE1470 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE1470(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE15D0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE15D0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE1730 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE1730(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE1890 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE1890(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE19F0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE19F0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE1B50 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE1B50(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE1CB0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE1CB0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE1E10 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE1E10(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE1F70 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE1F70(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE20D0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE20D0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE2230 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE2230(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE2390 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE2390(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE24F0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE24F0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE2650 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE2650(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE27B0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE27B0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE2910 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE2910(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE2A70 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE2A70(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE2BD0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE2BD0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE2D30 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE2D30(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE2E90 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE2E90(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE2FF0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE2FF0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE3150 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE3150(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE32B0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE32B0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE3410 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE3410(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE3570 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE3570(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE36D0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE36D0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE3830 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE3830(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE3990 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE3990(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE3AF0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE3AF0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE3C50 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE3C50(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE3DB0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE3DB0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE3F10 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE3F10(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE4070 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE4070(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE41D0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE41D0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE4330 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE4330(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE4490 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE4490(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE45F0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE45F0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE4750 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE4750(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE48B0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE48B0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE4A10 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE4A10(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE4B70 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE4B70(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE4CD0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE4CD0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FE4E30 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FE4E30(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FEFAA0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FEFAA0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FEFC00 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FEFC00(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FEFD60 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FEFD60(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FEFEC0 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FEFEC0(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FF0020 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FF0020(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

// match: 0x140FF0180 (345 bytes, ListenerTable::DispatchBytes)
void sub_140FF0180(unsigned long long key, void* src, void* arg) {
    ScopeLock lock(key);
    LNode* n = ltbl_find(g_ltbl, key);
    if (n || g_global_list.a || g_global_list.b) {
        unsigned long long count;
        SmallBuf15 buf = encode_buf(src, &count);
        for (unsigned long long i = 0; i < count; ++i) {
            unsigned char ch = buf.b[i];
            if (n) n->list.invoke_b(ch, arg);
            g_global_list.invoke_b(ch, arg);
        }
    }
}

} // namespace wow
