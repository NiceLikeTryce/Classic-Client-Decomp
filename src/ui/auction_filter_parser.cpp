#include <wow/auction_filter_parser.h>

#include <cstring>

namespace wow {

namespace ah_detail {

struct SubClassHashNode {
    SubClassHashNode* next;
    i32 subClassId;
    i32 invMask;
    u8 hasMask;
    u8 pad_11[7];
};
static_assert(sizeof(SubClassHashNode) == 24, "SubClassHashNode must be 24 bytes");

struct SubClassHashMap {
    u64 bucketCount;
    SubClassHashNode** buckets;
    u64 size;
    float maxLoad;
    u32 pad_1C;
};
static_assert(sizeof(SubClassHashMap) == 32, "SubClassHashMap must be 32 bytes");

struct ClassHashNode {
    ClassHashNode* next;
    i32 classId;
    u32 pad_0C;
    SubClassHashMap subMap;
};
static_assert(sizeof(ClassHashNode) == 48, "ClassHashNode must be 48 bytes");

struct ClassHashMap {
    u64 bucketCount;
    ClassHashNode** buckets;
    u64 size;
    float maxLoad;
    u32 pad_1C;
};

static __forceinline u64 MurmurHash64(u64 k) noexcept {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDull;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ull;
    k ^= k >> 33;
    return k;
}

static __forceinline i32 Fnv1aHash(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return static_cast<i32>(h);
}

using LuaTypeFn = i32(__fastcall*)(void* L, i32 idx);
using LuaCheckStackFn = i32(__fastcall*)(void* L, i32 extra);
using LuaObjLenFn = u64(__fastcall*)(void* L, i32 idx);
using LuaRawGetIFn = void(__fastcall*)(void* L, i32 idx, i32 n);
using LuaGetFieldFn = void(__fastcall*)(void* L, i32 idx, const char* k);
using LuaOptIntFn = i32(__fastcall*)(void* L, i32 idx, i32 def);
using LuaSetTopFn = void(__fastcall*)(void* L, i32 idx);
using RehashClassMapFn = void(__fastcall*)(ClassHashMap* map, u64 newBuckets);
using RehashSubMapFn = void(__fastcall*)(SubClassHashMap* map, u64 newBuckets);
using DestroySubMapFn = void(__fastcall*)(SubClassHashMap* map);
using ReserveClassVecFn = void(__fastcall*)(AuctionClassFilterVector* vec, u64 newCount);
using AllocTaggedFn = void*(__fastcall*)(i32 size, i32 tag, const char* typeName, i32 hash, i32 line, u32 flags);
using FreeTaggedFn = void(__fastcall*)(void* ptr, const char* typeName, u32 line);

}  // namespace ah_detail

using namespace ah_detail;

extern LuaTypeFn g_ahLuaType;
extern LuaCheckStackFn g_ahLuaCheckStack;
extern LuaObjLenFn g_ahLuaObjLen;
extern LuaRawGetIFn g_ahLuaRawGetI;
extern LuaGetFieldFn g_ahLuaGetField;
extern LuaOptIntFn g_ahLuaOptInt;
extern LuaSetTopFn g_ahLuaSetTop;
extern RehashClassMapFn g_ahRehashClassMap;
extern RehashSubMapFn g_ahRehashSubMap;
extern DestroySubMapFn g_ahDestroySubMap;
extern ReserveClassVecFn g_ahReserveClassVec;
extern AllocTaggedFn g_ahAllocTagged;
extern FreeTaggedFn g_ahFreeTagged;

int64_t __fastcall ParseAuctionHouseFilterList(void* luaState, i32 tableIdx, AuctionClassFilterVector* outFilters) {
    i32 t = g_ahLuaType(luaState, tableIdx);
    if (t != 5) {
        return t;
    }
    i32 ok = g_ahLuaCheckStack(luaState, 1);
    if (!ok) {
        return ok;
    }

    static constexpr const char* kClassNodeTag = ".?AUChainedHashNode@ClassFilter@@";
    static constexpr const char* kSubNodeTag = ".?AUChainedHashNode@SubClassFilter@@";
    static constexpr const char* kSubVecTag = ".?AUJamAuctionListFilterSubClass@@";
    static constexpr const char* kBucketArrTag = ".?APEAUChainedHashNode@ClassFilter@@";

    ClassHashMap classMap{};
    classMap.bucketCount = 8;
    classMap.buckets = nullptr;
    classMap.size = 0;
    classMap.maxLoad = 1.0f;

    const i32 len = static_cast<i32>(g_ahLuaObjLen(luaState, tableIdx));
    for (i32 i = 0; i < len; ++i) {
        g_ahLuaRawGetI(luaState, tableIdx, i + 1);
        if (g_ahLuaType(luaState, -1) == 5 && g_ahLuaCheckStack(luaState, 1)) {
            g_ahLuaGetField(luaState, -1, "classID");
            const i32 classId = g_ahLuaOptInt(luaState, -1, -1);
            g_ahLuaSetTop(luaState, -2);

            g_ahLuaGetField(luaState, -1, "subClassID");
            const i32 subClassId = g_ahLuaOptInt(luaState, -1, -1);
            g_ahLuaSetTop(luaState, -2);

            g_ahLuaGetField(luaState, -1, "inventoryType");
            const i32 invType = g_ahLuaOptInt(luaState, -1, -1);
            g_ahLuaSetTop(luaState, -2);

            if (classId >= 0 && static_cast<u32>(classId) < 19u) {
                if (!classMap.buckets) {
                    g_ahRehashClassMap(&classMap, classMap.bucketCount);
                }
                const u64 cIdx = (classMap.bucketCount - 1) & MurmurHash64(static_cast<u64>(classId));
                ClassHashNode* cNode = classMap.buckets[cIdx];
                while (cNode && cNode->classId != classId) {
                    cNode = cNode->next;
                }
                if (!cNode) {
                    cNode = static_cast<ClassHashNode*>(
                        g_ahAllocTagged(sizeof(ClassHashNode), 11, kClassNodeTag, Fnv1aHash(kClassNodeTag), -6, 0));
                    if (cNode) {
                        cNode->next = classMap.buckets[cIdx];
                        cNode->classId = classId;
                        cNode->subMap.bucketCount = 8;
                        cNode->subMap.buckets = nullptr;
                        cNode->subMap.size = 0;
                        cNode->subMap.maxLoad = 1.0f;
                    }
                    classMap.buckets[cIdx] = cNode;
                    ++classMap.size;
                    if (static_cast<float>(classMap.size) / static_cast<float>(classMap.bucketCount) > classMap.maxLoad) {
                        g_ahRehashClassMap(&classMap, 2 * classMap.bucketCount);
                    }
                }

                if (subClassId >= 0) {
                    SubClassHashMap* sMap = &cNode->subMap;
                    if (!sMap->buckets) {
                        g_ahRehashSubMap(sMap, sMap->bucketCount);
                    }
                    const u64 sIdx = (sMap->bucketCount - 1) & MurmurHash64(static_cast<u64>(subClassId));
                    SubClassHashNode* sNode = sMap->buckets[sIdx];
                    while (sNode && sNode->subClassId != subClassId) {
                        sNode = sNode->next;
                    }
                    if (!sNode) {
                        sNode = static_cast<SubClassHashNode*>(
                            g_ahAllocTagged(sizeof(SubClassHashNode), 11, kSubNodeTag, Fnv1aHash(kSubNodeTag), -6, 0));
                        if (sNode) {
                            sNode->next = sMap->buckets[sIdx];
                            sNode->subClassId = subClassId;
                            sNode->hasMask = 0;
                        }
                        sMap->buckets[sIdx] = sNode;
                        ++sMap->size;
                        if (static_cast<float>(sMap->size) / static_cast<float>(sMap->bucketCount) > sMap->maxLoad) {
                            g_ahRehashSubMap(sMap, 2 * sMap->bucketCount);
                        }
                    }
                    if (invType >= 0 && static_cast<u64>(invType) < 29u) {
                        const i32 curMask = sNode->hasMask ? sNode->invMask : 0;
                        sNode->invMask = curMask | (1 << invType);
                        sNode->hasMask = 1;
                    }
                }
            }
        }
        g_ahLuaSetTop(luaState, -2);
    }

    const u64 targetClassCount = (classMap.size > 5u) ? 5u : classMap.size;
    if (targetClassCount < outFilters->count) {
        for (u64 i = targetClassCount; i < outFilters->count; ++i) {
            AuctionClassFilter& f = outFilters->data[i];
            if (static_cast<int64_t>(f.subClassCapAndFlags) >= 0) {
                g_ahFreeTagged(f.subClasses, kSubVecTag, 0xFFFFFFFAu);
                f.subClasses = nullptr;
            }
        }
        outFilters->count = targetClassCount;
    } else if (targetClassCount > outFilters->count) {
        g_ahReserveClassVec(outFilters, targetClassCount);
        for (u64 i = outFilters->count; i < targetClassCount; ++i) {
            std::memset(&outFilters->data[i], 0, sizeof(AuctionClassFilter));
        }
        outFilters->count = targetClassCount;
    }

    if (classMap.buckets) {
        u32 outClassIdx = 0;
        for (u64 cb = 0; cb < classMap.bucketCount && outClassIdx < 5u; ++cb) {
            for (ClassHashNode* cNode = classMap.buckets[cb]; cNode && outClassIdx < 5u; cNode = cNode->next) {
                AuctionClassFilter& dst = outFilters->data[outClassIdx++];
                dst.classId = cNode->classId;

                const u64 targetSubCount = (cNode->subMap.size > 25u) ? 25u : cNode->subMap.size;
                if (targetSubCount < dst.subClassCount) {
                    dst.subClassCount = targetSubCount;
                } else if (targetSubCount > dst.subClassCount) {
                    const u64 cap = dst.subClassCapAndFlags & 0x7FFFFFFFFFFFFFFFull;
                    if (targetSubCount > cap) {
                        u64 newCap = cap + (cap >> 1);
                        if (newCap < targetSubCount) {
                            newCap = targetSubCount;
                        }
                        dst.subClassCapAndFlags = (dst.subClassCapAndFlags & 0x8000000000000000ull) | newCap;
                        auto* newBuf = static_cast<AuctionSubClassFilter*>(
                            g_ahAllocTagged(static_cast<i32>(8 * newCap), 11, kSubVecTag, Fnv1aHash(kSubVecTag), -6, 0));
                        for (u64 k = 0; k < dst.subClassCount; ++k) {
                            newBuf[k] = dst.subClasses[k];
                        }
                        if (static_cast<int64_t>(dst.subClassCapAndFlags) >= 0) {
                            g_ahFreeTagged(dst.subClasses, kSubVecTag, 0xFFFFFFFAu);
                        }
                        dst.subClasses = newBuf;
                        dst.subClassCapAndFlags &= 0x7FFFFFFFFFFFFFFFull;
                    }
                    for (u64 k = dst.subClassCount; k < targetSubCount; ++k) {
                        dst.subClasses[k].subClassId = 0;
                        dst.subClasses[k].inventoryTypeMask = 0;
                    }
                    dst.subClassCount = targetSubCount;
                }

                if (cNode->subMap.buckets) {
                    u32 outSubIdx = 0;
                    for (u64 sb = 0; sb < cNode->subMap.bucketCount && outSubIdx < 25u; ++sb) {
                        for (SubClassHashNode* sNode = cNode->subMap.buckets[sb]; sNode && outSubIdx < 25u; sNode = sNode->next) {
                            dst.subClasses[outSubIdx].subClassId = sNode->subClassId;
                            dst.subClasses[outSubIdx].inventoryTypeMask = sNode->hasMask ? sNode->invMask : -1;
                            ++outSubIdx;
                        }
                    }
                }
            }
        }

        for (u64 cb = 0; cb < classMap.bucketCount; ++cb) {
            ClassHashNode* cNode = classMap.buckets[cb];
            while (cNode) {
                ClassHashNode* next = cNode->next;
                g_ahDestroySubMap(&cNode->subMap);
                g_ahFreeTagged(cNode, kClassNodeTag, 0xFFFFFFFAu);
                cNode = next;
            }
        }
        g_ahFreeTagged(classMap.buckets, kBucketArrTag, 0xFFFFFFFAu);
    }

    return static_cast<int64_t>(targetClassCount);
}

}  // namespace wow
