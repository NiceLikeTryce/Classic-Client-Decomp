#include "wow/unit.h"

#include <cstdint>

using i32 = int32_t;
using u8 = uint8_t;
using u64 = uint64_t;

extern "C" {
extern void sub_1401FFF90(char* outPath, size_t capacity, const char* src, const char* ext); // 0x1401fff90
extern i32 sub_1405ABFE0(const char* path, u64 flags); // 0x1405abfe0
extern void sub_1404E1320(void* lock); // 0x1404e1320
extern void sub_14024E4A0(void* node, u8 flag); // 0x14024e4a0
extern void sub_1404E1360(void* lock); // 0x1404e1360
extern uint8_t g_unitTexLock_14316B050[]; // 0x14316b050
extern uint8_t** g_unitTexBuckets_142BABC50; // 0x142babc50
extern uint64_t g_unitTexBucketCap_142BABC48; // 0x142babc48
}

// 0x1414c0d00 (188B) - unit_lookup_blp_texture_entry
extern "C" void* sub_1414C0D00(const char* name) {
    char fullPath[260];
    sub_1401FFF90(fullPath, sizeof(fullPath), name, ".blp");
    const uint32_t hash = static_cast<uint32_t>(sub_1405ABFE0(fullPath, 0u));
    void* result = nullptr;

    sub_1404E1320(g_unitTexLock_14316B050);
    if (g_unitTexBuckets_142BABC50 != nullptr) {
        const size_t idx = hash & (g_unitTexBucketCap_142BABC48 - 1u);
        uint8_t* node = g_unitTexBuckets_142BABC50[idx];
        while (node != nullptr && *reinterpret_cast<uint32_t*>(node + 0x10) != hash) {
            node = *reinterpret_cast<uint8_t**>(node);
        }
        if (node != nullptr) {
            result = *reinterpret_cast<void**>(node + 0x18);
            sub_14024E4A0(static_cast<uint8_t*>(result) + 8, 1u);
        }
    }
    sub_1404E1360(g_unitTexLock_14316B050);
    return result;
}
