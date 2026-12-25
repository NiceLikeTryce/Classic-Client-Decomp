namespace wow {
extern const char g_svsd_file[];
void svsd_free4(void* ptr, const char* file, int line, unsigned int flags);
void svsd_del(void* ptr, unsigned int sz);
void svsd_dtor(void* obj);
struct SvsdEmpty {};
template <int N> struct SvsdB { unsigned char b[N]; };

template <int N>
void svsd_destroy_range(SvsdB<N>* first, SvsdB<N>* last, SvsdEmpty tag);

struct SvsdVec {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};

void* svsd_v0(char* self, unsigned int flags) {
    svsd_dtor(self + 0x38);
    { SvsdVec* v = reinterpret_cast<SvsdVec*>(self + 0x10); if (!v->is_inline) svsd_free4(v->data, g_svsd_file, -6, 0); }
    if (flags & 1u) svsd_del(self, 0xe8u);
    return self;
}
void* svsd_v1(char* self, unsigned int flags) {
    svsd_dtor(self + 0x40);
    { SvsdVec* v = reinterpret_cast<SvsdVec*>(self + 0x10); if (!v->is_inline) svsd_free4(v->data, g_svsd_file, -6, 0); }
    if (flags & 1u) svsd_del(self, 0x58u);
    return self;
}
void* svsd_v2(char* self, unsigned int flags) {
    svsd_dtor(self + 0x90);
    svsd_dtor(self + 0x68);
    { SvsdVec* v = reinterpret_cast<SvsdVec*>(self + 0x38); if (!v->is_inline) svsd_free4(v->data, g_svsd_file, -6, 0); }
    { SvsdVec* v = reinterpret_cast<SvsdVec*>(self + 0x10); if (!v->is_inline) svsd_free4(v->data, g_svsd_file, -6, 0); }
    if (flags & 1u) svsd_del(self, 0xa0u);
    return self;
}
} // namespace wow
