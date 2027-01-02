#include "wow/unit.h"

#include <cstdint>
#include <cstring>

extern "C" {
char g_va_142cd3620; // 0x142cd3620
char g_va_1427ca740; // 0x1427ca740
char g_va_1427cd4c0; // 0x1427cd4c0
char g_va_1427c3170; // 0x1427c3170
char g_va_1427c5200; // 0x1427c5200
char g_va_14277c2bc; // 0x14277c2bc
char g_va_1427d7a30; // 0x1427d7a30
char g_va_1425e6230; // 0x1425e6230
char g_va_1425e56cc; // 0x1425e56cc
char g_va_1427d7a78; // 0x1427d7a78
char g_va_1427d7ab8; // 0x1427d7ab8
char g_va_1425e4858; // 0x1425e4858
char g_va_1427d17a0; // 0x1427d17a0
char g_va_1425e76a0; // 0x1425e76a0
char g_va_1427d18b4; // 0x1427d18b4
char g_va_142b78de0; // 0x142b78de0
char g_va_142f9007c; // 0x142f9007c

uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outRow);
int32_t sub_14060A970(void* row);
void sub_141392B60(void* handle, void** outPtr);
void sub_141340700(void* obj);
void sub_141345650(void* obj, uint32_t a2, uint32_t a3, void* extra);
void sub_1413422C0(void* obj);
void sub_141349150(void* obj);
void sub_141A56A30(void* model);
uint32_t sub_1411EB290(void);
uint32_t sub_1411F50B0(void);
void sub_1414F94C0(void* map, void* rangeA, void* rangeB);
void sub_1408DCFD0(void* arr);
void sub_141291790(void* obj, uint8_t flag);
void sub_141319B10(void* subObj, uint32_t mode);
void* sub_14020B0A0(uint32_t size, uint32_t align, const char* file, uint32_t hash, uint32_t line, uint32_t flags);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
void sub_14020B190(void* ptr, const char* tag, int32_t line, int32_t flags);
void sub_1403E7BE0(void* fn, uint32_t flag);
void sub_1403E7C70(void* fn, uint32_t flag);
void sub_1406CD240(const char* name, const char* desc, uint32_t scope, const char* defaultVal,
                   void* callback, uint32_t flags, uint8_t a7, void* a8, uint8_t a9);
void sub_1414EFC20(void);
void sub_1414EFE90(void);
void sub_1414EF6F0(void);
void sub_1414EF720(void);
float sub_141295920(void* obj);
float sub_1412C9300(void* unit);
uint32_t sub_1413BE190(void* unit);
void sub_14026F210(void* mgr, uint32_t eventId, uint32_t count, uint32_t arg, uint8_t a5, uint8_t a6);
uint32_t sub_14026BE40(void* mgr, void* unit);
void sub_1411A4F50(void* mover, uint32_t val);
void sub_140270930(void* mgr);
void sub_1410ACF20(void* outGuid, const void* inGuid);
uint32_t sub_1403E35C0(uint8_t a, uint8_t b, uint8_t c);
}

namespace {

struct GoSubObj {
    void* handle;
    uint8_t pad08[0x38];
    int32_t entryId;
    uint8_t pad44[0x20];
    uint32_t flags;
    uint8_t pad68[0x40];
    void* model;
};

struct GoBehaviorRec {
    void* vtbl;
    void* owner;
    uint32_t mode;
    float duration;
    uint32_t state;
    uint32_t pad14;
    uint64_t extraA;
    uint64_t extraB;
    uint64_t extraC;
    uint64_t extraD;
    uint32_t kind;
};

struct GoOwnerInner {
    void** vtbl;
    uint8_t pad08[0x1b0];
    void* sub;
};

struct GoOwner {
    uint8_t pad00[0x08];
    GoOwnerInner* inner;
    void* guidPtr;
    uint8_t pad18[0x458];
    void* behavior;
};

struct HashIterPair {
    void* node;
    void** slot;
    void** end;
};

struct HashOwnerWrap {
    uint8_t pad00[0x08];
    uint8_t mapBuf[0x20];
    uint64_t bucketCount;
    void** buckets;
};

struct AnimReplSet {
    uint8_t pad00[0x04];
    uint16_t countA;
    uint16_t countB;
    uint32_t state;
    uint8_t pad0C[0x04];
    void* ptrA;
    void* ptrB;
};

struct UnitDescFlags {
    uint8_t pad00[0x168];
    uint32_t flags;
};

struct UnitMaskFlags {
    uint8_t pad00[0x58];
    uint32_t mask;
};

struct UnitStateWrap {
    uint8_t pad00[0x188];
    UnitDescFlags* desc;
    uint8_t pad190[0x08];
    UnitMaskFlags* maskInfo;
    uint8_t pad1A0[0x1440];
    uint8_t mover[8];
};

struct GuidElem40 {
    uint64_t a;
    uint64_t b;
    uint64_t guidLo;
    uint64_t guidHi;
    uint32_t tail;
};

struct BlendParamsObj {
    uint8_t pad00[0x674];
    float blendVec[4];
    uint8_t pad684[0x240];
    uint8_t dirty;
};

struct BlendInput {
    uint8_t pad00[0x0c];
    uint8_t byteC;
    uint8_t byteD;
};

static uint32_t fnv1a_32_str(const char* text) {
    uint32_t hash = 0x811c9dc5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(text); *p != 0; ++p) {
        hash ^= *p;
        hash *= 0x01000193u;
    }
    return hash;
}

} // namespace

// 0x141345090 (196B) - sub_141345090
void sub_141345090(void* objPtr, int32_t param) {
    auto* obj = static_cast<GoSubObj*>(objPtr);
    void* outRow = nullptr;
    uint8_t* row = sub_1408638B0(&g_va_142cd3620, obj->entryId, 0, &outRow);
    if (row == nullptr) {
        return;
    }
    int32_t kind = sub_14060A970(row);
    bool match = false;
    if (kind == 3 || kind == 6 || kind == 7) {
        match = (param == 0);
    } else if (kind == 4 || kind == 8) {
        match = (param == 1);
    } else if (kind == 5 || kind == 9 || kind == 10) {
        match = (param == 2);
    }
    if (!match) {
        return;
    }
    void* extra = nullptr;
    if (obj->handle != nullptr) {
        sub_141392B60(obj->handle, &extra);
        sub_141340700(obj);
    }
    obj->flags |= 0x10u;
    sub_141345650(obj, 0, 0, extra);
}

// 0x141345040 (192B) - sub_141345040
void sub_141345040(void* objPtr) {
    auto* obj = static_cast<GoSubObj*>(objPtr);
    sub_1413422C0(obj);
    sub_141349150(obj);
    if ((obj->flags & 0x08000000u) != 0 && obj->model != nullptr) {
        sub_141A56A30(obj->model);
        obj->model = nullptr;
    }
}

// 0x1412dca70 (192B) - sub_1412DCA70
int32_t sub_1412DCA70(uint8_t kind) {
    switch (kind) {
    case 0: return 0;
    case 1: return static_cast<int32_t>(sub_1411EB290() << 2);
    case 2: return static_cast<int32_t>(sub_1411F50B0() << 2);
    case 3: return static_cast<int32_t>(sub_1411EB290() << 2);
    default: return -1;
    }
}

// 0x14139d780 (192B) - sub_14139D780
uint8_t* sub_14139D780(void* objPtr, uint8_t skipFirst) {
    void** vtbl = *reinterpret_cast<void***>(objPtr);
    using GetPtrFn = uint8_t* (*)(void*, uint32_t, uint32_t);
    auto getPtr = reinterpret_cast<GetPtrFn>(vtbl[0x388 / sizeof(void*)]);
    uint8_t* res = getPtr(objPtr, 0, 0);
    if (skipFirst == 0 && res != nullptr && res[0] == 2) {
        return res;
    }
    res = getPtr(objPtr, 1, 0);
    if (res != nullptr && ((res[0] - 2) & 0xfdu) != 0) {
        return nullptr;
    }
    return res;
}

// 0x1414fa830 (192B) - sub_1414FA830
void sub_1414FA830(void* wrapPtr) {
    auto* wrap = static_cast<HashOwnerWrap*>(wrapPtr);
    void** end = wrap->buckets + wrap->bucketCount;
    HashIterPair first{nullptr, end, end};
    if (wrap->buckets != nullptr) {
        void** cur = wrap->buckets;
        while (cur < end && *cur == nullptr) {
            ++cur;
        }
        first.slot = cur;
        first.node = (cur < end) ? *cur : nullptr;
    }
    HashIterPair second{nullptr, end, end};
    sub_1414F94C0(wrap->mapBuf, &first, &second);
    sub_1408DCFD0(&wrap->bucketCount);
}

// 0x14134bf20 (190B) - sub_14134BF20
void sub_14134BF20(void* objPtr) {
    auto* obj = static_cast<GoOwner*>(objPtr);
    sub_141291790(obj, 3);
    using SetFn = void (*)(void*, void*, uint32_t);
    reinterpret_cast<SetFn>(obj->inner->vtbl[0x08 / sizeof(void*)])(obj->inner, obj->guidPtr, 0);
    sub_141319B10(obj->inner->sub, 2);
    uint32_t hash = fnv1a_32_str(&g_va_1427ca740);
    auto* rec = static_cast<GoBehaviorRec*>(
        sub_14020B0A0(0x48, 3, &g_va_1427ca740, hash, 0x1bd1, 0));
    rec->vtbl = &g_va_1427cd4c0;
    rec->owner = obj;
    rec->mode = 0x101;
    rec->duration = 5.0f;
    rec->state = 0;
    rec->extraA = 0;
    rec->extraB = 0;
    rec->extraC = 0;
    rec->extraD = 0;
    rec->kind = 0x9d;
    obj->behavior = rec;
}

// 0x141285fb0 (180B) - sub_141285FB0
uint8_t sub_141285FB0(const void* guid, float* outMat) {
    void* obj = sub_141484770(guid, 1, &g_va_1427c3170, 0xae);
    if (obj != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        using GetMatFn = const float* (*)(void*, float*);
        float tmp[16];
        const float* mat = reinterpret_cast<GetMatFn>(vtbl[0x2d0 / sizeof(void*)])(obj, tmp);
        std::memcpy(outMat, mat, 0x40);
        return 1;
    }
    std::memset(outMat, 0, 0x40);
    outMat[0] = 1.0f;
    outMat[5] = 1.0f;
    outMat[10] = 1.0f;
    outMat[15] = 1.0f;
    return 0;
}

// 0x1413097f0 (176B) - sub_1413097F0
void sub_1413097F0(void* setPtr) {
    auto* set = static_cast<AnimReplSet*>(setPtr);
    if (set->ptrA != nullptr) {
        sub_14020B190(set->ptrA, &g_va_1427c5200, 0x43, 0);
        set->ptrA = nullptr;
    }
    set->countA = 0;
    if (set->ptrB != nullptr) {
        sub_14020B190(set->ptrB, &g_va_1427c5200, 0x4a, 0);
        set->ptrB = nullptr;
    }
    set->countB = 0;
    set->state = 0;
}

// 0x1414f0200 (176B) - sub_1414F0200
void sub_1414F0200(void) {
    sub_1403E7BE0(reinterpret_cast<void*>(&sub_1414EFC20), 0);
    sub_1403E7C70(reinterpret_cast<void*>(&sub_1414EFE90), 0);
    sub_1406CD240(&g_va_1425e6230, &g_va_1427d7a30, 1, &g_va_14277c2bc,
                  reinterpret_cast<void*>(&sub_1414EF6F0), 1, 0, nullptr, 0);
    sub_1406CD240(&g_va_1427d7ab8, &g_va_1427d7a78, 1, &g_va_1425e56cc,
                  reinterpret_cast<void*>(&sub_1414EF720), 1, 0, nullptr, 0);
}

// 0x1413e7330 (176B) - sub_1413E7330
float sub_1413E7330(uint8_t* objPtr) {
    float baseVal = sub_141295920(objPtr);
    float scale = *reinterpret_cast<const float*>(&g_va_1425e4858);
    void* unit = sub_141484770(objPtr + 8, 8, &g_va_1427d17a0, 0x1ff3);
    if (unit != nullptr) {
        scale = sub_1412C9300(unit);
    }
    float v = (scale * baseVal - (*reinterpret_cast<const float*>(&g_va_1425e76a0))) *
              (*reinterpret_cast<const float*>(&g_va_1427d18b4));
    if (v < 0.0f) {
        return 0.0f;
    }
    float one = *reinterpret_cast<const float*>(&g_va_1425e4858);
    return (v < one) ? v : one;
}

// 0x1412f11d0 (176B) - sub_1412F11D0
void sub_1412F11D0(void* unitPtr, uint32_t param) {
    auto* unit = static_cast<UnitStateWrap*>(unitPtr);
    if (((unit->desc->flags >> 6) & 1) != 0 || sub_1413BE190(unit) != 0) {
        return;
    }
    sub_14026F210(&g_va_142b78de0, 0x200000, 0, param, 0, 1);
    if (sub_14026BE40(&g_va_142b78de0, unit) != 0 && (unit->maskInfo->mask & 3u) != 0) {
        auto* guard = reinterpret_cast<uint32_t*>(&g_va_142f9007c);
        *guard |= 1u;
        sub_1411A4F50(unit->mover, param);
        sub_140270930(&g_va_142b78de0);
        *guard &= ~1u;
    }
}

// 0x1413dae40 (176B) - sub_1413DAE40
void* sub_1413DAE40(void* beginPtr, void* endPtr, void* outPtr) {
    auto* src = static_cast<const GuidElem40*>(beginPtr);
    auto* end = static_cast<const GuidElem40*>(endPtr);
    auto* dst = static_cast<GuidElem40*>(outPtr);
    while (src != end) {
        if (dst != nullptr) {
            dst->a = src->a;
            dst->b = src->b;
            dst->guidLo = src->guidLo;
            dst->guidHi = src->guidHi;
            uint32_t tag = static_cast<uint32_t>(dst->guidHi >> 58);
            if (tag != 0x2f && tag != 0) {
                uint8_t zero[0x10]{};
                uint8_t resolved[0x10];
                sub_1410ACF20(resolved, zero);
                std::memcpy(&dst->guidLo, resolved, 0x10);
            }
            dst->tail = src->tail;
        }
        ++src;
        ++dst;
    }
    return dst;
}

// 0x1414fbf30 (175B) - sub_1414FBF30
void sub_1414FBF30(void* objPtr, const void* inputPtr, float weight, uint8_t flag) {
    auto* obj = static_cast<BlendParamsObj*>(objPtr);
    const auto* inp = static_cast<const BlendInput*>(inputPtr);
    uint32_t val = sub_1403E35C0(inp->byteC, inp->byteD, flag);
    obj->dirty = 1;
    obj->blendVec[0] = weight;
    obj->blendVec[1] = static_cast<float>(val);
    obj->blendVec[2] = 0.0f;
    obj->blendVec[3] = 0.0f;
}
