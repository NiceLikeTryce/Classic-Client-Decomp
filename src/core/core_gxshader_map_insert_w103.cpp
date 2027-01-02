#include "wow/core.h"

#include <cstdint>

namespace {
struct ShaderNode {
    ShaderNode* next;
    std::int32_t key;
    std::int32_t pad;
    std::uint8_t* shader;
};

struct ShaderHashMap {
    std::int64_t bucketCount;
    ShaderNode** buckets;
    std::int64_t size;
    float maxLoad;
};

struct ShaderInsertResult {
    ShaderNode* node;
    ShaderNode** bucket;
    ShaderNode** end;
    std::uint8_t inserted;
};

struct ShaderPairInput {
    std::int32_t key;
    std::int32_t pad;
    std::uint8_t* shader;
};
} // namespace

// 0x1403EE410 (495B) - GxShaderMap_Insert
ShaderInsertResult* __fastcall GxShaderMap_Insert(ShaderHashMap* map, ShaderInsertResult* out, ShaderPairInput* val) {
    using ReserveFn = void(__fastcall*)(ShaderHashMap*, std::int64_t);
    using AllocFn = ShaderNode*(__fastcall*)(std::uint64_t, std::uint32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);

    static constexpr const char* kNodeType =
        ".?AU?$chained_hash_node@U?$pair@$$CBHUGxShader@@@blz@@@blz@@";
    static constexpr const char* kSmemPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h";

    if (!map->buckets) {
        reinterpret_cast<ReserveFn>(0x1403EFA80ULL)(map, map->bucketCount);
    }

    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kNodeType; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }

    ShaderNode* node = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(24ULL, 11u, kNodeType, hash, -6, 0);
    if (node) {
        node->next = nullptr;
        node->key = val->key;
        node->shader = val->shader;
        val->shader = nullptr;
    }

    std::int64_t key = node->key;
    ShaderNode** bucket = map->buckets + (key & (map->bucketCount - 1));
    ShaderNode** link = bucket;
    for (ShaderNode* cur = *bucket; cur; cur = cur->next) {
        if (cur->key == node->key) {
            break;
        }
        link = &cur->next;
    }

    if (*link) {
        ShaderNode* existing = *link;
        if (node->shader) {
            reinterpret_cast<FreeFn>(0x14020BD90ULL)(node->shader, kSmemPath, 168ULL);
        }
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(node, kNodeType, 0xFFFFFFFAULL);
        out->node = existing;
        out->bucket = bucket;
        out->end = map->buckets + map->bucketCount;
        out->inserted = 0u;
        return out;
    }

    node->next = nullptr;
    *link = node;
    std::int64_t newSize = ++map->size;
    std::int64_t cap = map->bucketCount;
    float fSize = (newSize < 0)
        ? static_cast<float>(static_cast<std::int32_t>((newSize & 1) | (static_cast<std::uint64_t>(newSize) >> 1))) * 2.0f
        : static_cast<float>(static_cast<std::int32_t>(newSize));
    float fCap = (cap < 0)
        ? static_cast<float>(static_cast<std::int32_t>((cap & 1) | (static_cast<std::uint64_t>(cap) >> 1))) * 2.0f
        : static_cast<float>(static_cast<std::int32_t>(cap));

    if (fSize / fCap > map->maxLoad) {
        reinterpret_cast<ReserveFn>(0x1403EFA80ULL)(map, cap * 2);
        cap = map->bucketCount;
        bucket = map->buckets + (static_cast<std::int64_t>(node->key) & (cap - 1));
    }

    out->node = node;
    out->bucket = bucket;
    out->end = map->buckets + cap;
    out->inserted = 1u;
    return out;
}
