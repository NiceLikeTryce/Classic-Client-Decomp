#include "wow/combat.h"
#include <cmath>
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_1410ECD70(void* vec, uint64_t count);                                                           // 0x1410ECD70
void sub_1410E01D0(void* poly, const void* begin, const void* end);                                      // 0x1410E01D0
void sub_1410E2C70(void* poly, const void* pts, uint64_t count, const void* ctx, float zero);            // 0x1410E2C70
void sub_1410E96F0(void* poly, const void* pts, uint64_t count);                                         // 0x1410E96F0
void* sub_1407C5930();                                                                                   // 0x1407C5930
void* sub_14088A190();                                                                                   // 0x14088A190
void* sub_140775F60();                                                                                   // 0x140775F60
void* sub_141105810(void* map, uint32_t key);                                                            // 0x141105810
void sub_141105B90(void* map, uint32_t key, void* value);                                                // 0x141105B90
void sub_141292F90(void* target, uint8_t flag);                                                          // 0x141292F90
void sub_1413E39D0(void* target);                                                                        // 0x1413E39D0
void sub_141410040(void* node);                                                                          // 0x141410040
bool sub_1401FEC20(void* obj);                                                                           // 0x1401FEC20
void* sub_1423759E0(uint32_t id);                                                                        // 0x1423759E0
bool sub_142375980(void* a, uint32_t b, uint32_t c);                                                     // 0x142375980
void* sub_1407CF270();                                                                                   // 0x1407CF270
void sub_141288D10(void* dst, const void* src);                                                          // 0x141288D10
void sub_14022DC70(void* obj);                                                                           // 0x14022DC70
void sub_140962D40(const char* key, char* dst, uint32_t size, int32_t a, uint32_t b, uint8_t c);         // 0x140962D40
void sub_1415D8E00(uint32_t errorCode, const char* text);                                                // 0x1415D8E00
void* sub_1416B4720();                                                                                   // 0x1416B4720
uint32_t sub_141483EB0();                                                                                // 0x141483EB0
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                        // 0x1408638B0
uint8_t sub_1406FFAF0(void* rec);                                                                        // 0x1406FFAF0
void sub_141160420(void* node);                                                                          // 0x141160420
void sub_14115AF90(void* node);                                                                          // 0x14115AF90
}

extern const void* g_cmb_dbMetaA;            // 0x14272f880
extern const void* g_cmb_dbMetaB;            // 0x142760c40
extern const void* g_cmb_dbMetaC;            // 0x1427146e0
extern uint8_t* g_cmb_visualListHead;        // 0x142ba5658
extern int32_t g_cmb_visualLinkOffset;       // 0x142ba5648
extern const char* g_cmb_petTameErrs[15];    // 0x1427b69a0
extern uint8_t g_cmb_zoneDb[16];             // 0x142d16350
extern uint8_t* g_cmb_activeListHead;        // 0x142ba5ce0
extern int32_t g_cmb_activeLinkOffset;       // 0x142ba5cd0

namespace {

struct CmbVec2 {
    float x;
    float y;
};

struct CmbAreaPoly {
    uint8_t pad0[0x60];
    uint32_t reserved;
    float maxRadius;
    float heightScale;
    uint32_t pad1;
    uint8_t vertices[1];
};

struct CmbAuraLink {
    CmbAuraLink* prev;
    CmbAuraLink* next;
};

struct CmbAuraNode {
    CmbAuraLink* prev;
    CmbAuraLink* next;
    uint32_t linkOffset;
    uint32_t pad0;
    uint32_t pad1;
    uint32_t startA;
    uint32_t durA;
    uint32_t pad2;
    uint32_t startB;
    uint32_t durB;
    uint8_t active;
    uint8_t pad3[3];
    uint32_t startC;
    uint32_t pad4;
    uint32_t durC;
};

struct CmbAuraList {
    uint8_t pad0[0x10];
    CmbAuraLink* head;
    uint64_t pad1;
    CmbAuraLink* sentinel;
};

struct CmbDbSection {
    uint8_t pad0[0x08];
    uintptr_t recordsBase;
    uint8_t pad1[0x20];
    uint32_t recordSize;
    uint8_t pad2[0x0C];
    uint32_t recordCount;
};

struct CmbDbColDesc {
    uint32_t kind;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct CmbDbMeta {
    uint8_t pad0[0x08];
    int32_t col08;
    int32_t col0C;
    uint8_t pad1[0xDC];
    int32_t colEC;
};

struct CmbDbStore {
    uint8_t pad0[0x10];
    const uint8_t* colDescs;
    uint8_t pad1[0x28];
    const uint8_t* arrayData;
    uint8_t pad2[0xF8];
    const CmbDbSection* section;
};

struct CmbDbArrayA {
    uint8_t pad0[0x10];
    const uint32_t* arr10;
    const float* arr18F;
    uint8_t pad1[0x1B8];
    const uint32_t* arr1D8;
};

struct CmbDbArrayInt {
    uint8_t pad0[0x18];
    const uint32_t* arr18;
};

struct CmbHashNode {
    CmbHashNode* next;
    uint32_t key;
    uint32_t pad0;
    uint8_t value[1];
};

struct CmbHashMap {
    uint8_t pad0[0x18];
    uint8_t inner[0x08];
    uint64_t bucketCount;
    CmbHashNode** buckets;
};

struct CmbOwnerId {
    uint8_t pad0[0x20];
    const int32_t* ownerIdPtr;
};

struct CmbVisualNode {
    void* pad0;
    void* target;
    uint8_t pad1[0xC0];
    int64_t ownerId;
};

struct CmbUnitFlags {
    uint8_t pad0[0xE797];
    uint8_t flags;
};

struct CmbRowIter {
    int32_t baseOffset;
    int32_t limit;
    int32_t groupIndex;
};

struct CmbRowCursor {
    int32_t index;
};

struct CmbRowGroup {
    void** items;
    uint64_t pad0;
    uint64_t pad1;
};

struct CmbRowStore {
    uint8_t pad0[0x108];
    const CmbRowGroup* groups;
    uint8_t pad1[0xB0];
    uint8_t sentinel[1];
};

struct CmbSpellEventDesc {
    uint64_t guidLow;
    uint64_t guidHigh;
    uint8_t effectDesc[0x128];
    uint8_t subObj[4];
    uint32_t casterLevel;
    uint32_t param0;
    uint32_t param1;
    uint32_t param2;
    uint32_t param3;
    uint32_t param4;
    uint8_t flags;
};

struct CmbPktByte {
    uint8_t pad0[0x20];
    const uint8_t* codePtr;
};

struct CmbZoneFlags {
    uint8_t pad0[0x190];
    uint32_t flags;
};

struct CmbActiveNode {
    uint8_t pad0[0x18];
    uint32_t kind;
};

inline bool cmb_is_sentinel(const CmbAuraLink* link) {
    return (reinterpret_cast<uintptr_t>(link) & 1ULL) != 0ULL || link == nullptr;
}

inline CmbAuraLink** cmb_prev_slot(CmbAuraNode* node, CmbAuraLink* next) {
    if (!cmb_is_sentinel(next)) {
        uint32_t linkOff = reinterpret_cast<const CmbAuraNode*>(node->prev)->linkOffset;
        int32_t delta = static_cast<int32_t>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node)) - linkOff);
        return reinterpret_cast<CmbAuraLink**>(reinterpret_cast<uint8_t*>(next) + delta);
    }
    return reinterpret_cast<CmbAuraLink**>(reinterpret_cast<uintptr_t>(next) & ~1ULL);
}

inline uint64_t cmb_murmur_key(uint32_t key) {
    uint64_t h = static_cast<uint64_t>(key) * 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

inline uint64_t cmb_extract_bits(const uint8_t* rec, const CmbDbColDesc* desc) {
    uint32_t byteOff = desc->bitOffset >> 3;
    uint32_t bitShift = desc->bitOffset & 7U;
    uint32_t rem = 64U - desc->bitWidth;
    uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + byteOff);
    raw <<= (rem - bitShift);
    raw >>= rem;
    return raw;
}

} // namespace

// 0x1410E1FF0 (437B) - sub_1410E1FF0
void sub_1410E1FF0(
    CmbAreaPoly* poly,
    uint8_t buildOutline,
    uint8_t buildMesh,
    const CmbVec2* points,
    uint64_t count,
    float heightScale,
    const void* ctx) {
    poly->heightScale = heightScale;
    poly->reserved = 0U;
    poly->maxRadius = 0.0f;
    if (count == 0ULL) {
        return;
    }
    sub_1410ECD70(poly->vertices, count);
    sub_1410E01D0(poly, points, points + count);
    for (uint64_t i = 0; i < count; ++i) {
        float dx = points[i].x;
        float dy = points[i].y;
        float dist = std::sqrt(dx * dx + dy * dy);
        if (dist > poly->maxRadius) {
            poly->maxRadius = dist;
        }
    }
    if (buildMesh != 0U) {
        sub_1410E2C70(poly, points, count, ctx, 0.0f);
    }
    if (buildOutline != 0U) {
        sub_1410E96F0(poly, points, count);
    }
}

// 0x141108040 (299B) - sub_141108040
void sub_141108040(CmbAuraList* list, uint32_t nowMs) {
    CmbAuraLink* cur = cmb_is_sentinel(list->head) ? nullptr : list->head;
    while (!cmb_is_sentinel(cur)) {
        CmbAuraLink* next = cur->next;
        auto* node = reinterpret_cast<CmbAuraNode*>(cur);
        if (node->active == 0U &&
            (node->durA == 0U || static_cast<int32_t>(nowMs - node->startA) >= static_cast<int32_t>(node->durA)) &&
            (node->durB == 0U || static_cast<int32_t>(nowMs - node->startB) >= static_cast<int32_t>(node->durB)) &&
            (node->durC == 0U || static_cast<int32_t>(nowMs - node->startC) >= static_cast<int32_t>(node->durC))) {
            CmbAuraLink* relNext = next;
            if (node->prev != nullptr) {
                CmbAuraLink** slot = cmb_prev_slot(node, relNext);
                *slot = node->prev;
                node->prev->next = node->next;
                node->prev = nullptr;
                node->next = nullptr;
                relNext = nullptr;
            }
            if (node->prev != nullptr) {
                CmbAuraLink** slot = cmb_prev_slot(node, relNext);
                *slot = node->prev;
                node->prev->next = node->next;
                node->prev = nullptr;
                node->next = nullptr;
            }
            CmbAuraLink* tail = list->sentinel;
            cur->prev = tail;
            cur->next = tail->next;
            tail->next = cur;
            list->sentinel = cur;
        }
        cur = next;
    }
}

// 0x1410ADAC0 (218B) - sub_1410ADAC0
float sub_1410ADAC0(const uint8_t* recPtr, uint64_t idx) {
    const uint8_t* basePtr = recPtr - 8;
    const auto* store = static_cast<const CmbDbStore*>(sub_1407C5930());
    const CmbDbSection* sec = store->section;
    if (sec != nullptr &&
        (reinterpret_cast<uintptr_t>(basePtr) - sec->recordsBase) < static_cast<uint64_t>(sec->recordCount * sec->recordSize)) {
        const auto* desc = reinterpret_cast<const CmbDbColDesc*>(static_cast<const CmbDbStore*>(sub_1407C5930())->colDescs + 0x50);
        if (desc->kind != 4U) {
            return 0.0f;
        }
        uint64_t val = cmb_extract_bits(recPtr, desc);
        const auto* arr = reinterpret_cast<const CmbDbArrayA*>(static_cast<const CmbDbStore*>(sub_1407C5930())->arrayData);
        return arr->arr18F[val * 2ULL + idx];
    }
    const auto* meta = static_cast<const CmbDbMeta*>(g_cmb_dbMetaA);
    return reinterpret_cast<const float*>(basePtr + meta->col0C)[idx];
}

// 0x1410E0D30 (204B) - sub_1410E0D30
uint32_t sub_1410E0D30(const uint8_t* recPtr, uint64_t idx) {
    const auto* store = static_cast<const CmbDbStore*>(sub_14088A190());
    const CmbDbSection* sec = store->section;
    if (sec != nullptr &&
        (reinterpret_cast<uintptr_t>(recPtr) - sec->recordsBase) < static_cast<uint64_t>(sec->recordCount * sec->recordSize)) {
        const auto* desc = reinterpret_cast<const CmbDbColDesc*>(static_cast<const CmbDbStore*>(sub_14088A190())->colDescs + 0x590);
        if (desc->kind != 4U) {
            return 0U;
        }
        uint64_t val = cmb_extract_bits(recPtr, desc);
        const auto* arr = reinterpret_cast<const CmbDbArrayA*>(static_cast<const CmbDbStore*>(sub_14088A190())->arrayData);
        return arr->arr1D8[val * 3ULL + idx];
    }
    const auto* meta = static_cast<const CmbDbMeta*>(g_cmb_dbMetaB);
    return reinterpret_cast<const uint32_t*>(recPtr + meta->colEC)[idx];
}

// 0x141105AD0 (190B) - sub_141105AD0
void* sub_141105AD0(CmbHashMap* map, uint32_t key) {
    if (map->buckets != nullptr) {
        uint64_t slot = cmb_murmur_key(key) & (map->bucketCount - 1ULL);
        CmbHashNode** link = &map->buckets[slot];
        for (CmbHashNode* node = *link; node != nullptr; node = node->next) {
            if (node->key == key) {
                return node->value;
            }
            link = &node->next;
        }
    }
    void* val = sub_141105810(map->inner, key);
    sub_141105B90(map, key, val);
    return sub_141105810(map->inner, key);
}

// 0x1410AD610 (185B) - sub_1410AD610
uint32_t sub_1410AD610(const uint8_t* recPtr, uint64_t idx) {
    const auto* store = static_cast<const CmbDbStore*>(sub_140775F60());
    const CmbDbSection* sec = store->section;
    if (sec != nullptr &&
        (reinterpret_cast<uintptr_t>(recPtr) - sec->recordsBase) < static_cast<uint64_t>(sec->recordCount * sec->recordSize)) {
        const auto* desc = reinterpret_cast<const CmbDbColDesc*>(static_cast<const CmbDbStore*>(sub_140775F60())->colDescs + 0x38);
        if (desc->kind != 4U) {
            return 0U;
        }
        uint64_t val = cmb_extract_bits(recPtr, desc);
        const auto* arr = reinterpret_cast<const CmbDbArrayA*>(static_cast<const CmbDbStore*>(sub_140775F60())->arrayData);
        return arr->arr10[val * 2ULL + idx];
    }
    const auto* meta = static_cast<const CmbDbMeta*>(g_cmb_dbMetaC);
    return reinterpret_cast<const uint32_t*>(recPtr + meta->col08)[idx];
}

// 0x1410AD790 (185B) - sub_1410AD790
uint32_t sub_1410AD790(const uint8_t* recPtr, uint64_t idx) {
    const auto* store = static_cast<const CmbDbStore*>(sub_140775F60());
    const CmbDbSection* sec = store->section;
    if (sec != nullptr &&
        (reinterpret_cast<uintptr_t>(recPtr) - sec->recordsBase) < static_cast<uint64_t>(sec->recordCount * sec->recordSize)) {
        const auto* desc = reinterpret_cast<const CmbDbColDesc*>(static_cast<const CmbDbStore*>(sub_140775F60())->colDescs + 0x50);
        if (desc->kind != 4U) {
            return 0U;
        }
        uint64_t val = cmb_extract_bits(recPtr, desc);
        const auto* arr = reinterpret_cast<const CmbDbArrayInt*>(static_cast<const CmbDbStore*>(sub_140775F60())->arrayData);
        return arr->arr18[val * 2ULL + idx];
    }
    const auto* meta = static_cast<const CmbDbMeta*>(g_cmb_dbMetaC);
    return reinterpret_cast<const uint32_t*>(recPtr + meta->col0C)[idx];
}

// 0x1410F1990 (151B) - sub_1410F1990
void sub_1410F1990(const CmbOwnerId* req) {
    int64_t ownerId = *req->ownerIdPtr;
    uint8_t* raw = g_cmb_visualListHead;
    if ((reinterpret_cast<uintptr_t>(raw) & 1ULL) != 0ULL) {
        raw = nullptr;
    }
    while (raw != nullptr && (reinterpret_cast<uintptr_t>(raw) & 1ULL) == 0ULL) {
        uint8_t* next = *reinterpret_cast<uint8_t**>(raw + g_cmb_visualLinkOffset + 8);
        auto* node = reinterpret_cast<CmbVisualNode*>(raw);
        if (node->ownerId == ownerId) {
            void* target = node->target;
            sub_141292F90(target, 1U);
            sub_1413E39D0(target);
            sub_141410040(node);
        }
        raw = next;
    }
}

// 0x1410ACC90 (138B) - sub_1410ACC90
bool sub_1410ACC90(const CmbUnitFlags* unit, uint32_t spellId, void* ctx) {
    if (ctx == nullptr) {
        return true;
    }
    bool skip = sub_1401FEC20(ctx) || sub_1401FEC20(ctx);
    if (unit == nullptr || spellId == 0U || skip || (unit->flags & 4U) == 0U) {
        return true;
    }
    return sub_142375980(sub_1423759E0(spellId), 0U, 0x2000U);
}

// 0x141111C10 (134B) - sub_141111C10
void* sub_141111C10(const CmbRowIter* iter, CmbRowCursor* cursor) {
    while (cursor->index < iter->limit) {
        const auto* store = static_cast<const CmbRowStore*>(sub_1407CF270());
        void* item = store->groups[iter->groupIndex].items[iter->baseOffset + cursor->index];
        const auto* check = static_cast<const CmbRowStore*>(sub_1407CF270());
        if (item != nullptr && item != check->sentinel) {
            return item;
        }
        ++cursor->index;
    }
    return nullptr;
}

// 0x1410F5470 (123B) - sub_1410F5470
CmbSpellEventDesc* sub_1410F5470(
    CmbSpellEventDesc* dst,
    const uint64_t* guid,
    const void* effectDesc,
    uint32_t casterLevel,
    uint32_t param0,
    uint32_t param1,
    uint32_t param2,
    uint32_t param3,
    uint32_t param4) {
    dst->guidLow = guid[0];
    dst->guidHigh = guid[1];
    sub_141288D10(dst->effectDesc, effectDesc);
    sub_14022DC70(dst->subObj);
    dst->flags &= 0xFEU;
    dst->param0 = param0;
    dst->param1 = param1;
    dst->param2 = param2;
    dst->param3 = param3;
    dst->param4 = param4;
    dst->casterLevel = casterLevel;
    return dst;
}

// 0x1410BC490 (99B) - sub_1410BC490
void sub_1410BC490(const CmbPktByte* pkt) {
    uint8_t code = *pkt->codePtr;
    const char* key = code < 0x0FU ? g_cmb_petTameErrs[code] : "PETTAME_UNKNOWNERROR";
    char buf[0x400]{};
    sub_140962D40(key, buf, sizeof(buf), -1, 0U, 0U);
    sub_1415D8E00(0x115U, buf);
}

// 0x141110A20 (99B) - sub_141110A20
bool sub_141110A20() {
    auto* zone = static_cast<const CmbZoneFlags*>(sub_1416B4720());
    uint32_t mapId = sub_141483EB0();
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_cmb_zoneDb, static_cast<int32_t>(mapId), 0U, &handle);
    if (rec != nullptr && sub_1406FFAF0(rec + 0x18) == 2U && zone != nullptr) {
        return (zone->flags & 2U) != 0U && (zone->flags & 1U) == 0U;
    }
    return false;
}

// 0x141113170 (98B) - sub_141113170
void sub_141113170() {
    uint8_t* raw = g_cmb_activeListHead;
    if ((reinterpret_cast<uintptr_t>(raw) & 1ULL) != 0ULL) {
        raw = nullptr;
    }
    while (raw != nullptr && (reinterpret_cast<uintptr_t>(raw) & 1ULL) == 0ULL) {
        auto* node = reinterpret_cast<CmbActiveNode*>(raw);
        uint8_t* next = *reinterpret_cast<uint8_t**>(raw + g_cmb_activeLinkOffset + 8);
        if (node->kind != 0U) {
            sub_141160420(node);
        } else {
            sub_14115AF90(node);
        }
        raw = next;
    }
}

// 0x1410DB6F0 (93B) - sub_1410DB6F0
void sub_1410DB6F0(uint32_t code) {
    const char* key = code < 0x0FU ? g_cmb_petTameErrs[code] : "PETTAME_UNKNOWNERROR";
    char buf[0x400]{};
    sub_140962D40(key, buf, sizeof(buf), -1, 0U, 0U);
    sub_1415D8E00(0x115U, buf);
}
