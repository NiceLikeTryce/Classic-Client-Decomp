#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct CoreDynStr {
    char* data;
    u64 size;
    u64 capAndFlags;
};

struct CoreIdToStrNode {
    CoreIdToStrNode* next;
    u32 keyId;
    u32 pad0C;
    CoreDynStr value;
};

struct CoreStrToIdNode {
    CoreStrToIdNode* next;
    CoreDynStr key;
    u32 valueId;
    u32 pad34;
};

struct CoreIdToStrMap {
    u64 bucketCount;
    CoreIdToStrNode** buckets;
    u64 itemCount;
    float maxLoad;
    u32 pad1C;
};

struct CoreStrToIdMap {
    u64 bucketCount;
    CoreStrToIdNode** buckets;
    u64 itemCount;
    float maxLoad;
    u32 pad1C;
};

struct CoreDualHashMap {
    CoreIdToStrMap idToStr;
    CoreStrToIdMap strToId;
};

struct CoreNamedEntry {
    u8 pad00[0x28];
    const char* nameData;
    u64 nameSize;
};

extern "C" {
void core_id_map_rehash(CoreIdToStrMap* map, u64 newBuckets); // 0x1418EAE40
void core_str_map_rehash(CoreStrToIdMap* map, u64 newBuckets); // 0x14168C9D0
void* core_hash_alloc(u64 bytes, i32 line, const char* typeTag, u32 hash, i32 flags0, i32 flags1); // 0x14020B0A0
void core_dyn_str_reserve(CoreDynStr* str, u64 needed); // 0x1401FEB10
u64* core_hash_bytes_fnv(u64* outHash, const char* data, u64 len, u64 seed); // 0x1404E9710
CoreStrToIdNode** core_str_map_find_prev(CoreStrToIdMap* map, CoreStrToIdNode** bucket, const char* const* keyStr); // 0x140382960
void core_dyn_str_assign(CoreDynStr* str, const char* data, u64 len); // 0x140200210

extern const char g_core_dual_tag_id[]; // 0x142C34AC0
extern const char g_core_dual_tag_str[]; // 0x142C30720
}

static u64 fmix64_id(u32 id) {
    u64 h = static_cast<u64>(id) * 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

static u32 fnv1a_tag(const char* text) {
    u32 h = 0x811C9DC5u;
    while (*text) {
        h ^= static_cast<u8>(*text++);
        h *= 0x01000193u;
    }
    return h;
}

// 0x1418E9A70 (849B) - Insert or update bidirectional ID-to-string hash map entry
void core_dual_hash_insert(CoreDualHashMap* map, u32 id, const CoreNamedEntry* entry) {
    if (!map->idToStr.buckets) {
        core_id_map_rehash(&map->idToStr, map->idToStr.bucketCount);
    }

    u64 idIdx = fmix64_id(id) & (map->idToStr.bucketCount - 1);
    CoreIdToStrNode** idBucket = &map->idToStr.buckets[idIdx];
    CoreIdToStrNode* idPrev = nullptr;
    CoreIdToStrNode* idCur = *idBucket;
    while (idCur && idCur->keyId != id) {
        idPrev = idCur;
        idCur = idCur->next;
    }
    CoreIdToStrNode* idNode = idPrev ? idPrev->next : *idBucket;

    if (!idNode) {
        u32 tagHash = fnv1a_tag(g_core_dual_tag_id);
        idNode = static_cast<CoreIdToStrNode*>(core_hash_alloc(sizeof(CoreIdToStrNode), 11, g_core_dual_tag_id, tagHash, -6, 0));
        if (idNode) {
            idNode->next = *idBucket;
            idNode->keyId = id;
            char* inlineBuf = reinterpret_cast<char*>(&idNode->value) + 0x18;
            idNode->value.data = inlineBuf;
            idNode->value.size = 0;
            idNode->value.capAndFlags = 0x800000000000000FULL;
            inlineBuf[0] = '\0';
        }
        *idBucket = idNode;
        ++map->idToStr.itemCount;
        float load = static_cast<float>(map->idToStr.itemCount) / static_cast<float>(map->idToStr.bucketCount);
        if (load > map->idToStr.maxLoad) {
            core_id_map_rehash(&map->idToStr, map->idToStr.bucketCount * 2);
        }
    }

    const char* namePtr = entry->nameData;
    const u64 nameLen = entry->nameSize;
    const u64 relOff = static_cast<u64>(namePtr - idNode->value.data);
    core_dyn_str_reserve(&idNode->value, nameLen);
    if (nameLen > 0) {
        const char* src = (relOff < idNode->value.size) ? (idNode->value.data + relOff) : namePtr;
        std::memcpy(idNode->value.data, src, static_cast<std::size_t>(nameLen));
    }
    idNode->value.data[nameLen] = '\0';
    idNode->value.size = nameLen;

    if (!map->strToId.buckets) {
        core_str_map_rehash(&map->strToId, map->strToId.bucketCount);
    }

    u64 strHash = 0;
    core_hash_bytes_fnv(&strHash, entry->nameData, entry->nameSize, 0);
    u64 strIdx = strHash & (map->strToId.bucketCount - 1);
    CoreStrToIdNode** strBucket = &map->strToId.buckets[strIdx];
    CoreStrToIdNode** strSlot = core_str_map_find_prev(&map->strToId, strBucket, &entry->nameData);
    CoreStrToIdNode* strNode = *strSlot;
    if (!strNode) {
        u32 tagHash = fnv1a_tag(g_core_dual_tag_str);
        strNode = static_cast<CoreStrToIdNode*>(core_hash_alloc(sizeof(CoreStrToIdNode), 11, g_core_dual_tag_str, tagHash, -6, 0));
        if (strNode) {
            strNode->next = *strBucket;
            core_dyn_str_assign(&strNode->key, entry->nameData, entry->nameSize);
            strNode->valueId = 0;
        }
        *strBucket = strNode;
        ++map->strToId.itemCount;
        float load = static_cast<float>(map->strToId.itemCount) / static_cast<float>(map->strToId.bucketCount);
        if (load > map->strToId.maxLoad) {
            core_str_map_rehash(&map->strToId, map->strToId.bucketCount * 2);
        }
    }
    strNode->valueId = id;
}
