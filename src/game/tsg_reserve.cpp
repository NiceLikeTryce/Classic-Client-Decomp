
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
