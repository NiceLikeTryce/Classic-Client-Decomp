#include "wow/unit.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

extern "C" char g_va_1425e4858; // 0x1425e4858
extern "C" char g_va_1426e80dc; // 0x1426e80dc
extern "C" char g_va_1427c4f80; // 0x1427c4f80
extern "C" char g_va_1427d1140; // 0x1427d1140
extern "C" char g_va_1427d1170; // 0x1427d1170
extern "C" char g_va_1427d11b0; // 0x1427d11b0
extern "C" char g_va_142babbad; // 0x142babbad
extern "C" char g_va_142babc34; // 0x142babc34
extern "C" char g_va_142babc48; // 0x142babc48
extern "C" char g_va_142babc50; // 0x142babc50
extern "C" char g_va_142ba9fe8; // 0x142ba9fe8
extern "C" char g_va_142c2aaf0; // 0x142c2aaf0
extern "C" char g_va_142c2b570; // 0x142c2b570
extern "C" char g_va_142cba4e0; // 0x142cba4e0
extern "C" char g_va_142f91668; // 0x142f91668
extern "C" char g_va_142f91670; // 0x142f91670
extern "C" char g_va_142f91728; // 0x142f91728
extern "C" char g_va_142fcf610; // 0x142fcf610
extern "C" char g_va_142fcf668; // 0x142fcf668
extern "C" char g_va_142fcf7d8; // 0x142fcf7d8
extern "C" char g_va_142fd16b0; // 0x142fd16b0
extern "C" char g_va_142fd1708; // 0x142fd1708
extern "C" char g_va_142fd1878; // 0x142fd1878
extern "C" char g_va_142fd2c70; // 0x142fd2c70
extern "C" char g_va_142fd2cc8; // 0x142fd2cc8
extern "C" char g_va_142fd2e38; // 0x142fd2e38
extern "C" char g_va_14316b050; // 0x14316b050

extern "C" void* sub_14020B0A0(size_t, uint32_t, const char*, uint32_t, uint32_t, uint32_t);
extern "C" void sub_14020B190(void*, const char*, int32_t, uint32_t);
extern "C" void sub_14022D8A0(const void*, void*, const uint32_t*);
extern "C" const char* sub_1402DA9C0(void* typeDesc);
extern "C" void sub_1403E1CB0(void* renderObj);
extern "C" void sub_1404E1320(void* lock);
extern "C" void sub_1404E1360(void* lock);
extern "C" void sub_1404FDFDC(int32_t* guard);
extern "C" void sub_1404FE03C(int32_t* guard);
extern "C" void sub_1404FF230(void*, const void*, size_t);
extern "C" int32_t sub_14058E890(void*, int32_t);
extern "C" void sub_14058EBF0(void* L);
using u32 = uint32_t;
struct UnitDbMeta;
struct Db2TableMeta;
extern "C" u32 sub_14058F200(void*);
extern "C" void sub_14058FAB0(void*, const char*, const char*, const char*, const char*);
extern "C" void** sub_140590A90(void* L, int32_t idx);
extern "C" int32_t sub_140590AD0(void* L, int32_t idx);
extern "C" UnitDbMeta* sub_14071B9F0(void);
extern "C" int32_t sub_140863740(Db2TableMeta*, const void*);
extern "C" void sub_1413622B0(void* vec, uint32_t addCount, void* retAddr);
extern "C" void* sub_1413B4C60();
extern "C" void* sub_1414372E0(void* rawPtr);
extern "C" const char* sub_141437350(void* param);
extern "C" const char* sub_1414373B0(void* param);
extern "C" void sub_141437DE0(void* L, void* result);
extern "C" int32_t sub_141437F90(void* L, int32_t idx, void* outParam);
extern "C" void* sub_141471360();
extern "C" void* sub_1416503D0();
extern "C" uint32_t sub_141357170(void* vec);
extern "C" bool sub_142375090(uint32_t auraSpellId, uint32_t queryId);

namespace {

uint32_t HashFnv1aUnit(const char* s) {
    uint32_t h = 0x811c9dc5u;
    while (*s) {
        h = (h ^ static_cast<uint8_t>(*s++)) * 0x01000193u;
    }
    return h;
}

struct Db2FloatSparsePair {
    uint32_t key;
    float value;
};

struct Db2FloatSparseMap {
    uint64_t count;
    Db2FloatSparsePair* entries;
};

struct Db2FloatSparseIter {
    void* container;
    Db2FloatSparsePair* cur;
};

struct Db2FloatSparseHolder {
    uint8_t pad00[0x190];
    Db2FloatSparseMap sparseMap;
};

struct Db2FloatPaletteHolder {
    uint8_t pad00[0xf0];
    float* values;
};

struct Db2FloatFieldMeta {
    uint8_t pad00[0xf8];
    uint32_t compression;
    uint32_t bitOffsetOrDefault;
    uint32_t bitWidth;
};

struct Db2FloatRange {
    uint8_t pad00[0x08];
    uintptr_t base;
    uint8_t pad10[0x20];
    uint32_t count;
    uint8_t pad34[0x0c];
    uint32_t stride;
};

struct Db2FloatPlainMeta {
    uint8_t pad00[0x28];
    uint32_t byteOffset;
};

struct Db2FloatSectionRef {
    uint8_t pad00[0x20];
    Db2FloatPlainMeta* plainMeta;
};

struct Db2FloatMeta {
    uint8_t pad00[0x08];
    Db2FloatSectionRef* section;
    Db2FloatFieldMeta* fieldMeta;
    uint8_t pad18[0x10];
    Db2FloatPaletteHolder* palette;
    uint8_t pad30[0x28];
    Db2FloatSparseHolder* sparseHolder;
    uint8_t pad60[0xe0];
    Db2FloatRange* recordRange;
};

struct UnitAnimBlendEntry {
    uint32_t id;
    uint32_t startTime;
    uint32_t curTime;
    float startVal;
    float targetVal;
    uint32_t flags;
};

struct UnitAnimBlendArray {
    uint32_t count;
    uint32_t pad04;
    UnitAnimBlendEntry* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t gran;
    uint8_t pad1c[0xa4];
    uint32_t headIndex;
};

struct ScriptMetaName {
    uint8_t pad00[0x08];
    const char* name;
};

struct ScriptMethodDesc {
    uint8_t pad00[0x08];
    const char* methodName;
    ScriptMetaName* owner;
};

struct AllocMemBlockPair {
    uint32_t key;
    uint32_t pad04;
    void* block;
};

struct AllocMemBlockVec {
    AllocMemBlockPair* data;
    uint64_t size;
    uint64_t capacityFlags;
};

struct CloneAttachElem {
    uint8_t bytes[0x10];
};

struct CloneAttachArray {
    uint32_t count;
    uint32_t pad04;
    CloneAttachElem* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t gran;
};

struct WeatherMsg {
    uint8_t pad00[0x28];
    uint8_t typeVal;
    uint8_t intensityVal;
};

struct WeatherRenderObj {
    uint8_t pad00[0x12];
    uint8_t objType;
    uint8_t pad13[0x3d];
    void* modelHandle;
    uint8_t pad58[0x1c];
    uint32_t stateFlags;
    uint8_t pad78[0x98];
    uint32_t visFlags;
};

struct WeatherListNode {
    WeatherListNode* next;
    uint8_t pad08[0x10];
    WeatherRenderObj* obj;
};

struct ScriptArgDesc {
    uint8_t flag;
    uint8_t pad01[0x07];
    const char* typeName;
    void* extraA;
    const char* argName;
    uint32_t flags;
    uint32_t pad24;
    void* extraB;
};

struct ScriptRetSig {
    uint8_t flag00;
    uint8_t pad01[0x07];
    uint8_t flag08;
    uint8_t pad09[0x07];
    uint8_t pad10[0x10];
    uint64_t extra20;
    uint8_t hasRet;
    uint8_t pad29[0x07];
    uint8_t pad30[0x08];
    const char* retType;
    uint64_t zero40;
    uint8_t hasArgs;
    uint8_t pad49[0x07];
    ScriptArgDesc args[8];
};

struct SpellGuid {
    uint64_t low;
    uint64_t high;
};

struct UnitAuraSlot {
    uint8_t pad00[0x68];
    SpellGuid caster;
    uint8_t pad78[0x28];
    uint32_t auraFlags;
    uint8_t padA4[0x0c];
};

struct UnitAuraCtx {
    uint8_t pad00[0x1b78];
    uint32_t auraCount;
};

struct ActiveSpellNode {
    uint8_t pad00[0x08];
    ActiveSpellNode* next;
    uint32_t spellId;
};

struct ActiveSpellList {
    uint8_t pad00[0x10];
    ActiveSpellNode* head;
};

inline uint64_t ExtractBitfieldUnit(const uint8_t* rec, uint32_t bitOffset, uint32_t bitWidth) {
    uint32_t shift = 64u - bitWidth;
    uint32_t bitInByte = bitOffset & 7u;
    uint64_t raw = 0;
    std::memcpy(&raw, rec + (bitOffset >> 3), sizeof(raw));
    raw <<= (shift - bitInByte);
    raw >>= shift;
    return raw;
}

inline int32_t ReadThreadInitEpoch() {
    uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(&g_va_142cba4e0);
    uint8_t** tlsArray = reinterpret_cast<uint8_t**>(__readgsqword(0x58));
    uint8_t* slot = tlsArray[tlsIdx];
    int32_t epoch = 0;
    std::memcpy(&epoch, slot + 0x110, sizeof(epoch));
    return epoch;
}

inline ScriptRetSig* InitScriptRetSig(ScriptRetSig* dst, int32_t* guard, ScriptArgDesc* staticArgs, void* paramCtx) {
    if (*guard > ReadThreadInitEpoch()) {
        sub_1404FE03C(guard);
        if (*guard == -1) {
            for (int i = 0; i < 8; ++i) {
                staticArgs[i] = {};
            }
            sub_1404FDFDC(guard);
        }
    }
    ScriptRetSig local{};
    local.hasRet = 1;
    local.retType = sub_1414373B0(paramCtx);
    local.extra20 = 0;
    local.zero40 = 0;
    local.flag00 = 1;
    local.hasArgs = 1;
    local.args[0].argName = &g_va_1426e80dc;
    local.args[0].typeName = sub_1402DA9C0(sub_141471360());
    local.args[0].extraA = nullptr;
    std::memcpy(dst, &local, sizeof(local));
    return dst;
}

} // namespace

// 0x1412b36d0 (1566B) - sub_1412B36D0
extern "C" float sub_1412B36D0(const uint8_t* record) {
    Db2FloatMeta* db = reinterpret_cast<Db2FloatMeta*>(sub_14071B9F0());
    Db2FloatRange* range = db->recordRange;
    if (range) {
        uintptr_t delta = reinterpret_cast<uintptr_t>(record) - range->base;
        uint64_t span = static_cast<uint64_t>(range->stride) * range->count;
        if (delta < span) {
            db = reinterpret_cast<Db2FloatMeta*>(sub_14071B9F0());
            Db2FloatFieldMeta* meta = db->fieldMeta;
            switch (meta->compression) {
            case 1: {
                uint32_t bits = static_cast<uint32_t>(ExtractBitfieldUnit(record, meta->bitOffsetOrDefault, meta->bitWidth));
                float out = 0.0f;
                std::memcpy(&out, &bits, sizeof(out));
                return out;
            }
            case 2: {
                db = reinterpret_cast<Db2FloatMeta*>(sub_14071B9F0());
                uint32_t key = static_cast<uint32_t>(sub_140863740(reinterpret_cast<Db2TableMeta*>(db), record));
                db = reinterpret_cast<Db2FloatMeta*>(sub_14071B9F0());
                Db2FloatSparseHolder* holder = db->sparseHolder;
                Db2FloatSparseIter it{};
                sub_14022D8A0(&holder->sparseMap, &it, &key);
                Db2FloatSparsePair* end = holder->sparseMap.entries + holder->sparseMap.count;
                if (it.cur != end) {
                    return it.cur->value;
                }
                float def = 0.0f;
                std::memcpy(&def, &meta->bitOffsetOrDefault, sizeof(def));
                return def;
            }
            case 3: {
                uint32_t idx = static_cast<uint32_t>(ExtractBitfieldUnit(record, meta->bitOffsetOrDefault, meta->bitWidth));
                db = reinterpret_cast<Db2FloatMeta*>(sub_14071B9F0());
                return db->palette->values[idx];
            }
            case 5: {
                uint32_t raw = static_cast<uint32_t>(ExtractBitfieldUnit(record, meta->bitOffsetOrDefault, meta->bitWidth));
                uint32_t signBit = 1u << (meta->bitWidth - 1u);
                uint32_t signedBits = (raw ^ signBit) - signBit;
                float out = 0.0f;
                std::memcpy(&out, &signedBits, sizeof(out));
                return out;
            }
            default:
                return 0.0f;
            }
        }
    }
    db = reinterpret_cast<Db2FloatMeta*>(sub_14071B9F0());
    uint32_t off = db->section->plainMeta->byteOffset;
    float out = 0.0f;
    std::memcpy(&out, record + off, sizeof(out));
    return out;
}

// 0x141354a70 (908B) - sub_141354A70
extern "C" void sub_141354A70(UnitAnimBlendArray* arr) {
    uint32_t head = arr->headIndex;
    if (head > 2u) {
        head = 2u;
    }
    UnitAnimBlendEntry saved[2]{};
    if (head != 0) {
        sub_1404FF230(saved, arr, static_cast<uint64_t>(head) * sizeof(UnitAnimBlendEntry));
    }
    arr->count = 0;
    arr->data = nullptr;
    arr->capacity = 0;
    arr->gran = 0;
    sub_1413622B0(arr, head, nullptr);
    for (uint32_t i = 0; i < head; ++i) {
        arr->data[arr->count + i] = saved[i];
    }
    arr->count += head;
    uint32_t tail = arr->headIndex - head;
    sub_1413622B0(arr, tail, nullptr);
    UnitAnimBlendEntry* tailSrc = reinterpret_cast<UnitAnimBlendEntry*>(arr) + head;
    for (uint32_t i = 0; i < tail; ++i) {
        arr->data[arr->count + i] = tailSrc[i];
    }
    arr->count += tail;
    arr->headIndex = 0xffffffffu;
}

// 0x1413a2d60 (540B) - sub_1413A2D60
extern "C" int32_t sub_1413A2D60(void* L, ScriptMethodDesc* desc, void* (*fn)(void*, uint32_t)) {
    if (sub_14058F200(L) != 2) {
        sub_14058E890(L, 1);
        sub_14058FAB0(L, &g_va_1427d1140, desc->owner->name, desc->methodName, nullptr);
        sub_14058EBF0(L);
        return 0;
    }
    void* obj = nullptr;
    if (sub_14058F200(L) >= 1) {
        int32_t t = sub_140590AD0(L, 1);
        if (t != 0) {
            if (t != 7) {
                sub_14058E890(L, 1);
                const char* expected = sub_1402DA9C0(sub_1413B4C60());
                sub_14058FAB0(L, &g_va_1427d1170, desc->owner->name, desc->methodName, expected);
                sub_14058EBF0(L);
                return 0;
            }
            obj = sub_1414372E0(*sub_140590A90(L, 1));
            if (!obj) {
                sub_14058E890(L, 1);
                const char* expected = sub_1402DA9C0(sub_1413B4C60());
                sub_14058FAB0(L, &g_va_1427d1170, desc->owner->name, desc->methodName, expected);
                sub_14058EBF0(L);
                return 0;
            }
        }
        uint32_t param = 0;
        if (!sub_141437F90(L, 2, &param)) {
            sub_14058E890(L, 1);
            const char* expected = sub_141437350(&param);
            sub_14058FAB0(L, &g_va_1427d11b0, desc->owner->name, desc->methodName, expected);
            sub_14058EBF0(L);
            return 0;
        }
        void* res = fn(obj, param);
        sub_141437DE0(L, res);
        return 1;
    }
    sub_14058E890(L, 1);
    const char* expected = sub_1402DA9C0(sub_1413B4C60());
    sub_14058FAB0(L, &g_va_1427d1170, desc->owner->name, desc->methodName, expected);
    sub_14058EBF0(L);
    return 0;
}

// 0x14149c2c0 (511B) - sub_14149C2C0
extern "C" void sub_14149C2C0(AllocMemBlockVec* vec, uint64_t minCap) {
    const uint64_t capMask = 0x7fffffffffffffffULL;
    const uint64_t halfMask = 0x3fffffffffffffffULL;
    uint64_t cap = vec->capacityFlags & capMask;
    if (minCap <= cap) {
        return;
    }
    uint64_t grow = (vec->capacityFlags >> 1) & halfMask;
    uint64_t newCap = cap + grow;
    if (newCap < minCap) {
        newCap = minCap;
    }
    vec->capacityFlags = ((newCap ^ vec->capacityFlags) & capMask) ^ vec->capacityFlags;
    const char* tag = &g_va_142c2b570;
    uint32_t hash = HashFnv1aUnit(tag);
    AllocMemBlockPair* newBuf = static_cast<AllocMemBlockPair*>(
        sub_14020B0A0(newCap * sizeof(AllocMemBlockPair), 11, tag, hash, -6, 0));
    for (uint64_t i = 0; i < vec->size; ++i) {
        newBuf[i].key = vec->data[i].key;
        newBuf[i].block = vec->data[i].block;
    }
    if (static_cast<int64_t>(vec->capacityFlags) >= 0) {
        sub_14020B190(vec->data, tag, -6, 0);
    }
    vec->data = newBuf;
    vec->capacityFlags &= capMask;
}

// 0x1413f0540 (482B) - sub_1413F0540
extern "C" void sub_1413F0540(CloneAttachArray* arr, uint32_t addCount) {
    uint32_t needed = arr->count + addCount;
    if (needed <= arr->capacity) {
        return;
    }
    uint32_t gran = arr->gran;
    if (gran == 0) {
        if (needed < 16u) {
            gran = needed;
            uint32_t t = needed - 1u;
            while ((t & gran) != 0) {
                gran = t & gran;
                t = gran - 1u;
            }
            if (gran < 1u) {
                gran = 1u;
            }
        } else {
            gran = 16u;
            arr->gran = gran;
        }
    }
    uint32_t rem = needed % gran;
    if (rem != 0) {
        needed += gran - rem;
    }
    CloneAttachElem* oldData = arr->data;
    arr->capacity = needed;
    arr->data = nullptr;
    if (needed != 0) {
        arr->data = static_cast<CloneAttachElem*>(
            sub_14020B0A0(static_cast<uint64_t>(needed) * sizeof(CloneAttachElem), 8, nullptr, 0, -7, 0));
    }
    if (oldData) {
        uint32_t copyCount = (needed < arr->count) ? needed : arr->count;
        for (uint32_t i = 0; i < copyCount; ++i) {
            arr->data[i] = oldData[i];
        }
        sub_14020B190(oldData, &g_va_142c2aaf0, -2, 0);
    }
}

// 0x1414c58b0 (480B) - sub_1414C58B0
extern "C" void sub_1414C58B0(void* unused, const WeatherMsg* msg) {
    (void)unused;
    uint8_t& curType = *reinterpret_cast<uint8_t*>(&g_va_142babbad);
    uint32_t& curInt = *reinterpret_cast<uint32_t*>(&g_va_142babc34);
    if (msg->typeVal == curType && static_cast<uint32_t>(msg->intensityVal) == curInt) {
        return;
    }
    curType = msg->typeVal;
    curInt = msg->intensityVal;
    sub_1404E1320(&g_va_14316b050);

    WeatherListNode** buckets = *reinterpret_cast<WeatherListNode***>(&g_va_142babc50);
    if (buckets) {
        uint64_t bucketCount = *reinterpret_cast<uint64_t*>(&g_va_142babc48);
        for (uint64_t i = 0; i < bucketCount; ++i) {
            WeatherListNode* node = buckets[i];
            while (node) {
                WeatherRenderObj* obj = node->obj;
                if ((obj->visFlags & 0x10u) != 0 && obj->objType > 1) {
                    obj->stateFlags = (obj->stateFlags & ~0x7u) | (curType & 7u);
                    uint32_t shifted = (curInt << 13) ^ obj->stateFlags;
                    obj->stateFlags ^= (shifted & 0x3e000u);
                    if (obj->modelHandle) {
                        sub_1403E1CB0(obj->modelHandle);
                    }
                }
                node = node->next;
            }
        }
    }
    sub_1404E1360(&g_va_14316b050);
}

// 0x141459ce0 (449B) - sub_141459CE0
extern "C" ScriptRetSig* sub_141459CE0(void* paramCtx) {
    return InitScriptRetSig(
        reinterpret_cast<ScriptRetSig*>(&g_va_142fd2c70),
        reinterpret_cast<int32_t*>(&g_va_142fd2e38),
        reinterpret_cast<ScriptArgDesc*>(&g_va_142fd2cc8),
        paramCtx);
}

// 0x141459ed0 (449B) - sub_141459ED0
extern "C" ScriptRetSig* sub_141459ED0(void* paramCtx) {
    return InitScriptRetSig(
        reinterpret_cast<ScriptRetSig*>(&g_va_142fd16b0),
        reinterpret_cast<int32_t*>(&g_va_142fd1878),
        reinterpret_cast<ScriptArgDesc*>(&g_va_142fd1708),
        paramCtx);
}

// 0x14145a0c0 (449B) - sub_14145A0C0
extern "C" ScriptRetSig* sub_14145A0C0(void* paramCtx) {
    return InitScriptRetSig(
        reinterpret_cast<ScriptRetSig*>(&g_va_142fcf610),
        reinterpret_cast<int32_t*>(&g_va_142fcf7d8),
        reinterpret_cast<ScriptArgDesc*>(&g_va_142fcf668),
        paramCtx);
}

// 0x141353ee0 (429B) - sub_141353EE0
extern "C" void sub_141353EE0(uint32_t id, float targetVal) {
    UnitAnimBlendArray* arr = reinterpret_cast<UnitAnimBlendArray*>(&g_va_142f91668);
    uint32_t count = sub_141357170(arr);
    int32_t head = *reinterpret_cast<int32_t*>(&g_va_142f91728);
    UnitAnimBlendEntry* base = *reinterpret_cast<UnitAnimBlendEntry**>(&g_va_142f91670);
    int32_t freeIdx = -1;
    int32_t foundIdx = -1;
    for (uint32_t i = 0; i < count; ++i) {
        UnitAnimBlendEntry* table = (head == -1) ? base : reinterpret_cast<UnitAnimBlendEntry*>(arr);
        if (table[i].id == 0 && freeIdx == 0) {
            freeIdx = static_cast<int32_t>(i);
        } else if (table[i].id == id) {
            foundIdx = static_cast<int32_t>(i);
            break;
        }
    }
    UnitAnimBlendEntry* slot = nullptr;
    float one = *reinterpret_cast<float*>(&g_va_1425e4858);
    float curVal = one;
    if (foundIdx != -1) {
        UnitAnimBlendEntry* table = (head == -1) ? base : reinterpret_cast<UnitAnimBlendEntry*>(arr);
        slot = &table[foundIdx];
        if (slot->startTime != 0) {
            float t = static_cast<float>(slot->curTime) / static_cast<float>(slot->startTime);
            curVal = (one - t) * slot->targetVal + t * slot->startVal;
        } else {
            curVal = slot->targetVal;
        }
    } else if (freeIdx != -1) {
        UnitAnimBlendEntry* table = (head == -1) ? base : reinterpret_cast<UnitAnimBlendEntry*>(arr);
        slot = &table[freeIdx];
    } else {
        if (head == -1) {
            sub_1413622B0(arr, 1, nullptr);
            uint32_t idx = (*reinterpret_cast<uint32_t*>(&g_va_142f91668))++;
            slot = &(*reinterpret_cast<UnitAnimBlendEntry**>(&g_va_142f91670))[idx];
        } else if (head == 8) {
            sub_141354A70(arr);
            sub_1413622B0(arr, 1, nullptr);
            uint32_t idx = (*reinterpret_cast<uint32_t*>(&g_va_142f91668))++;
            slot = &(*reinterpret_cast<UnitAnimBlendEntry**>(&g_va_142f91670))[idx];
        } else {
            int32_t idx = (*reinterpret_cast<int32_t*>(&g_va_142f91728))++;
            slot = &reinterpret_cast<UnitAnimBlendEntry*>(arr)[idx];
        }
    }
    slot->startVal = curVal;
    uint32_t now = *reinterpret_cast<uint32_t*>(&g_va_142ba9fe8);
    slot->targetVal = targetVal;
    slot->id = id;
    slot->startTime = now;
    slot->curTime = now;
    slot->flags = 0;
}

// 0x1412d3770 (429B) - sub_1412D3770
extern "C" bool sub_1412D3770(UnitAuraCtx* ctx, uint32_t queryId, const SpellGuid* guid, int32_t requireFlag) {
    struct Predicate {
        void* vtable;
        uint32_t spellId;
    } pred{ &g_va_1427c4f80, queryId };

    using MatchFn = bool (*)(void*, UnitAuraSlot**);
    using DtorFn = void (*)(void*, int32_t);

    bool matched = false;
    for (uint32_t i = 0; i < ctx->auraCount; ++i) {
        UnitAuraSlot* slot = reinterpret_cast<UnitAuraSlot*>(reinterpret_cast<uint8_t*>(ctx) + (static_cast<uint64_t>(i) + 0x28u) * 0xb0u);
        MatchFn* vtbl = *reinterpret_cast<MatchFn**>(&pred);
        if (!vtbl[1](&pred, &slot)) {
            continue;
        }
        if ((guid->high >> 58) != 0) {
            if (guid->low != slot->caster.low || guid->high != slot->caster.high) {
                continue;
            }
        }
        if (requireFlag && slot->auraFlags == 0) {
            continue;
        }
        matched = true;
        break;
    }

    DtorFn* dtorVtbl = *reinterpret_cast<DtorFn**>(&pred);
    dtorVtbl[0](&pred, 0);
    if (matched) {
        return true;
    }

    ActiveSpellList* list = static_cast<ActiveSpellList*>(sub_1416503D0());
    ActiveSpellNode* cur = list->head;
    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1u) == 0) {
        if (sub_142375090(cur->spellId, queryId)) {
            return true;
        }
        sub_1416503D0();
        cur = cur->next;
    }
    return false;
}
