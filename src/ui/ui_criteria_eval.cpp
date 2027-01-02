#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern const uint8_t* sub_14083E760(uint32_t); // 0x14083E760
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern int8_t sub_1412ABAC0(const uint8_t*); // 0x1412ABAC0
extern uint16_t sub_1412AFB00(const uint8_t*); // 0x1412AFB00
extern uint32_t sub_14166ED50(const uint8_t*); // 0x14166ED50
extern int32_t sub_1417CE6F0(uint32_t); // 0x1417CE6F0
extern uint8_t sub_14237C810(const uint8_t*, uint32_t, int32_t); // 0x14237C810
extern uint8_t g_data_142C311D0[]; // 0x142C311D0
extern uint8_t g_data_142CF9690[]; // 0x142CF9690
extern uint8_t g_data_142D15F30[]; // 0x142D15F30
}


namespace {

struct CriteriaCheckArg {
    uint8_t pad00[0x10];
    uint32_t entryId;
};
static_assert(offsetof(CriteriaCheckArg, entryId) == 0x10, "CriteriaCheckArg::entryId");

struct CriteriaChildVtbl {
    uint8_t pad00[0x08];
    uint32_t(__cdecl* evaluate)(void*, uint16_t*);
};

struct CriteriaChild {
    CriteriaChildVtbl* vtbl;
};

struct CriteriaTree {
    uint8_t pad00[0x68];
    CriteriaChild** children;
    uint64_t childCount;
};
static_assert(offsetof(CriteriaTree, children) == 0x68, "CriteriaTree::children");
static_assert(offsetof(CriteriaTree, childCount) == 0x70, "CriteriaTree::childCount");

struct CriteriaIdxNode {
    CriteriaIdxNode* next;
    CriteriaIdxNode* prev;
    uint32_t index;
};
static_assert(sizeof(CriteriaIdxNode) == 0x18, "CriteriaIdxNode size");

struct CriteriaIdxList {
    CriteriaIdxNode* next;
    CriteriaIdxNode* prev;
    uint64_t count;
};

}  // namespace

// 0x14166FAE0 (185B) - Criteria_CheckSkillRequirement
extern "C" uint8_t __cdecl Criteria_CheckSkillRequirement(const CriteriaCheckArg* arg) {
    using GetRecordFn = const uint8_t*(__cdecl*)(void*, uint32_t, uint32_t, uint8_t*);
    using GetU32Fn = uint32_t(__cdecl*)(const uint8_t*);
    using LookupSubFn = const uint8_t*(__cdecl*)(uint32_t);
    using GetU16Fn = uint16_t(__cdecl*)(const uint8_t*);
    using GetI8Fn = int8_t(__cdecl*)(const uint8_t*);
    using MapIdFn = uint32_t(__cdecl*)(uint32_t);
    using CheckFn = uint8_t(__cdecl*)(const uint8_t*, uint32_t, int32_t);

    const auto getRecord = reinterpret_cast<GetRecordFn>(&w98b_db2_get_1408638b0);
    const auto getU32 = reinterpret_cast<GetU32Fn>(&sub_14166ED50);
    const auto lookupSub = reinterpret_cast<LookupSubFn>(&sub_14083E760);
    const auto getU16 = reinterpret_cast<GetU16Fn>(&sub_1412AFB00);
    const auto getI8 = reinterpret_cast<GetI8Fn>(&sub_1412ABAC0);
    const auto mapId = reinterpret_cast<MapIdFn>(&sub_1417CE6F0);
    const auto checkFn = reinterpret_cast<CheckFn>(&sub_14237C810);
    auto* const dbA = reinterpret_cast<void*>(g_data_142CF9690);
    auto* const dbB = reinterpret_cast<void*>(g_data_142D15F30);

    uint8_t dummy = 0;
    const uint8_t* recA = getRecord(dbA, arg->entryId, 0U, &dummy);
    if (recA == nullptr) {
        return 0U;
    }

    const uint8_t* sub = lookupSub(getU32(recA + 8));
    if (sub == nullptr) {
        return 0U;
    }

    const uint16_t key = getU16(sub);
    const uint8_t* recB = getRecord(dbB, key, 0U, &dummy);
    if (recB == nullptr) {
        return 0U;
    }

    const int32_t rank = static_cast<int32_t>(getI8(sub));
    return checkFn(recB, mapId(key), rank) != 0U ? 1U : 0U;
}

// 0x14166FBA0 (486B) - CriteriaTree_EvaluateAll
extern "C" uint32_t __cdecl CriteriaTree_EvaluateAll(const CriteriaTree* tree, uint16_t* maskState) {
    using SMemAllocFn = CriteriaIdxNode*(__cdecl*)(size_t, size_t, const char*, int32_t, uint32_t);
    using SMemFreeFn = void(__cdecl*)(void*, const char*, int32_t, uint32_t);

    const auto smemAlloc = reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0);
    const auto smemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
    const char* allocTag = reinterpret_cast<const char*>(g_data_142C311D0);

    auto* const sentinel = reinterpret_cast<CriteriaIdxNode*>(0);
    (void)sentinel;
    CriteriaIdxList list{};
    list.next = reinterpret_cast<CriteriaIdxNode*>(&list);
    list.prev = reinterpret_cast<CriteriaIdxNode*>(&list);
    list.count = 0ULL;

    uint32_t result = 1U;
    bool earlyExit = false;

    for (uint32_t i = 0U; i < tree->childCount; ++i) {
        if (tree->children[i] == nullptr) {
            continue;
        }
        const uint16_t bit = static_cast<uint16_t>(1U << i);
        if ((maskState[1] & bit) != 0U) {
            if ((maskState[0] & bit) == 0U) {
                earlyExit = true;
                break;
            }
            continue;
        }
        uint32_t hash = 0x811C9DC5U;
        for (const char* p = allocTag; *p != '\0'; ++p) {
            hash = (hash ^ static_cast<uint8_t>(*p)) * 0x01000193U;
        }
        (void)hash;
        CriteriaIdxNode* node = smemAlloc(sizeof(CriteriaIdxNode), 0x0BU, allocTag, -6, 0U);
        if (node != nullptr) {
            node->index = i;
            node->next = list.next;
            node->prev = reinterpret_cast<CriteriaIdxNode*>(&list);
            list.next = node;
            node->next->prev = node;
            ++list.count;
        }
    }

    if (!earlyExit) {
        for (CriteriaIdxNode* it = list.prev; it != reinterpret_cast<CriteriaIdxNode*>(&list); it = it->prev) {
            const uint32_t idx = it->index;
            const uint16_t bit = static_cast<uint16_t>(1U << idx);
            CriteriaChild* child = tree->children[idx];
            const uint32_t status = child->vtbl->evaluate(child, maskState);
            if (status == 2U) {
                result = 2U;
                earlyExit = true;
                break;
            }
            if (status == 0U) {
                maskState[1] |= bit;
                maskState[0] |= bit;
            } else if (status == 1U) {
                maskState[1] |= bit;
                maskState[0] &= static_cast<uint16_t>(~bit);
                earlyExit = true;
                break;
            }
        }
        if (!earlyExit) {
            result = 0U;
        }
    }

    CriteriaIdxNode* cur = list.prev;
    list.next = reinterpret_cast<CriteriaIdxNode*>(&list);
    list.prev = reinterpret_cast<CriteriaIdxNode*>(&list);
    list.count = 0ULL;
    while (cur != reinterpret_cast<CriteriaIdxNode*>(&list)) {
        CriteriaIdxNode* prev = cur->prev;
        smemFree(cur, allocTag, -6, 0U);
        cur = prev;
    }
    return result;
}
