#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_142003500(void* arr, int32_t newCap);                                                                  // 0x142003500
void sub_1404FF230(void* dst, const void* src, size_t size);                                                    // 0x1404FF230
void* sub_141268AF0();                                                                                          // 0x141268AF0
void sub_1417A5E90(void* begin, void* end, int32_t count, uint8_t flag);                                        // 0x1417A5E90
void* sub_14020B0A0(int32_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);   // 0x14020B0A0
void sub_141FCD080(void* ctx);                                                                                  // 0x141FCD080
void sub_141FDFAC0(void* root, void* frame, void* rect, void* ctx, uint8_t flagA, uint8_t flagB);               // 0x141FDFAC0
void sub_141FCE6E0(void* ctx);                                                                                  // 0x141FCE6E0
void* sub_1416352B0(const void* query);                                                                         // 0x1416352B0
void sub_1411EB470(void* stats, uint32_t zero, int32_t* outB, int32_t* outD, int32_t* outA, int32_t* outC);     // 0x1411EB470
int32_t sub_14020C530(char* dst, size_t size, const char* fmt, ...);                                            // 0x14020C530
void sub_141FE7970(void* frame);                                                                                // 0x141FE7970
void sub_141FF9290(uint32_t key, void* frame);                                                                  // 0x141FF9290
void* sub_14162E640(void* tbl, uint32_t hash, uint32_t zeroA, uint32_t zeroB);                                  // 0x14162E640
const void* sub_1418F1FE0(const void* a, const void* b, const void* c, const void* key);                        // 0x1418F1FE0
void* sub_1416B4720();                                                                                          // 0x1416B4720
void sub_1406EE840(void* cache, void* outEntry, const void* guid);                                              // 0x1406EE840
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                               // 0x1408638B0
uint8_t sub_1412AF680(void* itemRec);                                                                           // 0x1412AF680
void sub_1406E74C0(void* cache, void* outIter);                                                                 // 0x1406E74C0
void sub_1408FB1E0(void* tex, void* res, uint32_t zero);                                                        // 0x1408FB1E0
void* sub_14185F760(const void* guid);                                                                          // 0x14185F760
void sub_1408FB290(void* tex, const char* path, uint32_t a, uint32_t b, uint8_t c, uint8_t d, uint8_t e);       // 0x1408FB290
}

extern uint32_t g_usm_bagSlots[12];          // 0x1431b6cb0
extern uint32_t g_usm_bagCount;              // 0x1431b6ce0
extern const char g_usm_listTagA[];          // 0x142c2f3a0
extern const char g_usm_listTagB[];          // 0x142c2f330
extern const char g_usm_listTagC[];          // 0x142c322f0
extern const char g_usm_listTagD[];          // 0x142c3abb0
extern const char g_usm_fmtInt[];            // 0x1425f4f20
extern uint8_t* g_usm_canvasRoot;            // 0x14329d1a8
extern uint32_t g_usm_hashCap;               // 0x142bb5e18
extern uint8_t* g_usm_hashBuckets;           // 0x142bb5e00
extern uint8_t g_usm_hashTable[16];          // 0x142bb5dd0
extern const char g_usm_partyStr[];          // 0x1427e0b10
extern const char g_usm_raidStr[];           // 0x1427e0b18
extern uint8_t g_usm_bagCache[16];           // 0x142bb6848
extern uint8_t g_usm_itemDb[16];             // 0x142cf8a90
extern uint32_t g_usm_portraitCap;           // 0x142bc0618
extern uint8_t* g_usm_portraitBuckets;       // 0x142bc0600
extern const char g_usm_petPortrait[];       // 0x142823f08
extern const char g_usm_mechPortrait[];      // 0x142823ec8

namespace {

struct UsmGuid {
    uint64_t low;
    uint64_t high;
};

struct UsmFlatU32Pair {
    uint32_t key;
    uint32_t pad04;
    uint32_t value;
    uint32_t pad0C;
};

struct UsmFlatU64Pair {
    uint32_t key;
    uint32_t pad04;
    uint64_t value;
};

struct UsmFlatU32Map {
    int32_t count;
    int32_t cap;
    UsmFlatU32Pair* data;
};

struct UsmFlatU64Map {
    int32_t count;
    int32_t cap;
    UsmFlatU64Pair* data;
};

struct UsmVec3 {
    float x;
    float y;
    float z;
};

struct UsmPosResult {
    float x;
    float y;
    uint8_t valid;
};

struct UsmMapResult {
    int32_t status;
    float x;
    float y;
    uint32_t ok;
};

struct UsmPlayerBags {
    uint8_t pad0[0x11EB8];
    const uint32_t* slots;
    uint8_t pad11EC0[0x17120];
    uint32_t guidCount;
    uint32_t pad28FE4;
    const UsmGuid* guids;
};

struct UsmListHead {
    int32_t linkOffset;
    uint32_t pad04;
    uintptr_t sentinel;
    uint8_t* head;
};

struct UsmLayoutFrame {
    uint8_t pad0[0x08];
    uint32_t flags;
    uint32_t pad0C;
    void* owner;
    uint8_t pad18[0x38];
    float originX;
    float originY;
    uint8_t pad58[0x3C];
    uint32_t key;
    uint8_t pad98[0x370];
    UsmLayoutFrame* parent;
    uint8_t pad410[0x70];
    struct UsmDragHost* host;
};

struct UsmDragHost {
    uint8_t pad0[0x88];
    UsmLayoutFrame* parent;
};

struct UsmLayoutCtx {
    uint8_t pad0[0xF8];
    struct {
        float left;
        float top;
        float right;
        float bottom;
    } rects[8];
};

struct UsmLuaErr {
    uint8_t pad0[0x08];
    uint8_t missing;
    uint8_t pad09[7];
    const char** namePtr;
};

struct UsmItemStatHost {
    uint8_t pad0[0x180];
    uint8_t stats[8];
};

struct UsmCanvasRoot {
    uint8_t pad0[0x3C8];
    float cursorX;
    float cursorY;
    uint8_t pad3D0[0x1968];
    UsmLayoutFrame* activeFrame;
    uint8_t pad1D40[0x3A];
    uint8_t dirtyFlag;
    uint8_t pad1D7B[5];
    uint64_t savedMaskA;
    uint64_t savedMaskB;
    float dragX;
    float dragY;
    uint8_t pad1D98[0x21A];
    uint8_t flagA;
    uint8_t pad1FB3;
    uint8_t flagB;
    uint8_t flagC;
    uint8_t pad1FB6[0x16];
    uint8_t flagD;
};

struct UsmHashBucket {
    int32_t linkOffset;
    uint32_t pad04;
    uint64_t pad08;
    uint8_t* head;
};

struct UsmHashNode {
    uint8_t pad0[0x28];
    uint32_t hash;
    uint32_t key;
    void* value;
    uint8_t invalid;
};

struct UsmStrSlice {
    const char* begin;
    const char* end;
};

struct UsmStrList {
    uint32_t count;
    uint32_t pad04;
    const UsmStrSlice* items;
};

struct UsmGroupObj {
    uint8_t pad0[0x190];
    uint32_t flags;
};

struct UsmBagSlot {
    uint8_t pad0[0x10];
    int32_t itemId;
    uint32_t stackKey;
    uint8_t pad18[0x10];
    uint8_t flags;
};

struct UsmBagNode {
    UsmBagNode* next;
    uint8_t pad08[0x10];
    UsmBagSlot slot;
};

struct UsmBagIter {
    UsmBagNode* cur;
    UsmBagNode** bucket;
    UsmBagNode** end;
};

struct UsmPetInfo {
    uint8_t pad0[0x28];
    uint32_t isMech;
};

inline uint32_t usm_fnv_u32(uint32_t val) {
    uint32_t h = 0x811C9DC5U;
    for (int i = 0; i < 4; ++i) {
        h ^= (val >> (i * 8)) & 0xFFU;
        h *= 0x01000193U;
    }
    return h;
}

inline void usm_link_node(UsmListHead* list, uint8_t* node) {
    uintptr_t* link = reinterpret_cast<uintptr_t*>(node + list->linkOffset);
    if (link[0] != 0ULL) {
        uintptr_t prevAddr = link[0];
        uintptr_t nextAddr = link[1];
        uintptr_t* slot = nullptr;
        if ((nextAddr & 1ULL) == 0ULL && nextAddr != 0ULL) {
            int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - *reinterpret_cast<const int32_t*>(prevAddr + 8);
            slot = reinterpret_cast<uintptr_t*>(nextAddr + off);
        } else {
            slot = reinterpret_cast<uintptr_t*>(nextAddr & ~1ULL);
        }
        *slot = prevAddr;
        reinterpret_cast<uintptr_t*>(prevAddr)[1] = nextAddr;
        link[0] = 0ULL;
        link[1] = 0ULL;
    }
    uintptr_t* sent = reinterpret_cast<uintptr_t*>(&list->sentinel);
    link[0] = reinterpret_cast<uintptr_t>(sent);
    link[1] = sent[1];
    uintptr_t oldHead = sent[1];
    if ((oldHead & 1ULL) == 0ULL && oldHead != 0ULL) {
        int32_t off = list->linkOffset;
        if (off < 0) {
            off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(sent)) - *reinterpret_cast<const int32_t*>(sent[0] + 8);
        }
        *reinterpret_cast<uintptr_t*>(oldHead + off) = reinterpret_cast<uintptr_t>(link);
    } else {
        *reinterpret_cast<uintptr_t*>(oldHead & ~1ULL) = reinterpret_cast<uintptr_t>(link);
    }
    sent[1] = reinterpret_cast<uintptr_t>(node);
}

inline void* usm_alloc_zero_node(UsmListHead* list, uint32_t nodeSize, uint32_t extra, uint32_t flags, const char* tag) {
    auto* node = static_cast<uint8_t*>(sub_14020B0A0(static_cast<int32_t>(nodeSize + extra), 8, tag, 0U, -2, static_cast<int32_t>(flags | 8U)));
    for (uint32_t i = 0; i < nodeSize; ++i) {
        node[i] = 0U;
    }
    return node;
}

inline bool usm_slice_eq(const UsmStrSlice& s, const char* lit) {
    const char* p = s.begin;
    while (p != s.end && *lit != '\0') {
        if (*p != *lit) {
            return false;
        }
        ++p;
        ++lit;
    }
    return *lit == '\0' && p == s.end;
}

} // namespace

// 0x141FE8E40 (286B) - sub_141FE8E40
uint32_t* sub_141FE8E40(UsmFlatU32Map* map, uint32_t key, uint32_t defaultVal) {
    int32_t lo = 0;
    int32_t n = map->count;
    while (n > 0) {
        int32_t half = n >> 1;
        int32_t mid = lo + half;
        if (map->data[mid].key < key) {
            lo = mid + 1;
            n -= half + 1;
        } else {
            n = half;
        }
    }
    if (lo < map->count && map->data[lo].key == key) {
        return &map->data[lo].value;
    }
    if (map->count == map->cap) {
        int32_t grow = map->cap != 0 ? map->cap + (map->cap / 2) : 8;
        int32_t target = grow > map->count + 1 ? grow : map->count + 1;
        sub_142003500(map, target);
    }
    if (lo < map->count) {
        sub_1404FF230(map->data + lo + 1, map->data + lo, static_cast<size_t>(map->count - lo) * sizeof(UsmFlatU32Pair));
    }
    map->data[lo].key = key;
    map->data[lo].pad04 = 0U;
    map->data[lo].value = defaultVal;
    map->data[lo].pad0C = 0U;
    ++map->count;
    return &map->data[lo].value;
}

// 0x141FEA020 (286B) - sub_141FEA020
uint64_t* sub_141FEA020(UsmFlatU64Map* map, uint32_t key, uint64_t defaultVal) {
    int32_t lo = 0;
    int32_t n = map->count;
    while (n > 0) {
        int32_t half = n >> 1;
        int32_t mid = lo + half;
        if (map->data[mid].key < key) {
            lo = mid + 1;
            n -= half + 1;
        } else {
            n = half;
        }
    }
    if (lo < map->count && map->data[lo].key == key) {
        return &map->data[lo].value;
    }
    if (map->count == map->cap) {
        int32_t grow = map->cap != 0 ? map->cap + (map->cap / 2) : 8;
        int32_t target = grow > map->count + 1 ? grow : map->count + 1;
        sub_142003500(map, target);
    }
    if (lo < map->count) {
        sub_1404FF230(map->data + lo + 1, map->data + lo, static_cast<size_t>(map->count - lo) * sizeof(UsmFlatU64Pair));
    }
    map->data[lo].key = key;
    map->data[lo].pad04 = 0U;
    map->data[lo].value = defaultVal;
    ++map->count;
    return &map->data[lo].value;
}

// 0x1417A86C0 (282B) - sub_1417A86C0
void sub_1417A86C0() {
    g_usm_bagCount = 0U;
    for (int i = 0; i < 12; ++i) {
        g_usm_bagSlots[i] = 0U;
    }
    auto* player = static_cast<const UsmPlayerBags*>(sub_141268AF0());
    if (player == nullptr) {
        return;
    }
    struct BagOrder {
        uint32_t order;
        uint32_t slot;
    } items[12]{};
    uint32_t count = 0U;
    for (uint32_t slot = 0x52U; slot < 0x5EU; ++slot) {
        UsmGuid g = slot < player->guidCount ? player->guids[slot] : UsmGuid{};
        if (((g.high >> 0x3A) & 0xFFU) == 0U) {
            continue;
        }
        uint32_t idx = slot - 0x52U;
        if (player->slots[0x7CFU + idx] == 0U) {
            continue;
        }
        items[count].order = player->slots[0x7DBU + idx];
        items[count].slot = slot;
        ++count;
    }
    g_usm_bagCount = count;
    sub_1417A5E90(items, items + count, static_cast<int32_t>(count), 0U);
    for (uint32_t i = 0; i < count; ++i) {
        g_usm_bagSlots[i] = items[i].slot;
    }
}

// 0x141639180 (280B) - sub_141639180
void* sub_141639180(void*, UsmListHead* list, uint32_t extra, uint32_t flags) {
    auto* node = static_cast<uint8_t*>(usm_alloc_zero_node(list, 0x68U, extra, flags, g_usm_listTagA));
    *reinterpret_cast<int32_t*>(node + 0x48) = -1;
    usm_link_node(list, node);
    return node;
}

// 0x141FDCA40 (278B) - sub_141FDCA40
bool sub_141FDCA40(void* root, UsmLayoutFrame* frame, void* rect, int32_t slot, uint8_t force, float* outCenter) {
    if (frame != nullptr && frame->owner == nullptr && ((frame->flags >> 11) & 1U) != 0U && slot != -1) {
        force = 1U;
    }
    UsmLayoutCtx ctx{};
    sub_141FCD080(&ctx);
    sub_141FDFAC0(root, frame, rect, &ctx, 0U, force);
    const auto& r = ctx.rects[slot + 1];
    bool ok = false;
    if (r.left <= r.right && r.bottom >= r.top) {
        outCenter[0] = (r.right + r.left) * 0.5f;
        outCenter[1] = (r.bottom + r.top) * 0.5f;
        ok = true;
    }
    sub_141FCE6E0(&ctx);
    return ok;
}

// 0x141FF9CE0 (278B) - sub_141FF9CE0
void sub_141FF9CE0(UsmFlatU32Map* map, uint32_t key, uint32_t val) {
    *sub_141FE8E40(map, key, val) = val;
}

// 0x1418EC350 (275B) - sub_1418EC350
float sub_1418EC350(const void* query, UsmLuaErr* err, char* outBuf, uint32_t outCap) {
    auto* host = static_cast<UsmItemStatHost*>(sub_1416352B0(query));
    if (host == nullptr) {
        err->missing = 1U;
        return 0.0f;
    }
    int32_t statA = 0;
    int32_t statB = 0;
    int32_t statC = 0;
    int32_t statD = 0;
    sub_1411EB470(host->stats, 0U, &statB, &statD, &statA, &statC);
    char ch = (*err->namePtr)[0];
    int32_t chosen = (static_cast<uint8_t>(ch - 'a') <= 25U) ? statB : statA;
    char tmp[32]{};
    sub_14020C530(tmp, sizeof(tmp), g_usm_fmtInt, chosen);
    if (outCap != 0U) {
        uint32_t pos = 0U;
        while (pos < outCap && outBuf[pos] != '\0') {
            ++pos;
        }
        uint32_t rem = outCap - pos;
        if (rem != 0U) {
            for (const char* s = tmp; *s != '\0'; ++s) {
                if (rem > 1U) {
                    outBuf[pos++] = *s;
                    --rem;
                }
            }
            outBuf[pos] = '\0';
        }
    }
    return static_cast<float>(chosen);
}

// 0x141FF9AC0 (270B) - sub_141FF9AC0
void sub_141FF9AC0(UsmFlatU32Map* map, uint32_t key, float val) {
    uint32_t bits = 0U;
    uint32_t* p = reinterpret_cast<uint32_t*>(&val);
    bits = *p;
    *sub_141FE8E40(map, key, bits) = bits;
}

// 0x14163A410 (263B) - sub_14163A410
void* sub_14163A410(void*, UsmListHead* list, uint32_t extra, uint32_t flags) {
    auto* node = static_cast<uint8_t*>(usm_alloc_zero_node(list, 0x40U, extra, flags, g_usm_listTagB));
    *reinterpret_cast<float*>(node + 0x38) = 1.0f;
    *reinterpret_cast<float*>(node + 0x3C) = 1.0f;
    usm_link_node(list, node);
    return node;
}

// 0x141FFE470 (257B) - sub_141FFE470
void sub_141FFE470(UsmLayoutFrame* frame) {
    auto* root = reinterpret_cast<UsmCanvasRoot*>(g_usm_canvasRoot);
    sub_141FE7970(frame);
    sub_141FF9290(frame->key, frame);
    root->flagA = 1U;
    root->dirtyFlag = 1U;
    root->dragX = root->cursorX - frame->parent->originX;
    root->dragY = root->cursorY - frame->parent->originY;
    root->savedMaskA = 0xFFFFFFFFFFFFFFFFULL;
    root->savedMaskB = 0xFFFFFFFFFFFFFFFFULL;
    root->flagD = 0U;
    root->flagB = (root->flagD != 0U || root->flagC != 0U) ? 1U : 0U;
    bool canActivate = ((frame->flags & 4U) == 0U && (frame->parent->flags & 4U) == 0U);
    if (frame->host != nullptr && frame->host->parent != nullptr && (frame->host->parent->flags & 4U) != 0U) {
        canActivate = false;
    }
    if (canActivate) {
        root->activeFrame = frame;
    }
}

// 0x14162C9D0 (254B) - sub_14162C9D0
void* sub_14162C9D0(uint32_t key) {
    uint32_t hash = usm_fnv_u32(key);
    if (g_usm_hashCap != 0xFFFFFFFFU) {
        auto* b = reinterpret_cast<UsmHashBucket*>(g_usm_hashBuckets) + (hash % g_usm_hashCap);
        uint8_t* raw = b->head;
        if (raw != nullptr && (reinterpret_cast<uintptr_t>(raw) & 1ULL) == 0ULL) {
            auto* cur = reinterpret_cast<UsmHashNode*>(raw);
            while (cur != nullptr && (reinterpret_cast<uintptr_t>(cur) & 1ULL) == 0ULL) {
                if (cur->hash == hash && cur->key == key) {
                    return cur;
                }
                cur = *reinterpret_cast<UsmHashNode**>(reinterpret_cast<uint8_t*>(cur) + b->linkOffset + 8);
            }
        }
    }
    auto* created = static_cast<UsmHashNode*>(sub_14162E640(g_usm_hashTable, hash, 0U, 0U));
    created->hash = hash;
    created->key = key;
    return created;
}

// 0x1418F20B0 (253B) - sub_1418F20B0
void sub_1418F20B0(const uint8_t* first, const uint8_t* last, const uint8_t* key) {
    ptrdiff_t count = (last - first) >> 4;
    const uint8_t* mid = first + ((count / 2) << 4);
    const uint8_t* back = last - 16;
    ptrdiff_t step = (((back - first) >> 4) + 1) / 8;
    const uint8_t* s1 = first + (step << 4);
    const uint8_t* s2 = first + (step << 5);
    const uint8_t* m1 = mid - (step << 4);
    const uint8_t* m2 = mid + (step << 4);
    const uint8_t* b1 = back - (step << 5);
    const uint8_t* b2 = back - (step << 4);
    const void* a = sub_1418F1FE0(first, s1, s2, key);
    const void* b = sub_1418F1FE0(m1, mid, m2, key);
    const void* c = sub_1418F1FE0(b1, b2, back, key);
    sub_1418F1FE0(a, b, c, key);
}

// 0x1416F71D0 (245B) - sub_1416F71D0
void* sub_1416F71D0(void*, UsmListHead* list, uint32_t extra, uint32_t flags) {
    auto* node = static_cast<uint8_t*>(usm_alloc_zero_node(list, 0x38U, extra, flags, g_usm_listTagC));
    usm_link_node(list, node);
    return node;
}

// 0x141949F90 (245B) - sub_141949F90
void* sub_141949F90(void*, UsmListHead* list, uint32_t extra, uint32_t flags) {
    auto* node = static_cast<uint8_t*>(usm_alloc_zero_node(list, 0x38U, extra, flags, g_usm_listTagD));
    usm_link_node(list, node);
    return node;
}

// 0x1418D7200 (238B) - sub_1418D7200
int32_t sub_1418D7200(void*, const UsmStrList* args) {
    auto* grp = static_cast<const UsmGroupObj*>(sub_1416B4720());
    uint32_t i = args->count;
    while (i != 0U) {
        --i;
        const UsmStrSlice& s = args->items[i];
        if (usm_slice_eq(s, g_usm_partyStr)) {
            return grp != nullptr ? 1 : 0;
        }
        if (usm_slice_eq(s, g_usm_raidStr)) {
            return (grp != nullptr && ((grp->flags >> 1) & 1U) != 0U) ? 1 : 0;
        }
    }
    return args->count == 0U && grp != nullptr ? 1 : 0;
}

// 0x141674160 (233B) - sub_141674160
int32_t sub_141674160(const UsmGuid* guid) {
    UsmBagIter iter{};
    sub_1406EE840(g_usm_bagCache, &iter, guid);
    if (iter.cur == nullptr) {
        return 0;
    }
    UsmBagSlot* target = &iter.cur->slot;
    if ((target->flags & 0x84U) != 0U) {
        return 0;
    }
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_usm_itemDb, target->itemId, 0U, &handle);
    if (rec != nullptr && (sub_1412AF680(rec + 8) & 8U) != 0U) {
        return 1;
    }
    sub_1406E74C0(g_usm_bagCache, &iter);
    UsmBagNode* node = iter.cur;
    while (node != nullptr) {
        UsmBagSlot* slot = &node->slot;
        if (slot != target && (slot->flags & 0x0CU) == 0U && slot->stackKey == target->stackKey) {
            return 1;
        }
        node = node->next;
        while (node == nullptr && iter.bucket + 1 < iter.end) {
            ++iter.bucket;
            node = *iter.bucket;
        }
    }
    return 0;
}

// 0x1419E7AB0 (231B) - sub_1419E7AB0
void sub_1419E7AB0(void* tex, uint32_t key, const UsmGuid* guid) {
    if (g_usm_portraitCap != 0xFFFFFFFFU) {
        auto* b = reinterpret_cast<UsmHashBucket*>(g_usm_portraitBuckets) + (key % g_usm_portraitCap);
        uint8_t* raw = b->head;
        if (raw != nullptr && (reinterpret_cast<uintptr_t>(raw) & 1ULL) == 0ULL) {
            auto* cur = reinterpret_cast<UsmHashNode*>(raw);
            while (cur != nullptr && (reinterpret_cast<uintptr_t>(cur) & 1ULL) == 0ULL) {
                if (cur->key == key) {
                    if (cur->invalid == 0U) {
                        sub_1408FB1E0(tex, cur->value, 0U);
                        return;
                    }
                    break;
                }
                cur = *reinterpret_cast<UsmHashNode**>(reinterpret_cast<uint8_t*>(cur) + b->linkOffset + 8);
            }
        }
    }
    const char* path = g_usm_petPortrait;
    if (((guid->high >> 0x3A) & 0xFFU) != 0U) {
        auto* info = static_cast<const UsmPetInfo*>(sub_14185F760(guid));
        if (info->isMech != 0U) {
            path = g_usm_mechPortrait;
        }
    }
    sub_1408FB290(tex, path, 0U, 0U, 1U, 1U, 0U);
}
