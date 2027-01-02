#include "wow/core.h"

#include <cstdint>

// 0x1403EF940 (309B) - GxShaderCache_ClearAll
std::uint64_t __fastcall GxShaderCache_ClearAll() {
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);

    static constexpr const char* kSmemPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h";
    static constexpr const char* kNodeType =
        ".?AU?$chained_hash_node@U?$pair@$$CBHUGxShader@@@blz@@@blz@@";

    auto freeFn = reinterpret_cast<FreeFn>(0x14020BD90ULL);
    std::uint64_t flatCap = *reinterpret_cast<const std::uint64_t*>(0x142B83898ULL);
    std::uint8_t* flatTbl = *reinterpret_cast<std::uint8_t* const*>(0x142B838A0ULL);
    for (std::uint64_t i = 0; i < flatCap; ++i) {
        std::uint8_t* slot = flatTbl + i * 16ULL;
        std::int32_t key = *reinterpret_cast<const std::int32_t*>(slot);
        if (static_cast<std::uint32_t>(key + 1) > 1u) {
            std::uint64_t ptr = *reinterpret_cast<const std::uint64_t*>(slot + 8);
            if (ptr) {
                freeFn(ptr, kSmemPath, 168ULL);
            }
        }
        *reinterpret_cast<std::int32_t*>(slot) = 0;
    }

    *reinterpret_cast<std::uint64_t*>(0x142B838A8ULL) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(0x142B838B0ULL) = 0ULL;

    std::uint64_t* buckets = *reinterpret_cast<std::uint64_t* const*>(0x142B838C8ULL);
    std::uint64_t bucketCap = *reinterpret_cast<const std::uint64_t*>(0x142B838C0ULL);
    if (buckets) {
        for (std::uint64_t i = 0; i < bucketCap; ++i) {
            std::uint64_t* node = reinterpret_cast<std::uint64_t*>(buckets[i]);
            while (node) {
                std::uint64_t* next = reinterpret_cast<std::uint64_t*>(node[0]);
                if (node[2]) {
                    freeFn(node[2], kSmemPath, 168ULL);
                }
                freeFn(reinterpret_cast<std::uint64_t>(node), kNodeType, 0xFFFFFFFAULL);
                node = next;
            }
            buckets[i] = 0ULL;
        }
    }

    *reinterpret_cast<std::uint64_t*>(0x142B838D0ULL) = 0ULL;
    *reinterpret_cast<std::int32_t*>(0x142B83890ULL) = 4;
    return reinterpret_cast<std::uint64_t>(buckets);
}
