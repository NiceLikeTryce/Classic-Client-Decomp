
extern "C" void* memmove(void*, const void*, unsigned long long);
void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {
extern const char g_tsgrz_file[];
extern void* s_mem_alloc_rz(unsigned long long bytes, unsigned int align, const char* file, unsigned int hash, int line, unsigned int flags);
extern void s_mem_free_rz(void* p, const char* file, int line, unsigned int flags);
static __forceinline unsigned int fnv1a_rz(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) { h = (c ^ h) * 0x1000193u; }
    return h;
}
template <typename T>
struct TSGRz {
    T* data;
    unsigned long long count;
    unsigned long long cap : 63;
    unsigned long long borrowed : 1;
};
}

namespace wow {
struct ERZ_sub_1402AF5E0 { unsigned long long raw[2]; };
void sub_1402AF5E0(TSGRz<ERZ_sub_1402AF5E0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_1402AF5E0* first = self->data + n;
        ERZ_sub_1402AF5E0* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_1402AF5E0* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_1402AF5E0)) * sizeof(ERZ_sub_1402AF5E0);
            memmove(first, last, bytes);
            ERZ_sub_1402AF5E0* new_end = reinterpret_cast<ERZ_sub_1402AF5E0*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_1402AF5E0* nw = reinterpret_cast<ERZ_sub_1402AF5E0*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_1402AF5E0), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_1402AF5E0* dst = nw;
            ERZ_sub_1402AF5E0* src = self->data;
            ERZ_sub_1402AF5E0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_1402AF5E0* p = self->data + self->count;
        ERZ_sub_1402AF5E0* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_1402AF5E0{}; }
        self->count = n;
    }
}
struct ERZ_sub_14041FD50 { unsigned long long raw[2]; };
void sub_14041FD50(TSGRz<ERZ_sub_14041FD50>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_14041FD50* first = self->data + n;
        ERZ_sub_14041FD50* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_14041FD50* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_14041FD50)) * sizeof(ERZ_sub_14041FD50);
            memmove(first, last, bytes);
            ERZ_sub_14041FD50* new_end = reinterpret_cast<ERZ_sub_14041FD50*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_14041FD50* nw = reinterpret_cast<ERZ_sub_14041FD50*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_14041FD50), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_14041FD50* dst = nw;
            ERZ_sub_14041FD50* src = self->data;
            ERZ_sub_14041FD50* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_14041FD50* p = self->data + self->count;
        ERZ_sub_14041FD50* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_14041FD50{}; }
        self->count = n;
    }
}
struct ERZ_sub_14041FF20 { unsigned long long raw[2]; };
void sub_14041FF20(TSGRz<ERZ_sub_14041FF20>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_14041FF20* first = self->data + n;
        ERZ_sub_14041FF20* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_14041FF20* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_14041FF20)) * sizeof(ERZ_sub_14041FF20);
            memmove(first, last, bytes);
            ERZ_sub_14041FF20* new_end = reinterpret_cast<ERZ_sub_14041FF20*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_14041FF20* nw = reinterpret_cast<ERZ_sub_14041FF20*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_14041FF20), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_14041FF20* dst = nw;
            ERZ_sub_14041FF20* src = self->data;
            ERZ_sub_14041FF20* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_14041FF20* p = self->data + self->count;
        ERZ_sub_14041FF20* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_14041FF20{}; }
        self->count = n;
    }
}
struct ERZ_sub_1404200F0 { unsigned long long raw[2]; };
void sub_1404200F0(TSGRz<ERZ_sub_1404200F0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_1404200F0* first = self->data + n;
        ERZ_sub_1404200F0* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_1404200F0* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_1404200F0)) * sizeof(ERZ_sub_1404200F0);
            memmove(first, last, bytes);
            ERZ_sub_1404200F0* new_end = reinterpret_cast<ERZ_sub_1404200F0*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_1404200F0* nw = reinterpret_cast<ERZ_sub_1404200F0*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_1404200F0), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_1404200F0* dst = nw;
            ERZ_sub_1404200F0* src = self->data;
            ERZ_sub_1404200F0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_1404200F0* p = self->data + self->count;
        ERZ_sub_1404200F0* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_1404200F0{}; }
        self->count = n;
    }
}
struct ERZ_sub_1404202C0 { unsigned long long raw[2]; };
void sub_1404202C0(TSGRz<ERZ_sub_1404202C0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_1404202C0* first = self->data + n;
        ERZ_sub_1404202C0* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_1404202C0* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_1404202C0)) * sizeof(ERZ_sub_1404202C0);
            memmove(first, last, bytes);
            ERZ_sub_1404202C0* new_end = reinterpret_cast<ERZ_sub_1404202C0*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_1404202C0* nw = reinterpret_cast<ERZ_sub_1404202C0*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_1404202C0), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_1404202C0* dst = nw;
            ERZ_sub_1404202C0* src = self->data;
            ERZ_sub_1404202C0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_1404202C0* p = self->data + self->count;
        ERZ_sub_1404202C0* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_1404202C0{}; }
        self->count = n;
    }
}
struct ERZ_sub_14045A750 { unsigned long long raw[4]; };
void sub_14045A750(TSGRz<ERZ_sub_14045A750>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_14045A750* first = self->data + n;
        ERZ_sub_14045A750* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_14045A750* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_14045A750)) * sizeof(ERZ_sub_14045A750);
            memmove(first, last, bytes);
            ERZ_sub_14045A750* new_end = reinterpret_cast<ERZ_sub_14045A750*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_14045A750* nw = reinterpret_cast<ERZ_sub_14045A750*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_14045A750), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_14045A750* dst = nw;
            ERZ_sub_14045A750* src = self->data;
            ERZ_sub_14045A750* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_14045A750* p = self->data + self->count;
        ERZ_sub_14045A750* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_14045A750{}; }
        self->count = n;
    }
}
struct ERZ_sub_140B728F0 { unsigned long long raw[4]; };
void sub_140B728F0(TSGRz<ERZ_sub_140B728F0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_140B728F0* first = self->data + n;
        ERZ_sub_140B728F0* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_140B728F0* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_140B728F0)) * sizeof(ERZ_sub_140B728F0);
            memmove(first, last, bytes);
            ERZ_sub_140B728F0* new_end = reinterpret_cast<ERZ_sub_140B728F0*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_140B728F0* nw = reinterpret_cast<ERZ_sub_140B728F0*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_140B728F0), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_140B728F0* dst = nw;
            ERZ_sub_140B728F0* src = self->data;
            ERZ_sub_140B728F0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_140B728F0* p = self->data + self->count;
        ERZ_sub_140B728F0* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_140B728F0{}; }
        self->count = n;
    }
}
struct ERZ_sub_140B734C0 { unsigned long long raw[4]; };
void sub_140B734C0(TSGRz<ERZ_sub_140B734C0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_140B734C0* first = self->data + n;
        ERZ_sub_140B734C0* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_140B734C0* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_140B734C0)) * sizeof(ERZ_sub_140B734C0);
            memmove(first, last, bytes);
            ERZ_sub_140B734C0* new_end = reinterpret_cast<ERZ_sub_140B734C0*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_140B734C0* nw = reinterpret_cast<ERZ_sub_140B734C0*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_140B734C0), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_140B734C0* dst = nw;
            ERZ_sub_140B734C0* src = self->data;
            ERZ_sub_140B734C0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_140B734C0* p = self->data + self->count;
        ERZ_sub_140B734C0* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_140B734C0{}; }
        self->count = n;
    }
}
struct ERZ_sub_140B74110 { unsigned long long raw[4]; };
void sub_140B74110(TSGRz<ERZ_sub_140B74110>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_140B74110* first = self->data + n;
        ERZ_sub_140B74110* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_140B74110* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_140B74110)) * sizeof(ERZ_sub_140B74110);
            memmove(first, last, bytes);
            ERZ_sub_140B74110* new_end = reinterpret_cast<ERZ_sub_140B74110*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_140B74110* nw = reinterpret_cast<ERZ_sub_140B74110*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_140B74110), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_140B74110* dst = nw;
            ERZ_sub_140B74110* src = self->data;
            ERZ_sub_140B74110* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_140B74110* p = self->data + self->count;
        ERZ_sub_140B74110* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_140B74110{}; }
        self->count = n;
    }
}
struct ERZ_sub_140B74890 { unsigned long long raw[2]; };
void sub_140B74890(TSGRz<ERZ_sub_140B74890>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_140B74890* first = self->data + n;
        ERZ_sub_140B74890* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_140B74890* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_140B74890)) * sizeof(ERZ_sub_140B74890);
            memmove(first, last, bytes);
            ERZ_sub_140B74890* new_end = reinterpret_cast<ERZ_sub_140B74890*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_140B74890* nw = reinterpret_cast<ERZ_sub_140B74890*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_140B74890), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_140B74890* dst = nw;
            ERZ_sub_140B74890* src = self->data;
            ERZ_sub_140B74890* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_140B74890* p = self->data + self->count;
        ERZ_sub_140B74890* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_140B74890{}; }
        self->count = n;
    }
}
struct ERZ_sub_140B761C0 { unsigned long long raw[4]; };
void sub_140B761C0(TSGRz<ERZ_sub_140B761C0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_140B761C0* first = self->data + n;
        ERZ_sub_140B761C0* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_140B761C0* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_140B761C0)) * sizeof(ERZ_sub_140B761C0);
            memmove(first, last, bytes);
            ERZ_sub_140B761C0* new_end = reinterpret_cast<ERZ_sub_140B761C0*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_140B761C0* nw = reinterpret_cast<ERZ_sub_140B761C0*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_140B761C0), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_140B761C0* dst = nw;
            ERZ_sub_140B761C0* src = self->data;
            ERZ_sub_140B761C0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_140B761C0* p = self->data + self->count;
        ERZ_sub_140B761C0* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_140B761C0{}; }
        self->count = n;
    }
}
struct ERZ_sub_140B77230 { unsigned long long raw[2]; };
void sub_140B77230(TSGRz<ERZ_sub_140B77230>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_140B77230* first = self->data + n;
        ERZ_sub_140B77230* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_140B77230* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_140B77230)) * sizeof(ERZ_sub_140B77230);
            memmove(first, last, bytes);
            ERZ_sub_140B77230* new_end = reinterpret_cast<ERZ_sub_140B77230*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_140B77230* nw = reinterpret_cast<ERZ_sub_140B77230*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_140B77230), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_140B77230* dst = nw;
            ERZ_sub_140B77230* src = self->data;
            ERZ_sub_140B77230* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_140B77230* p = self->data + self->count;
        ERZ_sub_140B77230* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_140B77230{}; }
        self->count = n;
    }
}
struct ERZ_sub_140B774B0 { unsigned long long raw[2]; };
void sub_140B774B0(TSGRz<ERZ_sub_140B774B0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_140B774B0* first = self->data + n;
        ERZ_sub_140B774B0* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_140B774B0* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_140B774B0)) * sizeof(ERZ_sub_140B774B0);
            memmove(first, last, bytes);
            ERZ_sub_140B774B0* new_end = reinterpret_cast<ERZ_sub_140B774B0*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_140B774B0* nw = reinterpret_cast<ERZ_sub_140B774B0*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_140B774B0), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_140B774B0* dst = nw;
            ERZ_sub_140B774B0* src = self->data;
            ERZ_sub_140B774B0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_140B774B0* p = self->data + self->count;
        ERZ_sub_140B774B0* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_140B774B0{}; }
        self->count = n;
    }
}
struct ERZ_sub_140B779D0 { unsigned long long raw[4]; };
void sub_140B779D0(TSGRz<ERZ_sub_140B779D0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_140B779D0* first = self->data + n;
        ERZ_sub_140B779D0* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_140B779D0* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_140B779D0)) * sizeof(ERZ_sub_140B779D0);
            memmove(first, last, bytes);
            ERZ_sub_140B779D0* new_end = reinterpret_cast<ERZ_sub_140B779D0*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_140B779D0* nw = reinterpret_cast<ERZ_sub_140B779D0*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_140B779D0), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_140B779D0* dst = nw;
            ERZ_sub_140B779D0* src = self->data;
            ERZ_sub_140B779D0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_140B779D0* p = self->data + self->count;
        ERZ_sub_140B779D0* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_140B779D0{}; }
        self->count = n;
    }
}
struct ERZ_sub_140B7A620 { unsigned long long raw[2]; };
void sub_140B7A620(TSGRz<ERZ_sub_140B7A620>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_140B7A620* first = self->data + n;
        ERZ_sub_140B7A620* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_140B7A620* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_140B7A620)) * sizeof(ERZ_sub_140B7A620);
            memmove(first, last, bytes);
            ERZ_sub_140B7A620* new_end = reinterpret_cast<ERZ_sub_140B7A620*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_140B7A620* nw = reinterpret_cast<ERZ_sub_140B7A620*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_140B7A620), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_140B7A620* dst = nw;
            ERZ_sub_140B7A620* src = self->data;
            ERZ_sub_140B7A620* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_140B7A620* p = self->data + self->count;
        ERZ_sub_140B7A620* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_140B7A620{}; }
        self->count = n;
    }
}
struct ERZ_sub_140B7BF80 { unsigned long long raw[2]; };
void sub_140B7BF80(TSGRz<ERZ_sub_140B7BF80>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_140B7BF80* first = self->data + n;
        ERZ_sub_140B7BF80* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_140B7BF80* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_140B7BF80)) * sizeof(ERZ_sub_140B7BF80);
            memmove(first, last, bytes);
            ERZ_sub_140B7BF80* new_end = reinterpret_cast<ERZ_sub_140B7BF80*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_140B7BF80* nw = reinterpret_cast<ERZ_sub_140B7BF80*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_140B7BF80), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_140B7BF80* dst = nw;
            ERZ_sub_140B7BF80* src = self->data;
            ERZ_sub_140B7BF80* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_140B7BF80* p = self->data + self->count;
        ERZ_sub_140B7BF80* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_140B7BF80{}; }
        self->count = n;
    }
}
struct ERZ_sub_140B7CE90 { unsigned long long raw[4]; };
void sub_140B7CE90(TSGRz<ERZ_sub_140B7CE90>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_140B7CE90* first = self->data + n;
        ERZ_sub_140B7CE90* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_140B7CE90* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_140B7CE90)) * sizeof(ERZ_sub_140B7CE90);
            memmove(first, last, bytes);
            ERZ_sub_140B7CE90* new_end = reinterpret_cast<ERZ_sub_140B7CE90*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_140B7CE90* nw = reinterpret_cast<ERZ_sub_140B7CE90*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_140B7CE90), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_140B7CE90* dst = nw;
            ERZ_sub_140B7CE90* src = self->data;
            ERZ_sub_140B7CE90* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_140B7CE90* p = self->data + self->count;
        ERZ_sub_140B7CE90* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_140B7CE90{}; }
        self->count = n;
    }
}
struct ERZ_sub_140B7D7E0 { unsigned long long raw[2]; };
void sub_140B7D7E0(TSGRz<ERZ_sub_140B7D7E0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_140B7D7E0* first = self->data + n;
        ERZ_sub_140B7D7E0* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_140B7D7E0* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_140B7D7E0)) * sizeof(ERZ_sub_140B7D7E0);
            memmove(first, last, bytes);
            ERZ_sub_140B7D7E0* new_end = reinterpret_cast<ERZ_sub_140B7D7E0*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_140B7D7E0* nw = reinterpret_cast<ERZ_sub_140B7D7E0*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_140B7D7E0), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_140B7D7E0* dst = nw;
            ERZ_sub_140B7D7E0* src = self->data;
            ERZ_sub_140B7D7E0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_140B7D7E0* p = self->data + self->count;
        ERZ_sub_140B7D7E0* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_140B7D7E0{}; }
        self->count = n;
    }
}
struct ERZ_sub_140B7EFD0 { unsigned long long raw[2]; };
void sub_140B7EFD0(TSGRz<ERZ_sub_140B7EFD0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_140B7EFD0* first = self->data + n;
        ERZ_sub_140B7EFD0* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_140B7EFD0* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_140B7EFD0)) * sizeof(ERZ_sub_140B7EFD0);
            memmove(first, last, bytes);
            ERZ_sub_140B7EFD0* new_end = reinterpret_cast<ERZ_sub_140B7EFD0*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_140B7EFD0* nw = reinterpret_cast<ERZ_sub_140B7EFD0*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_140B7EFD0), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_140B7EFD0* dst = nw;
            ERZ_sub_140B7EFD0* src = self->data;
            ERZ_sub_140B7EFD0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_140B7EFD0* p = self->data + self->count;
        ERZ_sub_140B7EFD0* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_140B7EFD0{}; }
        self->count = n;
    }
}
struct ERZ_sub_140B7F590 { unsigned long long raw[2]; };
void sub_140B7F590(TSGRz<ERZ_sub_140B7F590>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_140B7F590* first = self->data + n;
        ERZ_sub_140B7F590* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_140B7F590* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_140B7F590)) * sizeof(ERZ_sub_140B7F590);
            memmove(first, last, bytes);
            ERZ_sub_140B7F590* new_end = reinterpret_cast<ERZ_sub_140B7F590*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_140B7F590* nw = reinterpret_cast<ERZ_sub_140B7F590*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_140B7F590), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_140B7F590* dst = nw;
            ERZ_sub_140B7F590* src = self->data;
            ERZ_sub_140B7F590* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_140B7F590* p = self->data + self->count;
        ERZ_sub_140B7F590* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_140B7F590{}; }
        self->count = n;
    }
}
struct ERZ_sub_140B800C0 { unsigned long long raw[8]; };
void sub_140B800C0(TSGRz<ERZ_sub_140B800C0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_140B800C0* first = self->data + n;
        ERZ_sub_140B800C0* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_140B800C0* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_140B800C0)) * sizeof(ERZ_sub_140B800C0);
            memmove(first, last, bytes);
            ERZ_sub_140B800C0* new_end = reinterpret_cast<ERZ_sub_140B800C0*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_140B800C0* nw = reinterpret_cast<ERZ_sub_140B800C0*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_140B800C0), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_140B800C0* dst = nw;
            ERZ_sub_140B800C0* src = self->data;
            ERZ_sub_140B800C0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_140B800C0* p = self->data + self->count;
        ERZ_sub_140B800C0* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_140B800C0{}; }
        self->count = n;
    }
}
struct ERZ_sub_140B802C0 { unsigned long long raw[4]; };
void sub_140B802C0(TSGRz<ERZ_sub_140B802C0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_140B802C0* first = self->data + n;
        ERZ_sub_140B802C0* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_140B802C0* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_140B802C0)) * sizeof(ERZ_sub_140B802C0);
            memmove(first, last, bytes);
            ERZ_sub_140B802C0* new_end = reinterpret_cast<ERZ_sub_140B802C0*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_140B802C0* nw = reinterpret_cast<ERZ_sub_140B802C0*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_140B802C0), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_140B802C0* dst = nw;
            ERZ_sub_140B802C0* src = self->data;
            ERZ_sub_140B802C0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_140B802C0* p = self->data + self->count;
        ERZ_sub_140B802C0* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_140B802C0{}; }
        self->count = n;
    }
}
struct ERZ_sub_140C106A0 { unsigned long long raw[2]; };
void sub_140C106A0(TSGRz<ERZ_sub_140C106A0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_140C106A0* first = self->data + n;
        ERZ_sub_140C106A0* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_140C106A0* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_140C106A0)) * sizeof(ERZ_sub_140C106A0);
            memmove(first, last, bytes);
            ERZ_sub_140C106A0* new_end = reinterpret_cast<ERZ_sub_140C106A0*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_140C106A0* nw = reinterpret_cast<ERZ_sub_140C106A0*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_140C106A0), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_140C106A0* dst = nw;
            ERZ_sub_140C106A0* src = self->data;
            ERZ_sub_140C106A0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_140C106A0* p = self->data + self->count;
        ERZ_sub_140C106A0* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_140C106A0{}; }
        self->count = n;
    }
}
struct ERZ_sub_140C123E0 { unsigned long long raw[2]; };
void sub_140C123E0(TSGRz<ERZ_sub_140C123E0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_140C123E0* first = self->data + n;
        ERZ_sub_140C123E0* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_140C123E0* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_140C123E0)) * sizeof(ERZ_sub_140C123E0);
            memmove(first, last, bytes);
            ERZ_sub_140C123E0* new_end = reinterpret_cast<ERZ_sub_140C123E0*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_140C123E0* nw = reinterpret_cast<ERZ_sub_140C123E0*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_140C123E0), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_140C123E0* dst = nw;
            ERZ_sub_140C123E0* src = self->data;
            ERZ_sub_140C123E0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_140C123E0* p = self->data + self->count;
        ERZ_sub_140C123E0* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_140C123E0{}; }
        self->count = n;
    }
}
struct ERZ_sub_140C2BEC0 { unsigned long long raw[2]; };
void sub_140C2BEC0(TSGRz<ERZ_sub_140C2BEC0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_140C2BEC0* first = self->data + n;
        ERZ_sub_140C2BEC0* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_140C2BEC0* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_140C2BEC0)) * sizeof(ERZ_sub_140C2BEC0);
            memmove(first, last, bytes);
            ERZ_sub_140C2BEC0* new_end = reinterpret_cast<ERZ_sub_140C2BEC0*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_140C2BEC0* nw = reinterpret_cast<ERZ_sub_140C2BEC0*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_140C2BEC0), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_140C2BEC0* dst = nw;
            ERZ_sub_140C2BEC0* src = self->data;
            ERZ_sub_140C2BEC0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_140C2BEC0* p = self->data + self->count;
        ERZ_sub_140C2BEC0* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_140C2BEC0{}; }
        self->count = n;
    }
}
struct ERZ_sub_1411C0A20 { unsigned long long raw[2]; };
void sub_1411C0A20(TSGRz<ERZ_sub_1411C0A20>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_1411C0A20* first = self->data + n;
        ERZ_sub_1411C0A20* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_1411C0A20* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_1411C0A20)) * sizeof(ERZ_sub_1411C0A20);
            memmove(first, last, bytes);
            ERZ_sub_1411C0A20* new_end = reinterpret_cast<ERZ_sub_1411C0A20*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_1411C0A20* nw = reinterpret_cast<ERZ_sub_1411C0A20*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_1411C0A20), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_1411C0A20* dst = nw;
            ERZ_sub_1411C0A20* src = self->data;
            ERZ_sub_1411C0A20* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_1411C0A20* p = self->data + self->count;
        ERZ_sub_1411C0A20* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_1411C0A20{}; }
        self->count = n;
    }
}
struct ERZ_sub_1414AFBE0 { unsigned long long raw[2]; };
void sub_1414AFBE0(TSGRz<ERZ_sub_1414AFBE0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_1414AFBE0* first = self->data + n;
        ERZ_sub_1414AFBE0* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_1414AFBE0* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_1414AFBE0)) * sizeof(ERZ_sub_1414AFBE0);
            memmove(first, last, bytes);
            ERZ_sub_1414AFBE0* new_end = reinterpret_cast<ERZ_sub_1414AFBE0*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_1414AFBE0* nw = reinterpret_cast<ERZ_sub_1414AFBE0*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_1414AFBE0), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_1414AFBE0* dst = nw;
            ERZ_sub_1414AFBE0* src = self->data;
            ERZ_sub_1414AFBE0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_1414AFBE0* p = self->data + self->count;
        ERZ_sub_1414AFBE0* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_1414AFBE0{}; }
        self->count = n;
    }
}
struct ERZ_sub_141AA4430 { unsigned long long raw[2]; };
void sub_141AA4430(TSGRz<ERZ_sub_141AA4430>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_141AA4430* first = self->data + n;
        ERZ_sub_141AA4430* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_141AA4430* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_141AA4430)) * sizeof(ERZ_sub_141AA4430);
            memmove(first, last, bytes);
            ERZ_sub_141AA4430* new_end = reinterpret_cast<ERZ_sub_141AA4430*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_141AA4430* nw = reinterpret_cast<ERZ_sub_141AA4430*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_141AA4430), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_141AA4430* dst = nw;
            ERZ_sub_141AA4430* src = self->data;
            ERZ_sub_141AA4430* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_141AA4430* p = self->data + self->count;
        ERZ_sub_141AA4430* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_141AA4430{}; }
        self->count = n;
    }
}
struct ERZ_sub_142502210 { unsigned long long raw[4]; };
void sub_142502210(TSGRz<ERZ_sub_142502210>* self, unsigned long long n) {
    if (n < self->count) {
        ERZ_sub_142502210* first = self->data + n;
        ERZ_sub_142502210* last = self->data + self->count;
        if (first != last) {
            ERZ_sub_142502210* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(reinterpret_cast<unsigned char*>(end) - reinterpret_cast<unsigned char*>(last));
            bytes = (bytes / sizeof(ERZ_sub_142502210)) * sizeof(ERZ_sub_142502210);
            memmove(first, last, bytes);
            ERZ_sub_142502210* new_end = reinterpret_cast<ERZ_sub_142502210*>(reinterpret_cast<unsigned char*>(first) + bytes);
            self->count = static_cast<unsigned long long>(new_end - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            ERZ_sub_142502210* nw = reinterpret_cast<ERZ_sub_142502210*>(s_mem_alloc_rz(nc * sizeof(ERZ_sub_142502210), 11, g_tsgrz_file, h, -6, 0));
            ERZ_sub_142502210* dst = nw;
            ERZ_sub_142502210* src = self->data;
            ERZ_sub_142502210* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZ_sub_142502210* p = self->data + self->count;
        ERZ_sub_142502210* end = self->data + n;
        for (; p != end; ++p) { if (p) *p = ERZ_sub_142502210{}; }
        self->count = n;
    }
}
} // namespace wow
