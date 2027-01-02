#include "wow/bnet.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

extern "C" {

// 0x14020B0A0
void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags);
// 0x14020B190
void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags);

// 0x140617860
std::int32_t BnetRng_Next_140617860(void* rngState);
// 0x142344D43
__m128 BnetMath_SinCosPair_142344D43(float theta, float phi);

// 0x141AACC10
void* BnetDecalMap_CreateNode_141AACC10(void* mapPtr, std::uint32_t key, const std::uint64_t* subKey);

// 0x140A54410
void BnetRpc_ScopeInit_140A54410(void* scope);
// 0x1425413D0
std::uint32_t BnetRpc_NextRequestId_1425413D0();
// 0x141C51D60
std::uint8_t BnetRpc_PrepareHeader_141C51D60(void* srcMsg, void* outHeader);
// 0x1411CE3C0
void* BnetRpc_GetAllocatorVtbl_1411CE3C0();
// 0x141EE2670
void BnetRpc_PayloadInit_141EE2670(void* payload, void* srcMsg);
// 0x141C0FC50
void BnetRpc_RequestWrapInit_141C0FC50(void* wrap, void* payload);
// 0x141C0F8E0
void BnetRpc_SendRequest_141C0F8E0(void* client, void* sizeInfo, void* request);
// 0x141C0FD60
void BnetRpc_RequestWrapDestroy_141C0FD60(void* wrap);
// 0x141EE28C0
void BnetRpc_PayloadDestroy_141EE28C0(void* payload);
// 0x1409BC2D0
void BnetRpc_ScopeDestroy_1409BC2D0(void* scope);
// 0x1402BCE90
void BnetRpc_HeaderDestroy_1402BCE90(void* header);

} // extern "C"

namespace {

constexpr float kPi = 3.14159265358979323846f;

struct BnetParticleEmitter {
    std::uint8_t pad00[0xFA30];
    float dirX;                // 0xFA30
    float dirY;                // 0xFA34
    float dirZ;                // 0xFA38
    float speed;               // 0xFA3C
    std::uint32_t elapsedFlag; // 0xFA40
    float scale;               // 0xFA44
    std::uint8_t rngState[16]; // 0xFA48
};
static_assert(offsetof(BnetParticleEmitter, dirX) == 0xFA30, "dirX offset");
static_assert(offsetof(BnetParticleEmitter, speed) == 0xFA3C, "speed offset");
static_assert(offsetof(BnetParticleEmitter, rngState) == 0xFA48, "rngState offset");

inline float BitsToFloat(std::uint32_t bits) {
    float out = 0.0f;
    std::memcpy(&out, &bits, sizeof(out));
    return out;
}

inline float SampleUnitRange(void* rngState) {
    const std::uint32_t raw = static_cast<std::uint32_t>(BnetRng_Next_140617860(rngState));
    const std::uint32_t bits = (raw & 0x007FFFFFu) | 0x3F800000u;
    return BitsToFloat(bits) - 1.0f;
}

inline float SampleSignedPi(void* rngState) {
    const std::int32_t raw = BnetRng_Next_140617860(rngState);
    const std::uint32_t bits = (static_cast<std::uint32_t>(raw) & 0x007FFFFFu) | 0x3F800000u;
    const float f = BitsToFloat(bits);
    const float signedVal = (raw < 0) ? (2.0f - f) : (f - 2.0f);
    return signedVal * kPi;
}

struct BnetDecalBucket {
    std::int32_t linkOffset; // 0x00
    std::uint32_t pad04;
    std::uintptr_t reserved; // 0x08
    std::uintptr_t head;     // 0x10
};
static_assert(sizeof(BnetDecalBucket) == 0x18, "BnetDecalBucket size");

struct BnetDecalMap {
    std::uint8_t pad00[0x2B0];
    BnetDecalBucket* buckets;   // 0x2B0
    std::uint8_t pad2B8[0x10];
    std::uint32_t bucketCount;  // 0x2C8
};
static_assert(offsetof(BnetDecalMap, buckets) == 0x2B0, "buckets offset");
static_assert(offsetof(BnetDecalMap, bucketCount) == 0x2C8, "bucketCount offset");

struct BnetDecalNode {
    std::uint8_t pad00[0x28];
    std::uint32_t key;        // 0x28
    std::uint32_t pad2C;
    std::uint64_t subKey;     // 0x30
    std::uint32_t kind;       // 0x38
    std::uint32_t pad3C;
    float alpha;              // 0x40
    std::uint8_t dirty;       // 0x44
    std::uint8_t locked;      // 0x45
    std::uint8_t pad46[0x06];
    std::uint32_t id;         // 0x4C
    std::uint32_t flags;      // 0x50
    std::uint32_t pad54;
    std::uint32_t param0;     // 0x58
    std::uint32_t pairALo;    // 0x5C
    std::uint32_t pairAHi;    // 0x60
    std::uint32_t param1;     // 0x64
    std::uint64_t pairB;      // 0x68
    std::uint32_t param2;     // 0x70
    std::uint32_t param3;     // 0x74
    std::uint32_t param4;     // 0x78
    std::uint32_t param5;     // 0x7C
    std::uint8_t pad80[0x10];
    std::uint64_t tintXY;     // 0x90
    std::uint32_t tintZ;      // 0x98
    std::uint8_t pad9C[0x10];
    std::uint32_t colorTag;   // 0xAC
    std::uint8_t padB0[0x20];
    std::uint16_t extraWord;  // 0xD0
};
static_assert(offsetof(BnetDecalNode, kind) == 0x38, "kind offset");
static_assert(offsetof(BnetDecalNode, alpha) == 0x40, "alpha offset");
static_assert(offsetof(BnetDecalNode, tintZ) == 0x98, "tintZ offset");
static_assert(offsetof(BnetDecalNode, colorTag) == 0xAC, "colorTag offset");
static_assert(offsetof(BnetDecalNode, extraWord) == 0xD0, "extraWord offset");

struct BnetDecalDesc {
    std::uint32_t id;         // 0x00
    std::uint32_t param0;     // 0x04
    std::uint64_t pairA;      // 0x08
    std::uint32_t param1;     // 0x10
    std::uint32_t param3;     // 0x14
    std::uint32_t param4;     // 0x18
    std::uint32_t param5;     // 0x1C
    std::uint64_t pairB;      // 0x20
    std::uint32_t param2;     // 0x28
    std::uint8_t pad2C[0x04];
    std::int16_t tintIndex;   // 0x30
    std::int16_t colorIndex;  // 0x32
    std::uint16_t descFlags;  // 0x34
    std::uint16_t extraWord;  // 0x36
};
static_assert(offsetof(BnetDecalDesc, tintIndex) == 0x30, "tintIndex offset");
static_assert(offsetof(BnetDecalDesc, extraWord) == 0x36, "extraWord offset");

struct BnetDecalColorEntry {
    std::uint32_t x;
    std::uint32_t y;
    std::uint32_t z;
};
static_assert(sizeof(BnetDecalColorEntry) == 0x0C, "color entry size");

struct BnetDecalSource {
    std::uint8_t pad00[0x7C];
    std::uint32_t ownerId;            // 0x7C
    std::uint8_t pad80[0x4B0];
    const std::uint32_t* colorTags;   // 0x530
    std::uint8_t pad538[0x08];
    const BnetDecalColorEntry* tints; // 0x540
};
static_assert(offsetof(BnetDecalSource, ownerId) == 0x7C, "ownerId offset");
static_assert(offsetof(BnetDecalSource, colorTags) == 0x530, "colorTags offset");
static_assert(offsetof(BnetDecalSource, tints) == 0x540, "tints offset");

struct BnetRpcStreamVtbl {
    void* slot00;
    void* slot08;
    void (*measure)(void* self, void* outSize);          // 0x10
    void* slot18;
    void (*write)(void* self, void* dstBuf);             // 0x20
};

struct BnetRpcDestructorVtbl {
    void (*destroy)(void* self, std::int32_t flags);
};

struct BnetRpcSizeInfo {
    std::uint64_t byteCount;  // 0x00
    std::uint64_t alignBytes; // 0x08
    std::uint8_t hasHint;     // 0x10
};

struct BnetRpcInlineBuffer {
    void* vtbl;                  // 0x00
    std::uintptr_t targetTagged; // 0x08
    std::uint8_t inlineData[40]; // 0x10
};

struct BnetRpcRequestEnvelope {
    std::uint32_t requestId;     // 0x00
    std::uint32_t pad04;
    std::uint8_t wrapped[0x80];  // 0x08
};

struct BnetRpcScope {
    std::uint8_t body[0x20];     // 0x00
    std::uint64_t typeTag;       // 0x20
    std::uint8_t pad28[0x08];
    std::uint32_t requestId;     // 0x30
    std::uint8_t header[0x80];   // 0x38
};

} // namespace

// 0x141AF9960 (492B)
void BnetParticles_RandomizeDirectionAndSpeed(void* emitterPtr) {
    auto* em = reinterpret_cast<BnetParticleEmitter*>(emitterPtr);
    const float theta = SampleSignedPi(em->rngState);
    const float phi = SampleSignedPi(em->rngState);

    const __m128 sc = BnetMath_SinCosPair_142344D43(theta, phi);
    float lanes[4]{};
    _mm_storeu_ps(lanes, sc);

    const float sinT = lanes[0];
    const float cosT = lanes[1];
    const float sinP = lanes[2];
    const float cosP = lanes[3];

    const float dx = cosP * sinT;
    const float dy = sinP * sinT;
    float dz = cosT * 0.25f;
    if (dz < 0.0f) {
        dz = -dz;
    }

    const float invLen = 1.0f / std::sqrt(dx * dx + dy * dy + dz * dz);
    em->dirX = dx * invLen;
    em->dirY = dy * invLen;
    em->dirZ = dz * invLen;
    em->elapsedFlag = 0u;

    em->speed = (SampleUnitRange(em->rngState) + 1.0f) * 0.0125f;
    em->scale = (SampleUnitRange(em->rngState) + 1.0f) * 0.005f;
}

// 0x141B71670 (424B)
void BnetDecal_InsertOrUpdate(void* mapPtr, const void* descPtr, const void* srcPtr, std::uint8_t zeroAlpha) {
    auto* map = reinterpret_cast<BnetDecalMap*>(mapPtr);
    const auto* desc = reinterpret_cast<const BnetDecalDesc*>(descPtr);
    const auto* src = reinterpret_cast<const BnetDecalSource*>(srcPtr);

    std::uint64_t subKey = static_cast<std::uint64_t>(src->ownerId);
    const std::uint32_t key = desc->id;
    BnetDecalNode* node = nullptr;

    if (map->bucketCount != static_cast<std::uint32_t>(-1)) {
        const std::uint32_t slot = key % map->bucketCount;
        const BnetDecalBucket& bucket = map->buckets[slot];
        std::uintptr_t cur = ((bucket.head & 1u) == 0u && bucket.head != 0u) ? bucket.head : 0u;
        while (cur != 0u && (cur & 1u) == 0u) {
            auto* cand = reinterpret_cast<BnetDecalNode*>(cur);
            if (cand->key == key && cand->subKey == subKey) {
                node = cand;
                break;
            }
            const auto* linkPtr = reinterpret_cast<const std::uintptr_t*>(
                reinterpret_cast<const std::uint8_t*>(cand) + bucket.linkOffset + 8);
            cur = *linkPtr;
        }
    }

    if (node != nullptr) {
        if (node->locked != 0u) {
            node->dirty = 1u;
            return;
        }
        node->alpha = (zeroAlpha != 0u) ? 0.0f : 1.0f;
        node->dirty = 1u;
        return;
    }

    node = reinterpret_cast<BnetDecalNode*>(BnetDecalMap_CreateNode_141AACC10(map, key, &subKey));
    node->kind = 4u;
    node->id = desc->id;
    node->param0 = desc->param0;
    std::memcpy(&node->pairALo, &desc->pairA, sizeof(std::uint64_t));
    node->param1 = desc->param1;
    node->param3 = desc->param3;
    node->param4 = desc->param4;
    node->param5 = desc->param5;
    node->pairB = desc->pairB;
    node->param2 = desc->param2;
    node->flags = static_cast<std::uint32_t>(desc->descFlags & 1u) * 2u;
    node->extraWord = desc->extraWord;

    if (desc->tintIndex >= 0) {
        const BnetDecalColorEntry* tint = &src->tints[desc->tintIndex];
        if (tint != nullptr) {
            std::memcpy(&node->tintXY, &tint->x, sizeof(std::uint64_t));
            node->tintZ = tint->z;
        }
    } else {
        node->tintZ &= 0xFFFF0000u;
    }

    node->colorTag = (desc->colorIndex >= 0) ? src->colorTags[desc->colorIndex] : 0u;
    node->alpha = (zeroAlpha != 0u) ? 0.0f : 1.0f;
    node->dirty = 1u;
}

// 0x141C117D0 (427B)
bool BnetRpc_DispatchMessage(void* clientPtr, void* srcMsgPtr, std::uintptr_t* taggedWriterPtr) {
    BnetRpcScope scope{};
    BnetRpc_ScopeInit_140A54410(&scope);
    scope.typeTag = 0x0CBE3C4300000001ull;
    scope.requestId = BnetRpc_NextRequestId_1425413D0();

    bool ok = false;
    if (BnetRpc_PrepareHeader_141C51D60(srcMsgPtr, scope.header) != 0u) {
        BnetRpcInlineBuffer inlineBuf{};
        inlineBuf.vtbl = BnetRpc_GetAllocatorVtbl_1411CE3C0();
        inlineBuf.targetTagged = 1u;

        std::uint8_t payload[0x40]{};
        BnetRpc_PayloadInit_141EE2670(payload, srcMsgPtr);

        BnetRpcSizeInfo sizeInfo{};
        std::uintptr_t writerRaw = *taggedWriterPtr;
        void* writerObj = ((writerRaw & 1u) != 0u)
            ? reinterpret_cast<void*>(writerRaw & ~static_cast<std::uintptr_t>(1u))
            : taggedWriterPtr;

        if (writerObj != nullptr) {
            auto* vtbl = *reinterpret_cast<BnetRpcStreamVtbl**>(writerObj);
            vtbl->measure(writerObj, &sizeInfo);

            void* target = nullptr;
            if (sizeInfo.hasHint != 0u && sizeInfo.byteCount <= 0x28u && sizeInfo.alignBytes <= 8u) {
                target = &inlineBuf.targetTagged;
            } else {
                target = sub_14020B0A0(sizeInfo.byteCount, 11, nullptr, 0u, -6, 0);
                if (target != &inlineBuf.targetTagged) {
                    inlineBuf.targetTagged = reinterpret_cast<std::uintptr_t>(target) | 1u;
                }
            }
            vtbl->write(writerObj, target);
        }

        BnetRpcRequestEnvelope env{};
        env.requestId = scope.requestId;
        BnetRpc_RequestWrapInit_141C0FC50(env.wrapped, payload);
        BnetRpc_SendRequest_141C0F8E0(clientPtr, &sizeInfo, &env);
        BnetRpc_RequestWrapDestroy_141C0FD60(env.wrapped);

        std::uintptr_t targetRaw = inlineBuf.targetTagged;
        void* targetObj = ((targetRaw & 1u) != 0u)
            ? reinterpret_cast<void*>(targetRaw & ~static_cast<std::uintptr_t>(1u))
            : &inlineBuf.targetTagged;

        if (targetObj != nullptr) {
            auto* dtor = *reinterpret_cast<BnetRpcDestructorVtbl**>(targetObj);
            dtor->destroy(targetObj, 0);
            if ((inlineBuf.targetTagged & 1u) != 0u) {
                sub_14020B190(targetObj, nullptr, -6, 0);
            }
            inlineBuf.targetTagged = 1u;
        }

        BnetRpc_PayloadDestroy_141EE28C0(payload);
        BnetRpc_ScopeDestroy_1409BC2D0(&scope);
        ok = true;
    }

    BnetRpc_HeaderDestroy_1402BCE90(scope.header);
    return ok;
}
