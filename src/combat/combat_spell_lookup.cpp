#include "wow/combat.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_14020AE60(void*, uint32_t); // 0x14020AE60
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1408614B0(void*, const void*); // 0x1408614B0
extern void sub_140861660(void*, const void*, uint32_t); // 0x140861660
extern void sub_140863410(void*, const void*); // 0x140863410
extern void sub_1408634E0(void*, const void*); // 0x1408634E0
extern void* sub_141105C70(void*, void*, const int32_t*); // 0x141105C70
extern void sub_141106010(void*, const void*); // 0x141106010
extern const void* sub_141106100(void*, void*, int32_t, const void*, uint32_t); // 0x141106100
extern void sub_141106390(void*); // 0x141106390
extern void sub_141108000(void*, void*); // 0x141108000
extern void* sub_142526C90(void*, uint32_t, uint32_t); // 0x142526C90
extern void sub_142526E90(void*); // 0x142526E90
extern uint8_t g_data_141107350[]; // 0x141107350
extern uint8_t g_data_141107560[]; // 0x141107560
extern uint8_t g_data_1427B7CA0[]; // 0x1427B7CA0
extern uint8_t g_data_142BA6308[]; // 0x142BA6308
extern uint8_t g_data_142BA6330[]; // 0x142BA6330
extern uint8_t g_data_142BE7C68[]; // 0x142BE7C68
extern uint8_t g_data_142C26640[]; // 0x142C26640
extern uint8_t g_data_142CCAD40[]; // 0x142CCAD40
extern uint8_t g_data_142CCCE30[]; // 0x142CCCE30
extern uint8_t g_data_142F41300[]; // 0x142F41300
extern uint8_t g_data_142F41308[]; // 0x142F41308
}


namespace {

struct SpellLookupNode {
    SpellLookupNode* parent;
    SpellLookupNode* left;
    SpellLookupNode* right;
    uint8_t pad18[0x10];
    void* buf;
    uint64_t count;
    int64_t cap;
    uint8_t subData[0x10];
};
static_assert(offsetof(SpellLookupNode, buf) == 0x28, "SpellLookupNode::buf");
static_assert(offsetof(SpellLookupNode, cap) == 0x38, "SpellLookupNode::cap");
static_assert(offsetof(SpellLookupNode, subData) == 0x40, "SpellLookupNode::subData");

struct SpellLookupTree {
    SpellLookupNode* root;
    SpellLookupNode* leftmost;
    SpellLookupNode* rightmost;
    uint64_t pad18;
    uint64_t count;
};

struct SpellLookupTemp {
    void* buf;
    uint64_t count;
    int64_t cap;
    uint8_t subData[0x38];
};

}  // namespace

// 0x141107830 (272B) - SpellLookup_Shutdown
extern "C" void __cdecl SpellLookup_Shutdown() {
    using RemoveCbFn = void(__cdecl*)(void*, const void*);
    using ClearSubtreeFn = void(__cdecl*)(SpellLookupTree*, SpellLookupNode*);
    using DestroySubFn = void(__cdecl*)(void*);
    using SMemFreeFn = void(__cdecl*)(void*, const char*, int32_t, uint32_t);
    using PoolDtorFn = void(__cdecl*)(void*);
    using FreePoolFn = void(__cdecl*)(void*, uint32_t);

    const auto removeCbA = reinterpret_cast<RemoveCbFn>(&sub_1408634E0);
    const auto removeCbB = reinterpret_cast<RemoveCbFn>(&sub_140863410);
    const auto clearSubtree = reinterpret_cast<ClearSubtreeFn>(&sub_141108000);
    const auto destroySub = reinterpret_cast<DestroySubFn>(&sub_141106390);
    const auto smemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
    const auto poolDtor = reinterpret_cast<PoolDtorFn>(&sub_142526E90);
    const auto freePool = reinterpret_cast<FreePoolFn>(&sub_14020AE60);

    auto* const db = reinterpret_cast<void*>(g_data_142CCCE30);
    const auto* cbA = reinterpret_cast<const void*>(g_data_141107350);
    const auto* cbB = reinterpret_cast<const void*>(g_data_141107560);
    auto* const tree = reinterpret_cast<SpellLookupTree*>(g_data_142BA6308);
    auto* const sentinel = reinterpret_cast<SpellLookupNode*>(tree);
    auto* const gPool = reinterpret_cast<void**>(g_data_142F41308);
    auto* const gActiveNode = reinterpret_cast<SpellLookupNode**>(g_data_142F41300);
    auto* const gActiveId = reinterpret_cast<int32_t*>(g_data_142BA6330);
    const char* bufTag = reinterpret_cast<const char*>(g_data_142BE7C68);
    const char* nodeTag = reinterpret_cast<const char*>(g_data_142C26640);

    removeCbA(db, cbA);
    removeCbB(db, cbB);

    SpellLookupNode* cur = tree->root;
    while (cur != nullptr) {
        clearSubtree(tree, cur->left);
        SpellLookupNode* right = cur->right;
        destroySub(cur->subData);
        if (cur->cap >= 0) {
            smemFree(cur->buf, bufTag, -6, 0U);
            cur->buf = nullptr;
        }
        smemFree(cur, nodeTag, -6, 0U);
        cur = right;
    }

    tree->root = nullptr;
    tree->leftmost = sentinel;
    tree->rightmost = sentinel;
    tree->count = 0ULL;
    *gActiveNode = sentinel;
    *gActiveId = -1;

    void* pool = *gPool;
    if (pool != nullptr) {
        poolDtor(pool);
        freePool(pool, 8U);
    }
}

// 0x141107940 (354B) - SpellLookup_Init
extern "C" void __cdecl SpellLookup_Init(int32_t localeId) {
    using SMemAllocFn = void*(__cdecl*)(size_t, size_t, const char*, int32_t, uint32_t);
    using PoolInitFn = void*(__cdecl*)(void*, uint32_t, uint32_t);
    using BuildTableFn = const void*(__cdecl*)(SpellLookupTemp*, void**, int32_t, const void*, uint32_t);
    using MoveTempFn = void(__cdecl*)(SpellLookupTemp*, const void*);
    using InsertTreeFn = SpellLookupNode**(__cdecl*)(SpellLookupTree*, SpellLookupNode***, const int32_t*);
    using DestroySubFn = void(__cdecl*)(void*);
    using SMemFreeFn = void(__cdecl*)(void*, const char*, int32_t, uint32_t);
    using AddCbBFn = void(__cdecl*)(void*, const void*);
    using AddCbAFn = void(__cdecl*)(void*, const void*, uint32_t);

    const auto smemAlloc = reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0);
    const auto poolInit = reinterpret_cast<PoolInitFn>(&sub_142526C90);
    const auto buildTable = reinterpret_cast<BuildTableFn>(&sub_141106100);
    const auto moveTemp = reinterpret_cast<MoveTempFn>(&sub_141106010);
    const auto insertTree = reinterpret_cast<InsertTreeFn>(&sub_141105C70);
    const auto destroySub = reinterpret_cast<DestroySubFn>(&sub_141106390);
    const auto smemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
    const auto addCbB = reinterpret_cast<AddCbBFn>(&sub_1408614B0);
    const auto addCbA = reinterpret_cast<AddCbAFn>(&sub_140861660);

    const char* fileTag = reinterpret_cast<const char*>(g_data_1427B7CA0);
    const char* bufTag = reinterpret_cast<const char*>(g_data_142BE7C68);
    const auto* dbTable = reinterpret_cast<const void*>(g_data_142CCAD40);
    auto* const db = reinterpret_cast<void*>(g_data_142CCCE30);
    auto* const tree = reinterpret_cast<SpellLookupTree*>(g_data_142BA6308);
    auto* const gPool = reinterpret_cast<void**>(g_data_142F41308);
    auto* const gActiveNode = reinterpret_cast<SpellLookupNode**>(g_data_142F41300);
    auto* const gActiveId = reinterpret_cast<int32_t*>(g_data_142BA6330);
    const auto* cbA = reinterpret_cast<const void*>(g_data_141107350);
    const auto* cbB = reinterpret_cast<const void*>(g_data_141107560);

    uint32_t hash = 0x811C9DC5U;
    for (const char* p = fileTag; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x01000193U;
    }
    (void)hash;

    void* pool = poolInit(smemAlloc(8U, 0x30U, fileTag, 0xD4, 0U), 0x40000U, 0x800U);
    *gPool = pool;
    *gActiveId = localeId;

    void* poolArg = pool;
    SpellLookupTemp tempA{};
    const void* built = buildTable(&tempA, &poolArg, localeId, dbTable, 0x2000U);
    SpellLookupTemp tempB{};
    moveTemp(&tempB, built);

    SpellLookupNode** slot = nullptr;
    const int32_t key = localeId;
    SpellLookupNode** inserted = insertTree(tree, &slot, &key);
    *gActiveNode = *inserted;

    destroySub(tempB.subData);
    if (tempB.cap >= 0) {
        smemFree(tempB.buf, bufTag, -6, 0U);
    }
    destroySub(tempA.subData);
    if (tempA.cap >= 0) {
        smemFree(tempA.buf, bufTag, -6, 0U);
    }

    addCbB(db, cbB);
    addCbA(db, cbA, 0U);
}
