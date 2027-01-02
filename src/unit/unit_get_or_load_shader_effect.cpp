#include "wow/unit.h"

#include <cstdint>

namespace {

constexpr uint64_t kFnv64Offset = 0xCBF29CE484222325ULL;
constexpr uint64_t kFnv64Prime = 0x100000001B3ULL;
constexpr uint64_t kHashMul1 = 0xFF51AFD7ED558CCDULL;
constexpr uint64_t kHashMul2 = 0xC4CEB9FE1A85EC53ULL;

constexpr const char* kManagerFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\ShaderEffect\\ShaderEffectManager.cpp";
constexpr const char* kNodeTag =
    ".?AU?$chained_hash_node@U?$pair@$$CB_KPEAVCShaderEffect@@@blz@@@blz@@@";

struct ShaderEffectObj {
    uint64_t nameHash;
    uint64_t mapABuckets;
    void* mapAData;
    uint64_t mapASize;
    float mapALoad;
    uint32_t pad24;
    uint64_t mapBBuckets;
    void* mapBData;
    uint64_t mapBSize;
    float mapBLoad;
    uint32_t pad44;
    uint8_t lockObj[0x08];
    uint8_t loadedFlag;
    uint8_t pad51[0x0F];
};

static_assert(sizeof(ShaderEffectObj) == 0x60, "ShaderEffectObj size mismatch");

struct ShaderEffectNode {
    ShaderEffectNode* next;
    uint64_t keyHash;
    ShaderEffectObj* effect;
};

struct ShaderEffectMap {
    uint64_t bucketCount;
    ShaderEffectNode** buckets;
    uint64_t size;
    float maxLoadFactor;
    uint32_t pad1C;
};

static inline uint32_t Fnv1a32(const char* s) {
    uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h = (h ^ static_cast<uint8_t>(*s)) * 0x1000193U;
        ++s;
    }
    return h;
}

static inline uint64_t Fnv1a64(const char* s) {
    uint64_t h = kFnv64Offset;
    while (*s != '\0') {
        h ^= static_cast<uint8_t>(*s);
        h *= kFnv64Prime;
        ++s;
    }
    return h;
}

static inline uint64_t MixHash64(uint64_t v) {
    v ^= v >> 33;
    v *= kHashMul1;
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
extern uint8_t g_shaderMgrLock[1];     // 0x14316B640
extern ShaderEffectMap g_shaderEffectMap;  // 0x142BAC0E8

void sub_1404DD460(void* lockObj);
void sub_1404DD5F0(void* lockObj);
void* sub_14020B0A0(uint64_t size, uint32_t align, const char* tag, uint32_t tagHash, int32_t line, uint32_t flags);
void sub_1404E0D20(void* lockObj);
void sub_1414F18F0(ShaderEffectMap* map, uint64_t newCap);
bool sub_1414FB870(ShaderEffectObj* effect, uint32_t paramA, uint32_t paramB);
void sub_1414F1820(ShaderEffectMap* map, ShaderEffectObj* effect);
void sub_1414F9D80(ShaderEffectObj* effect);
void sub_14020A260(void* ptr, uint64_t size);
}

// 0x1414F06E0 (860B) - unit_get_or_load_shader_effect
ShaderEffectObj* unit_get_or_load_shader_effect(
    const char* name,
    uint32_t paramA,
    uint32_t paramB) {
    const uint64_t keyHash = Fnv1a64(name);
    sub_1404DD460(g_shaderMgrLock);

    ShaderEffectObj* result = nullptr;
    if (g_shaderEffectMap.buckets != nullptr) {
        const uint64_t idx = MixHash64(keyHash) & (g_shaderEffectMap.bucketCount - 1);
        ShaderEffectNode* cur = g_shaderEffectMap.buckets[idx];
        while (cur != nullptr && cur->keyHash != keyHash) {
            cur = cur->next;
        }
        if (cur != nullptr) {
            result = cur->effect;
            sub_1404DD5F0(g_shaderMgrLock);
            return result;
        }
    }

    ShaderEffectObj* effect = static_cast<ShaderEffectObj*>(
        sub_14020B0A0(sizeof(ShaderEffectObj), 1, kManagerFile, Fnv1a32(kManagerFile), 0xA7, 0));
    effect->nameHash = 0;
    effect->mapABuckets = 8;
    effect->mapAData = nullptr;
    effect->mapASize = 0;
    effect->mapALoad = 1.0f;
    effect->mapBBuckets = 8;
    effect->mapBData = nullptr;
    effect->mapBSize = 0;
    effect->mapBLoad = 1.0f;
    sub_1404E0D20(effect->lockObj);
    effect->loadedFlag = 0;

    if (g_shaderEffectMap.buckets == nullptr) {
        sub_1414F18F0(&g_shaderEffectMap, g_shaderEffectMap.bucketCount);
    }

    const uint64_t idx = MixHash64(keyHash) & (g_shaderEffectMap.bucketCount - 1);
    ShaderEffectNode** head = &g_shaderEffectMap.buckets[idx];
    ShaderEffectNode* cur = *head;
    while (cur != nullptr && cur->keyHash != keyHash) {
        cur = cur->next;
    }

    ShaderEffectNode* slotNode = cur;
    if (slotNode == nullptr) {
        slotNode = static_cast<ShaderEffectNode*>(
            sub_14020B0A0(sizeof(ShaderEffectNode), 0x0B, kNodeTag, Fnv1a32(kNodeTag), -6, 0));
        if (slotNode != nullptr) {
            slotNode->next = *head;
            slotNode->keyHash = keyHash;
            slotNode->effect = nullptr;
            *head = slotNode;
            ++g_shaderEffectMap.size;
            const float load = Uint64ToFloat(g_shaderEffectMap.size) /
                Uint64ToFloat(g_shaderEffectMap.bucketCount);
            if (load > g_shaderEffectMap.maxLoadFactor) {
                sub_1414F18F0(&g_shaderEffectMap, g_shaderEffectMap.bucketCount * 2);
            }
        }
    }

    slotNode->effect = effect;
    effect->nameHash = keyHash;
    if (sub_1414FB870(effect, paramA, paramB)) {
        result = effect;
    } else {
        sub_1414F1820(&g_shaderEffectMap, effect);
        sub_1414F9D80(effect);
        sub_14020A260(effect, sizeof(ShaderEffectObj));
        result = nullptr;
    }

    sub_1404DD5F0(g_shaderMgrLock);
    return result;
}
