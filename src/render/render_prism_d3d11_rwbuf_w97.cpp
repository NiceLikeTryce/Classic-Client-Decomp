// Wave 97: render Prism DX11 command list and D3D11 RWBuffer create.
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
#include <intrin.h>

extern std::uint16_t g_w97u_gx_lock_142cb7700;
extern std::uint8_t g_w97z_rwbuf_on_142cb2509;
extern std::uint32_t g_w97z_dxgi_fmt_1426b9140[];

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static constexpr const char* kPrismFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\Prism\\GxDevicePrism.cpp";
static constexpr const char* kD3d11File =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\D3d11\\GxDeviceD3d11.cpp";
static constexpr const char* kDx11ListTag =
    ".PEAU?$ComputeCommandList_@Udx11_traits@gxPrismBackend@@Ugraphics_queue_traits@2@@gxPrismBackend@@";

inline u32 fnv1a_tail_z(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
extern void gx_hr_error_1403ef760(void* dev, std::uint32_t hr, const char* msg); // 0x1403F0360
extern void* w97z_prism11_ctor_1404086e0(void* mem); // 0x1404092E0
extern void w97z_prism11_init_140456180(void* cl, const void* args); // 0x140456D80
extern std::int32_t w97z_fmt_stride_1403f82a0(std::uint8_t fmt); // 0x1403F8EA0

} // namespace

// 0x1404109A0 (586B) [IDA 0x14040FDA0]
u64* PrismCreateDx11ComputeCommandList(u64* dev, u64* out_ptr, u64 arg) {
    u64 init_args[2]{ arg, dev[139] };
    void* mem = Adapt_w57a_AllocTagged(9440, 13, kPrismFile, fnv1a_tail_z(kPrismFile), 999, 0);
    u64 cl = reinterpret_cast<u64>(w97z_prism11_ctor_1404086e0(mem));
    w97z_prism11_init_140456180(reinterpret_cast<void*>(cl), init_args);

    dx12_desc_lock_1404e1320(&g_w97u_gx_lock_142cb7700);
    u64 cap_tagged = dev[236];
    u64 len = dev[235];
    u64 cap = cap_tagged & 0x7FFFFFFFFFFFFFFFull;
    auto* arr = reinterpret_cast<u64*>(dev[234]);
    if (len == cap && cap + 1 >= cap) {
        u64 half = (cap_tagged >> 1) & 0x3FFFFFFFFFFFFFFFull;
        u64 new_cap = cap + (half >= 1 ? half : 1);
        dev[236] ^= (cap_tagged ^ new_cap) & 0x7FFFFFFFFFFFFFFFull;
        auto* na = static_cast<u64*>(
            Adapt_w57a_AllocTagged(static_cast<i32>(8 * new_cap), 11, kDx11ListTag, fnv1a_tail_z(kDx11ListTag), -6, 0));
        if (arr && len) std::memcpy(na, arr, sizeof(u64) * static_cast<std::size_t>(len));
        if (static_cast<i64>(dev[236]) >= 0) w57a_SMemFree(arr, kDx11ListTag, -6);
        arr = na;
        dev[234] = reinterpret_cast<u64>(na);
        dev[236] &= 0x7FFFFFFFFFFFFFFFull;
    }
    arr[len] = cl;
    dev[235] = len + 1;
    *out_ptr = cl + 9432;
    dx12_desc_unlock_1404e1360(&g_w97u_gx_lock_142cb7700);
    return out_ptr;
}

// 0x1403FDCD0 (566B) [IDA 0x1403FD0D0]
u8* D3D11CreateRWBuffer(u8* dev, const u8* desc) {
    u8* obj = static_cast<u8*>(
        Adapt_w57a_AllocTagged(48, 13, kD3d11File, fnv1a_tail_z(kD3d11File), 2240, 0));
    i32 id_b = _InterlockedExchangeAdd(w97_at<volatile long>(dev, 1088), 1);
    i32 id_a = _InterlockedExchangeAdd(w97_at<volatile long>(dev, 1088), 1);
    std::memset(obj, 0, 48);
    *reinterpret_cast<i32*>(obj) = id_a;
    *w97_at<i32>(obj, 4) = id_b;

    if (!g_w97z_rwbuf_on_142cb2509) return obj;

    u8 structured = desc[8];
    i32 stride = structured ? *w97_at<const i32>(desc, 12) : w97z_fmt_stride_1403f82a0(desc[0]);
    i32 elem_count = *w97_at<const i32>(desc, 4);
    struct BufDesc {
        i32 byte_width;
        i32 usage;
        u32 bind_flags;
        u32 cpu_flags;
        u32 misc_flags;
        i32 struct_stride;
    } bd{ elem_count * stride, 0, 136u, 0u, 0u, 0 };
    if (structured) {
        bd.misc_flags = 64u;
        bd.struct_stride = *w97_at<const i32>(desc, 12);
    }
    if (desc[16]) bd.misc_flags |= 0x10u;

    u64 d3d = *w97_at<u64>(dev, 1096);
    using CreateBufFn = i32(__fastcall*)(u64, BufDesc*, void*, void*);
    i32 hr = (*reinterpret_cast<CreateBufFn**>(d3d))[3](d3d, &bd, nullptr, obj + 16);
    if (hr < 0) {
        gx_hr_error_1403ef760(dev, static_cast<u32>(hr), "CreateBuffer Failed");
        *w97_at<u64>(obj, 16) = 0;
        return obj;
    }

    struct ViewDesc {
        u32 fmt;
        u32 dim;
        u32 first;
        u32 count;
        u32 flags;
    };
    u32 fmt = structured ? 0u : g_w97z_dxgi_fmt_1426b9140[desc[0]];
    ViewDesc srv{ fmt, 1u, 0u, static_cast<u32>(elem_count), 0u };
    using CreateViewFn = i32(__fastcall*)(u64, u64, ViewDesc*, void*);
    hr = (*reinterpret_cast<CreateViewFn**>(d3d))[7](d3d, *w97_at<u64>(obj, 16), &srv, obj + 24);
    if (hr < 0) {
        gx_hr_error_1403ef760(dev, static_cast<u32>(hr), "RWBufferCreate CreateShaderResourceView failed");
        *w97_at<u64>(obj, 24) = 0;
        return obj;
    }

    ViewDesc uav{ fmt, 1u, 0u, static_cast<u32>(elem_count), 0u };
    hr = (*reinterpret_cast<CreateViewFn**>(d3d))[8](d3d, *w97_at<u64>(obj, 16), &uav, obj + 32);
    if (hr < 0) {
        gx_hr_error_1403ef760(dev, static_cast<u32>(hr), "RWBufferCreate CreateUnorderedAccessView failed");
        *w97_at<u64>(obj, 32) = 0;
    }
    return obj;
}
