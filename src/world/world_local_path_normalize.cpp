// Build-Packages/bnl_scene/3.2.1/source/shared/LocalPathNormalizer.cpp
// Rebuilt 1-to-1 from 0x1421673B0 (625B)

#include "wow/world.h"
#include <cstdint>

namespace wow {

struct PathNormApi {
    u64 pad00[3];
    i32 (*queryLongPath)(const wchar_t* path, i32 mode, wchar_t** outBuf, u32* outChars); // +0x18
    u64 pad20;
    i32 (*isNormalized)(const wchar_t* path); // +0x28
    i32 (*isLocal)(const wchar_t* path);      // +0x30
};

extern const wchar_t g_path_unc_long_prefix[]; // 0x142910288
extern const wchar_t g_path_unc_prefix[];      // 0x1429102A0
extern const char g_path_norm_file[];          // 0x142910210

extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void blz_free_14020a400(void* ptr); // 0x14020B000
extern "C" i32 path_wcsnicmp_14053fa14(const wchar_t* a, const wchar_t* b, u64 count); // 0x14053FA14
extern "C" i32 path_wcscpy_s_14055a654(wchar_t* dst, u64 cap, const wchar_t* src); // 0x14055A654
extern "C" bool path_normalize_wide_142167770(PathNormApi* self, const wchar_t* in, wchar_t* out, u32 outCap); // 0x142167770
extern "C" void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern "C" i32 win_mb_to_wc_1425d12a0(u32 cp, u32 flags, const char* src, i32 srcLen, wchar_t* dst, i32 dstCap); // 0x1425D12A0
extern "C" u32 win_get_full_path_w_1425d0fc0(const wchar_t* src, u32 cap, wchar_t* dst, wchar_t** filePart); // 0x1425D0FC0
extern "C" i32 WinWideCharToMultiByte(u32 cp, u32 flags, const wchar_t* src, i32 srcLen, char* dst, i32 dstCap, const char* def, i32* used); // 0x1425D12A8

static inline u32 path_fnv1a(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

// 0x1421673B0 (625B) — Normalize UTF-8 local/UNC file path via wide-char expansion
bool LocalPathNormalizer_NormalizeUtf8(PathNormApi* self, const char* utf8In,
                                       char* utf8Out, i32 outCap) {
    constexpr u32 kUtf8 = 0xFDE9u;
    constexpr u64 kMaxPath = 0x104u;
    wchar_t wideIn[0x104]{};
    wchar_t fullPath[0x104]{};
    wchar_t resolvedPath[0x104]{};
    wchar_t normPath[0x104]{};

    w93_memset_140500610(wideIn, 0, sizeof(wideIn));
    if (win_mb_to_wc_1425d12a0(kUtf8, 0, utf8In, -1, wideIn, static_cast<i32>(kMaxPath)) <= 0) {
        return false;
    }
    if (win_get_full_path_w_1425d0fc0(wideIn, static_cast<u32>(kMaxPath), fullPath, nullptr) == 0) {
        return false;
    }

    wchar_t* stripped = fullPath;
    if (path_wcsnicmp_14053fa14(fullPath, g_path_unc_long_prefix, 8) == 0) {
        fullPath[6] = L'\\';
        stripped = fullPath + 6;
    } else if (path_wcsnicmp_14053fa14(fullPath, g_path_unc_prefix, 4) == 0) {
        stripped = fullPath + 4;
    }

    const wchar_t* toNorm = nullptr;
    if (self->isLocal && self->isLocal(stripped) != 0) {
        toNorm = stripped;
    } else {
        if (!self->queryLongPath) {
            return false;
        }
        u32 neededChars = 0;
        wchar_t* tempPtr = nullptr;
        if (self->queryLongPath(stripped, 1, &tempPtr, &neededChars) != 0xEA) {
            return false;
        }
        u64 count = static_cast<u64>(neededChars + 1u);
        u64 allocBytes = (count <= (0xFFFFFFFFFFFFFFFFULL / 2u)) ? (count * 2u) : 0xFFFFFFFFFFFFFFFFULL;
        auto** outBuf = static_cast<wchar_t**>(
            blz_alloc_tagged_14020a0e0(allocBytes, 0x0Bu, g_path_norm_file, path_fnv1a(g_path_norm_file), 0x92));
        if (self->queryLongPath(stripped, 1, outBuf, &neededChars) != 0) {
            blz_free_14020a400(outBuf);
            return false;
        }
        const wchar_t* longStr = *outBuf;
        u64 len = 0;
        while (longStr[len] != 0) {
            ++len;
        }
        if (len >= kMaxPath) {
            blz_free_14020a400(outBuf);
            return false;
        }
        path_wcscpy_s_14055a654(resolvedPath, kMaxPath, longStr);
        blz_free_14020a400(outBuf);
        toNorm = resolvedPath;
    }

    if (!path_normalize_wide_142167770(self, toNorm, normPath, static_cast<u32>(kMaxPath))) {
        return false;
    }
    return WinWideCharToMultiByte(kUtf8, 0, normPath, -1, utf8Out, outCap, nullptr, nullptr) > 0;
}

} // namespace wow
