// Auto-matched 415B double-hash-table destructors (Battle.net listener maps)
namespace wow {
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern const char k_node_file[];
extern const char k_inner_buckets_file[];
extern const char k_inner_file[];
extern const char k_outer_buckets_file[];

struct HtCbVtbl {
    void (*destroy)(void* self, int flag);
};
struct HtTaggedCb {
    union {
        unsigned char bytes[8];
        unsigned long long raw;
    };
    ~HtTaggedCb() {
        void* obj = (bytes[0] & 1) ? reinterpret_cast<void*>(raw & ~1ull) : static_cast<void*>(this);
        if (obj) {
            (*reinterpret_cast<HtCbVtbl**>(obj))->destroy(obj, 0);
            if (bytes[0] & 1) {
                s_free(reinterpret_cast<void*>(raw & ~1ull), nullptr, -6, 0);
            }
            raw = 1;
        }
    }
};
struct HtNode {
    HtNode* next;
    void* key;
    HtTaggedCb cb;
};
struct HtMap {
    unsigned long long cap;
    HtNode** buckets;
    ~HtMap() {
        if (!buckets) return;
        for (unsigned long long j = 0; j < cap; ++j) {
            HtNode* n = buckets[j];
            while (n) {
                HtNode* next_n = n->next;
                n->cb.~HtTaggedCb();
                s_free(n, k_node_file, -6, 0);
                n = next_n;
            }
        }
        s_free(buckets, k_inner_buckets_file, -6, 0);
        buckets = nullptr;
    }
};
struct HtInner {
    HtInner* next;
    void* key;
    HtMap map;
};

struct HtOuter_sub_141937390 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141937390(HtOuter_sub_141937390* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BB0540 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BB0540(HtOuter_sub_141BB0540* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BB06E0 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BB06E0(HtOuter_sub_141BB06E0* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BB0A20 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BB0A20(HtOuter_sub_141BB0A20* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BB0BC0 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BB0BC0(HtOuter_sub_141BB0BC0* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BB0D60 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BB0D60(HtOuter_sub_141BB0D60* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BB0FB0 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BB0FB0(HtOuter_sub_141BB0FB0* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BB1150 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BB1150(HtOuter_sub_141BB1150* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BCFE00 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BCFE00(HtOuter_sub_141BCFE00* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BCFFA0 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BCFFA0(HtOuter_sub_141BCFFA0* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD0140 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD0140(HtOuter_sub_141BD0140* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD02E0 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD02E0(HtOuter_sub_141BD02E0* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD0480 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD0480(HtOuter_sub_141BD0480* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD0620 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD0620(HtOuter_sub_141BD0620* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD07C0 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD07C0(HtOuter_sub_141BD07C0* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD0960 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD0960(HtOuter_sub_141BD0960* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD0B00 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD0B00(HtOuter_sub_141BD0B00* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD0CA0 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD0CA0(HtOuter_sub_141BD0CA0* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD0E40 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD0E40(HtOuter_sub_141BD0E40* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD0FE0 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD0FE0(HtOuter_sub_141BD0FE0* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD1180 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD1180(HtOuter_sub_141BD1180* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD1320 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD1320(HtOuter_sub_141BD1320* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD14C0 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD14C0(HtOuter_sub_141BD14C0* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD1660 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD1660(HtOuter_sub_141BD1660* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD1800 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD1800(HtOuter_sub_141BD1800* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD19A0 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD19A0(HtOuter_sub_141BD19A0* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD1B40 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD1B40(HtOuter_sub_141BD1B40* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD1CE0 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD1CE0(HtOuter_sub_141BD1CE0* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD1E80 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD1E80(HtOuter_sub_141BD1E80* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD2020 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD2020(HtOuter_sub_141BD2020* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD21C0 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD21C0(HtOuter_sub_141BD21C0* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD2360 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD2360(HtOuter_sub_141BD2360* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD2500 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD2500(HtOuter_sub_141BD2500* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD26A0 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD26A0(HtOuter_sub_141BD26A0* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BD2840 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BD2840(HtOuter_sub_141BD2840* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BF6C00 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BF6C00(HtOuter_sub_141BF6C00* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BF6DA0 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BF6DA0(HtOuter_sub_141BF6DA0* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BF6F40 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BF6F40(HtOuter_sub_141BF6F40* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BF70E0 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BF70E0(HtOuter_sub_141BF70E0* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141BF7280 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141BF7280(HtOuter_sub_141BF7280* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141C032D0 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141C032D0(HtOuter_sub_141C032D0* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

struct HtOuter_sub_141C30F70 {
    unsigned long long cap;
    HtInner** buckets;
};
void sub_141C30F70(HtOuter_sub_141C30F70* self) {
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {
        HtInner* cur = self->buckets[i];
        while (cur) {
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }
    }
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
}

// --- HtTaggedCb scalar deleting destructors (126B) ---
extern void ht_op_delete(void* ptr, unsigned long long sz);

struct HtCbDel_sub_1403E2790 {
    unsigned char pad[8];
    HtTaggedCb cb;
    void* del(unsigned int flags) {
        cb.~HtTaggedCb();
        if (flags & 1) {
            ht_op_delete(this, 48u);
        }
        return this;
    }
};
void* sub_1403E2790(HtCbDel_sub_1403E2790* self, unsigned int flags) {
    return self->del(flags);
}

struct HtCbDel_sub_1410BBED0 {
    unsigned char pad[8];
    HtTaggedCb cb;
    void* del(unsigned int flags) {
        cb.~HtTaggedCb();
        if (flags & 1) {
            ht_op_delete(this, 56u);
        }
        return this;
    }
};
void* sub_1410BBED0(HtCbDel_sub_1410BBED0* self, unsigned int flags) {
    return self->del(flags);
}

struct HtCbDel_sub_1417B75C0 {
    unsigned char pad[8];
    HtTaggedCb cb;
    void* del(unsigned int flags) {
        cb.~HtTaggedCb();
        if (flags & 1) {
            ht_op_delete(this, 64u);
        }
        return this;
    }
};
void* sub_1417B75C0(HtCbDel_sub_1417B75C0* self, unsigned int flags) {
    return self->del(flags);
}

struct HtCbDel_sub_141EB2C80 {
    unsigned char pad[8];
    HtTaggedCb cb;
    void* del(unsigned int flags) {
        cb.~HtTaggedCb();
        if (flags & 1) {
            ht_op_delete(this, 48u);
        }
        return this;
    }
};
void* sub_141EB2C80(HtCbDel_sub_141EB2C80* self, unsigned int flags) {
    return self->del(flags);
}

struct HtCbDel_sub_1402296D0 {
    unsigned char pad[16];
    HtTaggedCb cb;
    void* del(unsigned int flags) {
        cb.~HtTaggedCb();
        if (flags & 1) {
            ht_op_delete(this, 56u);
        }
        return this;
    }
};
void* sub_1402296D0(HtCbDel_sub_1402296D0* self, unsigned int flags) {
    return self->del(flags);
}

struct HtCbDel_sub_14186DBC0 {
    unsigned char pad[16];
    HtTaggedCb cb;
    void* del(unsigned int flags) {
        cb.~HtTaggedCb();
        if (flags & 1) {
            ht_op_delete(this, 56u);
        }
        return this;
    }
};
void* sub_14186DBC0(HtCbDel_sub_14186DBC0* self, unsigned int flags) {
    return self->del(flags);
}

struct HtCbDel_sub_1419FE8B0 {
    unsigned char pad[16];
    HtTaggedCb cb;
    void* del(unsigned int flags) {
        cb.~HtTaggedCb();
        if (flags & 1) {
            ht_op_delete(this, 64u);
        }
        return this;
    }
};
void* sub_1419FE8B0(HtCbDel_sub_1419FE8B0* self, unsigned int flags) {
    return self->del(flags);
}

struct HtCbDel_sub_1419FE9B0 {
    unsigned char pad[16];
    HtTaggedCb cb;
    void* del(unsigned int flags) {
        cb.~HtTaggedCb();
        if (flags & 1) {
            ht_op_delete(this, 72u);
        }
        return this;
    }
};
void* sub_1419FE9B0(HtCbDel_sub_1419FE9B0* self, unsigned int flags) {
    return self->del(flags);
}

struct HtCbDel_sub_141BF7FC0 {
    unsigned char pad[16];
    HtTaggedCb cb;
    void* del(unsigned int flags) {
        cb.~HtTaggedCb();
        if (flags & 1) {
            ht_op_delete(this, 72u);
        }
        return this;
    }
};
void* sub_141BF7FC0(HtCbDel_sub_141BF7FC0* self, unsigned int flags) {
    return self->del(flags);
}

struct HtCbDel_sub_141BF8040 {
    unsigned char pad[16];
    HtTaggedCb cb;
    void* del(unsigned int flags) {
        cb.~HtTaggedCb();
        if (flags & 1) {
            ht_op_delete(this, 88u);
        }
        return this;
    }
};
void* sub_141BF8040(HtCbDel_sub_141BF8040* self, unsigned int flags) {
    return self->del(flags);
}

struct HtCbDel_sub_141BF80C0 {
    unsigned char pad[16];
    HtTaggedCb cb;
    void* del(unsigned int flags) {
        cb.~HtTaggedCb();
        if (flags & 1) {
            ht_op_delete(this, 96u);
        }
        return this;
    }
};
void* sub_141BF80C0(HtCbDel_sub_141BF80C0* self, unsigned int flags) {
    return self->del(flags);
}

struct HtCbDel_sub_141C2B490 {
    unsigned char pad[16];
    HtTaggedCb cb;
    void* del(unsigned int flags) {
        cb.~HtTaggedCb();
        if (flags & 1) {
            ht_op_delete(this, 80u);
        }
        return this;
    }
};
void* sub_141C2B490(HtCbDel_sub_141C2B490* self, unsigned int flags) {
    return self->del(flags);
}

struct HtCbDel_sub_141E4F080 {
    unsigned char pad[16];
    HtTaggedCb cb;
    void* del(unsigned int flags) {
        cb.~HtTaggedCb();
        if (flags & 1) {
            ht_op_delete(this, 64u);
        }
        return this;
    }
};
void* sub_141E4F080(HtCbDel_sub_141E4F080* self, unsigned int flags) {
    return self->del(flags);
}

struct HtCbDel_sub_1419FE930 {
    unsigned char pad[24];
    HtTaggedCb cb;
    void* del(unsigned int flags) {
        cb.~HtTaggedCb();
        if (flags & 1) {
            ht_op_delete(this, 64u);
        }
        return this;
    }
};
void* sub_1419FE930(HtCbDel_sub_1419FE930* self, unsigned int flags) {
    return self->del(flags);
}

struct HtCbDel_sub_141F2D250 {
    unsigned char pad[24];
    HtTaggedCb cb;
    void* del(unsigned int flags) {
        cb.~HtTaggedCb();
        if (flags & 1) {
            ht_op_delete(this, 72u);
        }
        return this;
    }
};
void* sub_141F2D250(HtCbDel_sub_141F2D250* self, unsigned int flags) {
    return self->del(flags);
}

struct HtCbDel_sub_141BD61C0 {
    unsigned char pad[32];
    HtTaggedCb cb;
    void* del(unsigned int flags) {
        cb.~HtTaggedCb();
        if (flags & 1) {
            ht_op_delete(this, 72u);
        }
        return this;
    }
};
void* sub_141BD61C0(HtCbDel_sub_141BD61C0* self, unsigned int flags) {
    return self->del(flags);
}

struct HtCbDel_sub_1417270E0 {
    unsigned char pad[48];
    HtTaggedCb cb;
    void* del(unsigned int flags) {
        cb.~HtTaggedCb();
        if (flags & 1) {
            ht_op_delete(this, 88u);
        }
        return this;
    }
};
void* sub_1417270E0(HtCbDel_sub_1417270E0* self, unsigned int flags) {
    return self->del(flags);
}

// --- HtTaggedCb simple/multi/extended-deleting destructors ---
extern void ht_mem_dtor(void* ptr);

struct HtCbS_sub_140217650 {
    HtTaggedCb cb;
    ~HtCbS_sub_140217650() {}
};
void sub_140217650(HtCbS_sub_140217650* self) {
    self->~HtCbS_sub_140217650();
}

struct HtCbM_sub_1402A4760 {
    HtTaggedCb cb;
    unsigned char pad_40[32];
    unsigned char m_40;
    unsigned char pad_48[7];
    unsigned char m_48;
    unsigned char pad_72[23];
    unsigned char m_72;
    ~HtCbM_sub_1402A4760() {
        ht_mem_dtor(&m_72);
        ht_mem_dtor(&m_48);
        ht_mem_dtor(&m_40);
    }
};
void sub_1402A4760(HtCbM_sub_1402A4760* self) {
    self->~HtCbM_sub_1402A4760();
}

struct HtCbS_sub_14037EB00 {
    unsigned char pad[16];
    HtTaggedCb cb;
    ~HtCbS_sub_14037EB00() {}
};
void sub_14037EB00(HtCbS_sub_14037EB00* self) {
    self->~HtCbS_sub_14037EB00();
}

struct HtCbS_sub_1414BCB30 {
    unsigned char pad[8];
    HtTaggedCb cb;
    ~HtCbS_sub_1414BCB30() {}
};
void sub_1414BCB30(HtCbS_sub_1414BCB30* self) {
    self->~HtCbS_sub_1414BCB30();
}

struct HtCbS_sub_141727490 {
    unsigned char pad[48];
    HtTaggedCb cb;
    ~HtCbS_sub_141727490() {}
};
void sub_141727490(HtCbS_sub_141727490* self) {
    self->~HtCbS_sub_141727490();
}

} // namespace wow
