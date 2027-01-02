// Wave 97: render GxDeviceD3d12 staging heap, GxDevicePrism buffer, GxDeviceD3d11 texture.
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

extern std::uint32_t g_w97ao_d12_cnt_142cb7e20[4];
extern std::uint8_t g_w97ao_d12_fill_1426baaf0[16];
extern std::uint8_t g_w97ao_d12_iid_1426ba000[16];
extern std::uint8_t g_w97ao_d12_err_142cb2500;
extern std::uint16_t g_w97ao_prism_cs_142cb7860;
extern void* g_w97ao_prism_head_142b82c50;
extern void* g_w97ao_prism_tail_142b82c58;
extern std::uint8_t* g_w97ao_prism_dev_142cb24d0;
extern std::uint8_t g_w97ao_prism_fmt_142b82ce8[];
extern std::uint64_t g_w97ao_d11_tid_142cb76f0;
extern std::uint8_t g_w97ao_d11_fmt_1426b3240[];
extern std::uint8_t g_w97ao_d11_ok_142cb2509;

namespace {

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static constexpr const char* kD12File =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\D3d12\\GxDeviceD3d12.cpp";
static constexpr const char* kPrismFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\Prism\\GxDevicePrism.cpp";
static constexpr const char* kD11File =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\D3d11\\GxDeviceD3d11.cpp";

inline u32 fnv1a_tail_ao(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
static inline void* Adapt_blz_alloc_tagged_14020a0e0(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4) { return blz_alloc_tagged_14020a0e0(static_cast<std::size_t>(_a0), static_cast<std::size_t>(_a1), _a2, _a3, _a4); }
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern void gx_hr_error_1403ef760(void* dev, std::uint32_t hr, const char* msg); // 0x1403F0360
extern void tact_mutex_lock_1404e0d10(void* cs); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* cs); // 0x1404E1940

extern void* w97ao_prism_buf_ctor_1403ea970(void* mem, std::uint32_t sz, std::uint8_t type, std::uint64_t ptr, std::uint8_t fmt, std::uint32_t stride); // 0x1403EB570
extern void gx_fatal_1403ecb90(const char* fmt, ...); // 0x1403ED790
extern std::uint8_t* w97ao_prism_cbuf_1404a6540(void* dev, void* out, void* desc, std::uint8_t tag, void* handle); // 0x1404A7140
extern std::uint32_t w97ao_prism_fmtsz_140415630(); // 0x140416230
extern std::uint8_t* w97ao_prism_cbview_1404a6950(void* dev, void* buf, void* desc, void* handle); // 0x1404A7550
extern std::uint64_t tact_thread_id_1404e0ec0(); // 0x1404E1AC0
extern void gx_swap_init_1403eac60(void* tex, void* desc, std::uint32_t id); // 0x1403EB860
extern std::uint8_t w97ao_d11_tex_init_1403fb200(void* dev, void* tex); // 0x1403FBE00

} // namespace

// 0x140438980 (561B) [IDA 0x140437D80]
u32 GxD3d12DescriptorStagingInit(u8* self, void* device) {
    std::memset(self + 88, 0, 256);
    for (i32 i = 0; i < 8; ++i) std::memcpy(self + 480 + i * 16, g_w97ao_d12_fill_1426baaf0, 16);
    *reinterpret_cast<void**>(self) = device;

    for (u32 i = 0; i < 4; ++i) {
        if (!g_w97ao_d12_cnt_142cb7e20[i]) continue;
        struct HeapDesc { u32 type; u32 num; u32 flags; u32 mask; } desc{ i, g_w97ao_d12_cnt_142cb7e20[i], 0, 0 };
        void* heap = nullptr;
        i32 hr = reinterpret_cast<i32 (*)(void*, HeapDesc*, void*, void**)>(*reinterpret_cast<void***>(device)[14])(
            device, &desc, g_w97ao_d12_iid_1426ba000, &heap);
        if (hr < 0) {
            gx_hr_error_1403ef760(&g_w97ao_d12_err_142cb2500, static_cast<u32>(hr),
                                  "DescriptorStagingHeap Initialize CreateDescriptorHeap failed");
            if (heap) reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void***>(heap)[2])(heap);
            return static_cast<u32>(hr);
        }
        u64 hstart = 0;
        reinterpret_cast<void* (*)(void*, u64*)>(*reinterpret_cast<void***>(heap)[9])(heap, &hstart);
        *reinterpret_cast<u64*>(self + 40 + i * 8) = hstart;
        *reinterpret_cast<u32*>(self + 72 + i * 4) =
            reinterpret_cast<u32 (*)(void*, u32)>(*reinterpret_cast<void***>(device)[15])(device, i);
        void** slot = reinterpret_cast<void**>(self + 8 + i * 8);
        void* old = *slot;
        *slot = heap;
        if (old) reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void***>(old)[2])(old);
    }

    if (u32 n = g_w97ao_d12_cnt_142cb7e20[0]) {
        void* arr = Adapt_blz_alloc_tagged_14020a0e0(static_cast<i32>(n * 8), 13, kD12File, fnv1a_tail_ao(kD12File), 8351);
        void** slot = w97_at<void*>(self, 344);
        void* old = *slot;
        *slot = arr;
        if (old) blz_free_14020a400(old);
        if (!arr) return 0x8007000Eu;
        std::memset(arr, 0, static_cast<std::size_t>(n) * 8);
    }
    return 0;
}

// 0x14040F3E0 (538B) [IDA 0x14040E7E0]
void* GxPrismCreateBuffer(u8* dev, const u8* spec) {
    void* mem = Adapt_w57a_AllocTagged(72, 13, kPrismFile, fnv1a_tail_ao(kPrismFile), 2171, 0);
    u8* buf = static_cast<u8*>(w97ao_prism_buf_ctor_1403ea970(
        mem, *reinterpret_cast<const u32*>(spec), spec[1],
        *w97_at<const u64>(spec, 8), spec[16], *w97_at<const u32>(spec, 20)));
    if (spec[1] != 2) {
        tact_mutex_lock_1404e0d10(&g_w97ao_prism_cs_142cb7860);
        *w97_at<void*>(buf, 16) = g_w97ao_prism_tail_142b82c58;
        *w97_at<void*>(buf, 8) = &g_w97ao_prism_head_142b82c50;
        g_w97ao_prism_tail_142b82c58 = buf + 8;
        **w97_at<void**>(buf, 16) = buf + 8;
        tact_mutex_unlock_1404e0d40(&g_w97ao_prism_cs_142cb7860);
    }
    if (!buf[5]) {
        u8 kind = buf[4];
        const u32 bind_tbl[4]{ 2, 1, 4, 512 };
        u32 align = (kind == 2) ? 256u : 8u;
        u32 sz = (*reinterpret_cast<u32*>(buf) + align - 1u) & ~(align - 1u);
        *reinterpret_cast<u32*>(buf) = sz;
        struct BufDesc { u8 k; u8 p[3]; u32 bind; u32 z0; u32 sz; u32 stride; } bd{ 2, {}, bind_tbl[kind] | 0x1800u, 0, sz, 0 };
        if (kind == 3) {
            if (buf[24] || !*w97_at<u32>(buf, 28)) bd.bind |= 0x40u;
            else { bd.bind |= 0x20u; bd.stride = *w97_at<u32>(buf, 28); }
        }
        u8 out_tok = 0;
        if (*w97ao_prism_cbuf_1404a6540(*w97_at<void*>(dev, 1104), &out_tok, &bd, 11, buf + 40)) {
            gx_fatal_1403ecb90("CreateBuffer failed");
            g_w97ao_prism_dev_142cb24d0[9] = 0;
            return buf;
        }
        if (kind == 3) {
            struct ViewDesc { u64 res; u8 vt; u8 p[3]; u32 z; u32 cnt; u8 fmt; u8 p2[3]; } vd{};
            vd.res = *w97_at<u64>(buf, 40);
            u32 stride = *w97_at<u32>(buf, 28);
            if (stride) {
                vd.vt = 1; vd.fmt = 0x88;
            } else {
                vd.vt = 2; vd.fmt = g_w97ao_prism_fmt_142b82ce8[buf[24]];
                stride = w97ao_prism_fmtsz_140415630();
            }
            vd.cnt = sz / stride;
            if (*w97ao_prism_cbview_1404a6950(*w97_at<void*>(dev, 1104), &out_tok, &vd, buf + 56)) {
                gx_fatal_1403ecb90("CreateBufferView failed");
                g_w97ao_prism_dev_142cb24d0[9] = 0;
            }
        }
    }
    return buf;
}

// 0x1403FFB20 (504B) [IDA 0x1403FEF20]
u8 GxD3d11CreateTexture(u8* dev, const u8* in_desc, void** out_tex) {
    if (dev[8] && g_w97ao_d11_tid_142cb76f0 != tact_thread_id_1404e0ec0()) {
        *out_tex = nullptr;
        return 0;
    }
    u8 desc[48];
    std::memcpy(desc, in_desc, 48);
    desc[16] = g_w97ao_d11_fmt_1426b3240[desc[16]];
    u8* tex = static_cast<u8*>(Adapt_w57a_AllocTagged(144, 13, kD11File, fnv1a_tail_ao(kD11File), 5589, 0));
    volatile long* ctr = w97_at<volatile long>(dev, 1088);
    gx_swap_init_1403eac60(tex, desc, static_cast<u32>(_InterlockedExchangeAdd(ctr, 1)));
    std::memset(tex + 32, 0, 112);

    if (!w97ao_d11_tex_init_1403fb200(dev, tex)) {
        u32 flags = *w97_at<u32>(tex, 20);
        if (flags & 0x80000u) {
            *w97_at<void*>(tex, 40) = tex;
            *w97_at<u32>(tex, 48) = static_cast<u32>(_InterlockedExchangeAdd(ctr, 1));
            *w97_at<void*>(tex, 64) = tex;
            *w97_at<u32>(tex, 72) = static_cast<u32>(_InterlockedExchangeAdd(ctr, 1));
        }
        if (flags & 0x100000u) {
            *w97_at<void*>(tex, 120) = tex;
            *w97_at<u32>(tex, 128) = static_cast<u32>(_InterlockedExchangeAdd(ctr, 1));
        }
        if (flags & 0x40000u) {
            static const u8 kDepthTbl[33] = {
                0,0,0,0,0,0,0,0, 0,0,0,0,0,0,0,0,
                0,0,0,0,0,0,0,0, 1,1,1,1,1,0,0,0, 0
            };
            bool is_depth = (tex[8] < 33u) && (kDepthTbl[tex[8]] != 0);
            if (!is_depth || is_depth) {
                *w97_at<void*>(tex, 88) = tex;
                *w97_at<u32>(tex, 96) = static_cast<u32>(_InterlockedExchangeAdd(ctr, 1));
                tex[104] = 0;
                *w97_at<u64>(tex, 112) = 0;
            }
        }
        g_w97ao_d11_ok_142cb2509 = 0;
    }
    *out_tex = tex;
    return tex[16] & 1u;
}
