#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

__forceinline u32 w46b_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s;;) {
        u32 c = static_cast<unsigned char>(*p++);
        if (!c) return h;
        h = (c ^ h) * 16777619u;
    }
}

__forceinline u64 w46b_mix64(u64 x) {
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDuLL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53uLL;
    x ^= x >> 33;
    return x;
}

struct SqQueueVtable {
    u64 slot0;
    u8 (*Matches)(void* self, const void* item);        // +0x08
    u8 (*Apply)(void* self, const void* item);          // +0x10
};
struct SqQueueObj {
    const SqQueueVtable* vtable;
    u32 pad08_placeholder;
};
struct SqQueueObjDtor {
    void (*Destroy)(void* self, i32 freeFlag);
};

struct SqRbNode {
    SqRbNode* parent;           // +0x00
    SqRbNode* left;             // +0x08
    SqRbNode* right;            // +0x10
    u8 isBlack;                 // +0x18 (24)
    u8 pad19[7];                // +0x19..+0x1F
    u32 key;                    // +0x20 (32)
    u32 pad24;                  // +0x24
    SqQueueObj* queue;          // +0x28 (40)
};
static_assert(sizeof(SqRbNode) == 48, "SqRbNode size");
static_assert(offsetof(SqRbNode, key) == 32, "SqRbNode::key");
static_assert(offsetof(SqRbNode, queue) == 40, "SqRbNode::queue");

struct SqGroupState {
    u8 pad00[16];               // +0x00..+0x0F
    u64 guidLo;                 // +0x10 (16)
    u64 guidHi;                 // +0x18 (24)
    u64 seqId;                  // +0x20 (32)
    u32* queueIds;              // +0x28 (40)
    u64 queueCount;             // +0x30 (48)
    u64 pad38[4];               // +0x38..+0x57
    u8 flag88;                  // +0x58 (88)
    u8 pad59[7];                // +0x59..+0x5F
};
static_assert(offsetof(SqGroupState, seqId) == 32, "SqGroupState::seqId");
static_assert(offsetof(SqGroupState, queueIds) == 40, "SqGroupState::queueIds");
static_assert(offsetof(SqGroupState, flag88) == 88, "SqGroupState::flag88");

struct SqSnapshot {
    u8 pad00[16];               // +0x00..+0x0F
    u64 guidLo;                 // +0x10 (16)
    u64 guidHi;                 // +0x18 (24)
    u8 flag32;                  // +0x20 (32)
    u8 pad21[7];                // +0x21..+0x27
    const u8* items;            // +0x28 (40)
    u64 itemCount;              // +0x30 (48)
};
static_assert(offsetof(SqSnapshot, items) == 40, "SqSnapshot::items");

struct SqU32Vec {
    u32* data;
    u64 count;
    std::int64_t cap;
};

struct ClubStr24 {
    char* ptr;                  // +0x00
    u64 len;                    // +0x08
    std::int64_t cap;           // +0x10
};
static_assert(sizeof(ClubStr24) == 24, "ClubStr24 size");

struct ClubRbNode {
    ClubRbNode* parent;         // +0x00
    ClubRbNode* left;           // +0x08
    ClubRbNode* right;          // +0x10
    u8 isBlack;                 // +0x18 (24)
    u8 pad19[7];                // +0x19..+0x1F
    u32 streamId;               // +0x20 (32)
    u32 pad24;                  // +0x24
    char* strPtr;               // +0x28 (40)
    u64 strLen;                 // +0x30 (48)
    std::int64_t strCap;        // +0x38 (56)
    char strInline[16];         // +0x40..+0x4F
};
static_assert(sizeof(ClubRbNode) == 80, "ClubRbNode size");
static_assert(offsetof(ClubRbNode, strPtr) == 40, "ClubRbNode::strPtr");

struct ClubRbTree {
    ClubRbNode* root;
    ClubRbNode* begin;
    ClubRbNode* rbegin;
    u8 pad18[8];
    u64 count;
};

struct ClubStreamNode {
    ClubStreamNode* next;       // +0x00
    u32 streamId;               // +0x08
    u32 pad0C;                  // +0x0C
};

struct ClubInfoObj {
    u8 pad00[544];              // +0x00..+0x21F
    u64 bucketCount;            // +0x220 (544)
    ClubStreamNode** buckets;   // +0x228 (552)
};
static_assert(offsetof(ClubInfoObj, buckets) == 552, "ClubInfoObj::buckets");

struct ClubEntityIdList {
    u8 pad00[24];               // +0x00..+0x17
    const u32* data;            // +0x18 (24)
    i32 count;                  // +0x20 (32)
};

struct ClubStreamInfo {
    u8 body[48];                // +0x00..+0x2F
    const u32* tagIds;          // +0x30 (48)
    i32 tagCount;               // +0x38 (56)
};

struct ClubFilterOpt {
    u64 filterVal;              // +0x00
    u8 hasFilter;               // +0x08
    u8 pad09[7];                // +0x09..+0x0F
};

struct ClubNameOpt {
    char* ptr;
    u64 len;
    std::int64_t cap;
    u8 pad18[16];
    u8 hasVal;
    u8 pad29[7];
};

struct BgsFnSizeInfo {
    u64 size;
    u64 align;
    u8 hasTarget;
    u8 pad[7];
};

struct BgsFnVtable {
    void (*Destroy)(void* self, i32 freeFlag);              // +0x00
    u64 slot1;                                              // +0x08
    void (*GetSize)(void* self, BgsFnSizeInfo* out);        // +0x10 (16)
    void (*MoveTo)(void* self, void* dst);                  // +0x18 (24)
};
static_assert(offsetof(BgsFnVtable, GetSize) == 16, "BgsFnVtable::GetSize");
static_assert(offsetof(BgsFnVtable, MoveTo) == 24, "BgsFnVtable::MoveTo");

struct BgsFnSlot {
    u64 tagged;
    u64 inlineBuf[5];
};

struct BgsChainedNode {
    BgsChainedNode* next;       // +0x00
    u8 reqBuf[24];              // +0x08..+0x1F
    u32 key0;                   // +0x20 (dword[8])
    u32 key1;                   // +0x24 (dword[9])
    u32 key2;                   // +0x28 (dword[10])
    u32 pad2C;                  // +0x2C
    u8 valueBuf[48];            // +0x30..+0x5F
};
static_assert(sizeof(BgsChainedNode) == 96, "BgsChainedNode size");
static_assert(offsetof(BgsChainedNode, key0) == 32, "BgsChainedNode::key0");
static_assert(offsetof(BgsChainedNode, valueBuf) == 48, "BgsChainedNode::valueBuf");

struct BgsContentHandleMap {
    u64 bucketCount;            // +0x00
    BgsChainedNode** buckets;   // +0x08
    u64 count;                  // +0x10
    float maxLoadFactor;        // +0x18 (24)
    u32 pad1C;                  // +0x1C
};
static_assert(offsetof(BgsContentHandleMap, maxLoadFactor) == 24, "BgsContentHandleMap::maxLoadFactor");

struct MythicMember208 {
    u8 head[56];                // +0x00..+0x37
    u8 flag56;                  // +0x38 (56)
    u8 pad57[48];               // +0x39..+0x68
    u8 flag105;                 // +0x69 (105)
    u8 pad6A[102];              // +0x6A..+0xCF
};
static_assert(sizeof(MythicMember208) == 208, "MythicMember208 size");

struct MythicMemberVec {
    MythicMember208* data;      // +0x00
    u64 count;                  // +0x08
    u64 capFlags;               // +0x10
};

} // namespace

extern "C" {
void* w46b_BlzAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 f); // 0x14020BCA0
void w46b_BlzFree(void* ptr, const char* tag, u32 line);                      // 0x14020BD90
void w46b_RbRebalance(void* root, void* node);                                // 0x14036F320
SqRbNode* w46b_RbPrev(SqRbNode* node);                                        // 0x1403824C0
void* w46b_SqGrowU32Vec(void* vec);                                           // 0x141169900
void w46b_SqRemoveId(void* node, u64 a2, u64 a3, void* a4);                   // 0x1408A79B0
void w46b_SqRbErase(void* root, void* outTmp, void* node);                    // 0x141873F00
void* w46b_SqRbFind(void* root, const u32* key, u64 a3);                      // 0x141870080
void* w46b_SqCreateQueue(const void* item, u64 a2, u64 a3);                   // 0x141871610
void w46b_SqDiffVec(void* vec, void* outRange, const u32* end, std::int64_t n); // 0x140470BE0

void* w46b_ClubGetFilterVariant(void* mgr, u32 clubId, u64 filterVal);        // 0x141925420
ClubInfoObj* w46b_ClubFindInfo(void* mgr, u32 clubId);                        // 0x141926D20
void w46b_ClubBuildStreamInfo(void* outInfo, void* nodeData);                 // 0x141BC2C20
ClubEntityIdList* w46b_VariantGetEntityIds(void* variant);                    // 0x141931BE0
void w46b_ClubDestroyStreamInfo(void* info);                                  // 0x14191EA50
void w46b_ClubGetStreamName(void* mgr, ClubNameOpt* out, u32 clubId, u32 streamId, u32 a5); // 0x1419286D0
void w46b_BlzStrReserve(void* str, u64 len);                                  // 0x1401FF710
void w46b_BlzStrAssign(void* dst, const void* src);                           // 0x14023BD50
void w46b_SqU32VecReserve(void* vec, u64 cap, u64 a3, u64 a4);                // 0x140299540
void w46b_ClubFinalizeResult(u32* begin, u32* end, u64 count, ClubRbTree* tree); // 0x14191BF70
void w46b_ClubDestroyRbSubtree(ClubRbNode** root, ClubRbNode* node);          // 0x141931A90

void w46b_BgsMapRehash(void* mapObj, u64 newBuckets);                         // 0x141C34190
void w46b_BgsReqCopyCtor(void* dst, const void* src);                         // 0x141EF29B0
void w46b_BgsHandleDefaultCtor(void* dst);                                    // 0x141F063D0

extern SqRbNode* w46b_sqRoot;           // 0x142BBD400
extern SqRbNode* w46b_sqBegin;          // 0x142BBD408
extern SqRbNode* w46b_sqRbegin;         // 0x142BBD410
extern u64 w46b_sqCount;                // 0x142BBD420
extern const void* w46b_bgsFnVtblA;     // 0x1428558F0
extern const void* w46b_bgsFnVtblB;     // 0x142855920
extern BgsFnSlot w46b_bgsFnSlotA;       // 0x142BA4858
extern BgsFnSlot w46b_bgsFnSlotB;       // 0x142BA4880
} // extern "C"

static SqRbNode* w46b_SqGetOrInsert(u32 key) {
    constexpr char kTag[] = ".?AU?$rb_node@U?$pair@$$CBIPEAVQueue@SocialQueue@@@blz@@@blz@@";
    SqRbNode* cur = w46b_sqRoot;
    SqRbNode* parent = reinterpret_cast<SqRbNode*>(&w46b_sqRoot);
    bool goLeft = true;
    while (cur) {
        parent = cur;
        if (key < cur->key) {
            goLeft = true;
            cur = cur->left;
        } else {
            goLeft = false;
            cur = cur->right;
        }
    }
    SqRbNode* found = nullptr;
    SqRbNode** link = nullptr;
    if (!goLeft) {
        if (parent->key >= key) return parent;
        link = &parent->right;
    } else {
        if (parent != w46b_sqBegin) {
            SqRbNode* prev = w46b_RbPrev(parent);
            if (prev->key >= key) return prev;
        }
        link = &parent->left;
    }
    auto* node = static_cast<SqRbNode*>(w46b_BlzAlloc(sizeof(SqRbNode), 11u, kTag, w46b_fnv1a(kTag), -6, 0));
    if (node) {
        node->key = key;
        node->queue = nullptr;
        node->left = nullptr;
        node->right = nullptr;
    }
    ++w46b_sqCount;
    node->parent = parent;
    node->isBlack = 0;
    if (parent == reinterpret_cast<SqRbNode*>(&w46b_sqRoot)) {
        w46b_sqRoot = node;
        w46b_sqBegin = node;
        w46b_sqRbegin = node;
    } else {
        *link = node;
        if (parent == w46b_sqBegin && link == &parent->left) w46b_sqBegin = node;
        if (parent == w46b_sqRbegin && link == &parent->right) w46b_sqRbegin = node;
    }
    w46b_RbRebalance(&w46b_sqRoot, node);
    found = node;
    return found;
}

// 0x141872650 (2810B)
char SocialQueueSyncGroupState(void* rawState, u64 seqId, const void* rawSnap, u32* outCount) {
    auto* state = static_cast<SqGroupState*>(rawState);
    if (state->seqId >= seqId) return 0;
    state->seqId = seqId;

    auto* snap = static_cast<const SqSnapshot*>(rawSnap);
    char changed = (snap->guidLo != state->guidLo || snap->guidHi != state->guidHi) ? 1 : 0;
    state->guidLo = snap->guidLo;
    state->guidHi = snap->guidHi;
    state->flag88 = snap->flag32;

    SqU32Vec kept{};
    kept.cap = static_cast<std::int64_t>(0x8000000000000000ull);
    SqU32Vec added{};
    added.cap = static_cast<std::int64_t>(0x8000000000000000ull);

    u32* cur = state->queueIds;
    while (cur != state->queueIds + state->queueCount) {
        u32 qid = *cur;
        SqRbNode* node = w46b_SqGetOrInsert(qid);
        SqQueueObj* qobj = node->queue;
        const u8* it = snap->items;
        const u8* end = snap->items + snap->itemCount * 1320;
        bool stillPresent = false;
        for (; it != end; it += 1320) {
            if (qobj->vtable->Matches(qobj, it)) {
                stillPresent = true;
                break;
            }
        }
        if (stillPresent) {
            ++cur;
            continue;
        }
        if (kept.count == static_cast<u64>(kept.cap & 0x7FFFFFFFFFFFFFFFull)) {
            w46b_SqGrowU32Vec(&kept);
        }
        kept.data[kept.count++] = qid;
        SqRbNode* eraseNode = w46b_sqRoot;
        while (eraseNode && eraseNode->key != qid) {
            eraseNode = (eraseNode->key < qid) ? eraseNode->right : eraseNode->left;
        }
        if (eraseNode) w46b_SqRemoveId(eraseNode, 0, 0, nullptr);
        u8 tmp[8];
        w46b_SqRbErase(&w46b_sqRoot, tmp, eraseNode);
        if (qobj) {
            reinterpret_cast<const SqQueueObjDtor*>(qobj->vtable)->Destroy(qobj, 1);
        }
        u32* next = cur + 1;
        std::memmove(cur, next, static_cast<u64>(state->queueIds + state->queueCount - next) * 4);
        --state->queueCount;
        changed = 1;
    }

    const u8* it = snap->items;
    const u8* end = snap->items + snap->itemCount * 1320;
    for (; it != end; it += 1320) {
        u32* qcur = state->queueIds;
        u32* qend = state->queueIds + state->queueCount;
        for (; qcur != qend; ++qcur) {
            u32 key = *qcur;
            SqQueueObj** foundQ = static_cast<SqQueueObj**>(w46b_SqRbFind(&w46b_sqRoot, &key, 0));
            if ((*foundQ)->vtable->Matches(*foundQ, it)) break;
        }
        if (qcur != qend) {
            SqRbNode* node = w46b_SqGetOrInsert(*qcur);
            if (node->queue->vtable->Apply(node->queue, it)) changed = 1;
        } else {
            auto* newQ = static_cast<SqQueueObj*>(w46b_SqCreateQueue(it, 0, 0));
            if (!newQ) continue;
            u32 newKey = 0;
            std::memcpy(&newKey, reinterpret_cast<const u8*>(newQ) + 8, 4);
            SqRbNode* node = w46b_SqGetOrInsert(newKey);
            node->queue = newQ;
            if (added.count == static_cast<u64>(added.cap & 0x7FFFFFFFFFFFFFFFull)) {
                u64 curCap = static_cast<u64>(added.cap & 0x7FFFFFFFFFFFFFFFull);
                u64 grow = curCap >> 1;
                if (grow == 0) grow = 1;
                u64 newCap = curCap + grow;
                u32* newBuf = static_cast<u32*>(
                    w46b_BlzAlloc(newCap * 4, 11u, ".I", w46b_fnv1a(".I"), -6, 0));
                if (added.data && added.count != 0) {
                    std::memcpy(newBuf, added.data, added.count * 4);
                }
                if (added.cap >= 0) w46b_BlzFree(added.data, ".I", 0xFFFFFFFAu);
                added.data = newBuf;
                added.cap = static_cast<std::int64_t>(newCap & 0x7FFFFFFFFFFFFFFFull);
            }
            added.data[added.count++] = newKey;
            changed = 1;
        }
    }

    u32* diffRange[2]{};
    w46b_SqDiffVec(&state->queueIds, diffRange, state->queueIds + state->queueCount,
                   static_cast<std::int64_t>(added.count));
    u64 diffN = static_cast<u64>(diffRange[1] - diffRange[0]);
    u32* src = added.data;
    if (diffN != 0) {
        std::memmove(diffRange[0], added.data, diffN * 4);
        src = added.data + diffN;
    }
    for (u32* dst = diffRange[1]; src != added.data + added.count; ++src, ++dst) {
        *dst = *src;
    }
    if (outCount) *outCount = static_cast<u32>(added.count);
    if (kept.cap >= 0) w46b_BlzFree(kept.data, ".I", 0xFFFFFFFAu);
    if (added.cap >= 0) w46b_BlzFree(added.data, ".I", 0xFFFFFFFAu);
    return changed;
}

static void w46b_ClubUpsertStream(ClubRbTree* tree, u32 streamId, const ClubStr24* name) {
    constexpr char kTag[] = ".?AU?$rb_node@U?$pair@$$CBIV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@@blz@@@blz@@";
    ClubRbNode* cur = tree->root;
    ClubRbNode* parent = reinterpret_cast<ClubRbNode*>(tree);
    bool goLeft = true;
    while (cur) {
        parent = cur;
        if (streamId < cur->streamId) {
            goLeft = true;
            cur = cur->left;
        } else {
            goLeft = false;
            cur = cur->right;
        }
    }
    ClubRbNode** link = nullptr;
    if (!goLeft) {
        if (parent->streamId >= streamId) {
            w46b_BlzStrAssign(&parent->strPtr, name);
            return;
        }
        link = &parent->right;
    } else {
        if (parent != tree->begin) {
            ClubRbNode* prev = parent->left;
            if (prev) {
                while (prev->right) prev = prev->right;
            } else {
                prev = parent->parent;
                ClubRbNode* walk = parent;
                while (walk == prev->left) {
                    walk = prev;
                    prev = prev->parent;
                }
            }
            if (prev->streamId >= streamId) {
                w46b_BlzStrAssign(&prev->strPtr, name);
                return;
            }
        }
        link = &parent->left;
    }
    auto* node = static_cast<ClubRbNode*>(w46b_BlzAlloc(sizeof(ClubRbNode), 11u, kTag, w46b_fnv1a(kTag), -6, 0));
    if (node) {
        node->streamId = streamId;
        node->strPtr = node->strInline;
        node->strLen = 0;
        node->strCap = static_cast<std::int64_t>(0x800000000000000Full);
        node->strInline[0] = '\0';
        node->left = nullptr;
        node->right = nullptr;
    }
    ++tree->count;
    node->parent = parent;
    node->isBlack = 0;
    if (parent == reinterpret_cast<ClubRbNode*>(tree)) {
        tree->root = node;
        tree->begin = node;
        tree->rbegin = node;
    } else {
        *link = node;
        if (parent == tree->begin && link == &parent->left) tree->begin = node;
        if (parent == tree->rbegin && link == &parent->right) tree->rbegin = node;
    }
    w46b_RbRebalance(tree, node);
    w46b_BlzStrAssign(&node->strPtr, name);
}

// 0x1419265F0 (1482B)
void* ClubFilterStreamsByEntity(void* mgr, void* rawOut, u32 clubId, const void* rawOpt) {
    auto* outVec = static_cast<SqU32Vec*>(rawOut);
    outVec->data = nullptr;
    outVec->count = 0;
    outVec->cap = 0;

    auto* opt = static_cast<const ClubFilterOpt*>(rawOpt);
    void* filterVar = opt->hasFilter ? w46b_ClubGetFilterVariant(mgr, clubId, opt->filterVal) : nullptr;

    ClubRbTree tree{};
    tree.begin = reinterpret_cast<ClubRbNode*>(&tree);
    tree.rbegin = reinterpret_cast<ClubRbNode*>(&tree);

    ClubInfoObj* info = w46b_ClubFindInfo(mgr, clubId);
    if (info && info->buckets) {
        for (u64 b = 0; b < info->bucketCount; ++b) {
            for (ClubStreamNode* sn = info->buckets[b]; sn; sn = sn->next) {
                ClubStreamInfo sinfo{};
                w46b_ClubBuildStreamInfo(&sinfo, &sn->streamId + 2);
                bool matches = true;
                if (filterVar) {
                    matches = false;
                    ClubEntityIdList* ids = w46b_VariantGetEntityIds(filterVar);
                    for (i32 i = 0; i < ids->count && !matches; ++i) {
                        for (i32 j = 0; j < sinfo.tagCount; ++j) {
                            if (ids->data[i] == sinfo.tagIds[j]) {
                                matches = true;
                                break;
                            }
                        }
                    }
                }
                if (matches) {
                    ClubNameOpt nameOpt{};
                    w46b_ClubGetStreamName(mgr, &nameOpt, clubId, sn->streamId, 0);
                    char inlineBuf[16]{};
                    ClubStr24 tmp{inlineBuf, 0, static_cast<std::int64_t>(0x800000000000000Full)};
                    if (nameOpt.hasVal) {
                        w46b_BlzStrReserve(&tmp, nameOpt.len);
                        if (nameOpt.len != 0) std::memcpy(tmp.ptr, nameOpt.ptr, nameOpt.len);
                        tmp.ptr[nameOpt.len] = '\0';
                        tmp.len = nameOpt.len;
                    } else {
                        w46b_BlzStrReserve(&tmp, 0);
                        tmp.ptr[0] = '\0';
                    }
                    w46b_ClubUpsertStream(&tree, sn->streamId, &tmp);
                    if (tmp.cap >= 0) w46b_BlzFree(tmp.ptr, ".D", 0xFFFFFFFAu);

                    if (outVec->count == static_cast<u64>(outVec->cap & 0x7FFFFFFFFFFFFFFFull)) {
                        w46b_SqU32VecReserve(outVec, static_cast<u64>(outVec->cap & 0x7FFFFFFFFFFFFFFFull) + 1, 0, 0);
                    }
                    outVec->data[outVec->count++] = sn->streamId;
                    if (nameOpt.hasVal && nameOpt.cap >= 0) {
                        w46b_BlzFree(nameOpt.ptr, ".D", 0xFFFFFFFAu);
                    }
                }
                w46b_ClubDestroyStreamInfo(&sinfo);
            }
        }
        w46b_ClubFinalizeResult(outVec->data, outVec->data + outVec->count, outVec->count, &tree);
    }

    for (ClubRbNode* node = tree.root; node; ) {
        w46b_ClubDestroyRbSubtree(&tree.root, node->left);
        ClubRbNode* right = node->right;
        if (node->strCap >= 0) w46b_BlzFree(node->strPtr, ".D", 0xFFFFFFFAu);
        w46b_BlzFree(node,
                     ".?AU?$rb_node@U?$pair@$$CBIV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@@blz@@@blz@@",
                     0xFFFFFFFAu);
        node = right;
    }
    return outVec;
}

static void w46b_AssignBgsFnSlot(BgsFnSlot* dst, const void* vtbl, void* ctx) {
    struct LocalFn {
        const void* vtbl;
        void* ctx;
    } local{vtbl, ctx};

    if (dst->tagged & 1u) {
        auto* heap = reinterpret_cast<const BgsFnVtable**>(dst->tagged & ~1ull);
        if (heap) {
            (*heap)->Destroy(heap, 0);
            w46b_BlzFree(heap, nullptr, 0xFFFFFFFAu);
        }
    } else {
        auto* inl = reinterpret_cast<const BgsFnVtable**>(dst);
        (*inl)->Destroy(inl, 0);
    }
    dst->tagged = 1;

    auto* src = reinterpret_cast<const BgsFnVtable**>(&local);
    BgsFnSizeInfo sz{};
    (*src)->GetSize(src, &sz);
    if (!sz.hasTarget) {
        dst->tagged = reinterpret_cast<u64>(src) | 1ull;
        return;
    }
    void* target = nullptr;
    if (sz.size > 0x28 || sz.align > 8) {
        target = w46b_BlzAlloc(sz.size, 11u, nullptr, 0, -6, 0);
        if (target != dst) dst->tagged = reinterpret_cast<u64>(target) | 1ull;
    } else {
        target = dst;
    }
    (*src)->MoveTo(src, target);
    (*src)->Destroy(src, 0);
}

// 0x141C58DB0 (908B)
u64 BgsSetCallbackPair(void* ctx) {
    w46b_AssignBgsFnSlot(&w46b_bgsFnSlotA, &w46b_bgsFnVtblA, ctx);
    w46b_AssignBgsFnSlot(&w46b_bgsFnSlotB, &w46b_bgsFnVtblB, ctx);
    return 0;
}

// 0x141C33340 (589B)
void* BgsContentHandleMapInsert(void* rawMap, const u32* req) {
    constexpr char kTag[] =
        ".?AU?$chained_hash_node@U?$pair@$$CBVContentHandleRequest@v1@resources@protocol@bgs@@VContentHandle@45@@blz@@@blz@@";
    auto* map = static_cast<BgsContentHandleMap*>(rawMap);
    if (!map->buckets) w46b_BgsMapRehash(map, map->bucketCount);

    u64 h0 = w46b_mix64(req[6]) + 2654435769u;
    u64 h1 = w46b_mix64(req[7]);
    u64 h2 = w46b_mix64(req[8]);
    u64 mix = (h1 + (h0 << 6) + 2654435769u + (h0 >> 2)) ^ h0;
    u64 bucketIdx = (map->bucketCount - 1) & (mix ^ ((mix << 6) + (mix >> 2) + h2 + 2654435769u));

    BgsChainedNode** slot = &map->buckets[bucketIdx];
    for (BgsChainedNode* n = *slot; n; n = n->next) {
        if (n->key0 == req[6] && n->key1 == req[7] && n->key2 == req[8]) {
            return n->valueBuf;
        }
    }

    auto* node = static_cast<BgsChainedNode*>(
        w46b_BlzAlloc(sizeof(BgsChainedNode), 11u, kTag, w46b_fnv1a(kTag), -6, 0));
    if (node) {
        node->next = *slot;
        w46b_BgsReqCopyCtor(node->reqBuf, req);
        w46b_BgsHandleDefaultCtor(node->valueBuf);
    }
    *slot = node;
    ++map->count;
    float load = static_cast<float>(map->count) / static_cast<float>(map->bucketCount);
    if (load > map->maxLoadFactor) w46b_BgsMapRehash(map, map->bucketCount * 2);
    return node->valueBuf;
}

// 0x140BCF310 (696B)
u64 MythicMemberVecResize(void* rawVec, u64 newCount) {
    constexpr char kTag[] = ".?AUJamMythicPlusMemberName@@";
    auto* vec = static_cast<MythicMemberVec*>(rawVec);
    if (newCount < vec->count) {
        vec->count = newCount;
        return newCount;
    }
    if (newCount == vec->count) return newCount;

    u64 curCap = vec->capFlags & 0x7FFFFFFFFFFFFFFFull;
    MythicMember208* buf = vec->data;
    if (newCount > curCap) {
        u64 grown = curCap + ((vec->capFlags >> 1) & 0x3FFFFFFFFFFFFFFFull);
        if (grown < newCount) grown = newCount;
        u64 nextFlags = vec->capFlags ^ ((grown ^ vec->capFlags) & 0x7FFFFFFFFFFFFFFFull);
        vec->capFlags = nextFlags;
        auto* newBuf = static_cast<MythicMember208*>(
            w46b_BlzAlloc(grown * sizeof(MythicMember208), 11u, kTag, w46b_fnv1a(kTag), -6, 0));
        if (vec->count != 0) {
            std::memcpy(newBuf, buf, vec->count * sizeof(MythicMember208));
        }
        if (static_cast<std::int64_t>(vec->capFlags) >= 0) {
            w46b_BlzFree(buf, kTag, 0xFFFFFFFAu);
        }
        vec->data = newBuf;
        vec->capFlags &= 0x7FFFFFFFFFFFFFFFull;
        buf = newBuf;
    }
    for (u64 i = vec->count; i < newCount; ++i) {
        std::memset(buf[i].head, 0, 40);
        buf[i].flag56 = 0;
        buf[i].flag105 = 0;
    }
    vec->count = newCount;
    return newCount;
}

} // namespace wow
