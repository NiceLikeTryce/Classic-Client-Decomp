#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_1407E0D70();                                                                                          // 0x1407E0D70
void* sub_14084C4E0();                                                                                          // 0x14084C4E0
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                                  // 0x14020B190
void sub_14020A260(void* ptr, size_t size);                                                                     // 0x14020A260
void* sub_1407599E0();                                                                                          // 0x1407599E0
void* sub_1409BB9D0(void* cache, uint32_t id, void* outHandle, uint32_t zero);                                  // 0x1409BB9D0
const char* sub_140962A00(const char* key, int32_t gender, uint32_t a, uint32_t b);                             // 0x140962A00
void sub_14020C390(char* dst, size_t size, const char* fmt, const char* name, const char* realm);               // 0x14020C390
void sub_1420030A0(void* str, int32_t newCap);                                                                  // 0x1420030A0
void sub_1404FF230(void* dst, const void* src, size_t size);                                                    // 0x1404FF230
bool sub_14167A4E0(void* entry);                                                                                // 0x14167A4E0
int32_t sub_14024AFA0(const char* text, const char* fmt, uint32_t* outA, uint32_t* outB);                       // 0x14024AFA0
void* sub_1403E3590();                                                                                          // 0x1403E3590
void sub_1406D2840(const char* msg);                                                                            // 0x1406D2840
uint8_t sub_1408864C0(void* db, uint32_t id);                                                                   // 0x1408864C0
void sub_141A18A50(void* dst, uint32_t id);                                                                     // 0x141A18A50
uint32_t sub_141344A10(void* mgr, uint32_t id, void* ctx, void* cb, uint32_t one);                              // 0x141344A10
uint32_t sub_1409AAFC0(void* mgr, uint32_t id, void* ctx, void* cb, uint32_t one);                              // 0x1409AAFC0
void* sub_142362A20(void* pool, uint32_t zero, const char* tag, int32_t line, uint32_t flags);                  // 0x142362A20
void* sub_14171FC90(void* actor, void* owner);                                                                  // 0x14171FC90
void sub_14171FB10(void* vec, uint64_t newCap);                                                                 // 0x14171FB10
bool sub_141FED360(void* frame, uint32_t flags);                                                                // 0x141FED360
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);                      // 0x141484770
void* sub_14132C120(void* itemObj, const uint64_t* params, uint32_t a, uint32_t b);                             // 0x14132C120
bool sub_1407E50B0(void* itemEntry, uint32_t flag);                                                             // 0x1407E50B0
void sub_1415E5490(const void* guid, uint64_t flag);                                                            // 0x1415E5490
void sub_141F99B40(void* dst, const void* src);                                                                 // 0x141F99B40
void sub_141F8B480(void* dst, const void* begin, const void* end, uint8_t flag);                                // 0x141F8B480
void sub_140200210(void* dstStr, const void* src, uint64_t len);                                                // 0x140200210
uint32_t sub_14020BFB0(const char* key);                                                                        // 0x14020BFB0
int8_t sub_14194A550(void* ctx);                                                                                // 0x14194A550
void sub_141A3A7F0(void* obj, uint32_t id);                                                                     // 0x141A3A7F0
void sub_141A3BA60(void* obj, uint32_t id);                                                                     // 0x141A3BA60
uint32_t sub_1413288C0(void* obj);                                                                              // 0x1413288C0
int32_t sub_141671CD0(void* mgr, uint32_t id, void* ctx, void (*cb)(), uint32_t one);                           // 0x141671CD0
void sub_1416725F0();                                                                                           // 0x1416725F0
void sub_141879370(void* item);                                                                                 // 0x141879370
void sub_14097ABB0(uint32_t handle);                                                                            // 0x14097ABB0
void* sub_141111A90(void* iter, uint32_t* outIdx);                                                              // 0x141111A90
int16_t sub_1410B12E0(void* field);                                                                             // 0x1410B12E0
void* sub_141111C10(void* iter, uint32_t* nextIdx);                                                             // 0x141111C10
int16_t sub_14190EA60(void* field);                                                                             // 0x14190EA60
void* sub_141933DF0();                                                                                          // 0x141933DF0
void* sub_141926810(void* mgr, void* outRes);                                                                   // 0x141926810
bool sub_1401FEC20();                                                                                           // 0x1401FEC20
bool sub_141947CB0(void* obj);                                                                                  // 0x141947CB0
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                               // 0x1408638B0
void sub_14165E800(void* outRect, const uint8_t* recA, const uint8_t* recB);                                    // 0x14165E800
void sub_14109C270(uint8_t slot, void* outA, void* outB, uint8_t flag);                                         // 0x14109C270
void sub_142002C20(void* vec, void** val);                                                                      // 0x142002C20
void sub_141727730(uint32_t id, uint8_t a, uint8_t b, uint8_t c);                                               // 0x141727730
}

extern void* g_ufs_metaA;                    // 0x142738b50
extern void* g_ufs_metaB;                    // 0x14275cc20
extern void* g_ufs_metaC;                    // 0x14270b800
extern const char g_ufs_lfgLootTag[];        // 0x142c33da0
extern uint8_t g_ufs_realmCache[16];         // 0x142b8dee8
extern const char g_ufs_fullNameKey[];       // 0x14277b770
extern uint8_t* g_ufs_listAData;             // 0x1431a68b0
extern uint64_t g_ufs_listACount;            // 0x1431a68b8
extern uint8_t* g_ufs_listBData;             // 0x1431a6850
extern uint64_t g_ufs_listBCount;            // 0x1431a6858
extern const char g_ufs_vrsFmt[];            // 0x1426ee800
extern const char g_ufs_vrsUnsupported[];    // 0x14282df70
extern const char g_ufs_vrsBadInput[];       // 0x14282df38
extern uint8_t g_ufs_itemDb[16];             // 0x142ccc420
extern void* g_ufs_cbVtblA[];                // 0x142802fd0
extern void* g_ufs_cbVtblB[];                // 0x142803000
extern uint8_t g_ufs_itemMgrA[16];           // 0x142cd3bf0
extern uint8_t g_ufs_itemMgrB[16];           // 0x142cfc4b0
extern uint8_t g_ufs_actorPool[16];          // 0x1431afc20
extern const char g_ufs_actorTag[];          // 0x142c32798
extern uint8_t* g_ufs_canvasRoot;            // 0x14329d1a8
extern uint8_t g_ufs_transmogLocked;         // 0x1431c15d4
extern const char g_ufs_transmogFile[];      // 0x14280b750
extern uint8_t g_ufs_transmogSlots[10 * 16]; // 0x1431c15f0
extern void* g_ufs_baseVtblA[];              // 0x1425e4720
extern void* g_ufs_baseVtblB[];              // 0x1428c1c68
extern void* g_ufs_derivedVtbl[];            // 0x1428c3490
extern void* g_ufs_animVtbl4[];              // 0x14281fca0
extern void* g_ufs_animVtbl3[];              // 0x14281fc10
extern void* g_ufs_animVtbl1[];              // 0x14281fc58
extern void* g_ufs_itemCbVtbl[];             // 0x1427fc950
extern uint8_t g_ufs_itemCbMgr[16];          // 0x142cd41c0
extern uint8_t g_ufs_thSentinel[16];         // 0x142bbd528
extern uint8_t* g_ufs_thHead;                // 0x142bbd530
extern uint64_t g_ufs_thCount;               // 0x142bbd538
extern const char g_ufs_thNodeTag[];         // 0x142c36940
extern uint8_t g_ufs_thTimers[48];           // 0x1431ee348
extern uint8_t g_ufs_thFlag;                 // 0x1431ee378
extern uint8_t* g_ufs_focusObj;              // 0x1431f0a50
extern uint8_t g_ufs_mapDb[16];              // 0x142cf6d80

namespace {

struct UfsGuid {
    uint64_t low;
    uint64_t high;
};

struct UfsDescStore {
    uint8_t pad0[0x08];
    const uint8_t* base;
    uint8_t pad10[0x20];
    uint32_t stride;
    uint8_t pad34[0x0C];
    uint32_t count;
};

struct UfsDescCtx {
    uint8_t pad0[0x10];
    const uint8_t* info;
    uint8_t pad18[0x28];
    const uint8_t* arr;
    uint8_t pad48[0xF8];
    const UfsDescStore* store;
};

struct UfsLfgNode {
    uintptr_t prev;
    uintptr_t next;
    uint8_t pad10[0x68];
    void* extraLoot;
    uint8_t pad80[0x30];
    void* tierLoot[3];
};

struct UfsDynStr {
    int32_t len;
    int32_t cap;
    char* data;
};

struct UfsStatAccum {
    uint8_t pad0[0x08];
    int32_t specialStat;
    uint8_t pad0C[0x1C];
    int32_t bonusA;
    int32_t bonusB;
};

struct UfsItemStats {
    uint8_t pad0[0x08];
    uint32_t ids[3];
    uint8_t pad14[0x18];
    int16_t vals[3];
    uint8_t pad32[0x0B];
    uint8_t kinds[3];
};

struct UfsActorVec {
    void** data;
    uint64_t len;
    uint64_t cap;
};

struct UfsFrame {
    uint8_t pad0[0x14];
    uint32_t layer;
    uint8_t pad18[0x19];
    uint8_t allowTop;
    uint8_t pad32[0x62];
    uint32_t ownerId;
    uint8_t pad98[0x46];
    int16_t zOrder;
    uint8_t padE0[0x318];
    UfsFrame* parent;
    UfsFrame* group;
    struct UfsFrameHost* host;
};

struct UfsFrameHost {
    uint8_t pad0[0x08];
    uint32_t flags;
    uint8_t pad0C[0x0C];
    void* altPtr;
    uint8_t pad20[0x08];
    int32_t childCount;
    uint32_t pad2C;
    UfsFrame** children;
    uint8_t pad38[0x24];
    uint32_t layer;
    uint8_t pad60[0x19];
    uint8_t allowBase;
};

struct UfsCanvasRoot {
    uint8_t pad0[0x1D18];
    UfsFrame* activeFrame;
    UfsFrame* targetFrame;
    uint8_t pad1D28[0x44];
    uint32_t lockOwner;
    uint8_t pad1D70[0x09];
    uint8_t ignoreLock;
};

struct UfsCopyObj {
    void* vtbl;
    void* ptrA;
    uint32_t valA;
    uint32_t pad14;
    void* vtblB;
    uint32_t valB;
    uint32_t pad24;
    uint8_t tree[0x28];
    void* vecData;
    uint64_t vecLen;
    uint64_t vecCap;
    uint64_t valC;
    void* strData;
    uint64_t strLen;
};

struct UfsStrHashBucket {
    int32_t linkOffset;
    uint32_t pad04;
    uint64_t pad08;
    uint8_t* head;
};

struct UfsStrHashNode {
    uint8_t pad0[0x28];
    uint32_t hash;
    uint32_t pad2C;
    const char* key;
};

struct UfsStrHashTable {
    uint8_t pad0[0x30];
    UfsStrHashBucket* buckets;
    uint8_t pad38[0x10];
    uint32_t bucketCount;
};

struct UfsThNode {
    UfsThNode* prev;
    UfsThNode* next;
    uint8_t pad10[0x10];
    uint8_t payload[8];
};

struct UfsThTimer {
    uint32_t handle;
    uint32_t pad04;
    uint64_t stamp;
};

struct UfsFocusObj {
    uint8_t pad0[0x500];
    uint32_t flags;
    uint8_t pad504[0x34];
    uint64_t key;
};

struct UfsMapSlot {
    uint8_t pad0[0xA0];
    uint32_t flagsA;
    uint32_t flagsB;
};

struct UfsQuadPos {
    float x0;
    float y0;
    float x1;
    float y1;
};

struct UfsKdNode {
    uint8_t pad0[0x18];
    UfsKdNode* left;
    UfsKdNode* right;
    uint8_t pad28[0x30];
    uint32_t axis;
    uint8_t pad5C[0x60];
    uint8_t isLeaf;
};

struct UfsListRecA {
    uint64_t pad0;
    uint32_t key;
    uint8_t pad0C[0x5414];
};

struct UfsListRecB {
    uint32_t key;
    uint8_t pad04[0x2C];
    uint8_t kind;
    uint8_t pad31[3];
    uint32_t bits;
    uint8_t pad38[0x5430];
};

struct UfsActorOwner {
    uint8_t pad0[0x358];
    UfsActorVec vec;
};

struct UfsCallbackSlot {
    uint64_t pad0;
    UfsGuid guid;
    uint32_t id;
    uint8_t hasGuid;
};

struct UfsOptState {
    uint32_t val;
    uint8_t slot;
    uint8_t active;
    uint8_t pad06[2];
    void* ptrA;
    void* ptrB;
    uint8_t valid;
};

inline uint64_t ufs_read_bits(const uint8_t* base, const uint8_t* info, uint32_t off) {
    uint32_t bit = *reinterpret_cast<const uint32_t*>(info + off + 4U);
    uint32_t shift = 64U - *reinterpret_cast<const uint32_t*>(info + off + 8U);
    uint64_t raw = *reinterpret_cast<const uint64_t*>(base + (bit >> 3));
    return (raw << (shift - (bit & 7U))) >> shift;
}

inline void ufs_add_item_stat(UfsStatAccum* dst, uint8_t kind, uint32_t id, int32_t val) {
    auto* words = reinterpret_cast<int32_t*>(dst);
    if (kind == 3U) {
        if (sub_1408864C0(g_ufs_itemDb, id) != 0U) {
            sub_141A18A50(dst, id);
        }
        return;
    }
    if (kind == 4U) {
        words[id + 2U] += val;
        return;
    }
    if (kind != 5U) {
        return;
    }
    if (id == 0x32U) {
        dst->specialStat = val;
        return;
    }
    uint32_t idx = id + 12U;
    if (idx < 0x84U) {
        words[idx + 1U] += val;
        if (id == 0x26U) {
            dst->bonusA += val;
            dst->bonusB += val;
        } else if (id == 0x27U) {
            dst->bonusB += val;
        }
    }
}

} // namespace

struct UfsFieldAInfo {
    uint8_t pad0[0x308];
    uint32_t kind;
};

struct UfsFieldAArr {
    uint8_t pad0[0x100];
    const uint32_t* table;
};

struct UfsFieldBInfo {
    uint8_t pad0[0xF8];
    uint32_t kind;
};

struct UfsFieldBArr {
    uint8_t pad0[0x50];
    const uint16_t* table;
};

struct UfsFieldCInfo {
    uint8_t pad0[0x140];
    uint32_t kind;
};

struct UfsFieldCArr {
    uint8_t pad0[0x68];
    const uint32_t* table;
};

// 0x14177FCC0 (228B) - sub_14177FCC0
uint32_t sub_14177FCC0(const uint8_t* ptr, int32_t idx) {
    const uint8_t* base = ptr - 8;
    auto* ctx = static_cast<const UfsDescCtx*>(sub_1407E0D70());
    const UfsDescStore* st = ctx->store;
    if (st != nullptr && static_cast<uint64_t>(base - st->base) < static_cast<uint64_t>(st->count * st->stride)) {
        auto* ctx2 = static_cast<const UfsDescCtx*>(sub_1407E0D70());
        if (reinterpret_cast<const UfsFieldAInfo*>(ctx2->info)->kind != 4U) {
            return 0U;
        }
        uint64_t v = ufs_read_bits(ptr, ctx2->info, 0x308U);
        auto* ctx3 = static_cast<const UfsDescCtx*>(sub_1407E0D70());
        const uint32_t* tbl = reinterpret_cast<const UfsFieldAArr*>(ctx3->arr)->table;
        return tbl[v * 2ULL + static_cast<size_t>(idx)];
    }
    int32_t off = *reinterpret_cast<const int32_t*>(static_cast<const uint8_t*>(g_ufs_metaA) + 0x80);
    return reinterpret_cast<const uint32_t*>(base + off)[idx];
}

// 0x1417CAE70 (228B) - sub_1417CAE70
uint16_t sub_1417CAE70(const uint8_t* ptr, int32_t idx) {
    const uint8_t* base = ptr - 0x28;
    auto* ctx = static_cast<const UfsDescCtx*>(sub_14084C4E0());
    const UfsDescStore* st = ctx->store;
    if (st != nullptr && static_cast<uint64_t>(base - st->base) < static_cast<uint64_t>(st->count * st->stride)) {
        auto* ctx2 = static_cast<const UfsDescCtx*>(sub_14084C4E0());
        if (reinterpret_cast<const UfsFieldBInfo*>(ctx2->info)->kind != 4U) {
            return 0U;
        }
        uint64_t v = ufs_read_bits(ptr, ctx2->info, 0xF8U);
        auto* ctx3 = static_cast<const UfsDescCtx*>(sub_14084C4E0());
        const uint16_t* tbl = reinterpret_cast<const UfsFieldBArr*>(ctx3->arr)->table;
        return tbl[(v * 4ULL + static_cast<size_t>(idx)) * 2ULL];
    }
    int32_t off = *reinterpret_cast<const int32_t*>(static_cast<const uint8_t*>(g_ufs_metaB) + 0x28);
    return reinterpret_cast<const uint16_t*>(base + off)[idx];
}

// 0x141782130 (225B) - sub_141782130
UfsLfgNode* sub_141782130(UfsLfgNode* node, uint32_t flags) {
    for (int i = 2; i >= 0; --i) {
        if (node->tierLoot[i] != nullptr) {
            sub_14020B190(node->tierLoot[i], g_ufs_lfgLootTag, -2, 0U);
        }
    }
    if (node->extraLoot != nullptr) {
        sub_14020B190(node->extraLoot, g_ufs_lfgLootTag, -2, 0U);
    }
    if (node->prev != 0ULL) {
        uintptr_t nextAddr = node->next;
        uintptr_t* slot = nullptr;
        if ((nextAddr & 1ULL) == 0ULL && nextAddr != 0ULL) {
            auto* prevWords = reinterpret_cast<const int32_t*>(node->prev);
            int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) - prevWords[2];
            slot = reinterpret_cast<uintptr_t*>(nextAddr + off);
        } else {
            slot = reinterpret_cast<uintptr_t*>(nextAddr & ~1ULL);
        }
        *slot = node->prev;
        reinterpret_cast<uintptr_t*>(node->prev)[1] = nextAddr;
        node->prev = 0ULL;
        node->next = 0ULL;
    }
    if ((flags & 1U) != 0U) {
        sub_14020A260(node, 0x130U);
    }
    return node;
}

// 0x141FDED80 (225B) - sub_141FDED80
bool sub_141FDED80(const UfsFrame* a, const UfsFrame* b) {
    const UfsFrameHost* hb = b->host;
    int32_t count = 1;
    if (hb != nullptr) {
        if (hb->altPtr != nullptr) {
            return true;
        }
        count = hb->childCount;
        if (count <= 0) {
            return false;
        }
    }
    const UfsFrameHost* ha = a->host;
    for (int32_t i = 0; i < count; ++i) {
        const UfsFrame* cur = hb != nullptr ? hb->children[i] : b;
        if (ha != nullptr && ((ha->flags >> 10) & 1U) != 0U && cur->zOrder < a->zOrder) {
            continue;
        }
        const uint32_t* layerA = ha != nullptr ? &ha->layer : &a->layer;
        uint8_t allowA = ha != nullptr ? ha->allowBase : a->allowTop;
        uint32_t la = *layerA;
        uint32_t lb = cur->layer;
        if (la == lb) {
            return true;
        }
        if (la != 0U && allowA != 0U && lb != 0U) {
            return true;
        }
        if (lb != 0U && cur->allowTop != 0U && la == 0U) {
            return true;
        }
    }
    return false;
}

// 0x1419FC450 (222B) - sub_1419FC450
uint32_t sub_1419FC450(const uint8_t* ptr, int32_t idx) {
    const uint8_t* base = ptr - 4;
    auto* ctx = static_cast<const UfsDescCtx*>(sub_1407599E0());
    const UfsDescStore* st = ctx->store;
    if (st != nullptr && static_cast<uint64_t>(base - st->base) < static_cast<uint64_t>(st->count * st->stride)) {
        auto* ctx2 = static_cast<const UfsDescCtx*>(sub_1407599E0());
        if (reinterpret_cast<const UfsFieldCInfo*>(ctx2->info)->kind != 4U) {
            return 0U;
        }
        uint64_t v = ufs_read_bits(ptr, ctx2->info, 0x140U);
        auto* ctx3 = static_cast<const UfsDescCtx*>(sub_1407599E0());
        const uint32_t* tbl = reinterpret_cast<const UfsFieldCArr*>(ctx3->arr)->table;
        return tbl[v * 3ULL + static_cast<size_t>(idx)];
    }
    int32_t off = *reinterpret_cast<const int32_t*>(static_cast<const uint8_t*>(g_ufs_metaC) + 0x34);
    return reinterpret_cast<const uint32_t*>(base + off)[idx];
}

// 0x1415DCCC0 (213B) - sub_1415DCCC0
void sub_1415DCCC0(char* dst, size_t cap, const char* name, uint32_t id) {
    uint8_t handle[16]{};
    auto* rec = static_cast<const char*>(sub_1409BB9D0(g_ufs_realmCache, id, handle, 0U));
    if (rec != nullptr && rec[0] == '\0') {
        const char* fmt = sub_140962A00(g_ufs_fullNameKey, -1, 0U, 0U);
        sub_14020C390(dst, cap, fmt, name, rec + 0x108);
        return;
    }
    if (cap == 0U) {
        return;
    }
    size_t rem = cap - 1U;
    while (rem != 0U) {
        char c = *name++;
        *dst++ = c;
        if (c == '\0') {
            return;
        }
        --rem;
    }
    *dst = '\0';
}

// 0x142002A40 (210B) - sub_142002A40
void sub_142002A40(UfsDynStr* str, const char* begin, const char* end) {
    int32_t addLen = 0;
    if (end != nullptr) {
        addLen = static_cast<int32_t>(end - begin);
    } else {
        while (begin[addLen] != '\0') {
            ++addLen;
        }
    }
    int32_t baseLen = str->len != 0 ? str->len : 1;
    int32_t newLen = baseLen + addLen;
    if (newLen >= str->cap) {
        int32_t dbl = str->cap * 2;
        sub_1420030A0(str, newLen > dbl ? newLen : dbl);
        if (newLen > str->cap) {
            int32_t grow = str->cap != 0 ? str->cap + (str->cap / 2) : 8;
            sub_1420030A0(str, grow > newLen ? grow : newLen);
        }
    }
    str->len = newLen;
    sub_1404FF230(str->data + baseLen - 1, begin, static_cast<size_t>(addLen));
    str->data[newLen - 1] = '\0';
}

// 0x1416A6F50 (203B) - sub_1416A6F50
bool sub_1416A6F50(uint32_t targetKind) {
    auto* listA = reinterpret_cast<const UfsListRecA*>(g_ufs_listAData);
    auto* listB = reinterpret_cast<UfsListRecB*>(g_ufs_listBData);
    for (uint64_t i = 0; i < g_ufs_listACount; ++i) {
        uint32_t key = listA[i].key;
        for (uint64_t j = 0; j < g_ufs_listBCount; ++j) {
            UfsListRecB* b = &listB[j];
            if (b->key != key) {
                continue;
            }
            bool ok = sub_14167A4E0(b) ? ((b->bits & 1U) != 0U) : (((b->bits >> 2) & 1U) != 0U);
            if (ok && b->kind == targetKind) {
                return true;
            }
            break;
        }
    }
    return false;
}

// 0x141A5D790 (202B) - sub_141A5D790
uint8_t sub_141A5D790(const char* text) {
    uint32_t w = 0U;
    uint32_t h = 0U;
    if (sub_14024AFA0(text, g_ufs_vrsFmt, &h, &w) != 2) {
        sub_1406D2840(g_ufs_vrsBadInput);
        return 0xFFU;
    }
    uint8_t mode = 0xFFU;
    if (w == 1U) {
        if (h == 1U) mode = 0U;
        else if (h == 2U) mode = 1U;
    } else if (w == 2U) {
        if (h == 1U) mode = 4U;
        else if (h == 2U) mode = 5U;
        else if (h == 4U) mode = 6U;
    } else if (w == 4U) {
        if (h == 2U) mode = 9U;
        else if (h == 4U) mode = 10U;
    }
    if (mode == 0xFFU) {
        sub_1406D2840(g_ufs_vrsBadInput);
        return 0xFFU;
    }
    const auto* caps = static_cast<const uint8_t*>(sub_1403E3590());
    if (caps[0xB0] == 0U) {
        sub_1406D2840(g_ufs_vrsUnsupported);
        return 0xFFU;
    }
    return mode;
}

// 0x141A18700 (199B) - sub_141A18700
void sub_141A18700(UfsStatAccum* dst, const UfsItemStats* stats) {
    for (int i = 0; i < 3; ++i) {
        ufs_add_item_stat(dst, stats->kinds[i], stats->ids[i], stats->vals[i]);
    }
}

// 0x141727730 (198B) - sub_141727730
void sub_141727730(uint32_t id, uint8_t a, uint8_t b, uint8_t c) {
    struct CbCtx {
        void* vtbl;
        uint8_t a;
        uint8_t b;
        uint8_t c;
        uint8_t pad0B;
        uint32_t result;
    } ctx{g_ufs_cbVtblA, a, b, c, 0U, 0U};
    ctx.result = sub_141344A10(g_ufs_itemMgrA, id, &ctx, reinterpret_cast<void*>(&sub_141727730), 1U);
    ctx.vtbl = g_ufs_cbVtblB;
    sub_1409AAFC0(g_ufs_itemMgrB, id, &ctx, reinterpret_cast<void*>(&sub_141727730), 1U);
}

// 0x141A187D0 (192B) - sub_141A187D0
void sub_141A187D0(UfsStatAccum* dst, const UfsItemStats* stats, int32_t value) {
    for (int i = 0; i < 3; ++i) {
        ufs_add_item_stat(dst, stats->kinds[i], stats->ids[i], value);
    }
}

// 0x14171EC10 (191B) - sub_14171EC10
void* sub_14171EC10(UfsActorOwner* owner) {
    void* raw = sub_142362A20(g_ufs_actorPool, 0U, g_ufs_actorTag, -2, 0x1FU);
    void* actor = raw != nullptr ? sub_14171FC90(raw, owner) : nullptr;
    UfsActorVec* vec = &owner->vec;
    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    uint64_t cap = vec->cap & kCapMask;
    uint64_t idx = static_cast<uint64_t>(&actor - vec->data);
    if (vec->len == cap) {
        sub_14171FB10(vec, cap + 1ULL);
    }
    vec->data[vec->len] = idx < vec->len ? vec->data[idx] : actor;
    ++vec->len;
    return actor;
}

// 0x141FED4B0 (188B) - sub_141FED4B0
bool sub_141FED4B0(uint32_t flags) {
    auto* root = reinterpret_cast<UfsCanvasRoot*>(g_ufs_canvasRoot);
    UfsFrame* target = root->targetFrame;
    if (target == nullptr) {
        return false;
    }
    if ((flags & 4U) == 0U) {
        UfsFrame* active = root->activeFrame;
        uint32_t mode = flags & 3U;
        if (mode == 1U) {
            if (target->group != active) {
                UfsFrame* cur = target;
                while (cur != active) {
                    cur = cur->parent;
                    if (cur == nullptr) {
                        return false;
                    }
                }
            }
        } else if (mode == 2U) {
            if (target != active->group) {
                return false;
            }
        } else if (mode == 3U) {
            if (target->group != active->group) {
                return false;
            }
        } else if (target != active) {
            return false;
        }
    }
    if (!sub_141FED360(target, flags)) {
        return false;
    }
    if ((flags & 0x20U) == 0U && root->lockOwner != 0U && root->ignoreLock == 0U && root->lockOwner != target->ownerId) {
        return false;
    }
    return true;
}

// 0x141816A20 (184B) - sub_141816A20
bool sub_141816A20(const UfsGuid* guid, int32_t slot) {
    if (((guid->high >> 0x3A) & 0xFFU) == 0U || static_cast<uint32_t>(slot) > 9U || g_ufs_transmogLocked != 0U) {
        return false;
    }
    void* obj = sub_141484770(guid, 2U, g_ufs_transmogFile, 0x58U);
    if (obj == nullptr) {
        return false;
    }
    uint64_t param = 1ULL;
    void* entry = sub_14132C120(obj, &param, 0U, 0U);
    if (entry == nullptr || !sub_1407E50B0(entry, 0x20U)) {
        return false;
    }
    reinterpret_cast<UfsGuid*>(g_ufs_transmogSlots)[slot] = *guid;
    sub_1415E5490(guid, 1ULL);
    return true;
}

// 0x141F9E6B0 (184B) - sub_141F9E6B0
UfsCopyObj* sub_141F9E6B0(const UfsCopyObj* src, UfsCopyObj* dst, uint8_t flag) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtbl = g_ufs_baseVtblA;
    dst->ptrA = src->ptrA;
    dst->valA = src->valA;
    dst->vtblB = g_ufs_baseVtblB;
    dst->valB = src->valB;
    sub_141F99B40(dst->tree, src->tree);
    dst->vecData = nullptr;
    dst->vecLen = 0ULL;
    dst->vecCap = 0ULL;
    const auto* begin = static_cast<const uint8_t*>(src->vecData);
    sub_141F8B480(&dst->vecData, begin, begin + src->vecLen * 0x2A0ULL, flag);
    dst->valC = src->valC;
    sub_140200210(&dst->strData, src->strData, src->strLen);
    dst->vtbl = g_ufs_derivedVtbl;
    return dst;
}

// 0x14169BCB0 (183B) - sub_14169BCB0
void* sub_14169BCB0(const UfsStrHashTable* tbl, const char* key) {
    if (tbl->bucketCount == 0xFFFFFFFFU) {
        return nullptr;
    }
    uint32_t h = sub_14020BFB0(key);
    const UfsStrHashBucket* b = &tbl->buckets[h % tbl->bucketCount];
    uint8_t* raw = b->head;
    if (raw == nullptr || (reinterpret_cast<uintptr_t>(raw) & 1ULL) != 0ULL) {
        return nullptr;
    }
    auto* cur = reinterpret_cast<UfsStrHashNode*>(raw);
    while (cur != nullptr && (reinterpret_cast<uintptr_t>(cur) & 1ULL) == 0ULL) {
        auto* next = *reinterpret_cast<UfsStrHashNode**>(reinterpret_cast<uint8_t*>(cur) + b->linkOffset + 8);
        if (cur->hash == h) {
            if (cur->key == key) {
                return cur;
            }
            const char* a = cur->key;
            const char* c = key;
            while (*a == *c && *c != '\0') {
                ++a;
                ++c;
            }
            if (*a == *c) {
                return cur;
            }
        }
        cur = next;
    }
    return nullptr;
}

// 0x14194A9C0 (183B) - sub_14194A9C0
void* sub_14194A9C0(void*, void* obj, uint32_t id, uint8_t* ctx) {
    int8_t kind = sub_14194A550(ctx + 0x18);
    if (kind == 1) {
        sub_141A3A7F0(obj, id);
        *reinterpret_cast<void**>(obj) = g_ufs_animVtbl1;
        return obj;
    }
    if (kind == 2) {
        sub_141A3BA60(obj, id);
        return obj;
    }
    if (kind == 3) {
        sub_141A3A7F0(obj, id);
        *reinterpret_cast<void**>(obj) = g_ufs_animVtbl3;
        return obj;
    }
    if (kind == 4) {
        sub_141A3A7F0(obj, id);
        *reinterpret_cast<void**>(obj) = g_ufs_animVtbl4;
        return obj;
    }
    return nullptr;
}

// 0x14166E980 (182B) - sub_14166E980
bool sub_14166E980(UfsCallbackSlot* dst, uint32_t id, uint8_t* obj, const UfsGuid* guid) {
    if (obj == nullptr) {
        return false;
    }
    void* vtbl = g_ufs_itemCbVtbl;
    uint32_t key = sub_1413288C0(obj + 8);
    if (sub_141671CD0(g_ufs_itemCbMgr, key, &vtbl, &sub_1416725F0, 1U) != 0) {
        return false;
    }
    UfsGuid copy = guid != nullptr ? *guid : UfsGuid{};
    dst->id = id;
    dst->guid = copy;
    dst->hasGuid = guid != nullptr ? 1U : 0U;
    return true;
}

// 0x14187A490 (182B) - sub_14187A490
void sub_14187A490() {
    auto* sent = reinterpret_cast<UfsThNode*>(g_ufs_thSentinel);
    auto* cur = reinterpret_cast<UfsThNode*>(g_ufs_thHead);
    g_ufs_thHead = g_ufs_thSentinel;
    sent->prev = sent;
    g_ufs_thCount = 0ULL;
    while (cur != sent) {
        UfsThNode* next = cur->next;
        sub_141879370(cur->payload);
        sub_14020B190(cur, g_ufs_thNodeTag, -6, 0U);
        cur = next;
    }
    auto* timers = reinterpret_cast<UfsThTimer*>(g_ufs_thTimers);
    for (int i = 0; i < 3; ++i) {
        if (timers[i].handle != 0U) {
            sub_14097ABB0(timers[i].handle);
            timers[i].handle = 0U;
            timers[i].stamp = 0ULL;
        }
    }
    g_ufs_thFlag |= 1U;
}

// 0x1419137E0 (181B) - sub_1419137E0
int32_t sub_1419137E0(int32_t target, uint32_t id) {
    if (id == 0U) {
        return 0;
    }
    uint32_t iter[4] = {0U, 0U, 0U, id};
    uint32_t idx = 0U;
    auto* rec = static_cast<uint8_t*>(sub_141111A90(iter, &idx));
    while (rec != nullptr) {
        if (sub_1410B12E0(rec + 8) == target) {
            return sub_14190EA60(rec + 8);
        }
        ++idx;
        rec = static_cast<uint8_t*>(sub_141111C10(iter, &idx));
    }
    return 0;
}

// 0x1418FB4B0 (180B) - sub_1418FB4B0
bool sub_1418FB4B0(const UfsMapSlot* slot) {
    if (slot == nullptr) {
        return false;
    }
    if ((slot->flagsA & 0xC40U) == 0U) {
        return (slot->flagsB & 6U) != 0U;
    }
    auto* focus = reinterpret_cast<UfsFocusObj*>(g_ufs_focusObj);
    if (focus == nullptr) {
        return false;
    }
    if (((focus->flags >> 11) & 1U) == 0U) {
        return sub_141947CB0(focus);
    }
    struct ResPair {
        uint64_t key;
        uint8_t valid;
    } res{};
    auto* out = static_cast<const ResPair*>(sub_141926810(sub_141933DF0(), &res));
    if (out->valid == 0U || out->key != focus->key) {
        return false;
    }
    if (((slot->flagsB >> 2) & 1U) != 0U) {
        return true;
    }
    return sub_1401FEC20();
}

// 0x1417A0260 (179B) - sub_1417A0260
bool sub_1417A0260(int32_t idA, int32_t idB, float* outTop, float* outBot, float* outLeft, float* outRight) {
    uint8_t hA = 0U;
    uint8_t hB = 0U;
    uint8_t* recA = sub_1408638B0(g_ufs_mapDb, idA, 0U, &hA);
    uint8_t* recB = sub_1408638B0(g_ufs_mapDb, idB, 0U, &hB);
    if (recA == nullptr || recB == nullptr) {
        return false;
    }
    UfsQuadPos q{};
    sub_14165E800(&q, recB, recA);
    *outTop = q.y0;
    *outBot = q.y1;
    *outLeft = q.x0;
    *outRight = q.x1;
    return true;
}

// 0x1418DFFB0 (179B) - sub_1418DFFB0
void sub_1418DFFB0(UfsOptState* obj, uint32_t val, uint8_t slot, void* ptrA, void* ptrB) {
    obj->val = val;
    obj->slot = slot;
    if (obj->active == 0U) {
        obj->active = 1U;
    }
    if (ptrA != nullptr && ptrB != nullptr) {
        obj->ptrA = ptrA;
        obj->ptrB = ptrB;
        obj->valid = 1U;
    } else {
        obj->valid = 0U;
    }
    if (obj->active == 0U) {
        return;
    }
    struct OptPtr {
        void* ptr;
        uint8_t valid;
    };
    if (obj->valid != 0U) {
        OptPtr a{obj->ptrA, 1U};
        OptPtr b{obj->ptrB, 1U};
        sub_14109C270(obj->slot, &a, &b, 1U);
    } else {
        OptPtr a{nullptr, 0U};
        OptPtr b{nullptr, 0U};
        sub_14109C270(obj->slot, &a, &b, 1U);
    }
}

// 0x141FE15E0 (179B) - sub_141FE15E0
void sub_141FE15E0(UfsKdNode* node, uint32_t axis, uint32_t dir, void* outVec) {
    for (;;) {
        UfsKdNode* left = node->left;
        if (left == nullptr) {
            void* self = node;
            sub_142002C20(outVec, &self);
            return;
        }
        if ((left->isLeaf & 1U) != 0U && !(node->axis == axis && dir != 0U && (node->right->isLeaf & 1U) != 0U)) {
            sub_141FE15E0(left, axis, dir, outVec);
        }
        UfsKdNode* right = node->right;
        if ((right->isLeaf & 1U) == 0U || (node->axis == axis && dir == 1U && (node->left->isLeaf & 1U) != 0U)) {
            return;
        }
        node = right;
    }
}
