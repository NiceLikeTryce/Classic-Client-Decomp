// Wave 70 AchievementInfo.cpp criteria tree node builder (2,640B clean boss).
// 1 clean zero-overlap function verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/ui.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct CriteriaNode70 {
    CriteriaNode70* children;    // +0
    u64             count;       // +8
    std::int64_t    capBits;     // +16
    CriteriaNode70* parent;      // +24
    u32             criteriaId;  // +32
    u32             pad24;
};
static_assert(sizeof(CriteriaNode70) == 40, "CriteriaNode70 size mismatch");
static_assert(offsetof(CriteriaNode70, parent) == 24, "parent mismatch");
static_assert(offsetof(CriteriaNode70, criteriaId) == 32, "criteriaId mismatch");

struct CriteriaHashNode70 {
    u8              pad00[40];
    u32             id;          // +40
    u32             pad2C;
    CriteriaNode70* node;        // +48
    u64             pad38;
    u32             pad40;
};
static_assert(offsetof(CriteriaHashNode70, id) == 40, "id mismatch");
static_assert(offsetof(CriteriaHashNode70, node) == 48, "node mismatch");

struct CriteriaBucket70 {
    i32                 linkOff;
    u32                 pad04;
    u64                 pad08;
    CriteriaHashNode70* head;
};
static_assert(sizeof(CriteriaBucket70) == 24, "CriteriaBucket70 size mismatch");

extern "C" {
    u8*  w70u_db2_get_record(u64* tbl, u32 id, std::int64_t a3, void* out);
    u32  w70u_db2_cu32(const u8* ptr);
    CriteriaHashNode70* w70u_hash_new(void* tbl, u32 id, std::int64_t z1, std::int64_t z2);
    void* w70u_alloc_tag(u64 sz, i32 flags, const char* file, u32 hash, i32 line, i32 zero);
    void w70u_free(void* ptr, const char* tag, std::int64_t line);
    void w70u_init_node_links(u32 id);
    CriteriaNode70* w70u_vec_realloc(CriteriaNode70* owner);
    void w70u_node_copy(CriteriaNode70* dst, const CriteriaNode70* src);
    void w70u_node_dtor(CriteriaNode70* node);
    void w70u_vec_insert(CriteriaNode70* owner, CriteriaNode70** outPair, CriteriaNode70* pos, u64 count);
    extern u64               g_w70u_criteria_db;
    extern CriteriaBucket70* g_w70u_buckets;
    extern u32               g_w70u_bucket_cnt;
    extern u8                g_w70u_hash_tbl;
}

static inline u32 UiFnv1a70(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

static inline void CriteriaNodeReset70(CriteriaNode70* n) noexcept {
    n->children = nullptr;
    n->count = 0;
    n->capBits = 0;
    n->parent = nullptr;
    n->criteriaId = 0;
}

extern "C" {

// 0x14174F9B0 (2640B) AchievementInfo.cpp find-or-create criteria tree node
CriteriaNode70* __fastcall CriteriaTreeFindOrCreate70(u32 criteriaId) {
    u8 dummy = 0;
    u8* rec = w70u_db2_get_record(&g_w70u_criteria_db, criteriaId, 0, &dummy);
    if (!rec) return nullptr;

    u32 parentId = 0;
    std::memcpy(&parentId, rec + 4, sizeof(parentId));
    if (!parentId) {
        if (g_w70u_bucket_cnt != 0xFFFFFFFFu) {
            CriteriaBucket70* b = &g_w70u_buckets[criteriaId % g_w70u_bucket_cnt];
            CriteriaHashNode70* cur = b->head;
            while (cur && !(reinterpret_cast<u64>(cur) & 1uLL)) {
                if (cur->id == criteriaId) {
                    cur->node->criteriaId = criteriaId;
                    return cur->node;
                }
                cur = *reinterpret_cast<CriteriaHashNode70**>(reinterpret_cast<u8*>(cur) + b->linkOff + 8);
            }
        }
        static const char* kFile = "AchievementInfo.cpp";
        CriteriaHashNode70* hn = w70u_hash_new(&g_w70u_hash_tbl, criteriaId, 0, 0);
        hn->id = criteriaId;
        CriteriaNode70* root = static_cast<CriteriaNode70*>(w70u_alloc_tag(sizeof(CriteriaNode70), 30, kFile, UiFnv1a70(kFile), 1182, 0));
        CriteriaNodeReset70(root);
        hn->node = root;
        hn->pad38 = 0;
        hn->pad40 = 0;
        w70u_init_node_links(criteriaId);
        root->criteriaId = criteriaId;
        return root;
    }

    CriteriaNode70* parent = CriteriaTreeFindOrCreate70(parentId);
    if (!parent) return nullptr;

    CriteriaNode70* const end = parent->children + parent->count;
    for (CriteriaNode70* it = parent->children; it != end; ++it) {
        if (it->criteriaId == criteriaId)
            return it;
    }

    const i32 myOrder = static_cast<i32>(w70u_db2_cu32(rec + 12));
    for (CriteriaNode70* it = parent->children; it != end; ++it) {
        u8 d2 = 0;
        u8* sibRec = w70u_db2_get_record(&g_w70u_criteria_db, it->criteriaId, 0, &d2);
        if (sibRec && myOrder <= static_cast<i32>(w70u_db2_cu32(sibRec + 12))) {
            const u64 insertIdx = static_cast<u64>(it - parent->children);
            CriteriaNode70 blank{};
            CriteriaNode70* pair[2]{};
            w70u_vec_insert(parent, pair, it, 1);
            if (pair[0] == pair[1]) {
                if (pair[1]) {
                    CriteriaNodeReset70(pair[1]);
                    w70u_node_copy(pair[1], &blank);
                    pair[1]->parent = blank.parent;
                    pair[1]->criteriaId = blank.criteriaId;
                }
            } else {
                w70u_node_dtor(pair[0]);
                w70u_node_copy(pair[0], &blank);
                pair[0]->parent = blank.parent;
                pair[0]->criteriaId = blank.criteriaId;
            }
            CriteriaNode70* inserted = &parent->children[insertIdx];
            w70u_node_dtor(&blank);
            inserted->parent = parent;
            inserted->criteriaId = criteriaId;
            w70u_init_node_links(criteriaId);
            return inserted;
        }
    }

    const u64 cap = static_cast<u64>(parent->capBits) & 0x7FFFFFFFFFFFFFFFuLL;
    if (parent->count == cap && cap + 1 >= cap) {
        CriteriaNode70* nextBuf = w70u_vec_realloc(parent);
        for (u64 i = 0; i < parent->count; ++i) {
            CriteriaNodeReset70(&nextBuf[i]);
            w70u_node_copy(&nextBuf[i], &parent->children[i]);
            nextBuf[i].parent = parent->children[i].parent;
            nextBuf[i].criteriaId = parent->children[i].criteriaId;
        }
        for (u64 i = 0; i < parent->count; ++i)
            w70u_node_dtor(&parent->children[i]);
        if (parent->capBits >= 0)
            w70u_free(parent->children, "CRITERIA_TREE_NODE", -6);
        parent->children = nextBuf;
        parent->capBits &= 0x7FFFFFFFFFFFFFFFuLL;
    }
    CriteriaNode70* slot = &parent->children[parent->count++];
    CriteriaNodeReset70(slot);
    slot->parent = parent;
    slot->criteriaId = criteriaId;
    w70u_init_node_links(criteriaId);
    return slot;
}

} // extern "C"

} // namespace wow
