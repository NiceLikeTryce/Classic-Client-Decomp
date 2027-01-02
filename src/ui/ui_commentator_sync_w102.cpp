#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
    bool operator<(const Guid128& o) const {
        if (hi != o.hi) return hi < o.hi;
        return lo < o.lo;
    }
};

struct RbNode {
    RbNode* parent;
    RbNode* left;
    RbNode* right;
    uint8_t color;
    uint8_t pad[7];
    Guid128 key;
    uint8_t payload[432];
};

using ResolveGuidFn = void (*)(Guid128*, const void*);
using CopyPart1Fn = void (*)(void*, const void*);
using CopyPart2Fn = void (*)(void*, const void*);
using CopyPart3Fn = void (*)(void*, const void*);
using CopyPayloadFn = void (*)(void*, const void*);
using AllocFn = void* (*)(int32_t, int32_t, const char*, int32_t, int32_t, int32_t);
using FreeFn = void (*)(void*, const char*, uint32_t);
using RbRebalFn = void (*)(void*, RbNode*);
using RbFreeFn = void (*)(void*, RbNode*);
using NodeDtorFn = void (*)(void*);
using VecDtorFn = void (*)(void*);
using ClearTeamsFn = void (*)(uint64_t, uint64_t, uint8_t);
using Db2GetRecFn = int64_t (*)(void*, uint32_t, uint32_t, void*);
using GetMapTypeFn = uint8_t (*)(int64_t);
using AddRosterFn = void (*)(int64_t, int64_t, const float*);
using LookupObjFn = int64_t (*)(int64_t, uint64_t, const char*, uint64_t);
using GetUnitFn = int64_t (*)(int64_t);
using SetFlagFn = void (*)(int64_t, uint32_t);
using UpdateEntryFn = void (*)(void*);
using CopyFieldFn = void (*)(void*, const void*);
using ApplyStateFn = void (*)(void*, uint8_t);

const auto fn_resolveGuid = reinterpret_cast<ResolveGuidFn>(0x1402250A0ULL);
const auto fn_copyP1 = reinterpret_cast<CopyPart1Fn>(0x14167D650ULL);
const auto fn_copyP2 = reinterpret_cast<CopyPart2Fn>(0x14167DD50ULL);
const auto fn_copyP3 = reinterpret_cast<CopyPart3Fn>(0x14167CE10ULL);
const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_copyPayload = reinterpret_cast<CopyPayloadFn>(0x14167D8F0ULL);
const auto fn_rbRebal = reinterpret_cast<RbRebalFn>(0x14168C7F0ULL);
const auto fn_rbFree = reinterpret_cast<RbFreeFn>(0x14168C720ULL);
const auto fn_nodeDtor = reinterpret_cast<NodeDtorFn>(0x14125F550ULL);
const auto fn_vecDtor = reinterpret_cast<VecDtorFn>(0x1410ADF20ULL);
const auto fn_p1Dtor = reinterpret_cast<VecDtorFn>(0x14167E350ULL);
const auto fn_clearTeams = reinterpret_cast<ClearTeamsFn>(0x14167BA00ULL);
const auto fn_getDb2 = reinterpret_cast<Db2GetRecFn>(0x1408644B0ULL);
const auto fn_getMapType = reinterpret_cast<GetMapTypeFn>(0x1407006F0ULL);
const auto fn_addRoster = reinterpret_cast<AddRosterFn>(0x14167C590ULL);
const auto fn_lookupObj = reinterpret_cast<LookupObjFn>(0x141485370ULL);
const auto fn_getUnit = reinterpret_cast<GetUnitFn>(0x141296140ULL);
const auto fn_setFlag = reinterpret_cast<SetFlagFn>(0x141A56500ULL);
const auto fn_updateEntry = reinterpret_cast<UpdateEntryFn>(0x141686FA0ULL);
const auto fn_copyFieldA = reinterpret_cast<CopyFieldFn>(0x14167E910ULL);
const auto fn_applyState = reinterpret_cast<ApplyStateFn>(0x1411089A0ULL);
const auto fn_copyFieldB = reinterpret_cast<CopyFieldFn>(0x14167E480ULL);

static void* const g_mapDb2 = reinterpret_cast<void*>(0x142D16F50ULL);
static const char* const kCommentatorPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\CommentatorFrame.cpp";

struct RbPool {
    uint8_t* cur;
    RbNode* root;
    RbNode* leftmost;
    RbNode* rightmost;
    uint8_t flag;
    uint8_t pad[7];
    uint64_t count;
    uint8_t buf[512];
    uint8_t* bump;
};

static inline void destroyPayload(uint8_t* payload) {
    for (int i = 2; i >= 0; --i) {
        fn_nodeDtor(payload + 312 + i * 40);
    }
    fn_vecDtor(payload + 128);
    fn_p1Dtor(payload);
}

static inline RbNode* findNode(RbNode* root, const Guid128& key) {
    RbNode* cur = root;
    RbNode* best = nullptr;
    while (cur) {
        if (cur->key < key) {
            cur = cur->right;
        } else {
            best = cur;
            cur = cur->left;
        }
    }
    if (!best || key < best->key) return nullptr;
    return best;
}

} // namespace

// 0x1416820E0 (1750B) - UiCommentatorSyncRoster
void UiCommentatorSyncRoster(int64_t self, int64_t state, int64_t incoming) {
    if (!state) return;

    RbPool pool{};
    pool.cur = pool.buf;
    pool.bump = pool.buf;
    pool.leftmost = reinterpret_cast<RbNode*>(&pool.root);
    pool.rightmost = reinterpret_cast<RbNode*>(&pool.root);

    uint64_t* teamCounts = reinterpret_cast<uint64_t*>(state + 40);
    for (int t = 0; t < 2; ++t) {
        uint64_t* tc = teamCounts + t * 3;
        uint64_t cnt = *tc;
        uint64_t arrBase = *(tc - 1);
        for (uint64_t i = 0; i < cnt; ++i) {
            uint8_t* entry = reinterpret_cast<uint8_t*>(arrBase + i * 432);
            Guid128 key;
            std::memcpy(&key, entry, 16);
            if (((key.hi >> 58) & 0xFDULL) != 0) {
                Guid128 zero{};
                fn_resolveGuid(&key, &zero);
            }

            uint8_t tmp[432];
            fn_copyP1(tmp, entry);
            std::memcpy(tmp + 120, entry + 120, 8);
            fn_copyP2(tmp + 128, entry + 128);
            fn_copyP3(tmp + 312, entry + 312);

            RbNode* parent = reinterpret_cast<RbNode*>(&pool.root);
            RbNode* cur = pool.root;
            bool goLeft = true;
            while (cur) {
                parent = cur;
                if (key < cur->key) {
                    cur = cur->left;
                    goLeft = true;
                } else {
                    cur = cur->right;
                    goLeft = false;
                }
            }

            RbNode** link = nullptr;
            if (!pool.root) {
                link = &pool.root;
            } else if (goLeft) {
                if (parent == pool.leftmost) {
                    link = &parent->left;
                } else {
                    RbNode* prev = parent;
                    if (parent->color == 0 && parent->parent->parent == parent) {
                        prev = parent->right;
                    } else if (parent->left) {
                        prev = parent->left;
                        while (prev->right) prev = prev->right;
                    } else {
                        prev = parent->parent;
                        while (parent == prev->left) {
                            parent = prev;
                            prev = prev->parent;
                        }
                    }
                    if (prev->key < key) link = &reinterpret_cast<RbNode*>(&pool.root)->left;
                    link = (prev->key < key) ? &parent->left : nullptr;
                }
            } else if (parent->key < key) {
                link = &parent->right;
            }

            if (link) {
                RbNode* n = reinterpret_cast<RbNode*>(pool.bump);
                if (reinterpret_cast<uint8_t*>(n + 1) > pool.buf + 512) {
                    uint32_t h = 2166136261u;
                    for (const char* p = "blz_allocator"; *p; ++p) {
                        h = 16777619u * (h ^ static_cast<uint8_t>(*p));
                    }
                    n = static_cast<RbNode*>(fn_alloc(sizeof(RbNode), 11, "blz_allocator",
                                                      static_cast<int32_t>(h), -6, 0));
                } else {
                    pool.bump += sizeof(RbNode);
                }
                if (n) {
                    n->key = key;
                    fn_copyPayload(n->payload, tmp);
                }
                ++pool.count;
                n->left = nullptr;
                n->right = nullptr;
                n->color = 0;
                n->parent = parent;
                if (parent == reinterpret_cast<RbNode*>(&pool.root)) {
                    pool.root = n;
                    pool.leftmost = n;
                    pool.rightmost = n;
                } else {
                    *link = n;
                    if (parent == pool.leftmost && link == &parent->left) pool.leftmost = n;
                    if (parent == pool.rightmost && link == &parent->right) pool.rightmost = n;
                }
                fn_rbRebal(&pool, n);
            }
            destroyPayload(tmp);
        }
        fn_clearTeams(arrBase, arrBase + cnt * 432, static_cast<uint8_t>(state));
        *tc = 0;
    }

    uint8_t dummy = 0;
    int64_t mapRec = fn_getDb2(g_mapDb2, *reinterpret_cast<uint32_t*>(state + 8), 0, &dummy);
    bool isArena = mapRec && fn_getMapType(mapRec + 24) == 4;

    int64_t pCur = *reinterpret_cast<int64_t*>(incoming + 56);
    int64_t pEnd = pCur + 120LL * *reinterpret_cast<int64_t*>(incoming + 64);
    for (; pCur != pEnd; pCur += 120) {
        int8_t team = *reinterpret_cast<const int8_t*>(pCur + 16);
        if (static_cast<uint8_t>(team) >= 2u) continue;
        Guid128 key;
        std::memcpy(&key, reinterpret_cast<const void*>(pCur), 16);
        RbNode* found = findNode(pool.root, key);
        float score = found ? *reinterpret_cast<const float*>(found->payload + 124) : 1.0f;

        int64_t rosterOff = (*reinterpret_cast<uint8_t*>(self + 157) == 0)
            ? (state + 8LL * (team + 2LL * (team + 2)))
            : (state + (team ? 32 : 56));
        fn_addRoster(rosterOff, pCur, &score);

        if (isArena) {
            int64_t obj = fn_lookupObj(pCur, 8, kCommentatorPath, 1238);
            if (obj && *reinterpret_cast<int64_t*>(obj + 8)) {
                int64_t unit = fn_getUnit(*reinterpret_cast<int64_t*>(obj + 8));
                if (unit) fn_setFlag(unit, 34);
            }
        }
    }

    for (int t = 0; t < 2; ++t) {
        uint64_t* tc = teamCounts + t * 3;
        uint64_t cnt = *tc;
        uint64_t arrBase = *(tc - 1);
        for (uint64_t i = 0; i < cnt; ++i) {
            uint8_t* entry = reinterpret_cast<uint8_t*>(arrBase + i * 432);
            Guid128 key;
            std::memcpy(&key, entry, 16);
            RbNode* found = findNode(pool.root, key);
            if (found) {
                fn_copyFieldA(entry + 128, found->payload + 128);
                fn_applyState(entry + 128, 1);
                fn_updateEntry(entry);
                fn_copyFieldB(entry + 312, found->payload + 312);
            } else {
                fn_updateEntry(entry);
            }
        }
    }

    RbNode* cur = pool.root;
    while (cur) {
        fn_rbFree(&pool, cur->left);
        RbNode* next = cur->right;
        destroyPayload(cur->payload);
        auto addr = reinterpret_cast<uintptr_t>(cur);
        if (addr < reinterpret_cast<uintptr_t>(pool.buf) ||
            addr > reinterpret_cast<uintptr_t>(pool.buf + 512)) {
            fn_free(cur, "blz_allocator", 0xFFFFFFFAu);
        }
        cur = next;
    }
}

} // namespace wow
