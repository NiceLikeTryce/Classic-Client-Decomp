namespace wow {
extern const char g_svsd2_file[];
extern void* const g_svsd2_vtbl0[];
extern void* const g_svsd2_vtbl1[];
void svsd2_free4(void* ptr, const char* file, int line, unsigned int flags);
void svsd2_del(void* ptr, unsigned int sz);
void svsd2_dtor(void* obj);
void svsd2_dtor_p(void* ptr);
struct Svsd2Empty {};
template <int N> struct Svsd2B { unsigned char b[N]; };
template <int N> void svsd2_destroy_range(Svsd2B<N>* first, Svsd2B<N>* last, Svsd2Empty tag);

struct Svsd2Vec {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};

void* svsd2_v0(char* self, unsigned int flags) {
    svsd2_dtor(self + 0x40);
    *reinterpret_cast<void* const**>(self) = g_svsd2_vtbl1;
    { Svsd2Vec* v = reinterpret_cast<Svsd2Vec*>(self + 0x8); if (!v->is_inline) svsd2_free4(v->data, g_svsd2_file, -6, 0); }
    if (flags & 1u) svsd2_del(self, 0x60u);
    return self;
}
void* svsd2_v1(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd2_vtbl0;
    { Svsd2Vec* v = reinterpret_cast<Svsd2Vec*>(self + 0x8); if (!v->is_inline) svsd2_free4(v->data, g_svsd2_file, -6, 0); }
    if (flags & 1u) svsd2_del(self, 0x40u);
    return self;
}
void* svsd2_v2(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd2_vtbl0;
    { Svsd2Vec* v = reinterpret_cast<Svsd2Vec*>(self + 0x8); if (!v->is_inline) svsd2_free4(v->data, g_svsd2_file, -6, 0); }
    if (flags & 1u) svsd2_del(self, 0x48u);
    return self;
}
void* svsd2_v3(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd2_vtbl0;
    { Svsd2Vec* v = reinterpret_cast<Svsd2Vec*>(self + 0x8); if (!v->is_inline) svsd2_free4(v->data, g_svsd2_file, -6, 0); }
    if (flags & 1u) svsd2_del(self, 0x60u);
    return self;
}
void* svsd2_v4(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd2_vtbl0;
    { Svsd2Vec* v = reinterpret_cast<Svsd2Vec*>(self + 0x8); if (!v->is_inline) svsd2_free4(v->data, g_svsd2_file, -6, 0); }
    svsd2_dtor(self + 0x0);
    if (flags & 1u) svsd2_del(self, 0x38u);
    return self;
}
void* svsd2_v5(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd2_vtbl0;
    { Svsd2Vec* v = reinterpret_cast<Svsd2Vec*>(self + 0x8); if (!v->is_inline) svsd2_free4(v->data, g_svsd2_file, -6, 0); }
    svsd2_dtor(self + 0x0);
    if (flags & 1u) svsd2_del(self, 0x40u);
    return self;
}
void* svsd2_v6(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd2_vtbl0;
    { Svsd2Vec* v = reinterpret_cast<Svsd2Vec*>(self + 0x8); if (!v->is_inline) svsd2_free4(v->data, g_svsd2_file, -6, 0); }
    svsd2_dtor(self + 0x0);
    if (flags & 1u) svsd2_del(self, 0x48u);
    return self;
}
void* svsd2_v7(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd2_vtbl0;
    { Svsd2Vec* v = reinterpret_cast<Svsd2Vec*>(self + 0x10); if (!v->is_inline) svsd2_free4(v->data, g_svsd2_file, -6, 0); }
    *reinterpret_cast<void* const**>(self) = g_svsd2_vtbl1;
    if (flags & 1u) svsd2_del(self, 0x38u);
    return self;
}
void* svsd2_v8(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd2_vtbl0;
    { Svsd2Vec* v = reinterpret_cast<Svsd2Vec*>(self + 0x30); if (!v->is_inline) svsd2_free4(v->data, g_svsd2_file, -6, 0); }
    { Svsd2Vec* v = reinterpret_cast<Svsd2Vec*>(self + 0x8); if (!v->is_inline) svsd2_free4(v->data, g_svsd2_file, -6, 0); }
    *reinterpret_cast<void* const**>(self) = g_svsd2_vtbl1;
    if (flags & 1u) svsd2_del(self, 0x58u);
    return self;
}
void* svsd2_v9(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd2_vtbl0;
    { Svsd2Vec* v = reinterpret_cast<Svsd2Vec*>(self + 0x40); if (!v->is_inline) svsd2_free4(v->data, g_svsd2_file, -6, 0); }
    svsd2_dtor(self + 0x0);
    if (flags & 1u) svsd2_del(self, 0x68u);
    return self;
}
void* svsd2_v10(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd2_vtbl0;
    { Svsd2Vec* v = reinterpret_cast<Svsd2Vec*>(self + 0x238); if (!v->is_inline) svsd2_free4(v->data, g_svsd2_file, -6, 0); }
    svsd2_dtor(self + 0x0);
    if (flags & 1u) svsd2_del(self, 0x278u);
    return self;
}
} // namespace wow
