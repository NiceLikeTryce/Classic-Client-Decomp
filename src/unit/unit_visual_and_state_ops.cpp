#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_1407AC2E0();                                                                                          // 0x1407AC2E0
void sub_1414CF7B0(void* unit, void* slot);                                                                     // 0x1414CF7B0
void sub_1414C5880(void** slot, bool release);                                                                  // 0x1414C5880
void sub_14177E360(const void* guid);                                                                           // 0x14177E360
uint8_t sub_141192300(void* self, uint32_t flag);                                                               // 0x141192300
void sub_141399FF0(void* unit, bool enable);                                                                    // 0x141399FF0
void sub_1414C7EB0();                                                                                           // 0x1414C7EB0
void* sub_14020B0A0(int32_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);   // 0x14020B0A0
void sub_1414C7970(void* blob, uint32_t size);                                                                  // 0x1414C7970
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                                  // 0x14020B190
uint32_t sub_14020BFB0(const char* key);                                                                        // 0x14020BFB0
int32_t sub_14020B8F0(const char* a, const char* b, int64_t n);                                                 // 0x14020B8F0
void* sub_1423759E0(uint32_t id);                                                                               // 0x1423759E0
bool sub_142375980(void* a, uint32_t b, uint32_t c);                                                            // 0x142375980
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                               // 0x1408638B0
void sub_141098D90(void* luaState);                                                                             // 0x141098D90
int32_t sub_14020C530(char* dst, size_t size, const char* fmt, ...);                                            // 0x14020C530
uint8_t sub_1413E9D90();                                                                                        // 0x1413E9D90
void* sub_141484700(const void* guid, int32_t kind, const char* file, uint32_t line);                           // 0x141484700
void sub_1413E12A0(void* unit, const void* guid, uint32_t a, uint32_t b, uint64_t c, uint8_t d, uint8_t e, uint8_t f); // 0x1413E12A0
void sub_1413E1420(void* unit, const void* guid, uint32_t a, uint32_t b, uint8_t c, uint8_t d);                 // 0x1413E1420
void* sub_1403E3590();                                                                                          // 0x1403E3590
void* sub_1402133E0();                                                                                          // 0x1402133E0
void sub_141A4D9B0(float* outTime, void* worldMgr);                                                             // 0x141A4D9B0
bool sub_14116B440(void* obj);                                                                                  // 0x14116B440
void sub_14116CDC0(void* target);                                                                               // 0x14116CDC0
void sub_14116AD30(void* target);                                                                               // 0x14116AD30
void sub_1403E58F0(void** ptr);                                                                                 // 0x1403E58F0
void sub_1414F7CD0(void* mgr);                                                                                  // 0x1414F7CD0
void sub_1414F4AB0(void* mgr);                                                                                  // 0x1414F4AB0
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);                      // 0x141484770
float sub_1414971B0(const void* track, float time, int32_t* outA, int32_t* outB);                               // 0x1414971B0
void sub_1405F58F0(void* opts);                                                                                 // 0x1405F58F0
void sub_1405C45A0(void* dst, const void* src);                                                                 // 0x1405C45A0
void sub_1405DC2B0(uint32_t* outChoice, uint32_t modelId, void* info, void* opts);                              // 0x1405DC2B0
}

extern void* g_uvs_fieldDesc;                // 0x142726a50
extern uint64_t g_uvs_targetGuid[2];         // 0x1431b63f0
extern const char g_uvs_modelBlobFile[];     // 0x1427d7290
extern void* g_uvs_modelBlobMgr;             // 0x14316b1b0
extern const char g_uvs_auraVecTag[];        // 0x142be67d0
extern const char g_uvs_auraInfoTag[];       // 0x142c28850
extern uint64_t g_uvs_focusGuid[2];          // 0x142f8f920
extern uint8_t g_uvs_areaDb[16];             // 0x142ccc7b0
extern const char g_uvs_emptyStr[];          // 0x1425e1a15
extern void* g_uvs_eventCtx;                 // 0x142f88330
extern void* g_uvs_eventVtbl[];              // 0x1427c30f8
extern void* g_uvs_luaState;                 // 0x142ba7350
extern const char g_uvs_fmtInt[];            // 0x1425f4f20
extern const char g_uvs_nilStr[];            // 0x1426e7ba8
extern const char g_uvs_unitFile[];          // 0x1427d47b0
extern uint8_t g_uvs_visFlag;                // 0x142babd70
extern uint64_t g_uvs_visBucketCount;        // 0x142babd98
extern void** g_uvs_visBuckets;              // 0x142babda0
extern const char g_uvs_matrixFile[];        // 0x1427c3d30
extern const char g_uvs_custChoiceTag[];     // 0x142becce0

namespace {

struct UvsGuid {
    uint64_t low;
    uint64_t high;
};

struct UvsMat4 {
    float m[16];
};

struct UvsFieldMeta {
    uint8_t pad0[0x1C];
    int32_t offset;
};

struct UvsDescStore {
    uint8_t pad0[0x08];
    const uint8_t* base;
    uint8_t pad10[0x20];
    uint32_t stride;
    uint8_t pad34[0x0C];
    uint32_t count;
};

struct UvsDescInfo {
    uint8_t pad0[0xB0];
    uint32_t kind;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct UvsDescArray {
    uint8_t pad0[0x38];
    const float* values;
};

struct UvsDescCtx {
    uint8_t pad0[0x10];
    const UvsDescInfo* info;
    uint8_t pad18[0x28];
    const UvsDescArray* arr;
    uint8_t pad48[0xF8];
    const UvsDescStore* store;
};

struct UvsSlotBlock {
    void* slots[4];
    uint8_t pad20[0x90];
    uint8_t active;
    uint8_t padB1[7];
    void* auxSlot;
    uint8_t padC0[8];
    uint64_t zeroA;
    uint32_t zeroB;
    uint32_t zeroC;
    uint64_t zeroD;
    uint64_t zeroE;
    uint64_t zeroF;
    uint64_t zeroG;
    uint8_t padF8[0x40];
};

struct UvsUnitSlots {
    uint8_t pad0[0xA0];
    UvsSlotBlock blocks[6];
};

struct UvsUnitDesc {
    uint8_t pad0[0x1E0];
    uint32_t flags;
};

struct UvsUnitState {
    uint8_t pad0[0x10];
    const UvsGuid* guid;
    uint8_t pad18[0x170];
    const UvsUnitDesc* desc;
    uint8_t pad190[0x1450];
    uint8_t steerSub[0xD8];
    void* mountPtr;
};

struct UvsModelBlob {
    uint32_t flag;
    uint32_t pad04;
    void* buffer;
    void* dataPtr;
    uint32_t size;
    uint32_t pad1C;
    void* owner;
};

struct UvsAuraEntry {
    uint8_t pad0[0x60];
    void* vecAData;
    uint64_t vecALen;
    int64_t vecACap;
    uint8_t pad78[0x20];
    void* vecBData;
    uint64_t vecBLen;
    int64_t vecBCap;
    uint8_t padB0[0x48];
};

struct UvsAuraVec {
    UvsAuraEntry* data;
    uint64_t count;
    int64_t cap;
};

struct UvsStrHashBucket {
    int32_t linkOffset;
    uint32_t pad04;
    uint64_t pad08;
    uint8_t* head;
};

struct UvsStrHashNode {
    uint8_t pad0[0x28];
    uint32_t hash;
    uint32_t pad2C;
    const char* key;
};

struct UvsStrHashTable {
    uint8_t pad0[0x30];
    UvsStrHashBucket* buckets;
    uint8_t pad38[0x10];
    uint32_t bucketCount;
};

struct UvsEntityObj {
    uint8_t pad0[0x10];
    UvsGuid guid;
};

struct UvsVisEntry {
    uint8_t pad0[0x2C];
    uint8_t dirty;
};

struct UvsVisNode {
    UvsVisNode* next;
    uint64_t pad08;
    UvsVisEntry* entry;
};

struct UvsVisCfg {
    uint8_t pad0[0xAD];
    uint8_t enabled;
};

struct UvsTargetEvent {
    uint32_t idA;
    uint32_t idB;
    uint32_t idC;
    uint32_t pad0C;
    void* ptr10;
    uint32_t val18;
    uint8_t flag1C;
    uint8_t pad1D[3];
    uint8_t blobA[16];
    uint8_t blobB[16];
    uint8_t blobC[16];
    uint32_t val50;
    uint64_t val54;
    uint32_t pad5C;
    void* ptr60;
    uint32_t val68;
    float time;
    uint32_t val70;
    int32_t val74;
    int32_t val78;
    uint32_t val7C;
    uint32_t val80;
    uint32_t val84;
    uint32_t val88;
    uint32_t pad8C;
    void* ptr90;
};

struct UvsFlagChild {
    uint8_t pad0[0x08];
    uint32_t flags;
};

struct UvsFlagNode {
    uint8_t pad0[0x08];
    uint32_t flags;
    uint32_t pad0C;
    UvsFlagChild* child;
    uint8_t pad18[0x320];
    uint32_t state;
};

struct UvsLightKey {
    float scale;
    uint32_t pad04;
    uint16_t a;
    uint16_t b;
    uint8_t pad0C[0x1B];
    uint8_t mode;
};

struct UvsLightMgr {
    void* handle;
    uint8_t pad08[0x50];
    void* cached;
};

struct UvsMatObj {
    uint8_t pad0[0x480];
    UvsMat4 transform;
};

struct UvsTrack {
    uint8_t pad0[0x08];
    uint16_t keyCount;
    uint16_t dataHigh;
    uint32_t dataLow;
};

struct UvsCustOwner {
    uint8_t pad0[0xBC8];
    uint8_t* optHost;
};

struct UvsCustOpts {
    uint8_t pad0[0x28];
    void* choiceData;
    uint64_t choiceLen;
    int64_t choiceCap;
};

inline uint32_t uvs_fnv1a(const char* s) {
    uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x01000193U;
    }
    return h;
}

} // namespace

// 0x1413DBE50 (203B) - sub_1413DBE50
float sub_1413DBE50(const uint8_t* base, int32_t index) {
    auto* ctx = static_cast<const UvsDescCtx*>(sub_1407AC2E0());
    const UvsDescStore* store = ctx->store;
    if (store != nullptr && static_cast<uint64_t>(base - store->base) < static_cast<uint64_t>(store->count * store->stride)) {
        auto* ctx2 = static_cast<const UvsDescCtx*>(sub_1407AC2E0());
        const UvsDescInfo* info = ctx2->info;
        if (info->kind != 4U) {
            return 0.0f;
        }
        uint32_t shift = 64U - info->bitWidth;
        uint32_t bit = info->bitOffset;
        uint64_t raw = *reinterpret_cast<const uint64_t*>(base + (bit >> 3));
        uint64_t val = (raw << (shift - (bit & 7U))) >> shift;
        auto* ctx3 = static_cast<const UvsDescCtx*>(sub_1407AC2E0());
        return ctx3->arr->values[static_cast<size_t>(val * 3ULL) + static_cast<size_t>(index)];
    }
    auto* meta = static_cast<const UvsFieldMeta*>(g_uvs_fieldDesc);
    return reinterpret_cast<const float*>(base + meta->offset)[index];
}

// 0x1414CD750 (202B) - sub_1414CD750
void sub_1414CD750(UvsUnitSlots* obj) {
    for (int i = 0; i < 6; ++i) {
        UvsSlotBlock* blk = &obj->blocks[i];
        sub_1414CF7B0(obj, blk->pad20 + 0x98);
        for (int s = 0; s < 4; ++s) {
            if (blk->slots[s] != nullptr) {
                sub_1414C5880(&blk->slots[s], true);
            }
        }
        blk->active = 0U;
        blk->auxSlot = nullptr;
        blk->zeroB = 0U;
        blk->zeroD = 0U;
        blk->zeroE = 0ULL;
        blk->zeroF = 0ULL;
        blk->zeroG = 0ULL;
    }
}

// 0x1412DBC70 (192B) - sub_1412DBC70
void sub_1412DBC70(UvsUnitState* unit, uint32_t prevFlags) {
    uint32_t curFlags = unit->desc->flags;
    uint32_t diff = curFlags ^ prevFlags;
    if ((diff & 1U) != 0U && (curFlags & 1U) == 0U &&
        unit->guid->low == g_uvs_targetGuid[0] && unit->guid->high == g_uvs_targetGuid[1]) {
        UvsGuid empty{};
        sub_14177E360(&empty);
    }
    if ((diff & 4U) != 0U) {
        bool enable = false;
        if ((curFlags & 4U) != 0U) {
            enable = true;
        } else if (unit->mountPtr != nullptr &&
                   sub_141192300(unit->steerSub, 0x80U) == 0U &&
                   sub_141192300(unit->steerSub, 0x10000000U) != 0U) {
            enable = true;
        }
        sub_141399FF0(unit, enable);
    }
}

// 0x1414C7CC0 (189B) - sub_1414C7CC0
int32_t sub_1414C7CC0(uint32_t size) {
    sub_1414C7EB0();
    uint32_t hash = uvs_fnv1a(g_uvs_modelBlobFile);
    auto* blob = static_cast<UvsModelBlob*>(sub_14020B0A0(0x28, 0x12, g_uvs_modelBlobFile, hash, 0xB3, 0));
    blob->flag = 0U;
    blob->buffer = nullptr;
    blob->dataPtr = nullptr;
    blob->size = 0U;
    blob->owner = nullptr;
    sub_1414C7970(blob, size);
    g_uvs_modelBlobMgr = blob;
    if (blob->buffer == nullptr) {
        sub_1414C7EB0();
        return 0;
    }
    return 1;
}

// 0x1412A9B40 (187B) - sub_1412A9B40
void sub_1412A9B40(UvsAuraVec* vec) {
    for (uint64_t i = 0; i < vec->count; ++i) {
        UvsAuraEntry* e = &vec->data[i];
        if (e->vecBCap >= 0) {
            sub_14020B190(e->vecBData, g_uvs_auraVecTag, -6, 0U);
            e->vecBData = nullptr;
        }
        if (e->vecACap >= 0) {
            sub_14020B190(e->vecAData, g_uvs_auraVecTag, -6, 0U);
            e->vecAData = nullptr;
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, g_uvs_auraInfoTag, -6, 0U);
        vec->data = nullptr;
    }
}

// 0x141332740 (180B) - sub_141332740
void* sub_141332740(const UvsStrHashTable* tbl, const char* key) {
    if (tbl->bucketCount == 0xFFFFFFFFU) {
        return nullptr;
    }
    uint32_t h = sub_14020BFB0(key);
    const UvsStrHashBucket* b = &tbl->buckets[h % tbl->bucketCount];
    uint8_t* raw = b->head;
    if (raw == nullptr || (reinterpret_cast<uintptr_t>(raw) & 1ULL) != 0ULL) {
        return nullptr;
    }
    auto* cur = reinterpret_cast<UvsStrHashNode*>(raw);
    while (cur != nullptr && (reinterpret_cast<uintptr_t>(cur) & 1ULL) == 0ULL) {
        auto* next = *reinterpret_cast<UvsStrHashNode**>(reinterpret_cast<uint8_t*>(cur) + b->linkOffset + 8);
        if (cur->hash == h && sub_14020B8F0(cur->key, key, 0x7FFFFFFF) == 0) {
            return cur;
        }
        cur = next;
    }
    return nullptr;
}

// 0x1412844C0 (176B) - sub_1412844C0
void sub_1412844C0(const UvsGuid* guid, uint32_t areaId) {
    if (guid->low != g_uvs_focusGuid[0] || guid->high != g_uvs_focusGuid[1]) {
        return;
    }
    void* obj = sub_1423759E0(areaId);
    if (!sub_142375980(obj, 6U, 0x40U)) {
        return;
    }
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_uvs_areaDb, static_cast<int32_t>(areaId), 0U, &handle);
    const char* name = nullptr;
    if (rec != nullptr) {
        int32_t rel = *reinterpret_cast<const int32_t*>(rec);
        name = rel != 0 ? reinterpret_cast<const char*>(rec + rel) : g_uvs_emptyStr;
    }
    struct AreaEvt {
        void* vtbl;
        const char* name;
    } evt{g_uvs_eventVtbl, name};
    g_uvs_eventCtx = &evt;
    sub_141098D90(g_uvs_luaState);
    g_uvs_eventCtx = nullptr;
}

// 0x141279340 (174B) - sub_141279340
void sub_141279340(int32_t flag, char** cursor, size_t* remain) {
    if (flag != 0) {
        if (*remain == 0U) {
            return;
        }
        if (*remain > 1U) {
            **cursor = ',';
            ++(*cursor);
            --(*remain);
        }
        int32_t n = sub_14020C530(*cursor, *remain, g_uvs_fmtInt, 1);
        if (n != 0 && static_cast<size_t>(n) < *remain) {
            *cursor += n;
            *remain -= static_cast<size_t>(n);
        }
        return;
    }
    if (*remain > 1U) {
        **cursor = ',';
        ++(*cursor);
        --(*remain);
    }
    for (const char* s = g_uvs_nilStr; *remain != 0U && *s != '\0'; ++s) {
        **cursor = *s;
        ++(*cursor);
        --(*remain);
    }
}

// 0x14144A550 (172B) - sub_14144A550
void sub_14144A550(const UvsEntityObj* self, const UvsEntityObj* other, uint32_t a, uint8_t b, uint8_t c) {
    int32_t kind = static_cast<int8_t>(sub_1413E9D90());
    void* unit = sub_141484700(&self->guid, kind, g_uvs_unitFile, 0x65EU);
    if (unit != nullptr) {
        UvsGuid targetGuid = other != nullptr ? other->guid : UvsGuid{};
        sub_1413E12A0(unit, &targetGuid, a, 0U, 0ULL, b, c, 1U);
    }
}

// 0x1414CD820 (172B) - sub_1414CD820
void sub_1414CD820(uint8_t enabled) {
    auto* cfg = static_cast<const UvsVisCfg*>(sub_1403E3590());
    if (cfg->enabled == 0U) {
        g_uvs_visFlag = 0U;
        return;
    }
    g_uvs_visFlag = enabled;
    if (g_uvs_visBuckets == nullptr) {
        return;
    }
    for (uint64_t i = 0; i < g_uvs_visBucketCount; ++i) {
        for (auto* n = static_cast<UvsVisNode*>(g_uvs_visBuckets[i]); n != nullptr; n = n->next) {
            n->entry->dirty = 1U;
        }
    }
}

// 0x14133AF80 (169B) - sub_14133AF80
UvsTargetEvent* sub_14133AF80(UvsTargetEvent* ev, uint32_t idB, uint32_t idA, uint32_t idC,
                              const uint32_t* val50, const uint8_t* blobA, const uint8_t* blobB, const uint8_t* blobC) {
    ev->idA = idA;
    ev->idB = idB;
    ev->idC = idC;
    ev->ptr10 = nullptr;
    ev->val18 = 0U;
    ev->flag1C = 0xFFU;
    for (int i = 0; i < 16; ++i) {
        ev->blobA[i] = blobA[i];
        ev->blobB[i] = blobB[i];
        ev->blobC[i] = blobC[i];
    }
    ev->val50 = 0U;
    ev->val54 = 0x40000000ULL;
    ev->ptr60 = nullptr;
    ev->val68 = *val50;
    ev->val70 = 0U;
    ev->val74 = -1;
    ev->val78 = 0;
    ev->val7C = 0U;
    ev->val80 = 0U;
    ev->val84 = 0U;
    ev->val88 = 0U;
    ev->ptr90 = nullptr;
    float timeVal = 0.0f;
    sub_141A4D9B0(&timeVal, sub_1402133E0());
    ev->time = timeVal;
    return ev;
}

// 0x1414A0A80 (168B) - sub_1414A0A80
void sub_1414A0A80(UvsFlagNode* node, uint32_t, uint32_t, uint32_t state) {
    if ((node->flags & 1U) == 0U) {
        return;
    }
    node->state = state;
    if (node->child != nullptr) {
        uint32_t bit = (sub_14116B440(node->child) && (node->flags & 0x10U) != 0U) ? 8U : 0U;
        node->flags = (node->flags & ~8U) | bit;
        uint32_t childFlags = node->child->flags;
        node->flags = (node->flags & ~(1U << 18)) | ((childFlags & 0x60000U) != 0U ? 0x40000U : 0U);
        node->flags = (node->flags & ~(1U << 20)) | ((childFlags & 0x180000U) != 0U ? 0x100000U : 0U);
    } else {
        node->flags &= 0xFFEBFFFFU;
    }
    sub_14116CDC0(node);
    sub_14116AD30(node);
}

// 0x1414F77C0 (165B) - sub_1414F77C0
void sub_1414F77C0(const UvsLightKey* a, const UvsLightKey* b, UvsLightMgr* mgr) {
    float sa = a->scale < 1.0f ? a->scale : 1.0f;
    float sb = b->scale < 1.0f ? b->scale : 1.0f;
    if (a->a == b->a && a->b == b->b && sa == sb && a->mode == b->mode) {
        return;
    }
    if (mgr->handle != nullptr) {
        void* old = mgr->handle;
        mgr->handle = nullptr;
        sub_1403E58F0(&old);
    }
    mgr->cached = nullptr;
    sub_1414F7CD0(mgr);
    sub_1414F4AB0(mgr);
}

// 0x141291E80 (158B) - sub_141291E80
void sub_141291E80(uint32_t* dst, uint32_t alpha, uint32_t rgb) {
    if (alpha == 0U) {
        return;
    }
    if (alpha == 0xFFU) {
        *dst = (*dst & 0xFF000000U) | (rgb & 0x00FFFFFFU);
        return;
    }
    uint32_t cur = *dst;
    uint32_t r0 = cur & 0xFFU;
    uint32_t g0 = (cur >> 8) & 0xFFU;
    uint32_t b0 = (cur >> 16) & 0xFFU;
    uint32_t r = (((((rgb & 0xFFU) - r0) * alpha) >> 8) + r0) & 0xFFU;
    uint32_t g = ((((((rgb >> 8) & 0xFFU) - g0) * alpha) >> 8) + g0) & 0xFFU;
    uint32_t b = ((((((rgb >> 16) & 0xFFU) - b0) * alpha) >> 8) + b0) & 0xFFU;
    *dst = (cur & 0xFF000000U) | (b << 16) | (g << 8) | r;
}

// 0x1412A3610 (158B) - sub_1412A3610
void sub_1412A3610(UvsMat4* out, const UvsGuid* guid) {
    auto* obj = static_cast<const UvsMatObj*>(sub_141484770(guid, 0x40U, g_uvs_matrixFile, 0x132U));
    if (obj != nullptr) {
        *out = obj->transform;
        return;
    }
    *out = UvsMat4{{1.0f, 0.0f, 0.0f, 0.0f,
                    0.0f, 1.0f, 0.0f, 0.0f,
                    0.0f, 0.0f, 1.0f, 0.0f,
                    0.0f, 0.0f, 0.0f, 1.0f}};
}

// 0x14144A600 (158B) - sub_14144A600
void sub_14144A600(const UvsEntityObj* self, const UvsEntityObj* other, uint32_t a, uint8_t b, uint8_t c) {
    int32_t kind = static_cast<int8_t>(sub_1413E9D90());
    void* unit = sub_141484700(&self->guid, kind, g_uvs_unitFile, 0x669U);
    if (unit != nullptr) {
        UvsGuid targetGuid = other != nullptr ? other->guid : UvsGuid{};
        sub_1413E1420(unit, &targetGuid, a, 0U, b, c);
    }
}

// 0x141498620 (156B) - sub_141498620
float sub_141498620(uint32_t, const UvsTrack* track, float time) {
    constexpr float kScale = 3.05185094e-5f;
    uintptr_t ptr = (static_cast<uintptr_t>(track->dataHigh) << 32) | static_cast<uintptr_t>(track->dataLow);
    const auto* vals = reinterpret_cast<const int16_t*>(ptr);
    if (track->keyCount == 1U) {
        return static_cast<float>(vals[0]) * kScale;
    }
    int32_t idxA = 0;
    int32_t idxB = 0;
    float t = sub_1414971B0(track, time, &idxA, &idxB);
    float a = static_cast<float>(vals[idxA]) * kScale;
    float b = static_cast<float>(vals[idxB]) * kScale;
    return a + (b - a) * t;
}

// 0x141335070 (155B) - sub_141335070
void sub_141335070(const UvsCustOwner* owner, uint32_t modelId, void* info, uint32_t* outChoice) {
    UvsCustOpts opts{};
    sub_1405F58F0(&opts);
    bool hasOpts = false;
    if (owner->optHost != nullptr) {
        sub_1405C45A0(&opts, owner->optHost + 0x60);
        hasOpts = true;
    }
    sub_1405DC2B0(outChoice, modelId, info, hasOpts ? &opts : nullptr);
    if (opts.choiceCap >= 0) {
        sub_14020B190(opts.choiceData, g_uvs_custChoiceTag, -6, 0U);
    }
}
