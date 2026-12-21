namespace wow {
struct Empty {};
struct VTagInfo {
    unsigned long long sz;
    unsigned long long align;
    bool is_movable;
};
struct VTagVt {
    void (*dtor)(void*, int);
    void (*f8)(void*);
    void (*info)(void*, VTagInfo*);
    void (*move_to)(void*, void*);
};
extern const char g_vf_file[];
extern void* vf_alloc(unsigned long long sz, unsigned int align, const char* file, int flags, int line, int z);
extern void vf_free(void* p, const char* file, int line, int flags);
struct VTag {
    unsigned long long raw;
    unsigned char buf[0x20];
    bool is_heap() const { return (raw & 1) != 0; }
    void* ptr() { return is_heap() ? reinterpret_cast<void*>(raw & ~1ull) : this; }
};
extern void vf_destroy_range(VTag* beg, VTag* end, Empty e);
struct VVec {
    VTag* data;
    unsigned long long count;
    long long cap;
};
static __forceinline void move_tag(VTag* src, VTag* dst) {
    if (!dst) return;
    dst->raw = 1;
    void* p = src->ptr();
    if (!p) return;
    VTagInfo info;
    (*reinterpret_cast<VTagVt**>(p))->info(p, &info);
    if (!info.is_movable || ((info.sz > 0x28 || info.align > 8) && src->is_heap())) {
        dst->raw = reinterpret_cast<unsigned long long>(src->ptr()) | 1;
        src->raw = 1;
        return;
    }
    void* dp;
    if (info.sz <= 0x28 && info.align <= 8) {
        dp = dst;
    } else {
        dp = vf_alloc(info.sz, 0xb, nullptr, 0, -6, 0);
        if (dp != dst) dst->raw = reinterpret_cast<unsigned long long>(dp) | 1;
    }
    (*reinterpret_cast<VTagVt**>(p))->move_to(p, dp);
    void* old = src->ptr();
    if (old) {
        (*reinterpret_cast<VTagVt**>(old))->dtor(old, 0);
        if (src->is_heap()) vf_free(reinterpret_cast<void*>(src->raw & ~1ull), nullptr, -6, 0);
        src->raw = 1;
    }
}
}

namespace wow {
void sub_14022AF50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140710DB0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140711740(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407126A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140712DF0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140713520(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140713C50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140714620(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140714D50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140715480(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140715BB0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407162E0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140716CC0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140717BE0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407185A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140718DF0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140719AE0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14071A210(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14071A940(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14071B070(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14071B7A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14071BED0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14071C600(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14071CD30(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14071D460(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14071DB90(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14071EBD0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14071F300(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14071FA30(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407203A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140720AD0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140721A20(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140722150(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140722880(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140722FB0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407236E0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140724230(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140724960(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140725090(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407257C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140725EF0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407267D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140726F00(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140727840(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140727F70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407286A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140728DD0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140729500(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140729E60(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14072A590(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14072ACC0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14072B3F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14072BB20(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14072C250(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14072C9A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14072D6A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14072E530(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14072F230(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407300C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140730DC0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140731930(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140732060(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140732790(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140732EC0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140733A30(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140734310(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140734A40(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140735170(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140735A50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407366A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140736DD0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140737500(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140737E60(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140738590(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140738CC0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407393F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140739B20(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14073A250(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14073A980(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14073B0B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14073BC20(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14073C350(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14073CA80(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14073D1B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14073D8E0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14073E010(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14073E740(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14073EE70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14073F5A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14073FCD0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140740400(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140740D60(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140741490(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140741E70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407425A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140742F70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407436A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140743DD0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140744500(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140744C30(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140745360(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140745A90(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140746410(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140746B40(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140747270(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407479A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140748180(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407488B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140748FE0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140749730(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140749E60(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14074A590(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14074ACC0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14074B3F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14074BB20(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14074C250(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14074C980(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14074D0B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14074D7E0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14074DF10(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14074E640(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14074ED70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14074F4A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14074FBD0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140750320(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140750C90(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140751650(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140751D80(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407524B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407531B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407538E0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140754010(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140754740(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140754E70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407555A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140756160(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140756890(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140756FC0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407576F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140758200(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140758930(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140759060(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140759790(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140759EC0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14075A5F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14075AD20(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14075B870(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14075BFA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14075D040(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14075D770(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14075DEA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14075E5D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14075ED00(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14075F430(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14075FB60(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140760290(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140760E00(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140761530(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140761C60(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140762390(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140762AC0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407631F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140763920(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140764220(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140764950(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140765230(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140765BF0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140766320(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140766A50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140767180(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407678D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140768250(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140768980(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407690B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407697E0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14076A360(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14076AA90(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14076B1C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14076B8F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14076C020(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14076CC10(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14076D340(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14076E670(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14076EDA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14076F4D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140770040(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140770770(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140771130(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140771860(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140771F90(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407726C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140772DF0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407736E0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140773E10(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140774540(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140774C70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407753C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140775AF0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140776220(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140776D90(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407774C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140777BF0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140778320(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140778A50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140779180(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407798B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14077A000(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14077A730(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14077AE60(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14077B590(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14077BCC0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14077C3F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14077CB20(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14077D250(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14077D980(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14077E0B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14077E7E0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14077EF10(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14077F640(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14077FD70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407804A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140780BF0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140781320(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140781A50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140782410(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140782B60(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140783510(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140783C40(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140784520(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140784C50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407859A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407860D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140786820(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140786F50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140787E60(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140788A30(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140789160(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140789890(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140789FC0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14078A710(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14078AE40(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14078B570(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14078BCC0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14078C8A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14078D270(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14078D9A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14078E0D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14078E800(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14078EF50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14078F680(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14078FDB0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407908E0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407915E0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140791D10(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140792440(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140792B70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407932A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407939F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407942F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140794A40(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140795170(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407958A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140795FD0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407969A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407970D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140797800(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140798370(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140798AA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407991D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140799900(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14079A030(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14079A760(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14079AE90(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14079B5C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14079BF40(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14079C670(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14079CF50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14079D680(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14079DDB0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14079E4E0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14079EC10(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14079F340(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14079FA70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407A0440(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407A0B90(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407A12C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407A19F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407A2120(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407A2850(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407A2F80(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407A36D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407A3E00(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407A4530(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407A4C60(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407A5740(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407A6030(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407A6760(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407A6E90(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407A75C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407A7CF0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407A8420(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407A8B50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407A9280(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407AA1E0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407AA910(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407ABCB0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407AC7C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407ACEF0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407AD7D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407AE1A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407AEB50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407AF280(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407AF9B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407B0290(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407B09C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407B10F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407B1820(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407B1F50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407B26A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407B2DD0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407B3CA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407B43D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407B4B00(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407B5230(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407B5960(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407B6450(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407B6B80(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407B78D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407B8000(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407B8730(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407B8E60(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407B9820(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407B9F50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407BA680(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407BADB0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407BB4E0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407BBC30(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407BC360(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407BCA90(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407BD450(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407BDB80(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407BE2B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407BEDA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407BF700(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C0080(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C07B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C0EE0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C1610(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C1D40(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C2470(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C2BA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C32D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C3A00(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C4130(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C4860(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C4F90(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C56C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C5E10(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C6540(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C6C70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C7460(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C7C30(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C8360(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C8A90(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C91C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407C98F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407CA2B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407CA9E0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407CB110(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407CBA70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407CC1A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407CC8D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407CD490(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407CDE50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407CE580(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407CEE60(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407CF5B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407CFE80(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407D05B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407D0CE0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407D1410(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407D1B40(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407D2270(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407D29A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407D3BA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407D4690(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407D4DC0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407D5510(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407D5C40(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407D6390(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407D6AE0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407D7210(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407D7940(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407D8070(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407D87A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407D8ED0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407D9620(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407D9D50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407DA630(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407DAD60(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407DB490(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407DBBC0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407DC2F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407DCC70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407DD3A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407DDAD0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407DE200(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407DE930(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407DF300(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407DFA30(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407E0160(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407E0890(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407E1250(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407E1980(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407E20B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407E2800(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407E3560(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407E3C90(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407E43C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407E4AF0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407E5AA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407E6270(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407E69A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407E70D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407E7A90(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407E81C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407E8AA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407E91D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407E9D00(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407EAAB0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407EB1E0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407EB910(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407EC040(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407EC770(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407ECEA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407ED5D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407EE450(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407EEB80(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407EF530(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407EFC60(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407F03B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407F0AE0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407F1210(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407F1D40(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407F2680(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407F3030(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407F3760(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407F3E90(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407F45C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407F4CF0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407F5420(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407F5B50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407F6280(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407F69B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407F7520(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407F7C50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407F8380(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407F8AB0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407F91E0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407F9D50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407FA880(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407FAFD0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407FB700(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407FBE30(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407FCB90(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407FD2C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407FD9F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407FE120(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407FE850(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407FEF80(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1407FF6B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408001D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140800900(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140801030(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408019B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140802290(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408029C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140803530(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140803E70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408045A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140804D10(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140805440(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140805B70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408062A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408069F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140807120(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140807870(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140807FA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408086D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140808E00(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140809910(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14080A7F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14080AF20(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14080B8A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14080BFD0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14080C700(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14080D060(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14080D790(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14080DEC0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14080E5F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14080ED20(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14080F890(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14080FFC0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408106F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140810E20(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140811570(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140811F30(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140812660(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140812D90(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408136D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140813FB0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140814700(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140814E30(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140815580(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408160A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408167D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140816F00(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408178C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140817FF0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140818720(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140818E50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140819580(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14081A0F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14081A820(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14081AF50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14081B680(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14081BDB0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14081C710(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14081CE60(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14081DBA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14081E2D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14081EA00(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14081F2E0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14081FA10(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140820140(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140820870(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140820FA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140821CE0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140822850(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140822F80(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408236B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140823DE0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140824890(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140824FC0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408256F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140825E40(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140826570(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140826CA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408273D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140827D30(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140828BA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408292D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140829C80(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14082A3B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14082AEE0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14082B610(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14082BD40(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14082C470(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14082CBA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14082D2D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14082E130(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14082E860(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14082F340(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14082FA70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408305F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140830D20(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140831BC0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140832590(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140832CC0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140833830(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140833F80(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408346B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140835030(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140835760(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140836140(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140836B10(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140837250(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140837980(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408380B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408387E0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140838F10(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140839A80(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14083A360(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14083AA90(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14083BB70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14083C2A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14083CD80(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14083D650(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14083E030(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14083E780(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14083EEB0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14083F600(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408400E0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140840810(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140840F40(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140841670(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140841DA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408424D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140842C00(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140843330(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140843A60(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140844190(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408448C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140844FF0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140845720(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140845E50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140846580(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140846CD0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140847400(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140847B30(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140848260(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140848990(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408490C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140849A40(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14084A170(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14084A8A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14084AFD0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14084BB40(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14084C290(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14084C9C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14084D0F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14084D820(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14084DF50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14084E680(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14084EDB0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140888800(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140888F30(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140889660(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140889D90(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14088A670(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14088ADA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14088B4D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14088BC00(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14088C330(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14088CA60(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14088D190(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14088D8C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14088DFF0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14088E720(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14088EE50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14088F7B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14088FEE0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408908B0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140891190(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140891B10(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140892240(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140892F10(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140893640(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140893D70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408944A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140894E00(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140895530(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140895E90(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408965C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140896D10(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140897670(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140897DA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408984D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140898C00(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140899330(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_140899A60(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14089A190(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14089A8C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14089AFF0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14089B740(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14089BE70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14089C5A0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14089CCD0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14089D400(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14089DFC0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14089E6F0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14089EE20(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14089F910(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408A0040(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408A0770(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408A1640(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408A1D70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408A2960(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408A3090(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408A37C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408A3EF0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408A4620(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408A4D50(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1408A58C0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1418EB730(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_142384870(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_142384FA0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1423856D0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_142385E00(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_142386530(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_142386C60(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_142387620(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_142387D70(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_1423888E0(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_142389010(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
void sub_14258F210(VVec* self, VTag* dst) {
    VTag* beg = self->data;
    VTag* end = beg + self->count;
    while (beg != end) {
        move_tag(beg, dst);
        ++dst;
        ++beg;
    }
    Empty e;
    vf_destroy_range(self->data, self->data + self->count, e);
    if (self->cap >= 0) {
        vf_free(self->data, g_vf_file, -6, 0);
        self->data = nullptr;
    }
}
} // namespace wow
