#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_14020CF90(char*, size_t, const char*, uint32_t); // 0x14020CF90
extern const char* sub_14070EA90(void*, int); // 0x14070EA90
extern bool sub_1407E5CA0(void*, uint32_t); // 0x1407E5CA0
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern const char* w98b_loc_str_140962a00(const char* key, int32_t a, int32_t b); // 0x140963600
extern uint8_t g_data_1425E2615[]; // 0x1425E2615
extern uint8_t g_data_142CDEE90[]; // 0x142CDEE90
extern uint8_t g_data_142CE1550[]; // 0x142CE1550
extern uint8_t g_data_142CE24D0[]; // 0x142CE24D0
}

namespace wow {

struct ItemBase_w273 {
    uint8_t  pad000[0x180];
    uint32_t suffixId; // +0x180
};
static_assert(offsetof(ItemBase_w273, suffixId) == 0x180, "suffixId");

// 0x14132C190 (574B) - Item_FormatDisplayName
char* Item_FormatDisplayName_w273(char* dst, uint32_t dstSize, ItemBase_w273* item, int32_t randPropId) {
    using GetNameFn   = const char*(__fastcall*)(ItemBase_w273*, int);
    using HasFlagFn   = bool(__fastcall*)(ItemBase_w273*, uint32_t);
    using GetDb2Fn    = const int32_t*(__fastcall*)(void*, uint32_t, int, int*);
    using GetLocFn    = const char*(__fastcall*)(const char*, int, int, int);
    using SprintfFn   = void(__fastcall*)(char*, uint64_t, const char*, const char*, const char*);

    auto copyStr = [](char* out, uint64_t cap, const char* src) {
        if (cap == 0) return;
        uint64_t rem = cap - 1;
        while (rem != 0) {
            char c = *src++;
            *out++ = c;
            if (c == '\0') return;
            --rem;
        }
        *out = '\0';
    };

    const char* baseName = reinterpret_cast<GetNameFn>(&sub_14070EA90)(item, 0);
    if (!baseName) {
        return dst;
    }

    if (reinterpret_cast<HasFlagFn>(&sub_1407E5CA0)(item, 0x10000u)) {
        copyStr(dst, dstSize, baseName);
        return dst;
    }

    int dummy = 0;
    const auto getDb2 = reinterpret_cast<GetDb2Fn>(&w98b_db2_get_1408638b0);
    const char* suffix = nullptr;

    if (item->suffixId != 0) {
        const int32_t* rec = getDb2(reinterpret_cast<void*>(g_data_142CDEE90), item->suffixId, 0, &dummy);
        if (rec) {
            suffix = (*rec != 0)
                ? (reinterpret_cast<const char*>(rec) + *rec)
                : reinterpret_cast<const char*>(g_data_1425E2615);
        } else {
            copyStr(dst, dstSize, baseName);
            return dst;
        }
    } else if (randPropId > 0) {
        const int32_t* rec = getDb2(reinterpret_cast<void*>(g_data_142CE1550), static_cast<uint32_t>(randPropId), 0, &dummy);
        if (!rec || *rec == 0) {
            copyStr(dst, dstSize, baseName);
            return dst;
        }
        const char* s = reinterpret_cast<const char*>(rec) + *rec;
        if (*s == '\0') {
            copyStr(dst, dstSize, baseName);
            return dst;
        }
        suffix = s;
    } else if (randPropId < 0) {
        const int32_t* rec = getDb2(reinterpret_cast<void*>(g_data_142CE24D0), static_cast<uint32_t>(-randPropId), 0, &dummy);
        if (rec && *rec != 0) {
            suffix = reinterpret_cast<const char*>(rec) + *rec;
        } else {
            suffix = reinterpret_cast<const char*>(g_data_1425E2615);
        }
        if (*suffix == '\0') {
            copyStr(dst, dstSize, baseName);
            return dst;
        }
    } else {
        copyStr(dst, dstSize, baseName);
        return dst;
    }

    const char* fmt = reinterpret_cast<GetLocFn>(&w98b_loc_str_140962a00)("ITEM_SUFFIX_TEMPLATE", -1, 0, 0);
    reinterpret_cast<SprintfFn>(&sub_14020CF90)(dst, dstSize, fmt, baseName, suffix);
    return dst;
}

} // namespace wow
