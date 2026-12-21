
namespace wow {
struct Empty {};
extern const char g_tsga_tag[];
extern void tsga_destroy_range(void* beg, void* end, Empty tag);
extern void tsga_free(void* p, const char* file, int line, unsigned int flags);
extern void tsga_copy_from(void* dst, const void* src);
struct TSGA {
    void* data;
    unsigned long long count;
    long long cap;
};
}

namespace wow {
struct TE_sub_140A65A30 { unsigned char raw[0x28]; };
struct Obj_sub_140A65A30 { unsigned char pad[0x20]; TSGA arr; };
bool sub_140A65A30(Obj_sub_140A65A30* dst, const Obj_sub_140A65A30* src) {
    if (dst == src) return false;
    TSGA& d = dst->arr;
    const TSGA& s = src->arr;
    if (&d != &s) {
        Empty e;
        TE_sub_140A65A30* beg = reinterpret_cast<TE_sub_140A65A30*>(d.data);
        tsga_destroy_range(beg, beg + d.count, e);
        if (d.cap >= 0) { tsga_free(d.data, g_tsga_tag, -6, 0); d.data = nullptr; }
        tsga_copy_from(&d, &s);
    }
    return true;
}
} // namespace wow

namespace wow {
struct TE_sub_140C40530 { unsigned char raw[0xd8]; };
struct Obj_sub_140C40530 { unsigned char pad[0x20]; TSGA arr; };
bool sub_140C40530(Obj_sub_140C40530* dst, const Obj_sub_140C40530* src) {
    if (dst == src) return false;
    TSGA& d = dst->arr;
    const TSGA& s = src->arr;
    if (&d != &s) {
        Empty e;
        TE_sub_140C40530* beg = reinterpret_cast<TE_sub_140C40530*>(d.data);
        tsga_destroy_range(beg, beg + d.count, e);
        if (d.cap >= 0) { tsga_free(d.data, g_tsga_tag, -6, 0); d.data = nullptr; }
        tsga_copy_from(&d, &s);
    }
    return true;
}
} // namespace wow
