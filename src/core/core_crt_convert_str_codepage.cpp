#include "wow/core.h"

#include <cstdint>
#include <malloc.h>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct LocaleInfoRef {
    u8 pad00[0x0c];
    u32 codepage; // +0x0c
};

struct PtdLocaleState {
    u32 flags; // +0x00
    u8 pad04[0x3a4];
    u32 threadFlags; // +0x3a8
};

struct LocaleGuard {
    PtdLocaleState* ptd; // +0x00
    LocaleInfoRef* info; // +0x08
    u8 pad10[0x08];
    u8 needsUnlock; // +0x18
};

extern "C" {
void core_crt_locale_guard_init(LocaleGuard* guard, void* loc); // 0x14050eb68
i32 core_crt_mbtowcs_len(void* ctx, i32 flags, u16* outBuf, i32 outChars,
                         i32 srcBytes, u32 unused); // 0x140555acc
i32 core_crt_wcs_to_mbs(u32 codepage, i32 flags, const u16* wbuf, i32 wlen,
                        char* outBuf, i32 outBytes, u64 a, u64 b); // 0x140561e50
void* core_crt_malloc(std::size_t bytes); // 0x140556938
void core_crt_free(void* ptr); // 0x1405549f8
}

} // namespace

// 0x14056BD1C (377B)
extern "C" i32 core_crt_convert_str_codepage(void* loc, void* srcCtx, i32 flags,
                                             char* outBuf, i32 outBytes) {
    LocaleGuard guard{};
    core_crt_locale_guard_init(&guard, loc);
    const u32 codepage = guard.info->codepage;

    const i32 neededWchars = core_crt_mbtowcs_len(srcCtx, flags, nullptr, 0, 0, 0);
    i32 result = 0;
    if (neededWchars != 0) {
        const std::size_t wbytes = static_cast<std::size_t>(neededWchars) * sizeof(u16);
        const std::size_t allocBytes = wbytes + 0x10;
        u8* raw = nullptr;
        if (allocBytes <= 0x400) {
            raw = reinterpret_cast<u8*>(_alloca(allocBytes));
            if (raw != nullptr) {
                *reinterpret_cast<i32*>(raw) = 0xcccc;
            }
        } else {
            raw = reinterpret_cast<u8*>(core_crt_malloc(allocBytes));
            if (raw != nullptr) {
                *reinterpret_cast<i32*>(raw) = 0xdddd;
            }
        }
        if (raw != nullptr) {
            u16* wbuf = reinterpret_cast<u16*>(raw + 0x10);
            if (core_crt_mbtowcs_len(srcCtx, flags, wbuf, neededWchars, 0, 0) != 0) {
                char* dst = (outBytes != 0) ? outBuf : nullptr;
                result = core_crt_wcs_to_mbs(codepage, 0, wbuf, -1, dst, outBytes, 0, 0);
            }
            if (*reinterpret_cast<i32*>(raw) == 0xdddd) {
                core_crt_free(raw);
            }
        }
    }

    if (guard.needsUnlock != 0) {
        guard.ptd->threadFlags &= ~2u;
    }
    return result;
}

} // namespace core
} // namespace wow
