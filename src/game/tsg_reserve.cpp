
namespace wow {
extern const char g_tsgr_file[];
extern void* s_mem_alloc_r(unsigned long long bytes, unsigned int align, const char* file, unsigned int hash, int line, unsigned int flags);
extern void s_mem_free_r(void* p, const char* file, int line, unsigned int flags);
static __forceinline unsigned int fnv1a_r(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) { h = (c ^ h) * 0x1000193u; }
    return h;
}
struct Elem4  { unsigned int a; };
struct Elem8  { unsigned long long a; };
struct Elem16 { unsigned long long a, b; };
struct Elem32 { unsigned long long a, b, c, d; };
struct Elem48 { unsigned long long a, b, c, d, e, f; };
struct Elem64 { unsigned long long a, b, c, d, e, f, g, h; };
template <typename T>
struct TSGRes {
    T* data;
    unsigned long long count;
    unsigned long long cap : 63;
    unsigned long long borrowed : 1;
};
}

namespace wow {
void sub_14022E570(TSGRes<Elem32>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        Elem32* nw = reinterpret_cast<Elem32*>(s_mem_alloc_r(nc * 0x20ull, 11, g_tsgr_file, h, -6, 0));
        Elem32* dst = nw;
        Elem32* src = self->data;
        Elem32* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
void sub_140447890(TSGRes<Elem32>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        Elem32* nw = reinterpret_cast<Elem32*>(s_mem_alloc_r(nc * 0x20ull, 11, g_tsgr_file, h, -6, 0));
        Elem32* dst = nw;
        Elem32* src = self->data;
        Elem32* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
void sub_140471FA0(TSGRes<Elem16>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        Elem16* nw = reinterpret_cast<Elem16*>(s_mem_alloc_r(nc * 0x10ull, 11, g_tsgr_file, h, -6, 0));
        Elem16* dst = nw;
        Elem16* src = self->data;
        Elem16* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
void sub_1405B7B60(TSGRes<Elem16>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        Elem16* nw = reinterpret_cast<Elem16*>(s_mem_alloc_r(nc * 0x10ull, 11, g_tsgr_file, h, -6, 0));
        Elem16* dst = nw;
        Elem16* src = self->data;
        Elem16* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
void sub_1405C1420(TSGRes<Elem16>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        Elem16* nw = reinterpret_cast<Elem16*>(s_mem_alloc_r(nc * 0x10ull, 11, g_tsgr_file, h, -6, 0));
        Elem16* dst = nw;
        Elem16* src = self->data;
        Elem16* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
void sub_1405F3840(TSGRes<Elem32>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        Elem32* nw = reinterpret_cast<Elem32*>(s_mem_alloc_r(nc * 0x20ull, 11, g_tsgr_file, h, -6, 0));
        Elem32* dst = nw;
        Elem32* src = self->data;
        Elem32* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
void sub_140AAE170(TSGRes<Elem32>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        Elem32* nw = reinterpret_cast<Elem32*>(s_mem_alloc_r(nc * 0x20ull, 11, g_tsgr_file, h, -6, 0));
        Elem32* dst = nw;
        Elem32* src = self->data;
        Elem32* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
void sub_1410EDBE0(TSGRes<Elem16>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        Elem16* nw = reinterpret_cast<Elem16*>(s_mem_alloc_r(nc * 0x10ull, 11, g_tsgr_file, h, -6, 0));
        Elem16* dst = nw;
        Elem16* src = self->data;
        Elem16* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
void sub_1418F3840(TSGRes<Elem16>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        Elem16* nw = reinterpret_cast<Elem16*>(s_mem_alloc_r(nc * 0x10ull, 11, g_tsgr_file, h, -6, 0));
        Elem16* dst = nw;
        Elem16* src = self->data;
        Elem16* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
void sub_141B8C5F0(TSGRes<Elem16>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        Elem16* nw = reinterpret_cast<Elem16*>(s_mem_alloc_r(nc * 0x10ull, 11, g_tsgr_file, h, -6, 0));
        Elem16* dst = nw;
        Elem16* src = self->data;
        Elem16* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
void sub_141F92BD0(TSGRes<Elem16>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        Elem16* nw = reinterpret_cast<Elem16*>(s_mem_alloc_r(nc * 0x10ull, 11, g_tsgr_file, h, -6, 0));
        Elem16* dst = nw;
        Elem16* src = self->data;
        Elem16* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
void sub_142211860(TSGRes<Elem16>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        Elem16* nw = reinterpret_cast<Elem16*>(s_mem_alloc_r(nc * 0x10ull, 11, g_tsgr_file, h, -6, 0));
        Elem16* dst = nw;
        Elem16* src = self->data;
        Elem16* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
} // namespace wow

namespace wow {
struct ER_sub_140468120 { unsigned char raw[0x38]; };
void sub_140468120(TSGRes<ER_sub_140468120>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_140468120* nw = reinterpret_cast<ER_sub_140468120*>(s_mem_alloc_r(nc * 0x38ull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_140468120* dst = nw;
        ER_sub_140468120* src = self->data;
        ER_sub_140468120* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_140AADED0 { unsigned char raw[0x70]; };
void sub_140AADED0(TSGRes<ER_sub_140AADED0>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_140AADED0* nw = reinterpret_cast<ER_sub_140AADED0*>(s_mem_alloc_r(nc * 0x70ull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_140AADED0* dst = nw;
        ER_sub_140AADED0* src = self->data;
        ER_sub_140AADED0* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_1417A18F0 { unsigned char raw[0x1c]; };
void sub_1417A18F0(TSGRes<ER_sub_1417A18F0>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_1417A18F0* nw = reinterpret_cast<ER_sub_1417A18F0*>(s_mem_alloc_r(nc * 0x1cull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_1417A18F0* dst = nw;
        ER_sub_1417A18F0* src = self->data;
        ER_sub_1417A18F0* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
} // namespace wow

namespace wow {
struct Elem16ip { unsigned int a; unsigned int pad4; void* p; };
static __forceinline void res_16ip(TSGRes<Elem16ip>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        Elem16ip* nw = reinterpret_cast<Elem16ip*>(s_mem_alloc_r(nc * 0x10ull, 11, g_tsgr_file, h, -6, 0));
        Elem16ip* dst = nw;
        Elem16ip* src = self->data;
        Elem16ip* end = src + self->count;
        while (src != end) { dst->a = src->a; dst->p = src->p; ++dst; ++src; }
        if (!self->borrowed) s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        self->data = nw;
        self->borrowed = 0;
    }
}
void sub_14149CEC0(TSGRes<Elem16ip>* self, unsigned long long min_cap) { res_16ip(self, min_cap); }
struct Elem16pi { void* p; unsigned int a; unsigned int pad4; };
void sub_14220E380(TSGRes<Elem16pi>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        Elem16pi* nw = reinterpret_cast<Elem16pi*>(s_mem_alloc_r(nc * 0x10ull, 11, g_tsgr_file, h, -6, 0));
        Elem16pi* dst = nw;
        Elem16pi* src = self->data;
        Elem16pi* end = src + self->count;
        while (src != end) { dst->p = src->p; dst->a = src->a; ++dst; ++src; }
        if (!self->borrowed) s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        self->data = nw;
        self->borrowed = 0;
    }
}
void sub_142375CB0(TSGRes<Elem16ip>* self, unsigned long long min_cap) { res_16ip(self, min_cap); }

void sub_140472A60(TSGRes<Elem16>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        Elem16* nw = reinterpret_cast<Elem16*>(s_mem_alloc_r(nc * 0x10ull, 11, g_tsgr_file, h, -6, 0));
        Elem16* dst = nw;
        Elem16* src = self->data;
        Elem16* end = src + self->count;
        while (src != end) {
            if (dst) { dst->a = src->a; dst->b = src->b; }
            ++dst;
            ++src;
        }
        if (!self->borrowed) s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        self->data = nw;
        self->borrowed = 0;
    }
}
} // namespace wow

namespace wow {
struct ER_sub_140471720 { unsigned long long raw[3]; };
void sub_140471720(TSGRes<ER_sub_140471720>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_140471720* nw = reinterpret_cast<ER_sub_140471720*>(s_mem_alloc_r(nc * 0x18ull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_140471720* dst = nw;
        ER_sub_140471720* src = self->data;
        ER_sub_140471720* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_140471990 { unsigned long long raw[5]; };
void sub_140471990(TSGRes<ER_sub_140471990>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_140471990* nw = reinterpret_cast<ER_sub_140471990*>(s_mem_alloc_r(nc * 0x28ull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_140471990* dst = nw;
        ER_sub_140471990* src = self->data;
        ER_sub_140471990* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_1404720E0 { unsigned long long raw[3]; };
void sub_1404720E0(TSGRes<ER_sub_1404720E0>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_1404720E0* nw = reinterpret_cast<ER_sub_1404720E0*>(s_mem_alloc_r(nc * 0x18ull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_1404720E0* dst = nw;
        ER_sub_1404720E0* src = self->data;
        ER_sub_1404720E0* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_140472660 { unsigned long long raw[3]; };
void sub_140472660(TSGRes<ER_sub_140472660>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_140472660* nw = reinterpret_cast<ER_sub_140472660*>(s_mem_alloc_r(nc * 0x18ull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_140472660* dst = nw;
        ER_sub_140472660* src = self->data;
        ER_sub_140472660* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_14086EB60 { unsigned long long raw[3]; };
void sub_14086EB60(TSGRes<ER_sub_14086EB60>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_14086EB60* nw = reinterpret_cast<ER_sub_14086EB60*>(s_mem_alloc_r(nc * 0x18ull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_14086EB60* dst = nw;
        ER_sub_14086EB60* src = self->data;
        ER_sub_14086EB60* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_14116A280 { unsigned long long raw[5]; };
void sub_14116A280(TSGRes<ER_sub_14116A280>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_14116A280* nw = reinterpret_cast<ER_sub_14116A280*>(s_mem_alloc_r(nc * 0x28ull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_14116A280* dst = nw;
        ER_sub_14116A280* src = self->data;
        ER_sub_14116A280* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_1414D3CA0 { unsigned long long raw[5]; };
void sub_1414D3CA0(TSGRes<ER_sub_1414D3CA0>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_1414D3CA0* nw = reinterpret_cast<ER_sub_1414D3CA0*>(s_mem_alloc_r(nc * 0x28ull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_1414D3CA0* dst = nw;
        ER_sub_1414D3CA0* src = self->data;
        ER_sub_1414D3CA0* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_14161C040 { unsigned long long raw[3]; };
void sub_14161C040(TSGRes<ER_sub_14161C040>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_14161C040* nw = reinterpret_cast<ER_sub_14161C040*>(s_mem_alloc_r(nc * 0x18ull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_14161C040* dst = nw;
        ER_sub_14161C040* src = self->data;
        ER_sub_14161C040* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_14161CD70 { unsigned long long raw[5]; };
void sub_14161CD70(TSGRes<ER_sub_14161CD70>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_14161CD70* nw = reinterpret_cast<ER_sub_14161CD70*>(s_mem_alloc_r(nc * 0x28ull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_14161CD70* dst = nw;
        ER_sub_14161CD70* src = self->data;
        ER_sub_14161CD70* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_141861F30 { unsigned long long raw[3]; };
void sub_141861F30(TSGRes<ER_sub_141861F30>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_141861F30* nw = reinterpret_cast<ER_sub_141861F30*>(s_mem_alloc_r(nc * 0x18ull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_141861F30* dst = nw;
        ER_sub_141861F30* src = self->data;
        ER_sub_141861F30* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_14189F7E0 { unsigned long long raw[3]; };
void sub_14189F7E0(TSGRes<ER_sub_14189F7E0>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_14189F7E0* nw = reinterpret_cast<ER_sub_14189F7E0*>(s_mem_alloc_r(nc * 0x18ull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_14189F7E0* dst = nw;
        ER_sub_14189F7E0* src = self->data;
        ER_sub_14189F7E0* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_1418BF4A0 { unsigned long long raw[5]; };
void sub_1418BF4A0(TSGRes<ER_sub_1418BF4A0>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_1418BF4A0* nw = reinterpret_cast<ER_sub_1418BF4A0*>(s_mem_alloc_r(nc * 0x28ull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_1418BF4A0* dst = nw;
        ER_sub_1418BF4A0* src = self->data;
        ER_sub_1418BF4A0* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_141B8C730 { unsigned long long raw[3]; };
void sub_141B8C730(TSGRes<ER_sub_141B8C730>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_141B8C730* nw = reinterpret_cast<ER_sub_141B8C730*>(s_mem_alloc_r(nc * 0x18ull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_141B8C730* dst = nw;
        ER_sub_141B8C730* src = self->data;
        ER_sub_141B8C730* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
} // namespace wow

namespace wow {
struct ER_sub_1404727A0 { unsigned long long raw[6]; };
void sub_1404727A0(TSGRes<ER_sub_1404727A0>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_1404727A0* nw = reinterpret_cast<ER_sub_1404727A0*>(s_mem_alloc_r(nc * 0x30ull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_1404727A0* dst = nw;
        ER_sub_1404727A0* src = self->data;
        ER_sub_1404727A0* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_1408DE2A0 { unsigned int raw[5]; };
void sub_1408DE2A0(TSGRes<ER_sub_1408DE2A0>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_1408DE2A0* nw = reinterpret_cast<ER_sub_1408DE2A0*>(s_mem_alloc_r(nc * 0x14ull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_1408DE2A0* dst = nw;
        ER_sub_1408DE2A0* src = self->data;
        ER_sub_1408DE2A0* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_1410EDAA0 { unsigned int raw[3]; };
void sub_1410EDAA0(TSGRes<ER_sub_1410EDAA0>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_1410EDAA0* nw = reinterpret_cast<ER_sub_1410EDAA0*>(s_mem_alloc_r(nc * 0xcull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_1410EDAA0* dst = nw;
        ER_sub_1410EDAA0* src = self->data;
        ER_sub_1410EDAA0* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_14153EED0 { unsigned int raw[3]; };
void sub_14153EED0(TSGRes<ER_sub_14153EED0>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_14153EED0* nw = reinterpret_cast<ER_sub_14153EED0*>(s_mem_alloc_r(nc * 0xcull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_14153EED0* dst = nw;
        ER_sub_14153EED0* src = self->data;
        ER_sub_14153EED0* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_1417E97F0 { unsigned int raw[3]; };
void sub_1417E97F0(TSGRes<ER_sub_1417E97F0>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_1417E97F0* nw = reinterpret_cast<ER_sub_1417E97F0*>(s_mem_alloc_r(nc * 0xcull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_1417E97F0* dst = nw;
        ER_sub_1417E97F0* src = self->data;
        ER_sub_1417E97F0* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_14187E320 { unsigned int raw[5]; };
void sub_14187E320(TSGRes<ER_sub_14187E320>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_14187E320* nw = reinterpret_cast<ER_sub_14187E320*>(s_mem_alloc_r(nc * 0x14ull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_14187E320* dst = nw;
        ER_sub_14187E320* src = self->data;
        ER_sub_14187E320* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_141A2BEF0 { unsigned int raw[3]; };
void sub_141A2BEF0(TSGRes<ER_sub_141A2BEF0>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_141A2BEF0* nw = reinterpret_cast<ER_sub_141A2BEF0*>(s_mem_alloc_r(nc * 0xcull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_141A2BEF0* dst = nw;
        ER_sub_141A2BEF0* src = self->data;
        ER_sub_141A2BEF0* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_141B8E620 { unsigned int raw[3]; };
void sub_141B8E620(TSGRes<ER_sub_141B8E620>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_141B8E620* nw = reinterpret_cast<ER_sub_141B8E620*>(s_mem_alloc_r(nc * 0xcull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_141B8E620* dst = nw;
        ER_sub_141B8E620* src = self->data;
        ER_sub_141B8E620* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
struct ER_sub_1423804C0 { unsigned int raw[3]; };
void sub_1423804C0(TSGRes<ER_sub_1423804C0>* self, unsigned long long min_cap) {
    if (min_cap > self->cap) {
        unsigned long long nc = self->cap + (self->cap >> 1);
        if (nc < min_cap) nc = min_cap;
        self->cap = nc;
        unsigned int h = fnv1a_r(g_tsgr_file);
        ER_sub_1423804C0* nw = reinterpret_cast<ER_sub_1423804C0*>(s_mem_alloc_r(nc * 0xcull, 11, g_tsgr_file, h, -6, 0));
        ER_sub_1423804C0* dst = nw;
        ER_sub_1423804C0* src = self->data;
        ER_sub_1423804C0* end = src + self->count;
        while (src != end) {
            *dst = *src;
            ++dst;
            ++src;
        }
        if (!self->borrowed) {
            s_mem_free_r(self->data, g_tsgr_file, -6, 0);
        }
        self->data = nw;
        self->borrowed = 0;
    }
}
} // namespace wow
