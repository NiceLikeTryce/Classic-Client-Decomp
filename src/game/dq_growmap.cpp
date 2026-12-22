
extern "C" void* memmove(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
namespace wow {
extern const char g_dq_file[];
extern void* s_mem_alloc_d(unsigned long long bytes, unsigned int align, const char* file, unsigned int hash, int line, unsigned int flags);
extern void s_mem_free_d(void* p, const char* file, int line, unsigned int flags);
static __forceinline unsigned int fnv1a_g(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) { h = (c ^ h) * 0x1000193u; }
    return h;
}
struct DqMap {
    void** map;
    unsigned long long map_size;
    unsigned long long myoff;
};

// match: 0x1403E9650 (318 bytes, DequeMap::Grow blk=8)

void sub_1403E9650(DqMap* self) {
    unsigned long long old_sz = self->map_size;
    unsigned long long new_sz;
    if (old_sz != 0) {
        new_sz = old_sz;
        while (new_sz < old_sz + 1) new_sz <<= 1;
    } else {
        new_sz = 8;
    }
    unsigned int h = fnv1a_g(g_dq_file);
    void** new_map = static_cast<void**>(s_mem_alloc_d(new_sz * 8, 11, g_dq_file, h, -6, 0));
    unsigned long long off = (self->myoff / 8) & (self->map_size - 1);
    memmove(new_map, self->map + off, (self->map_size - off) * 8);
    memmove(new_map + (self->map_size - off), self->map, off * 8);
    memset(new_map + self->map_size, 0, (new_sz - self->map_size) * 8);
    s_mem_free_d(self->map, g_dq_file, -6, 0);
    self->myoff %= 8;
    self->map = new_map;
    self->map_size = new_sz;
}

// match: 0x140466E50 (318 bytes, DequeMap::Grow blk=8)

void sub_140466E50(DqMap* self) {
    unsigned long long old_sz = self->map_size;
    unsigned long long new_sz;
    if (old_sz != 0) {
        new_sz = old_sz;
        while (new_sz < old_sz + 1) new_sz <<= 1;
    } else {
        new_sz = 8;
    }
    unsigned int h = fnv1a_g(g_dq_file);
    void** new_map = static_cast<void**>(s_mem_alloc_d(new_sz * 8, 11, g_dq_file, h, -6, 0));
    unsigned long long off = (self->myoff / 8) & (self->map_size - 1);
    memmove(new_map, self->map + off, (self->map_size - off) * 8);
    memmove(new_map + (self->map_size - off), self->map, off * 8);
    memset(new_map + self->map_size, 0, (new_sz - self->map_size) * 8);
    s_mem_free_d(self->map, g_dq_file, -6, 0);
    self->myoff %= 8;
    self->map = new_map;
    self->map_size = new_sz;
}

// match: 0x140470650 (318 bytes, DequeMap::Grow blk=4)

void sub_140470650(DqMap* self) {
    unsigned long long old_sz = self->map_size;
    unsigned long long new_sz;
    if (old_sz != 0) {
        new_sz = old_sz;
        while (new_sz < old_sz + 1) new_sz <<= 1;
    } else {
        new_sz = 8;
    }
    unsigned int h = fnv1a_g(g_dq_file);
    void** new_map = static_cast<void**>(s_mem_alloc_d(new_sz * 8, 11, g_dq_file, h, -6, 0));
    unsigned long long off = (self->myoff / 4) & (self->map_size - 1);
    memmove(new_map, self->map + off, (self->map_size - off) * 8);
    memmove(new_map + (self->map_size - off), self->map, off * 8);
    memset(new_map + self->map_size, 0, (new_sz - self->map_size) * 8);
    s_mem_free_d(self->map, g_dq_file, -6, 0);
    self->myoff %= 4;
    self->map = new_map;
    self->map_size = new_sz;
}

// match: 0x140470790 (318 bytes, DequeMap::Grow blk=16)

void sub_140470790(DqMap* self) {
    unsigned long long old_sz = self->map_size;
    unsigned long long new_sz;
    if (old_sz != 0) {
        new_sz = old_sz;
        while (new_sz < old_sz + 1) new_sz <<= 1;
    } else {
        new_sz = 8;
    }
    unsigned int h = fnv1a_g(g_dq_file);
    void** new_map = static_cast<void**>(s_mem_alloc_d(new_sz * 8, 11, g_dq_file, h, -6, 0));
    unsigned long long off = (self->myoff / 16) & (self->map_size - 1);
    memmove(new_map, self->map + off, (self->map_size - off) * 8);
    memmove(new_map + (self->map_size - off), self->map, off * 8);
    memset(new_map + self->map_size, 0, (new_sz - self->map_size) * 8);
    s_mem_free_d(self->map, g_dq_file, -6, 0);
    self->myoff %= 16;
    self->map = new_map;
    self->map_size = new_sz;
}

// match: 0x14061BCC0 (318 bytes, DequeMap::Grow blk=8)

void sub_14061BCC0(DqMap* self) {
    unsigned long long old_sz = self->map_size;
    unsigned long long new_sz;
    if (old_sz != 0) {
        new_sz = old_sz;
        while (new_sz < old_sz + 1) new_sz <<= 1;
    } else {
        new_sz = 8;
    }
    unsigned int h = fnv1a_g(g_dq_file);
    void** new_map = static_cast<void**>(s_mem_alloc_d(new_sz * 8, 11, g_dq_file, h, -6, 0));
    unsigned long long off = (self->myoff / 8) & (self->map_size - 1);
    memmove(new_map, self->map + off, (self->map_size - off) * 8);
    memmove(new_map + (self->map_size - off), self->map, off * 8);
    memset(new_map + self->map_size, 0, (new_sz - self->map_size) * 8);
    s_mem_free_d(self->map, g_dq_file, -6, 0);
    self->myoff %= 8;
    self->map = new_map;
    self->map_size = new_sz;
}

} // namespace wow
