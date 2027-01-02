#include "wow/render.h"
#include <cstdint>
#include <cstring>

namespace wow {

template <typename T>
static inline T& w101ra_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

using FnFormatByteStride = std::uint32_t(__fastcall*)(std::uint8_t);
using FnEnsureDescSlot = std::int32_t(__fastcall*)(std::uintptr_t, std::uint32_t);
using FnD3d12CreateSrv = void(__fastcall*)(std::uintptr_t, std::uintptr_t, const void*, std::uintptr_t);

struct W101D3d12BufSrvDesc {
    std::uint32_t format;
    std::uint32_t view_dimension;
    std::uint32_t shader4_comp_mapping;
    std::uint32_t pad0;
    std::uint64_t first_element;
    std::uint32_t num_elements;
    std::uint32_t structure_byte_stride;
    std::uint32_t flags;
    std::uint32_t pad1;
};

// 0x14043CDA0 (1024B) - GxDx12CreateBufferSrvDescriptor
std::uintptr_t GxDx12CreateBufferSrvDescriptor(std::uintptr_t pool, std::uint32_t slot_idx, std::uintptr_t buf_res, const std::uint32_t* desc_in) {
    auto get_fmt_stride = reinterpret_cast<FnFormatByteStride>(0x1403F8EA0ULL);
    auto ensure_slot = reinterpret_cast<FnEnsureDescSlot>(0x140431490ULL);

    W101D3d12BufSrvDesc srv = {};
    srv.view_dimension = 1;
    srv.shader4_comp_mapping = 5768;
    srv.first_element = *reinterpret_cast<const std::uint64_t*>(desc_in);
    srv.num_elements = desc_in[1];

    std::uint32_t mode = desc_in[2];
    if ((mode & 2u) != 0) {
        srv.format = 41;
    } else if ((mode & 1u) != 0) {
        std::uint32_t explicit_stride = w101ra_at<std::uint32_t>(buf_res, 16);
        srv.structure_byte_stride = explicit_stride ? explicit_stride : get_fmt_stride(w101ra_at<std::uint8_t>(buf_res, 12));
    } else {
        const auto* dxgi_tbl = reinterpret_cast<const std::uint32_t*>(0x1426B9C20ULL);
        srv.format = dxgi_tbl[w101ra_at<std::uint8_t>(buf_res, 12)];
    }

    std::uintptr_t d3d_res = w101ra_at<std::uintptr_t>(buf_res, 24);
    if (ensure_slot(pool, slot_idx + 1) >= 0) {
        ++w101ra_at<std::uint64_t>(pool, 88);
        std::uintptr_t chunk_base = w101ra_at<std::uintptr_t>(w101ra_at<std::uintptr_t>(pool, 16) + 16ULL * (slot_idx >> 9), 8);
        std::uintptr_t cpu_handle = chunk_base + static_cast<std::uintptr_t>(w101ra_at<std::uint32_t>(pool, 12)) * (slot_idx & 0x1FFu);
        if (cpu_handle != 0) {
            std::uintptr_t dev = *reinterpret_cast<const std::uintptr_t*>(0x142CB35C0ULL);
            std::uintptr_t vtbl = w101ra_at<std::uintptr_t>(dev, 0);
            w101ra_at<FnD3d12CreateSrv>(vtbl, 144)(dev, d3d_res, &srv, cpu_handle);
        }
    }

    std::uint64_t ring_idx = slot_idx + w101ra_at<std::uint64_t>(pool, 72);
    std::uint64_t block_idx = (ring_idx >> 3) & (w101ra_at<std::uint64_t>(pool, 64) - 1ULL);
    std::uintptr_t block = w101ra_at<std::uintptr_t>(w101ra_at<std::uintptr_t>(pool, 56), 8ULL * block_idx);
    std::uint64_t elem_off = 16ULL * (ring_idx & 7ULL);
    w101ra_at<std::uintptr_t>(block, elem_off) = buf_res;
    w101ra_at<std::uint32_t>(block, elem_off + 8) = 2;
    w101ra_at<std::uint32_t>(block, elem_off + 12) = 64;
    return block;
}

using FnBlzAlloc6R = std::uintptr_t(__fastcall*)(std::uint64_t, std::int32_t, std::uintptr_t, std::uint32_t, std::int32_t, std::int32_t);
using FnSmallStrCtor = void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uint64_t);
using FnClubSubCopy = void(__fastcall*)(std::uintptr_t, std::uintptr_t);
using FnU32VecReserve = void(__fastcall*)(std::uintptr_t, std::uint64_t);
using FnMemCopyR = void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uint64_t);

// 0x141BCDDC0 (1023B) - BgsClubContentChainVeiledVectorCopyCtor
std::uint64_t* BgsClubContentChainVeiledVectorCopyCtor(std::uint64_t* dst, const std::uint64_t* src) {
    auto blz_alloc = reinterpret_cast<FnBlzAlloc6R>(0x14020BCA0ULL);
    auto str_ctor = reinterpret_cast<FnSmallStrCtor>(0x140200E10ULL);
    auto sub_copy = reinterpret_cast<FnClubSubCopy>(0x141BC1700ULL);
    auto u32_reserve = reinterpret_cast<FnU32VecReserve>(0x1403D1C20ULL);
    auto mem_copy = reinterpret_cast<FnMemCopyR>(0x1404FFE30ULL);

    dst[0] = 0;
    dst[1] = 0;
    dst[2] = 0;

    std::uint64_t count = src[1];
    std::uintptr_t src_base = static_cast<std::uintptr_t>(src[0]);

    const char* chain_tag = reinterpret_cast<const char*>(0x142C39990ULL);
    std::uint32_t h_chain = 0x811C9DC5u;
    for (const char* p = chain_tag; *p != '\0'; ++p) {
        h_chain = 16777619u * (h_chain ^ static_cast<std::uint8_t>(*p));
    }

    std::uintptr_t dst_buf = blz_alloc(168ULL * static_cast<std::uint32_t>(count), 11, 0x142C39990ULL, h_chain, -6, 0);
    dst[0] = dst_buf;
    dst[2] = count & 0x7FFFFFFFFFFFFFFFULL;

    const char* member_tag = reinterpret_cast<const char*>(0x142C399C8ULL);
    for (std::uint64_t i = 0; i < count; ++i) {
        std::uintptr_t d = dst_buf + 168ULL * i;
        std::uintptr_t s = src_base + 168ULL * i;
        if (d != 0) {
            str_ctor(d, w101ra_at<std::uintptr_t>(s, 0), w101ra_at<std::uint64_t>(s, 8));
            str_ctor(d + 40, w101ra_at<std::uintptr_t>(s, 40), w101ra_at<std::uint64_t>(s, 48));

            w101ra_at<std::uint64_t>(d, 80) = 0;
            w101ra_at<std::uint64_t>(d, 88) = 0;
            w101ra_at<std::uint32_t>(d, 96) = 0;
            sub_copy(d + 80, s + 80);

            w101ra_at<std::uint8_t>(d, 104) = w101ra_at<std::uint8_t>(s, 104);
            w101ra_at<std::uint64_t>(d, 112) = 0;
            w101ra_at<std::uint64_t>(d, 120) = 0;
            w101ra_at<std::uint64_t>(d, 128) = 0;

            std::uint64_t m_cnt = w101ra_at<std::uint64_t>(s, 120);
            std::uint32_t h_mem = 0x811C9DC5u;
            for (const char* p = member_tag; *p != '\0'; ++p) {
                h_mem = 16777619u * (h_mem ^ static_cast<std::uint8_t>(*p));
            }
            std::uintptr_t m_buf = blz_alloc(4ULL * static_cast<std::uint32_t>(m_cnt), 11, 0x142C399C8ULL, h_mem, -6, 0);
            w101ra_at<std::uintptr_t>(d, 112) = m_buf;
            w101ra_at<std::uint64_t>(d, 128) = m_cnt & 0x7FFFFFFFFFFFFFFFULL;
            std::uintptr_t m_src = w101ra_at<std::uintptr_t>(s, 112);
            for (std::uint64_t k = 0; k < m_cnt; ++k) {
                w101ra_at<std::uint32_t>(m_buf, 4ULL * k) = w101ra_at<std::uint32_t>(m_src, 4ULL * k);
            }
            w101ra_at<std::uint64_t>(d, 120) = m_cnt;

            w101ra_at<std::uint64_t>(d, 136) = 0;
            w101ra_at<std::uint64_t>(d, 144) = 0;
            std::uint32_t inner_cnt = w101ra_at<std::uint32_t>(s, 144);
            if (inner_cnt != 0) {
                u32_reserve(d + 136, inner_cnt);
                mem_copy(w101ra_at<std::uintptr_t>(d, 136), w101ra_at<std::uintptr_t>(s, 136), 4ULL * inner_cnt);
                w101ra_at<std::uint32_t>(d, 144) = inner_cnt;
            }
            w101ra_at<std::uint64_t>(d, 152) = w101ra_at<std::uint64_t>(s, 152);
            w101ra_at<std::uint8_t>(d, 160) = w101ra_at<std::uint8_t>(s, 160);
        }
    }
    dst[1] = count;
    return dst;
}

} // namespace wow
