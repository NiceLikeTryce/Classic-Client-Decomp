#include "wow/ui.h"

#include <cstdint>

namespace {

constexpr uint64_t kHashMul1 = 0xFF51AFD7ED558CCDULL;
constexpr uint64_t kHashMul2 = 0xC4CEB9FE1A85EC53ULL;
constexpr uint64_t kSboInit = 0x8000000000000103ULL;

constexpr const char* kNodeTag =
    ".?AU?$chained_hash_node@U?$pair@$$CBW4UnitTokenType@@UAddUnitParams@CGUnitPositionFrame@@@blz@@@blz@@";
constexpr const char* kStrTag = ".D";

struct AddUnitParams {
    const char* namePtr;
    uint64_t nameLen;
    uint8_t pad10[0x110];
    uint8_t flagA;
    uint8_t pad121[3];
    uint32_t valueB;
    uint64_t valueC;
    uint8_t blockD[0x10];
    uint32_t valueE;
    uint32_t valueF;
    uint8_t flagG;
    uint8_t flagH;
    uint8_t pad14A[2];
    uint32_t valueI;
    uint32_t valueJ;
    uint32_t valueK;
    uint32_t valueL;
    uint32_t valueM;
    uint8_t flagN;
    uint8_t flagO;
};

struct UnitPosParamNode {
    UnitPosParamNode* next;
    uint8_t tokenType;
    uint8_t pad09[7];
    char* namePtr;
    uint64_t nameLen;
    uint64_t nameCap;
    char inlineName[0x108];
    uint8_t flagA;
    uint8_t pad131[3];
    uint32_t valueB;
    uint64_t valueC;
    uint8_t blockD[0x10];
    uint32_t valueE;
    uint32_t valueF;
    uint8_t flagG;
    uint8_t flagH;
    uint8_t pad15A[2];
    uint32_t valueI;
    uint32_t valueJ;
    uint32_t valueK;
    uint32_t valueL;
    uint32_t valueM;
    uint8_t flagN;
    uint8_t flagO;
    uint8_t pad172[6];
};

static_assert(sizeof(UnitPosParamNode) == 0x178, "UnitPosParamNode size mismatch");

struct UnitPosParamMap {
    uint64_t bucketCount;
    UnitPosParamNode** buckets;
    uint64_t size;
    float maxLoadFactor;
    uint32_t pad1C;
};

struct UnitPosEmplaceResult {
    UnitPosParamNode* node;
    UnitPosParamNode** bucket;
    UnitPosParamNode** bucketEnd;
    uint8_t inserted;
    uint8_t pad19[7];
};

static inline uint32_t Fnv1a(const char* s) {
    uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h = (h ^ static_cast<uint8_t>(*s)) * 0x1000193U;
        ++s;
    }
    return h;
}

static inline uint64_t HashTokenType(uint8_t tokenType) {
    uint64_t v = static_cast<uint64_t>(tokenType) * kHashMul1;
    v ^= v >> 33;
    v *= kHashMul2;
    v ^= v >> 33;
    return v;
}

static inline float Uint64ToFloat(uint64_t val) {
    if (static_cast<int64_t>(val) >= 0) {
        return static_cast<float>(static_cast<int64_t>(val));
    }
    const uint64_t half = (val >> 1) | (val & 1ULL);
    const float f = static_cast<float>(static_cast<int64_t>(half));
    return f + f;
}

}  // namespace

extern "C" {
void* sub_14020B0A0(uint64_t size, uint32_t align, const char* tag, uint32_t tagHash, int32_t line, uint32_t flags);
void sub_14020B190(void* ptr, const char* tag, int32_t line, uint32_t flags);
void sub_1401FEB10(void* str, uint64_t len);
void sub_1404FF230(void* dst, const void* src, uint64_t len);
void sub_1418D5560(UnitPosParamMap* map, uint64_t newCap);
}

// 0x1418D2930 (872B) - ui_emplace_unit_pos_params
UnitPosEmplaceResult* ui_emplace_unit_pos_params(
    UnitPosParamMap* map,
    UnitPosEmplaceResult* outRes,
    const uint8_t* keyPtr,
    const AddUnitParams* params) {
    if (map->buckets == nullptr) {
        sub_1418D5560(map, map->bucketCount);
    }

    UnitPosParamNode* node = static_cast<UnitPosParamNode*>(
        sub_14020B0A0(sizeof(UnitPosParamNode), 0x0B, kNodeTag, Fnv1a(kNodeTag), -6, 0));
    if (node != nullptr) {
        node->next = nullptr;
        node->tokenType = *keyPtr;
        node->namePtr = node->inlineName;
        node->nameLen = 0;
        node->nameCap = kSboInit;
        node->inlineName[0] = '\0';

        const uint64_t len = params->nameLen;
        sub_1401FEB10(&node->namePtr, len);
        if (len != 0) {
            sub_1404FF230(node->namePtr, params->namePtr, len);
        }
        node->namePtr[len] = '\0';
        node->nameLen = len;

        node->flagA = params->flagA;
        node->valueB = params->valueB;
        node->valueC = params->valueC;
        for (int i = 0; i < 16; ++i) {
            node->blockD[i] = params->blockD[i];
        }
        node->valueE = params->valueE;
        node->valueF = params->valueF;
        node->flagG = params->flagG;
        node->flagH = params->flagH;
        node->valueI = params->valueI;
        node->valueJ = params->valueJ;
        node->valueK = params->valueK;
        node->valueL = params->valueL;
        node->valueM = params->valueM;
        node->flagN = params->flagN;
        node->flagO = params->flagO;
    }

    const uint8_t key = node->tokenType;
    const uint64_t bIdx = HashTokenType(key) & (map->bucketCount - 1);
    UnitPosParamNode** bucketHead = &map->buckets[bIdx];
    UnitPosParamNode* cur = *bucketHead;
    UnitPosParamNode** link = bucketHead;
    while (cur != nullptr && cur->tokenType != key) {
        link = &cur->next;
        cur = cur->next;
    }

    if (cur != nullptr) {
        if (static_cast<int64_t>(node->nameCap) >= 0) {
            sub_14020B190(node->namePtr, kStrTag, -6, 0);
        }
        sub_14020B190(node, kNodeTag, -6, 0);
        outRes->node = cur;
        outRes->bucket = bucketHead;
        outRes->bucketEnd = map->buckets + map->bucketCount;
        outRes->inserted = 0;
        return outRes;
    }

    node->next = nullptr;
    *link = node;
    ++map->size;

    const float load = Uint64ToFloat(map->size) / Uint64ToFloat(map->bucketCount);
    if (load > map->maxLoadFactor) {
        sub_1418D5560(map, map->bucketCount * 2);
        const uint64_t newIdx = HashTokenType(node->tokenType) & (map->bucketCount - 1);
        bucketHead = &map->buckets[newIdx];
    }

    outRes->node = node;
    outRes->bucket = bucketHead;
    outRes->bucketEnd = map->buckets + map->bucketCount;
    outRes->inserted = 1;
    return outRes;
}
