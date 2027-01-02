// Wave 98: player AviParser RIFF/AVI header loader.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/player.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

#ifndef WOW_W98_AT_DEFINED
#define WOW_W98_AT_DEFINED
template <typename T>
inline T* w98_at(void* b, std::size_t o) noexcept { return reinterpret_cast<T*>(static_cast<std::uint8_t*>(b) + o); }
template <typename T>
inline const T* w98_at(const void* b, std::size_t o) noexcept { return reinterpret_cast<const T*>(static_cast<const std::uint8_t*>(b) + o); }
template <typename T>
inline T* w98_at(std::uint64_t b, std::size_t o) noexcept { return reinterpret_cast<T*>(b + o); }
#endif

namespace {

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static constexpr const char* kAviFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\MoviePlayerOld\\AviParser.cpp";

inline u32 fnv1a_tail_w98d(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) h = 16777619u * (h ^ *p);
    return h;
}

extern std::uint64_t w98d_sf_size_1405ac060(void* f); // 0x1405ACC60
extern std::uint8_t w98d_sf_read_1405aefc0(void* f, void* buf, std::uint32_t n, std::int32_t* rd, std::int32_t a, std::int32_t b); // 0x1405AFBC0
extern std::uint64_t w98d_sf_seek_1405af3c0(void* f, std::uint64_t off, std::int32_t mode); // 0x1405AFFC0
extern void w98d_idx_res_1411bfe20(void* v, std::uint64_t cnt); // 0x1411C0A20
extern void* w98d_alloc_z_14020b0a0(std::int32_t sz, std::int32_t tag, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, std::int32_t line); // 0x14020BD90
extern "C" int _strnicmp(const char* a, const char* b, std::size_t n);

} // namespace

// 0x1411BF450 (1281B) [IDA 0x1411BE850]
u8 AviParserLoad(u8* avi) {
    void* sf = *w98_at<void*>(avi, 120);
    u64 fsz = w98d_sf_size_1405ac060(sf);
    char hdr[12]{};
    i32 rd = 0;
    if (!w98d_sf_read_1405aefc0(sf, hdr, 12, &rd, 0, -1) || rd != 12 ||
        _strnicmp(hdr, "RIFF", 4) != 0 || _strnicmp(hdr + 8, "AVI ", 4) != 0 ||
        w98d_sf_seek_1405af3c0(sf, 0, 1) >= fsz) return 0;

    u8* hdrl = nullptr;
    u32 hdrl_sz = 0;
    const u32 h = fnv1a_tail_w98d(kAviFile);
    while (w98d_sf_read_1405aefc0(sf, hdr, 8, &rd, 0, -1) && rd == 8) {
        u32 csz = *w98_at<u32>(hdr, 4);
        if (_strnicmp(hdr, "LIST", 4) == 0) {
            if (!w98d_sf_read_1405aefc0(sf, hdr, 4, &rd, 0, -1) || rd != 4) break;
            u32 bsz = csz - 4;
            if (_strnicmp(hdr, "hdrl", 4) == 0) {
                hdrl_sz = bsz;
                hdrl = static_cast<u8*>(w98d_alloc_z_14020b0a0(static_cast<i32>(bsz), 1, kAviFile, h, 305, 0));
                if (!w98d_sf_read_1405aefc0(sf, hdrl, bsz, &rd, 0, -1) || rd != static_cast<i32>(bsz)) break;
            } else {
                if (_strnicmp(hdr, "movi", 4) == 0) *w98_at<u64>(avi, 32) = w98d_sf_seek_1405af3c0(sf, 0, 1);
                w98d_sf_seek_1405af3c0(sf, bsz, 1);
            }
        } else if (_strnicmp(hdr, "idx1", 4) == 0) {
            w98d_idx_res_1411bfe20(avi + 40, csz >> 4);
            if (!w98d_sf_read_1405aefc0(sf, *w98_at<void*>(avi, 40), csz, &rd, 0, -1) || rd != static_cast<i32>(csz)) break;
        } else if (_strnicmp(hdr, "pviv", 4) == 0) {
            void* p = w98d_alloc_z_14020b0a0(static_cast<i32>(csz), 1, kAviFile, h, 314, 0);
            *w98_at<void*>(avi, 8) = p;
            if (!w98d_sf_read_1405aefc0(sf, p, csz, &rd, 0, -1) || rd != static_cast<i32>(csz)) break;
        } else if (_strnicmp(hdr, "paiv", 4) == 0) {
            void* p = w98d_alloc_z_14020b0a0(static_cast<i32>(csz), 1, kAviFile, h, 319, 0);
            *w98_at<void*>(avi, 16) = p;
            if (!w98d_sf_read_1405aefc0(sf, p, csz, &rd, 0, -1) || rd != static_cast<i32>(csz)) break;
        } else {
            w98d_sf_seek_1405af3c0(sf, csz, 1);
        }
        if (w98d_sf_seek_1405af3c0(sf, 0, 1) >= fsz) break;
    }

    if (!hdrl) return 0;
    i32 strm = 0, vid_idx = -1, aud_idx = -1;
    for (u32 pos = 0; pos < hdrl_sz; ) {
        const char* cur = reinterpret_cast<const char*>(hdrl + pos);
        if (_strnicmp(cur, "LIST", 4) == 0) { pos += 12; continue; }
        u32 csz = *w98_at<const u32>(cur, 4);
        u32 body = pos + 8;
        if (_strnicmp(cur, "strh", 4) == 0) {
            const char* b = reinterpret_cast<const char*>(hdrl + body);
            if (_strnicmp(b, "vids", 4) == 0) {
                vid_idx = strm;
                *w98_at<float>(avi, 88) = static_cast<float>(*w98_at<const i32>(b, 24)) / static_cast<float>(*w98_at<const i32>(b, 20));
                *w98_at<u32>(avi, 100) = *w98_at<const u32>(b, 32);
            }
            if (_strnicmp(b, "auds", 4) == 0) aud_idx = strm;
            ++strm;
        } else if (_strnicmp(cur, "strf", 4) == 0 && vid_idx >= 0 && aud_idx < 0) {
            *w98_at<u32>(avi, 92) = *w98_at<u32>(hdrl, body + 4);
            *w98_at<u32>(avi, 96) = *w98_at<u32>(hdrl, body + 8);
            *w98_at<u32>(avi, 24) = *w98_at<u32>(hdrl, body + 16);
        }
        pos = body + csz;
    }
    w98d_free_14020b190(hdrl, kAviFile, 305);
    return 1;
}
