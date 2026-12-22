
extern "C" void* memmove(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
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

namespace wow {
struct ERZNP_sub_140C1CCB0 { unsigned int raw[17]; };
void sub_140C1CCB0(TSGRz<ERZNP_sub_140C1CCB0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140C1CCB0* last = self->data + self->count;
        ERZNP_sub_140C1CCB0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140C1CCB0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140C1CCB0))) * static_cast<long long>(sizeof(ERZNP_sub_140C1CCB0));
            memmove(first, last, bytes);
            ERZNP_sub_140C1CCB0* new_end = reinterpret_cast<ERZNP_sub_140C1CCB0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140C1CCB0* nw = reinterpret_cast<ERZNP_sub_140C1CCB0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140C1CCB0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140C1CCB0* dst = nw;
            ERZNP_sub_140C1CCB0* src = self->data;
            ERZNP_sub_140C1CCB0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140C1CCB0* p = self->data + self->count;
        ERZNP_sub_140C1CCB0* end = self->data + n;
        for (; p != end; ++p) { if (p) { *p = ERZNP_sub_140C1CCB0{}; } }
        self->count = n;
    }
}
struct ERZNP_sub_140239680 { unsigned int raw[3]; };
void sub_140239680(TSGRz<ERZNP_sub_140239680>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140239680* last = self->data + self->count;
        ERZNP_sub_140239680* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140239680* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140239680))) * static_cast<long long>(sizeof(ERZNP_sub_140239680));
            memmove(first, last, bytes);
            ERZNP_sub_140239680* new_end = reinterpret_cast<ERZNP_sub_140239680*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140239680* nw = reinterpret_cast<ERZNP_sub_140239680*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140239680), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140239680* dst = nw;
            ERZNP_sub_140239680* src = self->data;
            ERZNP_sub_140239680* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140239680* p = self->data + self->count;
        ERZNP_sub_140239680* end = self->data + n;
        for (; p != end; ++p) { if (p) { p->raw[0] = 0; p->raw[1] = 0; p->raw[2] = 0; } }
        self->count = n;
    }
}
struct ERZNP_sub_140299C10 { unsigned int raw[3]; };
void sub_140299C10(TSGRz<ERZNP_sub_140299C10>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140299C10* last = self->data + self->count;
        ERZNP_sub_140299C10* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140299C10* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140299C10))) * static_cast<long long>(sizeof(ERZNP_sub_140299C10));
            memmove(first, last, bytes);
            ERZNP_sub_140299C10* new_end = reinterpret_cast<ERZNP_sub_140299C10*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140299C10* nw = reinterpret_cast<ERZNP_sub_140299C10*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140299C10), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140299C10* dst = nw;
            ERZNP_sub_140299C10* src = self->data;
            ERZNP_sub_140299C10* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140299C10* p = self->data + self->count;
        ERZNP_sub_140299C10* end = self->data + n;
        for (; p != end; ++p) { if (p) { p->raw[0] = 0; p->raw[1] = 0; p->raw[2] = 0; } }
        self->count = n;
    }
}
struct ERZNP_sub_140B75510 { unsigned int raw[3]; };
void sub_140B75510(TSGRz<ERZNP_sub_140B75510>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B75510* last = self->data + self->count;
        ERZNP_sub_140B75510* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B75510* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B75510))) * static_cast<long long>(sizeof(ERZNP_sub_140B75510));
            memmove(first, last, bytes);
            ERZNP_sub_140B75510* new_end = reinterpret_cast<ERZNP_sub_140B75510*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B75510* nw = reinterpret_cast<ERZNP_sub_140B75510*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B75510), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B75510* dst = nw;
            ERZNP_sub_140B75510* src = self->data;
            ERZNP_sub_140B75510* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B75510* p = self->data + self->count;
        ERZNP_sub_140B75510* end = self->data + n;
        for (; p != end; ++p) { if (p) { p->raw[0] = 0; p->raw[1] = 0; p->raw[2] = 0; } }
        self->count = n;
    }
}
struct ERZNP_sub_140BCDE70 { unsigned int raw[3]; };
void sub_140BCDE70(TSGRz<ERZNP_sub_140BCDE70>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140BCDE70* last = self->data + self->count;
        ERZNP_sub_140BCDE70* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140BCDE70* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140BCDE70))) * static_cast<long long>(sizeof(ERZNP_sub_140BCDE70));
            memmove(first, last, bytes);
            ERZNP_sub_140BCDE70* new_end = reinterpret_cast<ERZNP_sub_140BCDE70*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140BCDE70* nw = reinterpret_cast<ERZNP_sub_140BCDE70*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140BCDE70), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140BCDE70* dst = nw;
            ERZNP_sub_140BCDE70* src = self->data;
            ERZNP_sub_140BCDE70* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140BCDE70* p = self->data + self->count;
        ERZNP_sub_140BCDE70* end = self->data + n;
        for (; p != end; ++p) { if (p) { p->raw[0] = 0; p->raw[1] = 0; p->raw[2] = 0; } }
        self->count = n;
    }
}
struct ERZNP_sub_140BCEDB0 { unsigned int raw[5]; };
void sub_140BCEDB0(TSGRz<ERZNP_sub_140BCEDB0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140BCEDB0* last = self->data + self->count;
        ERZNP_sub_140BCEDB0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140BCEDB0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140BCEDB0))) * static_cast<long long>(sizeof(ERZNP_sub_140BCEDB0));
            memmove(first, last, bytes);
            ERZNP_sub_140BCEDB0* new_end = reinterpret_cast<ERZNP_sub_140BCEDB0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140BCEDB0* nw = reinterpret_cast<ERZNP_sub_140BCEDB0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140BCEDB0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140BCEDB0* dst = nw;
            ERZNP_sub_140BCEDB0* src = self->data;
            ERZNP_sub_140BCEDB0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140BCEDB0* p = self->data + self->count;
        ERZNP_sub_140BCEDB0* end = self->data + n;
        for (; p != end; ++p) { if (p) { p->raw[0] = 0; p->raw[1] = 0; p->raw[2] = 0; p->raw[3] = 0; p->raw[4] = 0; } }
        self->count = n;
    }
}
struct ERZNP_sub_141B8E930 { unsigned int raw[3]; };
void sub_141B8E930(TSGRz<ERZNP_sub_141B8E930>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_141B8E930* last = self->data + self->count;
        ERZNP_sub_141B8E930* first = self->data + n;
        if (first != last) {
            ERZNP_sub_141B8E930* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_141B8E930))) * static_cast<long long>(sizeof(ERZNP_sub_141B8E930));
            memmove(first, last, bytes);
            ERZNP_sub_141B8E930* new_end = reinterpret_cast<ERZNP_sub_141B8E930*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_141B8E930* nw = reinterpret_cast<ERZNP_sub_141B8E930*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_141B8E930), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_141B8E930* dst = nw;
            ERZNP_sub_141B8E930* src = self->data;
            ERZNP_sub_141B8E930* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_141B8E930* p = self->data + self->count;
        ERZNP_sub_141B8E930* end = self->data + n;
        for (; p != end; ++p) { if (p) { p->raw[0] = 0; p->raw[1] = 0; p->raw[2] = 0; } }
        self->count = n;
    }
}
} // namespace wow

namespace wow {
struct ERZNP_sub_1404C2050 { unsigned long long raw[3]; };
void sub_1404C2050(TSGRz<ERZNP_sub_1404C2050>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_1404C2050* last = self->data + self->count;
        ERZNP_sub_1404C2050* first = self->data + n;
        if (first != last) {
            ERZNP_sub_1404C2050* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_1404C2050))) * static_cast<long long>(sizeof(ERZNP_sub_1404C2050));
            memmove(first, last, bytes);
            ERZNP_sub_1404C2050* new_end = reinterpret_cast<ERZNP_sub_1404C2050*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_1404C2050* nw = reinterpret_cast<ERZNP_sub_1404C2050*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_1404C2050), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_1404C2050* dst = nw;
            ERZNP_sub_1404C2050* src = self->data;
            ERZNP_sub_1404C2050* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_1404C2050* p = self->data + self->count;
        ERZNP_sub_1404C2050* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_1404C2050)); }
        self->count = n;
    }
}
struct ERZNP_sub_14086F760 { unsigned long long raw[5]; };
void sub_14086F760(TSGRz<ERZNP_sub_14086F760>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_14086F760* last = self->data + self->count;
        ERZNP_sub_14086F760* first = self->data + n;
        if (first != last) {
            ERZNP_sub_14086F760* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_14086F760))) * static_cast<long long>(sizeof(ERZNP_sub_14086F760));
            memmove(first, last, bytes);
            ERZNP_sub_14086F760* new_end = reinterpret_cast<ERZNP_sub_14086F760*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_14086F760* nw = reinterpret_cast<ERZNP_sub_14086F760*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_14086F760), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_14086F760* dst = nw;
            ERZNP_sub_14086F760* src = self->data;
            ERZNP_sub_14086F760* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_14086F760* p = self->data + self->count;
        ERZNP_sub_14086F760* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_14086F760)); }
        self->count = n;
    }
}
struct ERZNP_sub_1408D53D0 { unsigned long long raw[3]; };
void sub_1408D53D0(TSGRz<ERZNP_sub_1408D53D0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_1408D53D0* last = self->data + self->count;
        ERZNP_sub_1408D53D0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_1408D53D0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_1408D53D0))) * static_cast<long long>(sizeof(ERZNP_sub_1408D53D0));
            memmove(first, last, bytes);
            ERZNP_sub_1408D53D0* new_end = reinterpret_cast<ERZNP_sub_1408D53D0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_1408D53D0* nw = reinterpret_cast<ERZNP_sub_1408D53D0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_1408D53D0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_1408D53D0* dst = nw;
            ERZNP_sub_1408D53D0* src = self->data;
            ERZNP_sub_1408D53D0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_1408D53D0* p = self->data + self->count;
        ERZNP_sub_1408D53D0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_1408D53D0)); }
        self->count = n;
    }
}
struct ERZNP_sub_1409FF300 { unsigned long long raw[3]; };
void sub_1409FF300(TSGRz<ERZNP_sub_1409FF300>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_1409FF300* last = self->data + self->count;
        ERZNP_sub_1409FF300* first = self->data + n;
        if (first != last) {
            ERZNP_sub_1409FF300* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_1409FF300))) * static_cast<long long>(sizeof(ERZNP_sub_1409FF300));
            memmove(first, last, bytes);
            ERZNP_sub_1409FF300* new_end = reinterpret_cast<ERZNP_sub_1409FF300*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_1409FF300* nw = reinterpret_cast<ERZNP_sub_1409FF300*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_1409FF300), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_1409FF300* dst = nw;
            ERZNP_sub_1409FF300* src = self->data;
            ERZNP_sub_1409FF300* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_1409FF300* p = self->data + self->count;
        ERZNP_sub_1409FF300* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_1409FF300)); }
        self->count = n;
    }
}
struct ERZNP_sub_140A7F410 { unsigned long long raw[3]; };
void sub_140A7F410(TSGRz<ERZNP_sub_140A7F410>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140A7F410* last = self->data + self->count;
        ERZNP_sub_140A7F410* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140A7F410* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140A7F410))) * static_cast<long long>(sizeof(ERZNP_sub_140A7F410));
            memmove(first, last, bytes);
            ERZNP_sub_140A7F410* new_end = reinterpret_cast<ERZNP_sub_140A7F410*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140A7F410* nw = reinterpret_cast<ERZNP_sub_140A7F410*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140A7F410), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140A7F410* dst = nw;
            ERZNP_sub_140A7F410* src = self->data;
            ERZNP_sub_140A7F410* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140A7F410* p = self->data + self->count;
        ERZNP_sub_140A7F410* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140A7F410)); }
        self->count = n;
    }
}
struct ERZNP_sub_140A98660 { unsigned int raw[3]; };
void sub_140A98660(TSGRz<ERZNP_sub_140A98660>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140A98660* last = self->data + self->count;
        ERZNP_sub_140A98660* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140A98660* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140A98660))) * static_cast<long long>(sizeof(ERZNP_sub_140A98660));
            memmove(first, last, bytes);
            ERZNP_sub_140A98660* new_end = reinterpret_cast<ERZNP_sub_140A98660*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140A98660* nw = reinterpret_cast<ERZNP_sub_140A98660*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140A98660), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140A98660* dst = nw;
            ERZNP_sub_140A98660* src = self->data;
            ERZNP_sub_140A98660* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140A98660* p = self->data + self->count;
        ERZNP_sub_140A98660* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140A98660)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B71C30 { unsigned long long raw[3]; };
void sub_140B71C30(TSGRz<ERZNP_sub_140B71C30>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B71C30* last = self->data + self->count;
        ERZNP_sub_140B71C30* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B71C30* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B71C30))) * static_cast<long long>(sizeof(ERZNP_sub_140B71C30));
            memmove(first, last, bytes);
            ERZNP_sub_140B71C30* new_end = reinterpret_cast<ERZNP_sub_140B71C30*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B71C30* nw = reinterpret_cast<ERZNP_sub_140B71C30*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B71C30), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B71C30* dst = nw;
            ERZNP_sub_140B71C30* src = self->data;
            ERZNP_sub_140B71C30* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B71C30* p = self->data + self->count;
        ERZNP_sub_140B71C30* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B71C30)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B725A0 { unsigned long long raw[3]; };
void sub_140B725A0(TSGRz<ERZNP_sub_140B725A0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B725A0* last = self->data + self->count;
        ERZNP_sub_140B725A0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B725A0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B725A0))) * static_cast<long long>(sizeof(ERZNP_sub_140B725A0));
            memmove(first, last, bytes);
            ERZNP_sub_140B725A0* new_end = reinterpret_cast<ERZNP_sub_140B725A0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B725A0* nw = reinterpret_cast<ERZNP_sub_140B725A0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B725A0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B725A0* dst = nw;
            ERZNP_sub_140B725A0* src = self->data;
            ERZNP_sub_140B725A0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B725A0* p = self->data + self->count;
        ERZNP_sub_140B725A0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B725A0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B72AD0 { unsigned int raw[11]; };
void sub_140B72AD0(TSGRz<ERZNP_sub_140B72AD0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B72AD0* last = self->data + self->count;
        ERZNP_sub_140B72AD0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B72AD0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B72AD0))) * static_cast<long long>(sizeof(ERZNP_sub_140B72AD0));
            memmove(first, last, bytes);
            ERZNP_sub_140B72AD0* new_end = reinterpret_cast<ERZNP_sub_140B72AD0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B72AD0* nw = reinterpret_cast<ERZNP_sub_140B72AD0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B72AD0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B72AD0* dst = nw;
            ERZNP_sub_140B72AD0* src = self->data;
            ERZNP_sub_140B72AD0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B72AD0* p = self->data + self->count;
        ERZNP_sub_140B72AD0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B72AD0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B73EF0 { unsigned long long raw[3]; };
void sub_140B73EF0(TSGRz<ERZNP_sub_140B73EF0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B73EF0* last = self->data + self->count;
        ERZNP_sub_140B73EF0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B73EF0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B73EF0))) * static_cast<long long>(sizeof(ERZNP_sub_140B73EF0));
            memmove(first, last, bytes);
            ERZNP_sub_140B73EF0* new_end = reinterpret_cast<ERZNP_sub_140B73EF0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B73EF0* nw = reinterpret_cast<ERZNP_sub_140B73EF0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B73EF0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B73EF0* dst = nw;
            ERZNP_sub_140B73EF0* src = self->data;
            ERZNP_sub_140B73EF0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B73EF0* p = self->data + self->count;
        ERZNP_sub_140B73EF0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B73EF0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B75720 { unsigned long long raw[9]; };
void sub_140B75720(TSGRz<ERZNP_sub_140B75720>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B75720* last = self->data + self->count;
        ERZNP_sub_140B75720* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B75720* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B75720))) * static_cast<long long>(sizeof(ERZNP_sub_140B75720));
            memmove(first, last, bytes);
            ERZNP_sub_140B75720* new_end = reinterpret_cast<ERZNP_sub_140B75720*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B75720* nw = reinterpret_cast<ERZNP_sub_140B75720*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B75720), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B75720* dst = nw;
            ERZNP_sub_140B75720* src = self->data;
            ERZNP_sub_140B75720* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B75720* p = self->data + self->count;
        ERZNP_sub_140B75720* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B75720)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B75960 { unsigned int raw[27]; };
void sub_140B75960(TSGRz<ERZNP_sub_140B75960>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B75960* last = self->data + self->count;
        ERZNP_sub_140B75960* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B75960* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B75960))) * static_cast<long long>(sizeof(ERZNP_sub_140B75960));
            memmove(first, last, bytes);
            ERZNP_sub_140B75960* new_end = reinterpret_cast<ERZNP_sub_140B75960*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B75960* nw = reinterpret_cast<ERZNP_sub_140B75960*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B75960), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B75960* dst = nw;
            ERZNP_sub_140B75960* src = self->data;
            ERZNP_sub_140B75960* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B75960* p = self->data + self->count;
        ERZNP_sub_140B75960* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B75960)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B75D80 { unsigned long long raw[5]; };
void sub_140B75D80(TSGRz<ERZNP_sub_140B75D80>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B75D80* last = self->data + self->count;
        ERZNP_sub_140B75D80* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B75D80* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B75D80))) * static_cast<long long>(sizeof(ERZNP_sub_140B75D80));
            memmove(first, last, bytes);
            ERZNP_sub_140B75D80* new_end = reinterpret_cast<ERZNP_sub_140B75D80*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B75D80* nw = reinterpret_cast<ERZNP_sub_140B75D80*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B75D80), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B75D80* dst = nw;
            ERZNP_sub_140B75D80* src = self->data;
            ERZNP_sub_140B75D80* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B75D80* p = self->data + self->count;
        ERZNP_sub_140B75D80* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B75D80)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B76C40 { unsigned long long raw[5]; };
void sub_140B76C40(TSGRz<ERZNP_sub_140B76C40>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B76C40* last = self->data + self->count;
        ERZNP_sub_140B76C40* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B76C40* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B76C40))) * static_cast<long long>(sizeof(ERZNP_sub_140B76C40));
            memmove(first, last, bytes);
            ERZNP_sub_140B76C40* new_end = reinterpret_cast<ERZNP_sub_140B76C40*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B76C40* nw = reinterpret_cast<ERZNP_sub_140B76C40*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B76C40), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B76C40* dst = nw;
            ERZNP_sub_140B76C40* src = self->data;
            ERZNP_sub_140B76C40* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B76C40* p = self->data + self->count;
        ERZNP_sub_140B76C40* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B76C40)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B78BE0 { unsigned long long raw[3]; };
void sub_140B78BE0(TSGRz<ERZNP_sub_140B78BE0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B78BE0* last = self->data + self->count;
        ERZNP_sub_140B78BE0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B78BE0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B78BE0))) * static_cast<long long>(sizeof(ERZNP_sub_140B78BE0));
            memmove(first, last, bytes);
            ERZNP_sub_140B78BE0* new_end = reinterpret_cast<ERZNP_sub_140B78BE0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B78BE0* nw = reinterpret_cast<ERZNP_sub_140B78BE0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B78BE0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B78BE0* dst = nw;
            ERZNP_sub_140B78BE0* src = self->data;
            ERZNP_sub_140B78BE0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B78BE0* p = self->data + self->count;
        ERZNP_sub_140B78BE0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B78BE0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B7C360 { unsigned long long raw[7]; };
void sub_140B7C360(TSGRz<ERZNP_sub_140B7C360>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B7C360* last = self->data + self->count;
        ERZNP_sub_140B7C360* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B7C360* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B7C360))) * static_cast<long long>(sizeof(ERZNP_sub_140B7C360));
            memmove(first, last, bytes);
            ERZNP_sub_140B7C360* new_end = reinterpret_cast<ERZNP_sub_140B7C360*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B7C360* nw = reinterpret_cast<ERZNP_sub_140B7C360*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B7C360), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B7C360* dst = nw;
            ERZNP_sub_140B7C360* src = self->data;
            ERZNP_sub_140B7C360* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B7C360* p = self->data + self->count;
        ERZNP_sub_140B7C360* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B7C360)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B7C6B0 { unsigned int raw[5]; };
void sub_140B7C6B0(TSGRz<ERZNP_sub_140B7C6B0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B7C6B0* last = self->data + self->count;
        ERZNP_sub_140B7C6B0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B7C6B0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B7C6B0))) * static_cast<long long>(sizeof(ERZNP_sub_140B7C6B0));
            memmove(first, last, bytes);
            ERZNP_sub_140B7C6B0* new_end = reinterpret_cast<ERZNP_sub_140B7C6B0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B7C6B0* nw = reinterpret_cast<ERZNP_sub_140B7C6B0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B7C6B0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B7C6B0* dst = nw;
            ERZNP_sub_140B7C6B0* src = self->data;
            ERZNP_sub_140B7C6B0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B7C6B0* p = self->data + self->count;
        ERZNP_sub_140B7C6B0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B7C6B0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B7C8D0 { unsigned long long raw[3]; };
void sub_140B7C8D0(TSGRz<ERZNP_sub_140B7C8D0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B7C8D0* last = self->data + self->count;
        ERZNP_sub_140B7C8D0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B7C8D0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B7C8D0))) * static_cast<long long>(sizeof(ERZNP_sub_140B7C8D0));
            memmove(first, last, bytes);
            ERZNP_sub_140B7C8D0* new_end = reinterpret_cast<ERZNP_sub_140B7C8D0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B7C8D0* nw = reinterpret_cast<ERZNP_sub_140B7C8D0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B7C8D0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B7C8D0* dst = nw;
            ERZNP_sub_140B7C8D0* src = self->data;
            ERZNP_sub_140B7C8D0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B7C8D0* p = self->data + self->count;
        ERZNP_sub_140B7C8D0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B7C8D0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B7D380 { unsigned long long raw[3]; };
void sub_140B7D380(TSGRz<ERZNP_sub_140B7D380>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B7D380* last = self->data + self->count;
        ERZNP_sub_140B7D380* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B7D380* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B7D380))) * static_cast<long long>(sizeof(ERZNP_sub_140B7D380));
            memmove(first, last, bytes);
            ERZNP_sub_140B7D380* new_end = reinterpret_cast<ERZNP_sub_140B7D380*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B7D380* nw = reinterpret_cast<ERZNP_sub_140B7D380*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B7D380), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B7D380* dst = nw;
            ERZNP_sub_140B7D380* src = self->data;
            ERZNP_sub_140B7D380* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B7D380* p = self->data + self->count;
        ERZNP_sub_140B7D380* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B7D380)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B7E330 { unsigned int raw[3]; };
void sub_140B7E330(TSGRz<ERZNP_sub_140B7E330>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B7E330* last = self->data + self->count;
        ERZNP_sub_140B7E330* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B7E330* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B7E330))) * static_cast<long long>(sizeof(ERZNP_sub_140B7E330));
            memmove(first, last, bytes);
            ERZNP_sub_140B7E330* new_end = reinterpret_cast<ERZNP_sub_140B7E330*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B7E330* nw = reinterpret_cast<ERZNP_sub_140B7E330*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B7E330), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B7E330* dst = nw;
            ERZNP_sub_140B7E330* src = self->data;
            ERZNP_sub_140B7E330* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B7E330* p = self->data + self->count;
        ERZNP_sub_140B7E330* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B7E330)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B7EDB0 { unsigned int raw[5]; };
void sub_140B7EDB0(TSGRz<ERZNP_sub_140B7EDB0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B7EDB0* last = self->data + self->count;
        ERZNP_sub_140B7EDB0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B7EDB0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B7EDB0))) * static_cast<long long>(sizeof(ERZNP_sub_140B7EDB0));
            memmove(first, last, bytes);
            ERZNP_sub_140B7EDB0* new_end = reinterpret_cast<ERZNP_sub_140B7EDB0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B7EDB0* nw = reinterpret_cast<ERZNP_sub_140B7EDB0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B7EDB0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B7EDB0* dst = nw;
            ERZNP_sub_140B7EDB0* src = self->data;
            ERZNP_sub_140B7EDB0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B7EDB0* p = self->data + self->count;
        ERZNP_sub_140B7EDB0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B7EDB0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B7F370 { unsigned long long raw[3]; };
void sub_140B7F370(TSGRz<ERZNP_sub_140B7F370>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B7F370* last = self->data + self->count;
        ERZNP_sub_140B7F370* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B7F370* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B7F370))) * static_cast<long long>(sizeof(ERZNP_sub_140B7F370));
            memmove(first, last, bytes);
            ERZNP_sub_140B7F370* new_end = reinterpret_cast<ERZNP_sub_140B7F370*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B7F370* nw = reinterpret_cast<ERZNP_sub_140B7F370*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B7F370), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B7F370* dst = nw;
            ERZNP_sub_140B7F370* src = self->data;
            ERZNP_sub_140B7F370* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B7F370* p = self->data + self->count;
        ERZNP_sub_140B7F370* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B7F370)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B7F760 { unsigned int raw[5]; };
void sub_140B7F760(TSGRz<ERZNP_sub_140B7F760>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B7F760* last = self->data + self->count;
        ERZNP_sub_140B7F760* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B7F760* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B7F760))) * static_cast<long long>(sizeof(ERZNP_sub_140B7F760));
            memmove(first, last, bytes);
            ERZNP_sub_140B7F760* new_end = reinterpret_cast<ERZNP_sub_140B7F760*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B7F760* nw = reinterpret_cast<ERZNP_sub_140B7F760*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B7F760), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B7F760* dst = nw;
            ERZNP_sub_140B7F760* src = self->data;
            ERZNP_sub_140B7F760* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B7F760* p = self->data + self->count;
        ERZNP_sub_140B7F760* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B7F760)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B7F980 { unsigned int raw[3]; };
void sub_140B7F980(TSGRz<ERZNP_sub_140B7F980>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B7F980* last = self->data + self->count;
        ERZNP_sub_140B7F980* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B7F980* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B7F980))) * static_cast<long long>(sizeof(ERZNP_sub_140B7F980));
            memmove(first, last, bytes);
            ERZNP_sub_140B7F980* new_end = reinterpret_cast<ERZNP_sub_140B7F980*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B7F980* nw = reinterpret_cast<ERZNP_sub_140B7F980*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B7F980), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B7F980* dst = nw;
            ERZNP_sub_140B7F980* src = self->data;
            ERZNP_sub_140B7F980* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B7F980* p = self->data + self->count;
        ERZNP_sub_140B7F980* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B7F980)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B7FE90 { unsigned long long raw[5]; };
void sub_140B7FE90(TSGRz<ERZNP_sub_140B7FE90>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B7FE90* last = self->data + self->count;
        ERZNP_sub_140B7FE90* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B7FE90* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B7FE90))) * static_cast<long long>(sizeof(ERZNP_sub_140B7FE90));
            memmove(first, last, bytes);
            ERZNP_sub_140B7FE90* new_end = reinterpret_cast<ERZNP_sub_140B7FE90*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B7FE90* nw = reinterpret_cast<ERZNP_sub_140B7FE90*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B7FE90), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B7FE90* dst = nw;
            ERZNP_sub_140B7FE90* src = self->data;
            ERZNP_sub_140B7FE90* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B7FE90* p = self->data + self->count;
        ERZNP_sub_140B7FE90* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B7FE90)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B804A0 { unsigned long long raw[3]; };
void sub_140B804A0(TSGRz<ERZNP_sub_140B804A0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B804A0* last = self->data + self->count;
        ERZNP_sub_140B804A0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B804A0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B804A0))) * static_cast<long long>(sizeof(ERZNP_sub_140B804A0));
            memmove(first, last, bytes);
            ERZNP_sub_140B804A0* new_end = reinterpret_cast<ERZNP_sub_140B804A0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B804A0* nw = reinterpret_cast<ERZNP_sub_140B804A0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B804A0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B804A0* dst = nw;
            ERZNP_sub_140B804A0* src = self->data;
            ERZNP_sub_140B804A0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B804A0* p = self->data + self->count;
        ERZNP_sub_140B804A0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B804A0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B807E0 { unsigned int raw[3]; };
void sub_140B807E0(TSGRz<ERZNP_sub_140B807E0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B807E0* last = self->data + self->count;
        ERZNP_sub_140B807E0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B807E0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B807E0))) * static_cast<long long>(sizeof(ERZNP_sub_140B807E0));
            memmove(first, last, bytes);
            ERZNP_sub_140B807E0* new_end = reinterpret_cast<ERZNP_sub_140B807E0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B807E0* nw = reinterpret_cast<ERZNP_sub_140B807E0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B807E0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B807E0* dst = nw;
            ERZNP_sub_140B807E0* src = self->data;
            ERZNP_sub_140B807E0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B807E0* p = self->data + self->count;
        ERZNP_sub_140B807E0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B807E0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140B80DF0 { unsigned long long raw[3]; };
void sub_140B80DF0(TSGRz<ERZNP_sub_140B80DF0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140B80DF0* last = self->data + self->count;
        ERZNP_sub_140B80DF0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140B80DF0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140B80DF0))) * static_cast<long long>(sizeof(ERZNP_sub_140B80DF0));
            memmove(first, last, bytes);
            ERZNP_sub_140B80DF0* new_end = reinterpret_cast<ERZNP_sub_140B80DF0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140B80DF0* nw = reinterpret_cast<ERZNP_sub_140B80DF0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140B80DF0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140B80DF0* dst = nw;
            ERZNP_sub_140B80DF0* src = self->data;
            ERZNP_sub_140B80DF0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140B80DF0* p = self->data + self->count;
        ERZNP_sub_140B80DF0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140B80DF0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140BCE280 { unsigned long long raw[11]; };
void sub_140BCE280(TSGRz<ERZNP_sub_140BCE280>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140BCE280* last = self->data + self->count;
        ERZNP_sub_140BCE280* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140BCE280* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140BCE280))) * static_cast<long long>(sizeof(ERZNP_sub_140BCE280));
            memmove(first, last, bytes);
            ERZNP_sub_140BCE280* new_end = reinterpret_cast<ERZNP_sub_140BCE280*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140BCE280* nw = reinterpret_cast<ERZNP_sub_140BCE280*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140BCE280), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140BCE280* dst = nw;
            ERZNP_sub_140BCE280* src = self->data;
            ERZNP_sub_140BCE280* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140BCE280* p = self->data + self->count;
        ERZNP_sub_140BCE280* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140BCE280)); }
        self->count = n;
    }
}
struct ERZNP_sub_140BCE4C0 { unsigned long long raw[3]; };
void sub_140BCE4C0(TSGRz<ERZNP_sub_140BCE4C0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140BCE4C0* last = self->data + self->count;
        ERZNP_sub_140BCE4C0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140BCE4C0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140BCE4C0))) * static_cast<long long>(sizeof(ERZNP_sub_140BCE4C0));
            memmove(first, last, bytes);
            ERZNP_sub_140BCE4C0* new_end = reinterpret_cast<ERZNP_sub_140BCE4C0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140BCE4C0* nw = reinterpret_cast<ERZNP_sub_140BCE4C0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140BCE4C0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140BCE4C0* dst = nw;
            ERZNP_sub_140BCE4C0* src = self->data;
            ERZNP_sub_140BCE4C0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140BCE4C0* p = self->data + self->count;
        ERZNP_sub_140BCE4C0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140BCE4C0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140BD16D0 { unsigned int raw[3]; };
void sub_140BD16D0(TSGRz<ERZNP_sub_140BD16D0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140BD16D0* last = self->data + self->count;
        ERZNP_sub_140BD16D0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140BD16D0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140BD16D0))) * static_cast<long long>(sizeof(ERZNP_sub_140BD16D0));
            memmove(first, last, bytes);
            ERZNP_sub_140BD16D0* new_end = reinterpret_cast<ERZNP_sub_140BD16D0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140BD16D0* nw = reinterpret_cast<ERZNP_sub_140BD16D0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140BD16D0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140BD16D0* dst = nw;
            ERZNP_sub_140BD16D0* src = self->data;
            ERZNP_sub_140BD16D0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140BD16D0* p = self->data + self->count;
        ERZNP_sub_140BD16D0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140BD16D0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140BD71A0 { unsigned long long raw[3]; };
void sub_140BD71A0(TSGRz<ERZNP_sub_140BD71A0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140BD71A0* last = self->data + self->count;
        ERZNP_sub_140BD71A0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140BD71A0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140BD71A0))) * static_cast<long long>(sizeof(ERZNP_sub_140BD71A0));
            memmove(first, last, bytes);
            ERZNP_sub_140BD71A0* new_end = reinterpret_cast<ERZNP_sub_140BD71A0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140BD71A0* nw = reinterpret_cast<ERZNP_sub_140BD71A0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140BD71A0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140BD71A0* dst = nw;
            ERZNP_sub_140BD71A0* src = self->data;
            ERZNP_sub_140BD71A0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140BD71A0* p = self->data + self->count;
        ERZNP_sub_140BD71A0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140BD71A0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140C0FEC0 { unsigned long long raw[3]; };
void sub_140C0FEC0(TSGRz<ERZNP_sub_140C0FEC0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140C0FEC0* last = self->data + self->count;
        ERZNP_sub_140C0FEC0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140C0FEC0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140C0FEC0))) * static_cast<long long>(sizeof(ERZNP_sub_140C0FEC0));
            memmove(first, last, bytes);
            ERZNP_sub_140C0FEC0* new_end = reinterpret_cast<ERZNP_sub_140C0FEC0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140C0FEC0* nw = reinterpret_cast<ERZNP_sub_140C0FEC0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140C0FEC0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140C0FEC0* dst = nw;
            ERZNP_sub_140C0FEC0* src = self->data;
            ERZNP_sub_140C0FEC0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140C0FEC0* p = self->data + self->count;
        ERZNP_sub_140C0FEC0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140C0FEC0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140C100E0 { unsigned long long raw[3]; };
void sub_140C100E0(TSGRz<ERZNP_sub_140C100E0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140C100E0* last = self->data + self->count;
        ERZNP_sub_140C100E0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140C100E0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140C100E0))) * static_cast<long long>(sizeof(ERZNP_sub_140C100E0));
            memmove(first, last, bytes);
            ERZNP_sub_140C100E0* new_end = reinterpret_cast<ERZNP_sub_140C100E0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140C100E0* nw = reinterpret_cast<ERZNP_sub_140C100E0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140C100E0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140C100E0* dst = nw;
            ERZNP_sub_140C100E0* src = self->data;
            ERZNP_sub_140C100E0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140C100E0* p = self->data + self->count;
        ERZNP_sub_140C100E0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140C100E0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140C12000 { unsigned int raw[3]; };
void sub_140C12000(TSGRz<ERZNP_sub_140C12000>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140C12000* last = self->data + self->count;
        ERZNP_sub_140C12000* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140C12000* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140C12000))) * static_cast<long long>(sizeof(ERZNP_sub_140C12000));
            memmove(first, last, bytes);
            ERZNP_sub_140C12000* new_end = reinterpret_cast<ERZNP_sub_140C12000*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140C12000* nw = reinterpret_cast<ERZNP_sub_140C12000*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140C12000), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140C12000* dst = nw;
            ERZNP_sub_140C12000* src = self->data;
            ERZNP_sub_140C12000* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140C12000* p = self->data + self->count;
        ERZNP_sub_140C12000* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140C12000)); }
        self->count = n;
    }
}
struct ERZNP_sub_140C12A50 { unsigned long long raw[3]; };
void sub_140C12A50(TSGRz<ERZNP_sub_140C12A50>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140C12A50* last = self->data + self->count;
        ERZNP_sub_140C12A50* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140C12A50* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140C12A50))) * static_cast<long long>(sizeof(ERZNP_sub_140C12A50));
            memmove(first, last, bytes);
            ERZNP_sub_140C12A50* new_end = reinterpret_cast<ERZNP_sub_140C12A50*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140C12A50* nw = reinterpret_cast<ERZNP_sub_140C12A50*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140C12A50), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140C12A50* dst = nw;
            ERZNP_sub_140C12A50* src = self->data;
            ERZNP_sub_140C12A50* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140C12A50* p = self->data + self->count;
        ERZNP_sub_140C12A50* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140C12A50)); }
        self->count = n;
    }
}
struct ERZNP_sub_140C139E0 { unsigned int raw[3]; };
void sub_140C139E0(TSGRz<ERZNP_sub_140C139E0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140C139E0* last = self->data + self->count;
        ERZNP_sub_140C139E0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140C139E0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140C139E0))) * static_cast<long long>(sizeof(ERZNP_sub_140C139E0));
            memmove(first, last, bytes);
            ERZNP_sub_140C139E0* new_end = reinterpret_cast<ERZNP_sub_140C139E0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140C139E0* nw = reinterpret_cast<ERZNP_sub_140C139E0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140C139E0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140C139E0* dst = nw;
            ERZNP_sub_140C139E0* src = self->data;
            ERZNP_sub_140C139E0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140C139E0* p = self->data + self->count;
        ERZNP_sub_140C139E0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140C139E0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140C142E0 { unsigned int raw[3]; };
void sub_140C142E0(TSGRz<ERZNP_sub_140C142E0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140C142E0* last = self->data + self->count;
        ERZNP_sub_140C142E0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140C142E0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140C142E0))) * static_cast<long long>(sizeof(ERZNP_sub_140C142E0));
            memmove(first, last, bytes);
            ERZNP_sub_140C142E0* new_end = reinterpret_cast<ERZNP_sub_140C142E0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140C142E0* nw = reinterpret_cast<ERZNP_sub_140C142E0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140C142E0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140C142E0* dst = nw;
            ERZNP_sub_140C142E0* src = self->data;
            ERZNP_sub_140C142E0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140C142E0* p = self->data + self->count;
        ERZNP_sub_140C142E0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140C142E0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140C1C6C0 { unsigned long long raw[3]; };
void sub_140C1C6C0(TSGRz<ERZNP_sub_140C1C6C0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140C1C6C0* last = self->data + self->count;
        ERZNP_sub_140C1C6C0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140C1C6C0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140C1C6C0))) * static_cast<long long>(sizeof(ERZNP_sub_140C1C6C0));
            memmove(first, last, bytes);
            ERZNP_sub_140C1C6C0* new_end = reinterpret_cast<ERZNP_sub_140C1C6C0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140C1C6C0* nw = reinterpret_cast<ERZNP_sub_140C1C6C0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140C1C6C0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140C1C6C0* dst = nw;
            ERZNP_sub_140C1C6C0* src = self->data;
            ERZNP_sub_140C1C6C0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140C1C6C0* p = self->data + self->count;
        ERZNP_sub_140C1C6C0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140C1C6C0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140C2BBB0 { unsigned int raw[3]; };
void sub_140C2BBB0(TSGRz<ERZNP_sub_140C2BBB0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140C2BBB0* last = self->data + self->count;
        ERZNP_sub_140C2BBB0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140C2BBB0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140C2BBB0))) * static_cast<long long>(sizeof(ERZNP_sub_140C2BBB0));
            memmove(first, last, bytes);
            ERZNP_sub_140C2BBB0* new_end = reinterpret_cast<ERZNP_sub_140C2BBB0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140C2BBB0* nw = reinterpret_cast<ERZNP_sub_140C2BBB0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140C2BBB0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140C2BBB0* dst = nw;
            ERZNP_sub_140C2BBB0* src = self->data;
            ERZNP_sub_140C2BBB0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140C2BBB0* p = self->data + self->count;
        ERZNP_sub_140C2BBB0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140C2BBB0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140C2C090 { unsigned long long raw[3]; };
void sub_140C2C090(TSGRz<ERZNP_sub_140C2C090>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140C2C090* last = self->data + self->count;
        ERZNP_sub_140C2C090* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140C2C090* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140C2C090))) * static_cast<long long>(sizeof(ERZNP_sub_140C2C090));
            memmove(first, last, bytes);
            ERZNP_sub_140C2C090* new_end = reinterpret_cast<ERZNP_sub_140C2C090*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140C2C090* nw = reinterpret_cast<ERZNP_sub_140C2C090*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140C2C090), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140C2C090* dst = nw;
            ERZNP_sub_140C2C090* src = self->data;
            ERZNP_sub_140C2C090* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140C2C090* p = self->data + self->count;
        ERZNP_sub_140C2C090* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140C2C090)); }
        self->count = n;
    }
}
struct ERZNP_sub_140C6EB30 { unsigned int raw[3]; };
void sub_140C6EB30(TSGRz<ERZNP_sub_140C6EB30>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140C6EB30* last = self->data + self->count;
        ERZNP_sub_140C6EB30* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140C6EB30* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140C6EB30))) * static_cast<long long>(sizeof(ERZNP_sub_140C6EB30));
            memmove(first, last, bytes);
            ERZNP_sub_140C6EB30* new_end = reinterpret_cast<ERZNP_sub_140C6EB30*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140C6EB30* nw = reinterpret_cast<ERZNP_sub_140C6EB30*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140C6EB30), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140C6EB30* dst = nw;
            ERZNP_sub_140C6EB30* src = self->data;
            ERZNP_sub_140C6EB30* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140C6EB30* p = self->data + self->count;
        ERZNP_sub_140C6EB30* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140C6EB30)); }
        self->count = n;
    }
}
struct ERZNP_sub_140C6F0D0 { unsigned int raw[5]; };
void sub_140C6F0D0(TSGRz<ERZNP_sub_140C6F0D0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140C6F0D0* last = self->data + self->count;
        ERZNP_sub_140C6F0D0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140C6F0D0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140C6F0D0))) * static_cast<long long>(sizeof(ERZNP_sub_140C6F0D0));
            memmove(first, last, bytes);
            ERZNP_sub_140C6F0D0* new_end = reinterpret_cast<ERZNP_sub_140C6F0D0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140C6F0D0* nw = reinterpret_cast<ERZNP_sub_140C6F0D0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140C6F0D0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140C6F0D0* dst = nw;
            ERZNP_sub_140C6F0D0* src = self->data;
            ERZNP_sub_140C6F0D0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140C6F0D0* p = self->data + self->count;
        ERZNP_sub_140C6F0D0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140C6F0D0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140C85A00 { unsigned long long raw[3]; };
void sub_140C85A00(TSGRz<ERZNP_sub_140C85A00>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140C85A00* last = self->data + self->count;
        ERZNP_sub_140C85A00* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140C85A00* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140C85A00))) * static_cast<long long>(sizeof(ERZNP_sub_140C85A00));
            memmove(first, last, bytes);
            ERZNP_sub_140C85A00* new_end = reinterpret_cast<ERZNP_sub_140C85A00*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140C85A00* nw = reinterpret_cast<ERZNP_sub_140C85A00*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140C85A00), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140C85A00* dst = nw;
            ERZNP_sub_140C85A00* src = self->data;
            ERZNP_sub_140C85A00* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140C85A00* p = self->data + self->count;
        ERZNP_sub_140C85A00* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140C85A00)); }
        self->count = n;
    }
}
struct ERZNP_sub_140C85E40 { unsigned long long raw[3]; };
void sub_140C85E40(TSGRz<ERZNP_sub_140C85E40>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140C85E40* last = self->data + self->count;
        ERZNP_sub_140C85E40* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140C85E40* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140C85E40))) * static_cast<long long>(sizeof(ERZNP_sub_140C85E40));
            memmove(first, last, bytes);
            ERZNP_sub_140C85E40* new_end = reinterpret_cast<ERZNP_sub_140C85E40*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140C85E40* nw = reinterpret_cast<ERZNP_sub_140C85E40*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140C85E40), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140C85E40* dst = nw;
            ERZNP_sub_140C85E40* src = self->data;
            ERZNP_sub_140C85E40* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140C85E40* p = self->data + self->count;
        ERZNP_sub_140C85E40* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140C85E40)); }
        self->count = n;
    }
}
struct ERZNP_sub_1424C0460 { unsigned int raw[5]; };
void sub_1424C0460(TSGRz<ERZNP_sub_1424C0460>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_1424C0460* last = self->data + self->count;
        ERZNP_sub_1424C0460* first = self->data + n;
        if (first != last) {
            ERZNP_sub_1424C0460* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_1424C0460))) * static_cast<long long>(sizeof(ERZNP_sub_1424C0460));
            memmove(first, last, bytes);
            ERZNP_sub_1424C0460* new_end = reinterpret_cast<ERZNP_sub_1424C0460*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_1424C0460* nw = reinterpret_cast<ERZNP_sub_1424C0460*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_1424C0460), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_1424C0460* dst = nw;
            ERZNP_sub_1424C0460* src = self->data;
            ERZNP_sub_1424C0460* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_1424C0460* p = self->data + self->count;
        ERZNP_sub_1424C0460* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_1424C0460)); }
        self->count = n;
    }
}
struct ERZNP_sub_1424C0680 { unsigned int raw[11]; };
void sub_1424C0680(TSGRz<ERZNP_sub_1424C0680>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_1424C0680* last = self->data + self->count;
        ERZNP_sub_1424C0680* first = self->data + n;
        if (first != last) {
            ERZNP_sub_1424C0680* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_1424C0680))) * static_cast<long long>(sizeof(ERZNP_sub_1424C0680));
            memmove(first, last, bytes);
            ERZNP_sub_1424C0680* new_end = reinterpret_cast<ERZNP_sub_1424C0680*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_1424C0680* nw = reinterpret_cast<ERZNP_sub_1424C0680*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_1424C0680), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_1424C0680* dst = nw;
            ERZNP_sub_1424C0680* src = self->data;
            ERZNP_sub_1424C0680* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_1424C0680* p = self->data + self->count;
        ERZNP_sub_1424C0680* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_1424C0680)); }
        self->count = n;
    }
}
struct ERZNP_sub_1424C0A60 { unsigned long long raw[3]; };
void sub_1424C0A60(TSGRz<ERZNP_sub_1424C0A60>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_1424C0A60* last = self->data + self->count;
        ERZNP_sub_1424C0A60* first = self->data + n;
        if (first != last) {
            ERZNP_sub_1424C0A60* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_1424C0A60))) * static_cast<long long>(sizeof(ERZNP_sub_1424C0A60));
            memmove(first, last, bytes);
            ERZNP_sub_1424C0A60* new_end = reinterpret_cast<ERZNP_sub_1424C0A60*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_1424C0A60* nw = reinterpret_cast<ERZNP_sub_1424C0A60*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_1424C0A60), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_1424C0A60* dst = nw;
            ERZNP_sub_1424C0A60* src = self->data;
            ERZNP_sub_1424C0A60* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_1424C0A60* p = self->data + self->count;
        ERZNP_sub_1424C0A60* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_1424C0A60)); }
        self->count = n;
    }
}
struct ERZNP_sub_1424C0C80 { unsigned long long raw[3]; };
void sub_1424C0C80(TSGRz<ERZNP_sub_1424C0C80>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_1424C0C80* last = self->data + self->count;
        ERZNP_sub_1424C0C80* first = self->data + n;
        if (first != last) {
            ERZNP_sub_1424C0C80* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_1424C0C80))) * static_cast<long long>(sizeof(ERZNP_sub_1424C0C80));
            memmove(first, last, bytes);
            ERZNP_sub_1424C0C80* new_end = reinterpret_cast<ERZNP_sub_1424C0C80*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_1424C0C80* nw = reinterpret_cast<ERZNP_sub_1424C0C80*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_1424C0C80), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_1424C0C80* dst = nw;
            ERZNP_sub_1424C0C80* src = self->data;
            ERZNP_sub_1424C0C80* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_1424C0C80* p = self->data + self->count;
        ERZNP_sub_1424C0C80* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_1424C0C80)); }
        self->count = n;
    }
}
struct ERZNP_sub_142501DE0 { unsigned int raw[3]; };
void sub_142501DE0(TSGRz<ERZNP_sub_142501DE0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_142501DE0* last = self->data + self->count;
        ERZNP_sub_142501DE0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_142501DE0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_142501DE0))) * static_cast<long long>(sizeof(ERZNP_sub_142501DE0));
            memmove(first, last, bytes);
            ERZNP_sub_142501DE0* new_end = reinterpret_cast<ERZNP_sub_142501DE0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_142501DE0* nw = reinterpret_cast<ERZNP_sub_142501DE0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_142501DE0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_142501DE0* dst = nw;
            ERZNP_sub_142501DE0* src = self->data;
            ERZNP_sub_142501DE0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_142501DE0* p = self->data + self->count;
        ERZNP_sub_142501DE0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_142501DE0)); }
        self->count = n;
    }
}
struct ERZNP_sub_142501FF0 { unsigned long long raw[3]; };
void sub_142501FF0(TSGRz<ERZNP_sub_142501FF0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_142501FF0* last = self->data + self->count;
        ERZNP_sub_142501FF0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_142501FF0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_142501FF0))) * static_cast<long long>(sizeof(ERZNP_sub_142501FF0));
            memmove(first, last, bytes);
            ERZNP_sub_142501FF0* new_end = reinterpret_cast<ERZNP_sub_142501FF0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_142501FF0* nw = reinterpret_cast<ERZNP_sub_142501FF0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_142501FF0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_142501FF0* dst = nw;
            ERZNP_sub_142501FF0* src = self->data;
            ERZNP_sub_142501FF0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_142501FF0* p = self->data + self->count;
        ERZNP_sub_142501FF0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_142501FF0)); }
        self->count = n;
    }
}
struct ERZNP_sub_140BCCA50 { unsigned long long raw[130]; };
void sub_140BCCA50(TSGRz<ERZNP_sub_140BCCA50>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140BCCA50* last = self->data + self->count;
        ERZNP_sub_140BCCA50* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140BCCA50* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140BCCA50))) * static_cast<long long>(sizeof(ERZNP_sub_140BCCA50));
            memmove(first, last, bytes);
            ERZNP_sub_140BCCA50* new_end = reinterpret_cast<ERZNP_sub_140BCCA50*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140BCCA50* nw = reinterpret_cast<ERZNP_sub_140BCCA50*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140BCCA50), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140BCCA50* dst = nw;
            ERZNP_sub_140BCCA50* src = self->data;
            ERZNP_sub_140BCCA50* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140BCCA50* p = self->data + self->count;
        ERZNP_sub_140BCCA50* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140BCCA50)); }
        self->count = n;
    }
}
struct ERZNP_sub_140BCDAC0 { unsigned long long raw[33]; };
void sub_140BCDAC0(TSGRz<ERZNP_sub_140BCDAC0>* self, unsigned long long n) {
    if (n < self->count) {
        ERZNP_sub_140BCDAC0* last = self->data + self->count;
        ERZNP_sub_140BCDAC0* first = self->data + n;
        if (first != last) {
            ERZNP_sub_140BCDAC0* end = self->data + self->count;
            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));
            bytes = (bytes / static_cast<long long>(sizeof(ERZNP_sub_140BCDAC0))) * static_cast<long long>(sizeof(ERZNP_sub_140BCDAC0));
            memmove(first, last, bytes);
            ERZNP_sub_140BCDAC0* new_end = reinterpret_cast<ERZNP_sub_140BCDAC0*>(reinterpret_cast<unsigned char*>(first) + bytes);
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
            ERZNP_sub_140BCDAC0* nw = reinterpret_cast<ERZNP_sub_140BCDAC0*>(s_mem_alloc_rz(nc * sizeof(ERZNP_sub_140BCDAC0), 11, g_tsgrz_file, h, -6, 0));
            ERZNP_sub_140BCDAC0* dst = nw;
            ERZNP_sub_140BCDAC0* src = self->data;
            ERZNP_sub_140BCDAC0* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        ERZNP_sub_140BCDAC0* p = self->data + self->count;
        ERZNP_sub_140BCDAC0* end = self->data + n;
        for (; p != end; ++p) { if (p) memset(p, 0, sizeof(ERZNP_sub_140BCDAC0)); }
        self->count = n;
    }
}

// match: 0x140299E20 (406 bytes, TSGrowableArray<uint8_t>::Resize)
void sub_140299E20(TSGRz<unsigned char>* self, unsigned long long n) {
    if (n < self->count) {
        unsigned char* last = self->data + self->count;
        unsigned char* first = self->data + n;
        if (first != last) {
            unsigned char* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(end - last);
            memmove(first, last, bytes);
            self->count = static_cast<unsigned long long>((first + bytes) - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            unsigned char* nw = reinterpret_cast<unsigned char*>(s_mem_alloc_rz(nc, 11, g_tsgrz_file, h, -6, 0));
            unsigned char* dst = nw;
            unsigned char* src = self->data;
            unsigned char* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        unsigned char* p = self->data + self->count;
        unsigned char* end = self->data + n;
        memset(p, 0, static_cast<unsigned long long>(end - p));
        self->count = n;
    }
}

// match: 0x1402B5EA0 (406 bytes, TSGrowableArray<uint8_t>::Resize)
void sub_1402B5EA0(TSGRz<unsigned char>* self, unsigned long long n) {
    if (n < self->count) {
        unsigned char* last = self->data + self->count;
        unsigned char* first = self->data + n;
        if (first != last) {
            unsigned char* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(end - last);
            memmove(first, last, bytes);
            self->count = static_cast<unsigned long long>((first + bytes) - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            unsigned char* nw = reinterpret_cast<unsigned char*>(s_mem_alloc_rz(nc, 11, g_tsgrz_file, h, -6, 0));
            unsigned char* dst = nw;
            unsigned char* src = self->data;
            unsigned char* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        unsigned char* p = self->data + self->count;
        unsigned char* end = self->data + n;
        memset(p, 0, static_cast<unsigned long long>(end - p));
        self->count = n;
    }
}

// match: 0x1403EFEE0 (406 bytes, TSGrowableArray<uint8_t>::Resize)
void sub_1403EFEE0(TSGRz<unsigned char>* self, unsigned long long n) {
    if (n < self->count) {
        unsigned char* last = self->data + self->count;
        unsigned char* first = self->data + n;
        if (first != last) {
            unsigned char* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(end - last);
            memmove(first, last, bytes);
            self->count = static_cast<unsigned long long>((first + bytes) - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            unsigned char* nw = reinterpret_cast<unsigned char*>(s_mem_alloc_rz(nc, 11, g_tsgrz_file, h, -6, 0));
            unsigned char* dst = nw;
            unsigned char* src = self->data;
            unsigned char* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        unsigned char* p = self->data + self->count;
        unsigned char* end = self->data + n;
        memset(p, 0, static_cast<unsigned long long>(end - p));
        self->count = n;
    }
}

// match: 0x140B714C0 (406 bytes, TSGrowableArray<uint8_t>::Resize)
void sub_140B714C0(TSGRz<unsigned char>* self, unsigned long long n) {
    if (n < self->count) {
        unsigned char* last = self->data + self->count;
        unsigned char* first = self->data + n;
        if (first != last) {
            unsigned char* end = self->data + self->count;
            unsigned long long bytes = static_cast<unsigned long long>(end - last);
            memmove(first, last, bytes);
            self->count = static_cast<unsigned long long>((first + bytes) - self->data);
        }
        return;
    }
    if (n > self->count) {
        if (n > self->cap) {
            unsigned long long nc = self->cap + (self->cap >> 1);
            if (nc < n) nc = n;
            self->cap = nc;
            unsigned int h = fnv1a_rz(g_tsgrz_file);
            unsigned char* nw = reinterpret_cast<unsigned char*>(s_mem_alloc_rz(nc, 11, g_tsgrz_file, h, -6, 0));
            unsigned char* dst = nw;
            unsigned char* src = self->data;
            unsigned char* end = src + self->count;
            while (src != end) { *dst = *src; ++dst; ++src; }
            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);
            self->data = nw;
            self->borrowed = 0;
        }
        unsigned char* p = self->data + self->count;
        unsigned char* end = self->data + n;
        memset(p, 0, static_cast<unsigned long long>(end - p));
        self->count = n;
    }
}
} // namespace wow
