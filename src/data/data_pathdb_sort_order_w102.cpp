#include "wow/data.h"

#include <cstdint>

struct PathScratchNode {
    PathScratchNode* next;
    int32_t id;
    int32_t prevId;
    int32_t order;
};

struct PathScratchMap {
    uint64_t cap;
    PathScratchNode** buckets;
    uint64_t count;
    float maxLoad;
};

extern "C" {
void __fastcall fn_140709C70(PathScratchMap* map, uint64_t newCap);
void* __fastcall fn_14020BCA0(size_t size, uint32_t align, const char* tag, uint32_t hash, int32_t line, uint32_t zero);
void __fastcall fn_14020BD90(void* ptr, const char* tag, uint64_t line);
uint8_t* __fastcall WowClientDB2_GetRecord(void* db2, uint32_t id, void* unused, uint8_t* outFound);
uint8_t* __fastcall fn_140795890();
int32_t __fastcall fn_140864340(void* meta, uint8_t* rec);
void __fastcall fn_14022E4A0(void* ht, void* outIt, const int32_t* key);
uint16_t __fastcall fn_140706550(uint8_t* rec);
void __fastcall fn_140702D50(uint8_t* begin, uint8_t* end, uint64_t count, PathScratchMap* map);
void __fastcall fn_1407026C0(uint8_t* begin, uint8_t* end, uint64_t count, void* cmp);
void __fastcall fn_140708B90();
extern void* g_taxiNodesDb2;
}

static uint32_t HashFnv(const char* s) {
    uint32_t h = 2166136261u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

static inline uint64_t HashInt64(uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

// 0x140709220 (1778B) - PathDbBuildSortedOrder
void __fastcall PathDbBuildSortedOrder(uint8_t* path) {
    uint32_t count = *reinterpret_cast<const uint32_t*>(path + 40);
    if (!count) {
        return;
    }

    PathScratchMap map = {8, nullptr, 0, 1.0f};
    uint64_t initCap = static_cast<uint64_t>(static_cast<float>(static_cast<int32_t>(count)) + 0.5f);
    fn_140709C70(&map, initCap);

    uint8_t* entries = *reinterpret_cast<uint8_t**>(path + 48);
    int32_t rootId = 0;
    uint8_t found = 0;
    const char* nodeTag = ".?AU?$chained_hash_node@U?$pair@$$CBHUScratchNode@PathDB@@@blz@@@blz@@";
    const char* arrTag = ".PEAU?$chained_hash_node@U?$pair@$$CBHUScratchNode@PathDB@@@blz@@@blz@@";

    for (uint32_t i = 0; i < count; ++i) {
        int32_t id = *reinterpret_cast<const int32_t*>(entries + 56ULL * i + 8);
        if (!map.buckets) {
            fn_140709C70(&map, map.cap);
        }
        uint64_t b = (map.cap - 1) & HashInt64(static_cast<uint64_t>(id));
        PathScratchNode** slot = &map.buckets[b];
        PathScratchNode* n = *slot;
        while (n && n->id != id) {
            slot = &n->next;
            n = n->next;
        }
        if (!n) {
            n = static_cast<PathScratchNode*>(fn_14020BCA0(24, 11, nodeTag, HashFnv(nodeTag), -6, 0));
            if (n) {
                n->next = nullptr;
                n->id = id;
                n->prevId = 0;
                n->order = -1;
            }
            *slot = n;
            ++map.count;
            if (static_cast<float>(map.count) / static_cast<float>(map.cap) > map.maxLoad) {
                fn_140709C70(&map, map.cap * 2);
            }
        }

        uint8_t* rec = WowClientDB2_GetRecord(&g_taxiNodesDb2, static_cast<uint32_t>(id), nullptr, &found);
        if (!rec) {
            continue;
        }
        uint8_t* meta = fn_140795890();
        uint8_t* sec = *reinterpret_cast<uint8_t**>(meta + 320);
        uint16_t nodeFlag = 0;
        if (sec &&
            (reinterpret_cast<uintptr_t>(rec) - *reinterpret_cast<uintptr_t*>(sec + 8)) <
                static_cast<uint64_t>(*reinterpret_cast<const uint32_t*>(sec + 48) *
                                      *reinterpret_cast<const uint32_t*>(sec + 64))) {
            uint8_t* col = *reinterpret_cast<uint8_t**>(meta + 16);
            uint32_t kind = *reinterpret_cast<const uint32_t*>(col + 56);
            uint32_t bitOff = *reinterpret_cast<const uint32_t*>(col + 60);
            uint8_t bits = col[64];
            if (kind == 1) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                nodeFlag = static_cast<uint16_t>((raw << (64 - bits - (bitOff & 7u))) >> (64 - bits));
            } else if (kind == 2) {
                int32_t key = fn_140864340(meta, rec);
                uint8_t* ht = *reinterpret_cast<uint8_t**>(meta + 88);
                struct It { uint64_t pad; uint8_t* ptr; } it = {};
                fn_14022E4A0(ht + 80, &it, &key);
                uint8_t* end = *reinterpret_cast<uint8_t**>(ht + 88) + 8ULL * *reinterpret_cast<uint64_t*>(ht + 80);
                nodeFlag = (it.ptr == end) ? *reinterpret_cast<const uint16_t*>(col + 60)
                                           : *reinterpret_cast<const uint16_t*>(it.ptr + 4);
            } else if (kind == 3) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                uint32_t pIdx = static_cast<uint32_t>((raw << (64 - bits - (bitOff & 7u))) >> (64 - bits));
                uint8_t* pal = *reinterpret_cast<uint8_t**>(*reinterpret_cast<uint8_t**>(meta + 40) + 48);
                nodeFlag = *reinterpret_cast<const uint16_t*>(pal + 4ULL * pIdx);
            } else if (kind == 5) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                uint32_t v = static_cast<uint32_t>((raw << (64 - bits - (bitOff & 7u))) >> (64 - bits));
                uint32_t sbit = 1u << (bits - 1);
                nodeFlag = static_cast<uint16_t>((v ^ sbit) - sbit);
            }
        } else {
            uint32_t* sp = *reinterpret_cast<uint32_t**>(*reinterpret_cast<uint8_t**>(meta + 8) + 32);
            nodeFlag = *reinterpret_cast<const uint16_t*>(rec + sp[2]);
        }

        if (nodeFlag == 1 || (!rootId && fn_140706550(rec) == 0)) {
            rootId = id;
        }
    }

    if (rootId && map.buckets) {
        uint64_t b = (map.cap - 1) & HashInt64(static_cast<uint64_t>(rootId));
        PathScratchNode* n = map.buckets[b];
        while (n && n->id != rootId) n = n->next;
        if (n) {
            for (uint32_t k = 0; k < count && n; ++k) {
                n->order = static_cast<int32_t>(k + 1);
                int32_t nextId = n->prevId;
                if (nextId == rootId || !map.buckets) break;
                uint64_t nb = (map.cap - 1) & HashInt64(static_cast<uint64_t>(nextId));
                n = map.buckets[nb];
                while (n && n->id != nextId) n = n->next;
            }
            fn_140702D50(entries, entries + 56ULL * count, count, &map);
        }
    }

    bool sorted = true;
    for (uint32_t i = 0; i + 1 < count; ++i) {
        int32_t idA = *reinterpret_cast<const int32_t*>(entries + 56ULL * i + 8);
        int32_t idB = *reinterpret_cast<const int32_t*>(entries + 56ULL * (i + 1) + 8);
        uint8_t* recA = WowClientDB2_GetRecord(&g_taxiNodesDb2, static_cast<uint32_t>(idA), nullptr, &found);
        uint8_t* recB = WowClientDB2_GetRecord(&g_taxiNodesDb2, static_cast<uint32_t>(idB), nullptr, &found);
        bool less = (recA && recB && fn_140706550(recA) != fn_140706550(recB))
            ? (static_cast<int16_t>(fn_140706550(recA)) < static_cast<int16_t>(fn_140706550(recB)))
            : (static_cast<uint32_t>(idA) < static_cast<uint32_t>(idB));
        if (!less) {
            sorted = false;
            break;
        }
    }
    if (!sorted) {
        fn_1407026C0(entries, entries + 56ULL * count, count, reinterpret_cast<void*>(&fn_140708B90));
    }

    if (map.buckets) {
        for (uint64_t i = 0; i < map.cap; ++i) {
            PathScratchNode* n = map.buckets[i];
            while (n) {
                PathScratchNode* next = n->next;
                fn_14020BD90(n, nodeTag, 0xFFFFFFFAULL);
                n = next;
            }
        }
        fn_14020BD90(map.buckets, arrTag, 0xFFFFFFFAULL);
    }
}
