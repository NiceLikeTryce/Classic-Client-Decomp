#include "wow/core.h"
#include <cstdint>
#include <cstring>

struct CoreVec2f { float x, y; };
struct CoreVec2i { std::int32_t x, y; };
struct CoreVec4f { float x, y, z, w; };
struct CoreQuadRect { CoreVec4f s0, s1, s2; };
struct CoreHashHit { const void* entry; std::uint64_t offset; const void* meta; };

struct CoreTileParams {
    float x;
    float y;
    float pad8;
    float width;
    float height;
    std::uint8_t pad14[0x14];
    float scaleX;
    float scaleY;
    float offsetX;
    float offsetY;
    std::uint8_t pad38[0x44];
    float boundTop;
    float pad80;
    float boundMinX;
    float boundMinY;
    float pad8C;
    float boundMaxX;
};

struct CoreUnitStateBuf {
    std::uint8_t body[0x140];
    std::uint8_t* strPtr;
    std::uint64_t strLen;
    std::uint64_t strCap;
    std::uint8_t inlineBuf[0x138];
    std::uint8_t tail[0xC0];
    std::uint32_t scaleOne;
};

struct CoreLenItem {
    std::uint8_t pad0[0x140];
    std::uint64_t directLen;
    std::uint8_t pad148[0x1C8];
    std::uint64_t beginPtr;
    std::uint64_t endPtr;
    std::uint8_t useRange;
};

struct CoreLenListNode {
    CoreLenListNode* prev;
    CoreLenListNode* next;
    CoreLenItem* item;
};

struct CoreLenOwner {
    std::uint8_t pad0[0x68];
    CoreLenListNode headA;
    CoreLenListNode headB;
};

struct CoreSchemaTable {
    std::uint32_t fieldCount;
    std::uint32_t pad4;
    const void* const* metas;
    const char* const* names;
    const void* const* types;
    const std::uint16_t* offsets;
    std::uint8_t pad28[0x08];
    const std::uint16_t* buckets;
    const std::uint32_t* hashes;
    std::uint32_t hashSeed;
    std::uint32_t bucketCount;
};

struct CoreChainedSubNode {
    std::uint64_t prev;
    std::uintptr_t next;
};

struct CoreChainedEntry {
    std::uint8_t pad0[0x28];
    std::uint32_t hash;
    std::uint32_t key;
    std::uint8_t pad30[0x10];
    std::uintptr_t subHead;
};

struct CoreChainedSlot {
    std::int32_t linkOffset;
    std::uint32_t pad4;
    std::uint64_t pad8;
    std::uintptr_t head;
};

struct CorePackHeader {
    std::uint8_t pad0[0x40];
    const std::int32_t* counts;
    const std::int32_t* types;
    std::uint8_t pad50[0x18];
    std::int32_t total;
};

struct CorePackOwner {
    std::uint8_t pad0[0x08];
    const CorePackHeader* header;
    std::uint8_t pad10[0x168];
    const std::uint16_t* offsets;
};

struct CorePackStats {
    std::int32_t callCount;
    std::int32_t totalBytes;
    std::int32_t minVal;
    std::int32_t maxVal;
};

static inline std::uint64_t CoreItemLen(const CoreLenItem* it) {
    std::uint64_t len = it->useRange ? (it->endPtr - it->beginPtr) : it->directLen;
    return (len < 1u) ? 1u : len;
}

// 0x14150B770 (626B)
CoreQuadRect* CoreViewport_ClipTileBounds_14150B770(CoreQuadRect* out, const CoreTileParams* tile,
                                                    const CoreVec2i* vpSize, const CoreVec2f* pMin,
                                                    const CoreVec2f* pMax, CoreVec2i* outRect) {
    float u0 = tile->x + tile->width * pMin->x;
    float v0 = tile->y + tile->height * pMin->y;
    float u1 = tile->x + tile->width * pMax->x;
    float v1 = tile->y + tile->height * pMax->y;

    float vw = static_cast<float>(vpSize->x);
    float vh = static_cast<float>(vpSize->y);
    std::int32_t x0 = static_cast<std::int32_t>(u0 * vw);
    if (x0 <= 0) x0 = 0;
    x0 &= ~7;
    std::int32_t y0 = static_cast<std::int32_t>((1.0f - v1) * vh);
    if (y0 <= 0) y0 = 0;
    y0 &= ~7;

    std::int32_t x1 = static_cast<std::int32_t>(u1 * vw + 0.5f);
    if (x1 >= vpSize->x) x1 = vpSize->x;
    x1 = (x1 + 7) & ~7;
    std::int32_t y1 = static_cast<std::int32_t>((1.0f - v0) * vh + 0.5f);
    if (y1 >= vpSize->y) y1 = vpSize->y;
    y1 = (y1 + 7) & ~7;

    float fx0 = static_cast<float>(x0) + 0.5f;
    float fy0 = static_cast<float>(y0) + 0.5f;
    float ndcStepX = (1.0f / vw) * 2.0f;
    float ndcStepY = (-2.0f) / vh;
    float stepX = ndcStepX * tile->scaleX;
    float stepY = ndcStepY * tile->scaleY;
    float baseX = (ndcStepX * fx0 - 1.0f) * tile->scaleX + tile->offsetX;
    float baseY = (ndcStepY * fy0 + 1.0f) * tile->scaleY + tile->offsetY;

    float spanX = tile->boundMaxX - tile->boundMinX;
    float spanY = tile->boundTop - tile->boundMinY;

    out->s0 = { 1.0f, 1.0f, fx0, fy0 };
    out->s1 = { stepX, stepY, baseX, baseY };
    out->s2 = { stepX * spanX, stepY * spanY,
                baseX * spanX + tile->boundMinX,
                baseY * spanY + tile->boundMinY };
    outRect->x = x1 - x0;
    outRect->y = y1 - y0;
    return out;
}

// 0x140C59850 (406B)
CoreUnitStateBuf* CoreUnitState_Init_140C59850(CoreUnitStateBuf* obj) {
    std::memset(obj->body, 0, sizeof(obj->body));
    obj->strPtr = obj->inlineBuf;
    obj->strLen = 0;
    obj->strCap = 0x800000000000001AULL;
    std::memset(obj->tail, 0, sizeof(obj->tail));
    obj->scaleOne = 0x3F800000u;
    return obj;
}

// 0x14158C2B0 (405B)
extern const std::uint32_t g_coreSbox_1427E0CB0[64]; // 0x1427E0CB0
static inline std::uint32_t CoreRotl32(std::uint32_t v, int n) {
    return (v << n) | (v >> (32 - n));
}
static inline std::uint32_t CoreMixWord(std::uint32_t x) {
    std::uint32_t t = CoreRotl32(x, 11) ^ CoreRotl32(x, 21) ^ x;
    return CoreRotl32(g_coreSbox_1427E0CB0[(t >> 18) & 0x3Fu], 3) ^
           CoreRotl32(g_coreSbox_1427E0CB0[(t >> 12) & 0x3Fu], 2) ^
           CoreRotl32(g_coreSbox_1427E0CB0[(t >> 6) & 0x3Fu], 1) ^
           g_coreSbox_1427E0CB0[t & 0x3Fu];
}
std::uint32_t CoreCipher_Mix4_14158C2B0(std::uint32_t k0, std::uint32_t k1, std::uint32_t k2, std::uint32_t k3) {
    std::uint32_t a = CoreRotl32(CoreMixWord(k3), 4) ^ k2;
    std::uint32_t b = CoreRotl32(CoreMixWord(a), 4) ^ k1;
    std::uint32_t c = CoreRotl32(CoreMixWord(b), 4) ^ k0;
    return CoreMixWord(c);
}

// 0x142563B70 (288B)
extern std::uint64_t g_coreSentinelLen_14297B248; // 0x14297B248
std::uint64_t CoreList_SumLengths_142563B70(CoreLenOwner* owner, std::uint64_t limit) {
    std::uint64_t sentinel = g_coreSentinelLen_14297B248;
    std::uint64_t sum = 0;
    for (CoreLenListNode* n = owner->headA.next; n != &owner->headA; n = n->next) {
        std::uint64_t len = CoreItemLen(n->item);
        if (len == sentinel) return len;
        sum += len;
        if (sum >= limit) return sum;
    }
    for (CoreLenListNode* n = owner->headB.next; n != &owner->headB; n = n->next) {
        std::uint64_t len = CoreItemLen(n->item);
        if (len == sentinel) return len;
        sum += len;
        if (sum >= limit) return sum;
    }
    return sum;
}

// 0x141C48F20 (273B)
extern const char g_coreEmptyStr_14284E950[]; // 0x14284E950
CoreHashHit* CoreSchema_LookupField_141C48F20(CoreHashHit* out, const std::uint8_t* base,
                                              const CoreSchemaTable* schema, const char* name) {
    if (schema->fieldCount != 0u) {
        std::uint32_t h = schema->hashSeed;
        for (const char* p = name; *p != '\0'; ++p) {
            h = (h * 0x01000193u) ^ static_cast<std::uint8_t>(*p);
        }
        std::uint32_t mask = schema->bucketCount - 1u;
        std::uint32_t slot = ((h >> 24) ^ (h & 0xFFu)) & mask;
        std::uint32_t lo = schema->buckets[slot];
        std::uint32_t hi = schema->buckets[slot + 1];
        for (std::uint32_t i = lo; i < hi; ++i) {
            if (schema->hashes[i] == h) {
                if (std::strcmp(schema->names[i], name) == 0) {
                    out->entry = schema->types[i];
                    out->offset = reinterpret_cast<std::uint64_t>(base + schema->offsets[i]);
                    out->meta = schema->metas[i];
                    return out;
                }
                break;
            }
        }
    }
    out->entry = g_coreEmptyStr_14284E950;
    out->offset = 0;
    out->meta = nullptr;
    return out;
}

// 0x141599200 (250B)
double CoreSpline_CatmullRomD_141599200(double t, const double* pts, std::int32_t count) {
    double clamped = (t < 0.0) ? 0.0 : ((t > 1.0) ? 1.0 : t);
    std::int32_t segs = count - 3;
    double scaled = static_cast<double>(static_cast<std::uint32_t>(segs)) * clamped;
    std::uint32_t idx = static_cast<std::uint32_t>(static_cast<std::int32_t>(scaled));
    if (idx > static_cast<std::uint32_t>(segs)) idx = static_cast<std::uint32_t>(segs);
    double u = scaled - static_cast<double>(idx);
    double p0 = pts[idx], p1 = pts[idx + 1], p2 = pts[idx + 2], p3 = pts[idx + 3];
    double c0 = 0.5 * (-p0 + 3.0 * p1 - 3.0 * p2 + p3);
    double c1 = 0.5 * (2.0 * p0 - 5.0 * p1 + 4.0 * p2 - p3);
    double c2 = 0.5 * (-p0 + p2);
    return ((c0 * u + c1) * u + c2) * u + p1;
}

// 0x1418137F0 (247B)
extern std::uint32_t g_coreChainedBuckets_142BBBA98; // 0x142BBBA98
extern CoreChainedSlot* g_coreChainedSlots_142BBBA80; // 0x142BBBA80
void* CoreHash_FindChainedIdx_1418137F0(std::uint32_t key, std::uint32_t index) {
    std::uint32_t numBuckets = g_coreChainedBuckets_142BBBA98;
    if (numBuckets == 0xFFFFFFFFu) return nullptr;
    std::uint32_t h = 0x811C9DC5u;
    h = (h ^ (key & 0xFFu)) * 0x01000193u;
    h = (h ^ ((key >> 8) & 0xFFu)) * 0x01000193u;
    h = (h ^ ((key >> 16) & 0xFFu)) * 0x01000193u;
    h = (h ^ ((key >> 24) & 0xFFu)) * 0x01000193u;
    CoreChainedSlot* slot = g_coreChainedSlots_142BBBA80 + (h % numBuckets);
    std::int32_t linkOff = slot->linkOffset;
    std::uintptr_t cur = slot->head;
    while (cur != 0 && (cur & 1u) == 0) {
        auto* node = reinterpret_cast<CoreChainedEntry*>(cur);
        if (node->hash == h && node->key == key) {
            std::uintptr_t sub = node->subHead;
            std::uint32_t i = 0;
            while (sub != 0 && (sub & 1u) == 0) {
                auto* sn = reinterpret_cast<CoreChainedSubNode*>(sub);
                if (i == index) return sn;
                ++i;
                sub = sn->next;
            }
            return nullptr;
        }
        auto* rawBytes = reinterpret_cast<std::uint8_t*>(node);
        std::memcpy(&cur, rawBytes + linkOff + 8, sizeof(cur));
    }
    return nullptr;
}

// 0x1419EDD90 (217B)
struct CoreHeapPair16 { std::uint32_t a, key; std::uint64_t payload; };
void CoreHeap_AdjustPair16_1419EDD90(CoreHeapPair16* arr, std::int64_t hole, std::int64_t bottom, const CoreHeapPair16* val) {
    std::int64_t top = hole;
    std::int64_t child = hole * 2 + 2;
    while (child < bottom) {
        if (arr[child].key <= arr[child - 1].key) --child;
        arr[hole] = arr[child];
        hole = child;
        child = child * 2 + 2;
    }
    if (child == bottom) {
        arr[hole] = arr[bottom - 1];
        hole = bottom - 1;
    }
    while (hole > top) {
        std::int64_t parent = (hole - 1) / 2;
        if (arr[parent].key <= val->key) break;
        arr[hole] = arr[parent];
        hole = parent;
    }
    arr[hole] = *val;
}

// 0x141190990 (222B)
extern float g_coreMaxSpeed_142BA64E0; // 0x142BA64E0
extern float g_coreMinSpeed_142BA64E4; // 0x142BA64E4
extern float g_coreAccel_1427BA40C; // 0x1427BA40C
extern float g_coreDecel_1427BA41C; // 0x1427BA41C
extern float g_coreBrake_1427BA408; // 0x1427BA408
extern float g_coreStopAccel_142BA64E8; // 0x142BA64E8
float CoreMotion_IntegrateDist_141190990(std::int32_t dtMs, bool capped, bool skipDecel, float vel) {
    float dt = static_cast<float>(dtMs) * 0.001f;
    float maxV = g_coreMaxSpeed_142BA64E0;
    float v = (vel < maxV) ? vel : maxV;
    float accel = g_coreAccel_1427BA40C;
    float dist = 0.0f;
    if (capped) {
        maxV = g_coreMinSpeed_142BA64E4;
        if (maxV < v) v = maxV;
        if (!skipDecel) {
            float tDec = v * g_coreDecel_1427BA41C;
            if (tDec <= 0.0f) tDec = 0.0f;
            if (dt < tDec) tDec = dt;
            dt -= tDec;
            dist = (v + tDec * g_coreBrake_1427BA408) * tDec;
            if (v <= 0.0f) v = 0.0f;
            accel = g_coreStopAccel_142BA64E8;
        }
    }
    float tAcc = (maxV - v) / accel;
    if (dt < tAcc) tAcc = dt;
    float rem = dt - tAcc;
    return ((accel * tAcc * tAcc * 0.5f) + (v * tAcc) + dist) + (rem * maxV);
}

// 0x140862A90 (225B)
bool CorePack_CountStrings_140862A90(std::int32_t val, const std::uint8_t* strBase,
                                     const CorePackOwner* obj, CorePackStats* stats) {
    const CorePackHeader* hdr = obj->header;
    std::int32_t sumBytes = 0;
    std::int32_t seen = 0;
    std::int32_t idx = 0;
    while (seen < hdr->total) {
        if (hdr->types[idx] == 2) {
            std::int32_t n = hdr->counts[idx];
            if (n != 0) {
                const auto* rels = reinterpret_cast<const std::int32_t*>(strBase + obj->offsets[idx * 2 + 1]);
                seen += n;
                for (std::int32_t i = 0; i < n; ++i) {
                    const char* s = reinterpret_cast<const char*>(rels + i) + rels[i];
                    std::int32_t len = static_cast<std::int32_t>(std::strlen(s));
                    if (len != 0) sumBytes += len + 1;
                }
            }
        }
        ++idx;
    }
    stats->totalBytes += sumBytes;
    if (val < stats->minVal) stats->minVal = val;
    if (val > stats->maxVal) stats->maxVal = val;
    ++stats->callCount;
    return true;
}
