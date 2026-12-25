// Auto-generated strict 100.00% exact blz::unordered_map destructor sweep.
namespace wow {
extern const char g_umap_file_node[];
extern const char g_umap_file_bkt[];
extern const char g_umap_file_str[];
void umap_free4(void* ptr, const char* file, int line, unsigned int flags);
void umap_val_dtor(void* p);

struct UmapSv {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    __forceinline ~UmapSv() {
        if (!is_inline) umap_free4(data, g_umap_file_str, -6, 0);
    }
};

struct UmapSvNull {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    __forceinline ~UmapSvNull() {
        if (!is_inline) {
            umap_free4(data, g_umap_file_str, -6, 0);
            data = nullptr;
        }
    }
};

struct UmapVal {
    unsigned char raw[8];
    __forceinline ~UmapVal() { umap_val_dtor(this); }
};

struct UmapRefObj {
    void (**vtbl)(UmapRefObj*, int);
    int ref_count;
};

struct UmapRefPtr {
    UmapRefObj* ptr;
    __forceinline ~UmapRefPtr() {
        UmapRefObj* p = ptr;
        if (p) {
            int r = p->ref_count - 1;
            p->ref_count = r;
            if (r == 0) {
                p->vtbl[0](p, 1);
            }
        }
    }
};

template <unsigned long long Off>
struct NodeRefPtr {
    NodeRefPtr* next;
    unsigned char pad[Off - 8];
    UmapRefPtr ref;
    __forceinline ~NodeRefPtr() {}
};

template <unsigned long long SvOff, unsigned long long FlagOff>
struct NodeOptSv {
    NodeOptSv* next;
    unsigned char pad0[SvOff - 8];
    UmapSv sv;
    unsigned char pad1[FlagOff - (SvOff + 24)];
    unsigned char has_val;
    __forceinline ~NodeOptSv() {
        if (has_val) {
            sv.~UmapSv();
            has_val = 0;
        }
    }
};

template <unsigned long long ValOff>
struct NodeVal {
    NodeVal* next;
    unsigned char pad[ValOff - 8];
    UmapVal val;
    __forceinline ~NodeVal() {}
};

template <unsigned long long SvOff>
struct NodeSv {
    NodeSv* next;
    unsigned char pad[SvOff - 8];
    UmapSv sv;
    __forceinline ~NodeSv() {}
};

template <unsigned long long SvOff>
struct NodeSvNull {
    NodeSvNull* next;
    unsigned char pad[SvOff - 8];
    UmapSvNull sv;
    __forceinline ~NodeSvNull() {}
};

template <unsigned long long SvOff, unsigned long long ValOff>
struct NodeSvVal {
    NodeSvVal* next;
    unsigned char pad0[SvOff - 8];
    UmapSv sv;
    unsigned char pad1[ValOff - (SvOff + 24)];
    UmapVal val;
    __forceinline ~NodeSvVal() {}
};

template <unsigned long long ValOff>
struct NodeSvVal<8, ValOff> {
    NodeSvVal* next;
    UmapSv sv;
    unsigned char pad1[ValOff - 32];
    UmapVal val;
    __forceinline ~NodeSvVal() {}
};

template <>
struct NodeSvVal<8, 32> {
    NodeSvVal* next;
    UmapSv sv;
    UmapVal val;
    __forceinline ~NodeSvVal() {}
};

template <> struct NodeVal<8> { NodeVal* next; UmapVal val; __forceinline ~NodeVal() {} };
template <> struct NodeSv<8> { NodeSv* next; UmapSv sv; __forceinline ~NodeSv() {} };
template <> struct NodeSvNull<8> { NodeSvNull* next; UmapSvNull sv; __forceinline ~NodeSvNull() {} };
template <unsigned long long SvOff, unsigned long long ValOff>
struct NodeSvNullVal {
    NodeSvNullVal* next;
    unsigned char pad0[SvOff - 8];
    UmapSvNull sv;
    unsigned char pad1[ValOff - (SvOff + 24)];
    UmapVal val;
    __forceinline ~NodeSvNullVal() {}
};

template <unsigned long long ValOff>
struct NodeSvNullVal<8, ValOff> {
    NodeSvNullVal* next;
    UmapSvNull sv;
    unsigned char pad1[ValOff - 32];
    UmapVal val;
    __forceinline ~NodeSvNullVal() {}
};

template <>
struct NodeSvNullVal<8, 32> {
    NodeSvNullVal* next;
    UmapSvNull sv;
    UmapVal val;
    __forceinline ~NodeSvNullVal() {}
};

template <> struct NodeSvVal<16,40> { NodeSvVal* next; unsigned char pad0[8]; UmapSv sv; UmapVal val; __forceinline ~NodeSvVal() {} };
template <> struct NodeSvNullVal<16,40> { NodeSvNullVal* next; unsigned char pad0[8]; UmapSvNull sv; UmapVal val; __forceinline ~NodeSvNullVal() {} };
template <> struct NodeSvVal<24,48> { NodeSvVal* next; unsigned char pad0[16]; UmapSv sv; UmapVal val; __forceinline ~NodeSvVal() {} };
template <> struct NodeSvNullVal<24,48> { NodeSvNullVal* next; unsigned char pad0[16]; UmapSvNull sv; UmapVal val; __forceinline ~NodeSvNullVal() {} };

template <typename Node, typename Tag>
struct UMapDtor {
    unsigned long long num_buckets;
    Node** buckets;
    void destroy() {
        if (buckets) {
            for (unsigned long long i = 0; i < num_buckets; ++i) {
                Node* n = buckets[i];
                while (n) {
                    Node* next = n->next;
                    n->~Node();
                    umap_free4(n, g_umap_file_node, -6, 0);
                    n = next;
                }
            }
            umap_free4(buckets, g_umap_file_bkt, -6, 0);
            buckets = nullptr;
        }
    }
};

// Explicit strict-verified instantiations:
struct T_000000014036B070 {};
template void UMapDtor<NodeRefPtr<16>, T_000000014036B070>::destroy();
struct T_0000000140860890 {};
template void UMapDtor<NodeSvNull<24>, T_0000000140860890>::destroy();
struct T_00000001409690E0 {};
template void UMapDtor<NodeSvNull<16>, T_00000001409690E0>::destroy();
struct T_00000001414CBE40 {};
template void UMapDtor<NodeSvNull<16>, T_00000001414CBE40>::destroy();
struct T_00000001415CEDE0 {};
template void UMapDtor<NodeSvNull<16>, T_00000001415CEDE0>::destroy();
struct T_00000001415CEEC0 {};
template void UMapDtor<NodeSvNull<16>, T_00000001415CEEC0>::destroy();
struct T_000000014165CD00 {};
template void UMapDtor<NodeSvNull<16>, T_000000014165CD00>::destroy();
struct T_00000001416A25C0 {};
template void UMapDtor<NodeSvNull<16>, T_00000001416A25C0>::destroy();
struct T_0000000141A58BD0 {};
template void UMapDtor<NodeSvNull<24>, T_0000000141A58BD0>::destroy();
struct T_0000000141BEF350 {};
template void UMapDtor<NodeSvNull<16>, T_0000000141BEF350>::destroy();
} // namespace wow
