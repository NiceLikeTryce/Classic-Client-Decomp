
namespace wow {
extern const char g_tsgg_file[];
extern void* s_mem_alloc_g(unsigned long long bytes, unsigned int align, const char* file, unsigned int hash, int line, unsigned int flags);
static __forceinline unsigned int fnv1a_g(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) { h = (c ^ h) * 0x1000193u; }
    return h;
}
struct TSGGrow {
    void* data;
    unsigned long long count;
    unsigned long long cap : 63;
    unsigned long long borrowed : 1;
};
}

namespace wow {
void* sub_140221740(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x30ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_140445080(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x30ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_1404708D0(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x8ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_14049A580(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x8ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_14049A630(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x8ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_1404C1360(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x8ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_140602780(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x8ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_140857EE0(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x1ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_140859C70(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x10ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_1409460D0(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x18ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_14096AAC0(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x8ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_14097BDB0(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x18ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_1410ED5B0(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x8ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_1411BED70(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x10ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_141439170(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x8ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_141761870(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x28ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_141820990(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x20ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_1418A35E0(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x8ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_141BE62A0(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x98ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_141BEF790(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x20ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_141F66C50(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x28ull, 11, g_tsgg_file, h, -6, 0);
}
void* sub_141F89920(TSGGrow* self, unsigned long long min_cap) {
    unsigned long long nc = self->cap + (self->cap >> 1);
    if (nc < min_cap) nc = min_cap;
    self->cap = nc;
    unsigned int h = fnv1a_g(g_tsgg_file);
    return s_mem_alloc_g(nc * 0x1ull, 11, g_tsgg_file, h, -6, 0);
}
} // namespace wow
