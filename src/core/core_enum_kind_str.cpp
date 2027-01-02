#include "wow/core.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

extern const char* const g_core_kind_names_1426e9b60[10];
extern const char g_core_kind_fallback_1426e9ca8[];
extern const char g_core_kind_empty_1425e2615[];

extern "C" void core_fmt_kind2_1411d3450(i32 value, char* dst, u64 cap); // 0x1411D3450
extern "C" void core_fmt_kind_obj_1411d3520(char* dst, u64 cap); // 0x1411D3520
extern "C" const char* tact_err_str_1421ccc60(std::uint32_t err); // 0x1421CD860

static void CopyBounded(char* dst, const char* src, u64 cap) {
    if (cap == 0) {
        return;
    }
    u64 rem = cap - 1;
    while (rem != 0) {
        const char ch = *src++;
        *dst++ = ch;
        if (ch == '\0') {
            return;
        }
        --rem;
    }
    *dst = '\0';
}

// 0x1405ACE70 (589B) - CoreFormatObjectFieldByKind
char* CoreFormatObjectFieldByKind(const u8* obj, i32 mode, char* dst, u64 cap) {
    switch (mode) {
    case 0: {
        const std::uint32_t err = *reinterpret_cast<const std::uint32_t*>(obj + 0x240);
        CopyBounded(dst, tact_err_str_1421ccc60(err), cap);
        break;
    }
    case 1:
    case 3: {
        const i32 idx = *reinterpret_cast<const i32*>(obj + 0x23C);
        const char* label = (static_cast<u32>(idx) < 10u) ? g_core_kind_names_1426e9b60[idx] : g_core_kind_fallback_1426e9ca8;
        CopyBounded(dst, label, cap);
        break;
    }
    case 2:
        core_fmt_kind_obj_1411d3520(dst, cap);
        break;
    default:
        CopyBounded(dst, g_core_kind_empty_1425e2615, cap);
        break;
    }
    return dst;
}

// 0x1405ACF80 (317B) - CoreFormatValueByKind
char* CoreFormatValueByKind(i32 kind, i32 value, char* dst, u64 cap) {
    switch (kind) {
    case 0:
        CopyBounded(dst, tact_err_str_1421ccc60(static_cast<std::uint32_t>(value)), cap);
        break;
    case 1:
    case 3: {
        const char* label = (static_cast<u32>(value) < 10u) ? g_core_kind_names_1426e9b60[value] : g_core_kind_fallback_1426e9ca8;
        CopyBounded(dst, label, cap);
        break;
    }
    case 2:
        core_fmt_kind2_1411d3450(value, dst, cap);
        break;
    default:
        CopyBounded(dst, g_core_kind_empty_1425e2615, cap);
        break;
    }
    return dst;
}

} // namespace wow
