#include <intrin.h>
namespace wow {
extern const char g_svsd3_file[];
extern void* const g_svsd3_vtbl0[];
extern void* const g_svsd3_vtbl1[];
void svsd3_free4(void* ptr, const char* file, int line, unsigned int flags);
void svsd3_del(void* ptr, unsigned int sz);
void svsd3_dtor(void* obj);
struct Svsd3Empty {};
template <int N> struct Svsd3B { unsigned char b[N]; };
template <int N> void svsd3_destroy_range(Svsd3B<N>* first, Svsd3B<N>* last, Svsd3Empty tag);

struct Svsd3Ref {
    virtual ~Svsd3Ref() = default;
    unsigned char pad[8];
    volatile long refcnt;
};

struct Svsd3Vec {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};

void* svsd3_v0(char* self, unsigned int flags) {
    *reinterpret_cast<void* const**>(self) = g_svsd3_vtbl0;
    { Svsd3Vec* v = reinterpret_cast<Svsd3Vec*>(self + 0x28); if (!v->is_inline) svsd3_free4(v->data, g_svsd3_file, -6, 0); }
    { Svsd3Ref* r = *reinterpret_cast<Svsd3Ref**>(self + 0x20); if (r) delete r; }
    svsd3_dtor(self + 0x8);
    *reinterpret_cast<void* const**>(self) = g_svsd3_vtbl1;
    if (flags & 1u) svsd3_del(self, 0x58u);
    return self;
}
} // namespace wow
