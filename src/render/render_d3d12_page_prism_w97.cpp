// Wave 97: render D3D12 CreateBufferPage and Prism CreateComputeCommandList.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/render.h"

#include <cstddef>
#include <cstdint>

#ifndef WOW_W97_AT_DEFINED
#define WOW_W97_AT_DEFINED
template <typename T>
inline T* w97_at(void* b, std::size_t o) noexcept { return reinterpret_cast<T*>(static_cast<std::uint8_t*>(b) + o); }
template <typename T>
inline const T* w97_at(const void* b, std::size_t o) noexcept { return reinterpret_cast<const T*>(static_cast<const std::uint8_t*>(b) + o); }
template <typename T>
inline T* w97_at(std::uint64_t b, std::size_t o) noexcept { return reinterpret_cast<T*>(b + o); }
#endif
#include <cstring>

extern std::uint8_t g_w97u_heap_props_1426ba3c8[];
extern std::uint8_t g_w97u_page_mgr_142cb2b28[];
extern std::uint16_t g_w97u_gx_lock_142cb7700;

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i8 = std::int8_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static constexpr const char* kD3d12File =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\D3d12\\GxDeviceD3d12.cpp";
static constexpr const char* kPrismFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\Prism\\GxDevicePrism.cpp";
static constexpr const char* kRbIterTag =
    ".?AU?$rb_node@U?$pair@$$CBIV?$rb_tree_iterator@U?$pair@$$CBIUFreeBlockInfo@VariableSizeAllocationsManager@@@blz@@@blz@@@blz@@@blz@@";
static constexpr const char* kRbBlockTag =
    ".?AU?$rb_node@U?$pair@$$CBIUFreeBlockInfo@VariableSizeAllocationsManager@@@blz@@@blz@@";
static constexpr const char* kComputeListTag =
    ".PEAU?$ComputeCommandList_@Udx12_traits@gxPrismBackend@@Ucompute_queue_traits@2@@gxPrismBackend@@";

inline u32 fnv1a_tail_u(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void dx12_heap_free_range_140427fc0(void* mgr, std::uint64_t offset, std::uint64_t size); // 0x140428BC0
extern void dx12_heap_register_140428c70(void* mgr, void* entry); // 0x140429870
extern void w97u_vec_grow_140447e70(std::uint64_t* vec, std::uint64_t min_cap); // 0x140448A70
extern void gx_hr_error_1403ef760(void* dev, std::uint32_t hr, const char* msg); // 0x1403F0360
extern void w97u_res_untrack_14042d7e0(void* mgr, void* entry); // 0x14042E3E0
extern void w97u_rb_erase_a_1404440a0(void* tree, void* node); // 0x140444CA0
extern void w97u_rb_erase_b_140444040(void* tree, void* node); // 0x140444C40

extern void* w97u_prism_cl_ctor_140408830(void* mem); // 0x140409430
extern void w97u_prism_cl_init_1404561c0(void* cl, const void* args); // 0x140456DC0
extern void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60

static void com_release(u64* slot) noexcept {
    if (*slot) {
        u64 p = *slot;
        *slot = 0;
        using RelFn = void(__fastcall*)(u64);
        (*reinterpret_cast<RelFn**>(p))[2](p);
    }
}

} // namespace

// 0x140432CA0 (866B) [IDA 0x1404320A0]
u8* D3D12CreateBufferPage(u8* dev, i8 kind) {
    u64 vec_off = (kind == 1) ? 2792ull : ((kind == 3) ? 2840ull : 2816ull);
    auto* vec = reinterpret_cast<u64*>(dev + vec_off);

    u8* page = static_cast<u8*>(
        Adapt_w57a_AllocTagged(168, 13, kD3d12File, fnv1a_tail_u(kD3d12File), 4442, 0));
    std::memset(page, 0, 168);
    *w97_at<u64>(page, 16) = reinterpret_cast<u64>(page + 8);
    *w97_at<u64>(page, 24) = reinterpret_cast<u64>(page + 8);
    *w97_at<u64>(page, 56) = reinterpret_cast<u64>(page + 48);
    *w97_at<u64>(page, 64) = reinterpret_cast<u64>(page + 48);
    *w97_at<u32>(page, 88) = 0x2000000u;
    *w97_at<u32>(page, 92) = 0x2000000u;
    dx12_heap_free_range_140427fc0(page + 8, 0, 0x2000000ull);

    struct HeapProps { u64 a; i32 b; i32 c; i32 d; } hp{ 1ull, 0, 1, 1 };
    struct ResDesc {
        i32 dim; u32 pad;
        u64 align;
        u64 width;
        u32 height;
        u32 depth_or_mip;
        u32 layout_fmt;
        u32 flags;
    } desc{ 1, 0, 0, 0x2000000ull, 1u, 65537u, 1u, 1u };

    i32 init_state = (kind == 1) ? 194 : (((kind != 3) ? 1 : 0) + 192);
    u64 resource = 0;
    u64 d3d_dev = *w97_at<u64>(dev, 1216);
    using CreateResFn = i32(__fastcall*)(u64, HeapProps*, i32, ResDesc*, i32, void*, void*, u64*);
    i32 hr = (*reinterpret_cast<CreateResFn**>(d3d_dev))[27](
        d3d_dev, &hp, 0, &desc, init_state, nullptr, g_w97u_heap_props_1426ba3c8, &resource);

    u8* result = nullptr;
    u8* destroy_page = page;
    if (hr >= 0 && resource) {
        *w97_at<u64>(page, 104) = resource;
        *w97_at<u64>(page, 112) = 0x2000000ull;
        *w97_at<u64>(page, 120) = 0;
        u64 taken = resource;
        resource = 0;
        com_release(reinterpret_cast<u64*>(page));
        *reinterpret_cast<u64*>(page) = taken;
        dx12_heap_register_140428c70(dev + 1576, page + 96);
        *w97_at<u32>(dev, 18008) += 0x2000000u;

        u64 len = vec[1];
        u64 cap = vec[2] & 0x7FFFFFFFFFFFFFFFull;
        if (len == cap) {
            w97u_vec_grow_140447e70(vec, cap + 1);
            len = vec[1];
        }
        auto** slot = reinterpret_cast<u8**>(vec[0] + 8 * len);
        if (slot) {
            *slot = page;
            destroy_page = nullptr;
        }
        vec[1] = len + 1;
        result = page;
    } else {
        gx_hr_error_1403ef760(dev, static_cast<u32>(hr), "ICreateBufferPage Create Failed");
    }

    com_release(&resource);
    if (destroy_page) {
        auto* q = reinterpret_cast<u64*>(destroy_page);
        if (q[13]) w97u_res_untrack_14042d7e0(g_w97u_page_mgr_142cb2b28, q + 12);
        for (u64 node = q[6]; node;) {
            w97u_rb_erase_a_1404440a0(q + 6, *w97_at<void*>(node, 8));
            u64 next = *w97_at<u64>(node, 16);
            w57a_SMemFree(reinterpret_cast<void*>(node), kRbIterTag, -6);
            node = next;
        }
        for (u64 node = q[1]; node;) {
            w97u_rb_erase_b_140444040(q + 1, *w97_at<void*>(node, 8));
            u64 next = *w97_at<u64>(node, 16);
            w57a_SMemFree(reinterpret_cast<void*>(node), kRbBlockTag, -6);
            node = next;
        }
        com_release(q);
        blz_free_sized_14020a260(destroy_page, 168);
    }
    return result;
}

// 0x140410BF0 (586B) [IDA 0x14040FFF0]
u64* PrismCreateComputeCommandList(u64* dev, u64* out_ptr, u64 arg) {
    u64 init_args[2]{ arg, dev[162] };
    void* mem = Adapt_w57a_AllocTagged(9488, 13, kPrismFile, fnv1a_tail_u(kPrismFile), 999, 0);
    u64 cl = reinterpret_cast<u64>(w97u_prism_cl_ctor_140408830(mem));
    w97u_prism_cl_init_1404561c0(reinterpret_cast<void*>(cl), init_args);

    dx12_desc_lock_1404e1320(&g_w97u_gx_lock_142cb7700);
    u64 cap_tagged = dev[274];
    u64 len = dev[273];
    u64 cap = cap_tagged & 0x7FFFFFFFFFFFFFFFull;
    auto* arr = reinterpret_cast<u64*>(dev[272]);
    if (len == cap && cap + 1 >= cap) {
        u64 half = (cap_tagged >> 1) & 0x3FFFFFFFFFFFFFFFull;
        u64 new_cap = cap + (half >= 1 ? half : 1);
        dev[274] ^= (cap_tagged ^ new_cap) & 0x7FFFFFFFFFFFFFFFull;
        auto* na = static_cast<u64*>(
            Adapt_w57a_AllocTagged(static_cast<i32>(8 * new_cap), 11, kComputeListTag, fnv1a_tail_u(kComputeListTag), -6, 0));
        if (arr && len) {
            std::memcpy(na, arr, sizeof(u64) * static_cast<std::size_t>(len));
        }
        if (static_cast<i64>(dev[274]) >= 0) {
            w57a_SMemFree(arr, kComputeListTag, -6);
        }
        arr = na;
        dev[272] = reinterpret_cast<u64>(na);
        dev[274] &= 0x7FFFFFFFFFFFFFFFull;
    }
    arr[len] = cl;
    dev[273] = len + 1;
    *out_ptr = cl + 9480;
    dx12_desc_unlock_1404e1360(&g_w97u_gx_lock_142cb7700);
    return out_ptr;
}
