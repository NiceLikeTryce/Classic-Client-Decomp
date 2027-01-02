#include "wow/unit.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
const void* sub_141A55E70(void* model, uint8_t one);                                                     // 0x141A55E70
void sub_141A56510(void* model, float* outMat);                                                          // 0x141A56510
void sub_14159A530(float* dst, const float* src);                                                        // 0x14159A530
const uint8_t* sub_1414FD4C0(uint32_t id);                                                               // 0x1414FD4C0
void sub_1403E78B0(uint8_t* tailBuf);                                                                    // 0x1403E78B0
void sub_1414CD100(void* obj);                                                                           // 0x1414CD100
void sub_141A50970(void* a, float* mat, float* bounds, void* zero, float* center, uint32_t zero2, int32_t negOne, uint64_t zero3); // 0x141A50970
void sub_141A574D0(void* model, uint8_t one);                                                            // 0x141A574D0
float sub_141598B10(float angle);                                                                        // 0x141598B10
void sub_1415972C0(float* spring, float* target, float stiffness, float dt, float zero);                 // 0x1415972C0
void* sub_14020B0A0(int32_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags); // 0x14020B0A0
void sub_1404FF230(void* dst, const void* src, size_t size);                                             // 0x1404FF230
void sub_141318080(void* arr, uint32_t count);                                                           // 0x141318080
void sub_141317F70(void* arr, uint32_t count);                                                           // 0x141317F70
void* sub_142362A20(void* pool, uint32_t zero, const char* typeName, int32_t negTwo, uint32_t one);      // 0x142362A20
void* sub_141103130();                                                                                   // 0x141103130
void sub_1424B5120(void* dst, const void* src);                                                          // 0x1424B5120
void sub_141288B80(void* obj);                                                                           // 0x141288B80
void sub_14037BF80(void* obj, uint32_t zero);                                                            // 0x14037BF80
void* sub_140714870();                                                                                   // 0x140714870
void sub_14140CF00(void* obj);                                                                           // 0x14140CF00
void sub_140210770(void* obj);                                                                           // 0x140210770
void sub_1401FE520(const void* guid);                                                                    // 0x1401FE520
void* sub_1413BC7E0(void* deque);                                                                        // 0x1413BC7E0
void sub_1413A7D80(void* slot, const void* src);                                                         // 0x1413A7D80
uint32_t sub_14097AA80();                                                                                // 0x14097AA80
}

extern void* g_umd_camOwner;                 // 0x1432539f8
extern const char g_umd_allocFile[];         // 0x1427d4bf0
extern uint8_t g_umd_damagePool[16];         // 0x142f8fdd0
extern uint8_t g_umd_subVtbl[16];            // 0x1427c39e8
extern const void* g_umd_dbMeta;             // 0x1426f3390
extern uint8_t g_umd_ctrlVtblA[16];          // 0x1427d1fd0
extern uint8_t g_umd_ctrlVtblB[16];          // 0x1427d2160
extern uint8_t g_umd_emptyElem[16];          // 0x1425ec1d8

namespace {

struct UmdVec3 {
    float x;
    float y;
    float z;
};

struct UmdBounds {
    UmdVec3 minP;
    UmdVec3 maxP;
    float radius;
};

struct UmdRayQuery {
    void* model;
    uint8_t ignoreRadius;
    uint8_t pad0[3];
    float dist;
    UmdVec3 origin;
    UmdVec3 dir;
};

struct UmdOptU32 {
    uint32_t value;
    uint32_t hasValue;
    uint8_t extra[0x0C];
};

struct UmdStateDesc {
    uint64_t guid;
    uint8_t optA[0x14];
    uint8_t optB[0x14];
    uint8_t optC[0x14];
    uint8_t optD[0x14];
    uint8_t optE[0x14];
    uint64_t ownerGuid;
    uint32_t slotId;
    uint8_t flags;
    uint8_t pad0[7];
    uint8_t tailBuf[0x68];
    uint8_t tailFlag;
};

struct UmdCamOwner {
    uint8_t pad0[0x488];
    float dt;
};

struct UmdAttachObj {
    uint8_t pad0[0x20];
    void* scene;
    uint8_t pad1[0x7A0];
    void* model;
    uint32_t dirty;
    uint8_t pad2[0x2C];
    UmdVec3 minP;
    UmdVec3 maxP;
};

struct UmdSpringObj {
    uint8_t pad0[0x1A98];
    float currentYaw;
    float pad1;
    float blend;
    float targetYaw;
};

struct UmdListNode {
    UmdListNode* prev;
    UmdListNode* next;
    uint64_t pad0;
    uint64_t pad1;
    void* dataA;
    void* dataB;
    void* dataC;
    void* dataD;
    uint64_t owner;
    uint32_t kind;
    uint32_t arg0;
    uint32_t id;
    uint32_t arg1;
    uint8_t flags;
};

struct UmdSmallVec80 {
    uint64_t inlineBuf[4];
    uint64_t pad0[12];
    uint32_t count;
};

struct UmdSmallVec20 {
    uint64_t inlineBuf[4];
    uint32_t count;
};

struct UmdVecHeader {
    uint32_t count;
    uint32_t pad0;
    uint64_t* data;
    uint32_t cap;
    uint32_t gran;
};

struct UmdDelayLink {
    UmdDelayLink* prev;
    UmdDelayLink* next;
    void* payload;
    float delaySec;
};

struct UmdDelayOwner {
    uint8_t pad0[0xA0];
    UmdDelayLink* sentinel;
};

struct UmdDelayPayload {
    uint8_t pad0[8];
    uint64_t a;
    uint64_t b;
    uint32_t c;
};

struct UmdListHead {
    uint32_t count;
    uint32_t pad0;
    void* self;
    uint64_t tagged;
};

struct UmdSubObj {
    void* vtbl;
    uint8_t pad0[8];
    uint8_t inner[0x11];
    uint8_t flags;
    uint8_t pad1[2];
    uint32_t cap;
    uint64_t slotA;
    uint64_t slotB;
    uint64_t slotC;
    uint64_t slotD;
    uint64_t slotE;
    uint32_t slotCount;
    uint8_t pad2[0x14];
    uint64_t auxA;
    uint64_t auxB;
    uint64_t auxC;
    uint64_t auxD;
    uint64_t pad3;
    UmdListHead heads[7];
    uint32_t stateCount;
    uint8_t stateReady;
    uint8_t pad4[3];
    uint64_t paramA;
    uint64_t paramB;
    uint64_t paramC;
    uint64_t paramD;
    uint64_t paramE;
    uint64_t paramF;
    uint64_t paramG;
    uint64_t paramH;
};

struct UmdDbSection {
    uint8_t pad0[0x08];
    uintptr_t recordsBase;
    uint8_t pad1[0x20];
    uint32_t recordSize;
    uint8_t pad2[0x0C];
    uint32_t recordCount;
};

struct UmdDbColDesc {
    uint32_t kind;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct UmdDbMeta {
    uint8_t pad0[0x104];
    int32_t col104;
    uint8_t pad1[0x30];
    int32_t col138;
};

struct UmdDbArrays {
    uint8_t pad0[0x208];
    const uint32_t* arr208;
    uint8_t pad1[0x60];
    const uint32_t* arr270;
};

struct UmdDbStore {
    uint8_t pad0[0x10];
    const uint8_t* colDescs;
    uint8_t pad1[0x28];
    const UmdDbArrays* arrays;
    uint8_t pad2[0xF8];
    const UmdDbSection* section;
};

struct UmdCtrlObj {
    void* vtblA;
    uint8_t pad0[0x160];
    void* vtblB;
    uint32_t fov;
    uint32_t pad1;
    uint64_t rangeA;
    uint64_t rangeB;
    uint64_t reserved0;
    float scaleA;
    uint8_t pad2[4];
    uint8_t subCtrl[8];
    uint64_t reserved1;
    uint64_t reserved2;
    float scaleB;
    uint8_t pad3[4];
    uint32_t reserved3;
    uint8_t pad4[4];
    uint64_t reserved4;
    uint64_t reserved5;
    uint32_t active;
    uint8_t vecBlock[0x20];
    uint64_t tailA;
    uint64_t tailB;
    uint32_t pad5;
    uint32_t tailC;
    uint32_t pad6;
    uint64_t tailD;
    uint32_t tailE;
    uint32_t pad7;
    uint32_t tailF;
};

struct UmdGuid {
    uint64_t low;
    uint64_t high;
};

struct UmdGuidSlot {
    UmdGuid key;
    uint8_t payload[0x18];
};

struct UmdGuidMap {
    uint64_t capacity;
    UmdGuidSlot* slots;
    uint64_t pad0;
    uint64_t hasTombstones;
};

struct UmdGuidIter {
    const UmdGuidMap* map;
    const UmdGuidSlot* cur;
    const UmdGuidSlot* end;
};

struct UmdDequeElem {
    uint32_t pad0;
    uint32_t elapsedMs;
    uint64_t pad1;
    const void* tag;
    uint8_t rest[0x20];
};

struct UmdDequeBlock {
    UmdDequeElem elems[8];
};

struct UmdDeque {
    UmdDequeBlock** blocks;
    uint64_t blockMaskCap;
    uint64_t head;
    uint64_t count;
};

struct UmdDequeOwner {
    uint8_t pad0[0xD0];
    uint32_t baseMs;
    uint8_t pad1[0x254];
    UmdDeque deque;
};

inline uint64_t umd_extract_bits(const uint8_t* rec, const UmdDbColDesc* desc) {
    uint32_t byteOff = desc->bitOffset >> 3;
    uint32_t bitShift = desc->bitOffset & 7U;
    uint32_t rem = 64U - desc->bitWidth;
    uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + byteOff);
    raw <<= (rem - bitShift);
    raw >>= rem;
    return raw;
}

inline uint32_t umd_fnv1a(const char* s) {
    uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x01000193U;
    }
    return h;
}

} // namespace

// 0x14136B900 (776B) - sub_14136B900
bool sub_14136B900(UmdRayQuery* q, const UmdVec3* origin, const UmdVec3* dir, float maxDist) {
    q->dist = 0.0f;
    if (q->model == nullptr) {
        return false;
    }
    const auto* bounds = static_cast<const UmdBounds*>(sub_141A55E70(q->model, 1U));
    if (bounds == nullptr) {
        return false;
    }
    float mat[16] = {
        1, 0, 0, 0,
        0, 1, 0, 0,
        0, 0, 1, 0,
        0, 0, 0, 1,
    };
    sub_141A56510(q->model, mat);
    constexpr float kEps = 2.3841858e-7f;
    float scaleSq = mat[0] * mat[0] + mat[1] * mat[1] + mat[2] * mat[2];
    if (scaleSq <= kEps) {
        return false;
    }
    float scale = std::sqrt(scaleSq);
    if (scale < kEps) {
        return false;
    }
    float cx = (bounds->minP.x + bounds->maxP.x) * 0.5f;
    float cy = (bounds->minP.y + bounds->maxP.y) * 0.5f;
    float cz = (bounds->minP.z + bounds->maxP.z) * 0.5f;
    float worldCenter[4]{};
    for (int i = 0; i < 4; ++i) {
        worldCenter[i] = cx * mat[i] + cy * mat[4 + i] + cz * mat[8 + i] + mat[12 + i];
    }
    float center[4]{};
    sub_14159A530(center, worldCenter);
    float radius = scale * bounds->radius;
    float dist = maxDist;
    if (dist < 0.0f) {
        float dx = center[0] - origin->x;
        float dy = center[1] - origin->y;
        float dz = center[2] - origin->z;
        dist = std::sqrt(dx * dx + dy * dy + dz * dz) + radius;
        if (dist < kEps) {
            return false;
        }
    }
    float dLenSq = dir->x * dir->x + dir->y * dir->y + dir->z * dir->z;
    if (dLenSq <= kEps) {
        return false;
    }
    float dLen = std::sqrt(dLenSq);
    if (dLen < kEps) {
        return false;
    }
    float invLen = 1.0f / dLen;
    UmdVec3 nd{dir->x * invLen, dir->y * invLen, dir->z * invLen};
    if (q->ignoreRadius == 0U) {
        float rx = center[0] - origin->x;
        float ry = center[1] - origin->y;
        float rz = center[2] - origin->z;
        float proj = rx * nd.x + ry * nd.y + rz * nd.z;
        float px = rx - nd.x * proj;
        float py = ry - nd.y * proj;
        float pz = rz - nd.z * proj;
        if (px * px + py * py + pz * pz > radius * radius) {
            return false;
        }
    }
    q->dist = dist;
    q->origin = *origin;
    q->dir = nd;
    return true;
}

// 0x1414EB610 (337B) - sub_1414EB610
UmdStateDesc* sub_1414EB610(UmdStateDesc* desc, const uint64_t* guidPtr, uint32_t id) {
    std::memset(desc, 0, sizeof(UmdStateDesc));
    desc->slotId = 0xFFFFFFFFU;
    desc->flags = 0xFFU;
    const uint8_t* info = sub_1414FD4C0(id);
    uint64_t g = *guidPtr;
    desc->guid = g;
    desc->ownerGuid = g;
    desc->optA[0] = info[0];
    desc->optA[0x0C] = 1U;
    desc->optA[0x0E] = 1U;
    desc->optE[0] = info[4];
    desc->optE[0x0C] = 1U;
    sub_1403E78B0(desc->tailBuf);
    return desc;
}

// 0x1414D24C0 (334B) - sub_1414D24C0
void sub_1414D24C0(UmdAttachObj* obj) {
    if (obj->dirty != 0U && (obj->model == nullptr || obj->scene == nullptr)) {
        sub_1414CD100(obj);
    }
    if (obj->model == nullptr || obj->scene == nullptr) {
        return;
    }
    if (obj->maxP.x < obj->minP.x || obj->minP.y > obj->maxP.y || obj->minP.z > obj->maxP.z) {
        return;
    }
    float mat[16] = {
        1, 0, 0, 0,
        0, 1, 0, 0,
        0, 0, 1, 0,
        0, 0, 0, 1,
    };
    float bounds[4]{};
    float center[3] = {
        (obj->minP.x + obj->maxP.x) * 0.5f,
        (obj->minP.y + obj->maxP.y) * 0.5f,
        (obj->minP.z + obj->maxP.z) * 0.5f,
    };
    sub_141A50970(obj->scene, mat, bounds, nullptr, center, 0U, -1, 0ULL);
    sub_141A574D0(obj->model, 1U);
}

// 0x1413FE0A0 (329B) - sub_1413FE0A0
void sub_1413FE0A0(UmdSpringObj* obj, float targetYaw) {
    constexpr float kPi = 3.1415927f;
    constexpr float kTwoPi = 6.2831855f;
    constexpr float kMaxDelta = 1.57048f;
    float cur = obj->currentYaw;
    float tgt = obj->targetYaw;
    if (tgt + kPi < cur) {
        tgt += kTwoPi;
    } else if (tgt - kPi > cur) {
        tgt -= kTwoPi;
    }
    if (cur + kMaxDelta < tgt) {
        cur = tgt - kMaxDelta;
        obj->currentYaw = cur;
    } else if (cur - kMaxDelta > tgt) {
        cur = tgt + kMaxDelta;
        obj->currentYaw = cur;
    }
    cur = sub_141598B10(cur);
    obj->currentYaw = cur;
    if (targetYaw + kPi < cur) {
        targetYaw += kTwoPi;
    } else if (targetYaw - kPi > cur) {
        targetYaw -= kTwoPi;
    }
    auto* cam = static_cast<const UmdCamOwner*>(g_umd_camOwner);
    sub_1415972C0(&obj->currentYaw, &targetYaw, 20.0f, cam->dt, 0.0f);
    float w = obj->blend;
    if (w < 0.0f) {
        w = 0.0f;
    } else if (w > 1.0f) {
        w = 1.0f;
    }
    obj->currentYaw = w * obj->currentYaw + (1.0f - w) * targetYaw;
}

// 0x14147E320 (293B) - sub_14147E320
void sub_14147E320(
    UmdListNode* list,
    void* owner,
    uint32_t kind,
    void* dataA,
    uint32_t flag8,
    void* dataC,
    uint32_t arg0,
    uint32_t flag4,
    uint32_t arg1,
    void* dataB,
    void* dataD) {
    uint32_t hash = umd_fnv1a(g_umd_allocFile);
    auto* node = static_cast<UmdListNode*>(sub_14020B0A0(0x68, 0x2B, g_umd_allocFile, hash, 0x99E, 0));
    node->prev = nullptr;
    node->next = nullptr;
    node->pad0 = 0ULL;
    node->pad1 = 0ULL;
    node->dataC = dataC;
    node->arg0 = arg0;
    node->owner = reinterpret_cast<uint64_t>(owner);
    node->kind = kind;
    node->dataA = dataA;
    node->arg1 = arg1;
    node->dataB = dataB;
    node->dataD = dataD;
    node->id = 0xFFFFFFFFU;
    uint8_t f = node->flags & 0xF8U;
    if (flag4 != 0U) {
        f |= 4U;
    }
    f &= ~0x08U;
    if (flag8 != 0U) {
        f |= 8U;
    }
    f &= ~0x10U;
    node->flags = f;
    UmdListNode* tail = list->next;
    node->prev = tail;
    node->next = tail->next;
    tail->next = node;
    list->next = node;
}

// 0x14130EE50 (268B) - sub_14130EE50
void sub_14130EE50(UmdSmallVec80* vec) {
    uint32_t total = vec->count;
    uint32_t head = total <= 4U ? total : 4U;
    uint64_t saved[4]{};
    if (head != 0U) {
        sub_1404FF230(saved, vec->inlineBuf, static_cast<size_t>(head) * 8U);
    }
    auto* hdr = reinterpret_cast<UmdVecHeader*>(vec);
    hdr->count = 0U;
    hdr->data = nullptr;
    hdr->cap = 0U;
    hdr->gran = 0U;
    sub_141318080(hdr, head);
    for (uint32_t i = 0; i < head; ++i) {
        hdr->data[hdr->count + i] = saved[i];
    }
    hdr->count += head;
    uint32_t rem = total - head;
    sub_141318080(hdr, rem);
    for (uint32_t i = 0; i < rem; ++i) {
        hdr->data[hdr->count + i] = vec->inlineBuf[head + i];
    }
    hdr->count += rem;
    vec->count = 0xFFFFFFFFU;
}

// 0x14130EC30 (265B) - sub_14130EC30
void sub_14130EC30(UmdSmallVec20* vec) {
    uint32_t total = vec->count;
    uint32_t head = total <= 4U ? total : 4U;
    uint64_t saved[4]{};
    if (head != 0U) {
        sub_1404FF230(saved, vec->inlineBuf, static_cast<size_t>(head) * 8U);
    }
    auto* hdr = reinterpret_cast<UmdVecHeader*>(vec);
    hdr->count = 0U;
    hdr->data = nullptr;
    hdr->cap = 0U;
    hdr->gran = 0U;
    sub_141317F70(hdr, head);
    for (uint32_t i = 0; i < head; ++i) {
        hdr->data[hdr->count + i] = saved[i];
    }
    hdr->count += head;
    uint32_t rem = total - head;
    sub_141317F70(hdr, rem);
    for (uint32_t i = 0; i < rem; ++i) {
        hdr->data[hdr->count + i] = vec->inlineBuf[head + i];
    }
    hdr->count += rem;
    vec->count = 0xFFFFFFFFU;
}

// 0x141291630 (254B) - sub_141291630
void sub_141291630(UmdDelayOwner* owner, const UmdDelayPayload* src, float delaySec) {
    auto* node = static_cast<UmdDelayLink*>(sub_142362A20(g_umd_damagePool, 0U, ".?AUDelayedDamageLog@@", -2, 1U));
    node->prev = nullptr;
    node->next = nullptr;
    node->payload = nullptr;
    node->delaySec = 0.0f;
    auto* payload = static_cast<UmdDelayPayload*>(sub_141103130());
    node->payload = payload;
    payload->a = src->a;
    payload->b = src->b;
    payload->c = src->c;
    sub_1424B5120(payload, src);
    node->delaySec = delaySec;
    UmdDelayLink* tail = owner->sentinel;
    node->prev = tail;
    node->next = tail->next;
    tail->next = node;
    owner->sentinel = node;
}

// 0x1412A2500 (245B) - sub_1412A2500
UmdSubObj* sub_1412A2500(UmdSubObj* obj) {
    obj->flags = 0x0FU;
    obj->slotA = 0ULL;
    obj->slotB = 0ULL;
    obj->slotC = 0ULL;
    obj->slotD = 0ULL;
    obj->slotE = 0ULL;
    obj->slotCount = 0U;
    obj->cap = 0x8000U;
    sub_141288B80(obj);
    obj->vtbl = g_umd_subVtbl;
    obj->auxA = 0ULL;
    obj->auxB = 0ULL;
    obj->auxC = 0ULL;
    obj->auxD = 0ULL;
    for (int i = 0; i < 7; ++i) {
        obj->heads[i].count = 0U;
        obj->heads[i].self = &obj->heads[i].self;
        obj->heads[i].tagged = reinterpret_cast<uintptr_t>(&obj->heads[i].self) | 1ULL;
    }
    obj->stateCount = 0U;
    obj->stateReady = 1U;
    obj->paramA = 0ULL;
    obj->paramB = 0x3F800000ULL;
    obj->paramC = 0ULL;
    obj->paramD = 0ULL;
    obj->paramE = 0ULL;
    obj->paramF = 0ULL;
    obj->paramG = 0ULL;
    obj->paramH = 0ULL;
    sub_14037BF80(obj->inner, 0U);
    return obj;
}

// 0x1413D13B0 (236B) - sub_1413D13B0
uint32_t sub_1413D13B0(const uint8_t* recPtr, uint64_t idx) {
    const uint8_t* basePtr = recPtr - 0x0C;
    const auto* store = static_cast<const UmdDbStore*>(sub_140714870());
    const UmdDbSection* sec = store->section;
    if (sec != nullptr &&
        (reinterpret_cast<uintptr_t>(basePtr) - sec->recordsBase) < static_cast<uint64_t>(sec->recordCount * sec->recordSize)) {
        const auto* desc = reinterpret_cast<const UmdDbColDesc*>(static_cast<const UmdDbStore*>(sub_140714870())->colDescs + 0x620);
        if (desc->kind != 4U) {
            return 0U;
        }
        uint64_t val = umd_extract_bits(recPtr, desc);
        const UmdDbArrays* arrays = static_cast<const UmdDbStore*>(sub_140714870())->arrays;
        return arrays->arr208[val * 4ULL + idx];
    }
    const auto* meta = static_cast<const UmdDbMeta*>(g_umd_dbMeta);
    return reinterpret_cast<const uint32_t*>(basePtr + meta->col104)[idx];
}

// 0x1413D1E00 (236B) - sub_1413D1E00
uint32_t sub_1413D1E00(const uint8_t* recPtr, uint64_t idx) {
    const uint8_t* basePtr = recPtr - 0x0C;
    const auto* store = static_cast<const UmdDbStore*>(sub_140714870());
    const UmdDbSection* sec = store->section;
    if (sec != nullptr &&
        (reinterpret_cast<uintptr_t>(basePtr) - sec->recordsBase) < static_cast<uint64_t>(sec->recordCount * sec->recordSize)) {
        const auto* desc = reinterpret_cast<const UmdDbColDesc*>(static_cast<const UmdDbStore*>(sub_140714870())->colDescs + 0x758);
        if (desc->kind != 4U) {
            return 0U;
        }
        uint64_t val = umd_extract_bits(recPtr, desc);
        const UmdDbArrays* arrays = static_cast<const UmdDbStore*>(sub_140714870())->arrays;
        return arrays->arr270[val * 4ULL + idx];
    }
    const auto* meta = static_cast<const UmdDbMeta*>(g_umd_dbMeta);
    return reinterpret_cast<const uint32_t*>(basePtr + meta->col138)[idx];
}

// 0x14140D060 (232B) - sub_14140D060
UmdCtrlObj* sub_14140D060(UmdCtrlObj* obj) {
    sub_14140CF00(obj);
    obj->vtblA = g_umd_ctrlVtblA;
    obj->vtblB = g_umd_ctrlVtblB;
    obj->fov = 0x5AU;
    obj->rangeA = 0x64ULL;
    obj->rangeB = 0x64ULL;
    obj->reserved0 = 0ULL;
    obj->scaleA = 1.0f;
    sub_140210770(obj->subCtrl);
    obj->reserved1 = 0ULL;
    obj->reserved2 = 0ULL;
    obj->scaleB = 1.0f;
    obj->reserved3 = 0U;
    obj->reserved4 = 0ULL;
    obj->reserved5 = 0ULL;
    obj->active = 1U;
    std::memset(obj->vecBlock, 0, sizeof(obj->vecBlock));
    obj->tailA = 0ULL;
    obj->tailB = 0ULL;
    obj->tailC = 0U;
    obj->tailD = 0ULL;
    obj->tailE = 0U;
    obj->tailF = 0U;
    return obj;
}

// 0x14139A380 (224B) - sub_14139A380
UmdGuidIter* sub_14139A380(const UmdGuidMap* map, UmdGuidIter* outIter, const UmdGuid* guid) {
    sub_1401FE520(guid);
    uint64_t cap = map->capacity;
    uint64_t mask = cap - 1ULL;
    uint64_t idx = (guid->low * 0xD6D018F5ULL + guid->high * 0xA2AA033BULL) & mask;
    uint64_t step = 0ULL;
    const UmdGuidSlot* end = map->slots + cap;
    for (;;) {
        const UmdGuidSlot* slot = &map->slots[idx];
        if (slot->key.low == 0ULL && slot->key.high == 0ULL) {
            outIter->cur = end;
            break;
        }
        bool isTomb = (map->hasTombstones != 0ULL && slot->key.low == 1ULL && slot->key.high == 0x0400000000000000ULL);
        if (!isTomb && slot->key.low == guid->low && slot->key.high == guid->high) {
            outIter->cur = slot;
            break;
        }
        ++step;
        idx = (idx + step) & mask;
    }
    outIter->end = end;
    outIter->map = map;
    return outIter;
}

// 0x1413B6170 (212B) - sub_1413B6170
void sub_1413B6170(UmdDequeOwner* owner, const void* item) {
    UmdDeque* dq = &owner->deque;
    while (dq->count >= 0x10ULL) {
        uint64_t blockIdx = (dq->head >> 3) & (dq->blockMaskCap - 1ULL);
        uint64_t elemIdx = dq->head & 7ULL;
        dq->blocks[blockIdx]->elems[elemIdx].tag = g_umd_emptyElem;
        --dq->count;
        ++dq->head;
    }
    void* slot = sub_1413BC7E0(dq);
    if (slot != nullptr) {
        sub_1413A7D80(slot, item);
    }
    uint32_t now = sub_14097AA80();
    uint64_t backIdx = dq->head + (dq->count - 1ULL);
    uint64_t blockIdx = (backIdx >> 3) & (dq->blockMaskCap - 1ULL);
    uint64_t elemIdx = backIdx & 7ULL;
    dq->blocks[blockIdx]->elems[elemIdx].elapsedMs = now - owner->baseMs;
}
