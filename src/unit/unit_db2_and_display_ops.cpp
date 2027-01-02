#include "wow/unit.h"
#include <cstdint>
#include <cstring>

extern "C" char g_va_1425e4858; // 0x1425e4858
extern "C" char g_va_1425e6d80; // 0x1425e6d80
extern "C" char g_va_1425e76d4; // 0x1425e76d4
extern "C" char g_va_1425e95a8; // 0x1425e95a8
extern "C" char g_va_1427d1380; // 0x1427d1380
extern "C" char g_va_1427d17a0; // 0x1427d17a0
extern "C" char g_va_142cd3a00; // 0x142cd3a00
extern "C" char g_va_142cd3fd0; // 0x142cd3fd0

extern "C" void* sub_14020B0A0(size_t, uint32_t, const char*, uint32_t, uint32_t, uint32_t);
extern "C" void sub_14020B190(void*, const char*, int32_t, uint32_t);
extern "C" void sub_14022D8A0(const void*, void*, const uint32_t*);
extern "C" void sub_14022DC70(void* outInfo);
extern "C" uint8_t sub_14028F520(const uint32_t*);
extern "C" void sub_14033E1F0(uint32_t*);
extern "C" uint32_t sub_140605BF0(const void* rec, uint32_t idx);
extern "C" uint32_t sub_140617860(void* rng);
extern "C" void* sub_1407CF270();
extern "C" void* sub_140825960();
struct Db2TableMeta;
extern "C" int32_t sub_140863740(Db2TableMeta*, const void*);
extern "C" uint8_t* sub_1408638B0(void*, int32_t, uint32_t, void*);
extern "C" uint8_t sub_140869B00(void*, uint32_t);
extern "C" void* sub_14115F980(void* mgr, void* key, uint32_t flags);
extern "C" void sub_141288F80(void* desc, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
extern "C" void sub_141289340(void* desc);
extern "C" void sub_141292CE0(void* unit, const void* field);
extern "C" void sub_14129AB00(void*, const void*);
extern "C" void* sub_1413A8AB0(void* list, const void* entry);
extern "C" void sub_1413EDBF0(void* unit, const void* info);
extern "C" uint32_t* sub_141406D20(uint32_t* outVal, uint32_t kind);
extern "C" void sub_1414296E0(void* outTask, const void* params);
extern "C" void* sub_141484700(const void*, int32_t, const char*, uint32_t);
extern "C" void sub_141495C80(void* emitter, void* particle, uint32_t flags, const void* mat);
extern "C" void sub_1415A2870(float* outQuat, const float* mat3);
extern "C" int32_t sub_142376910(const void* spellRec);

namespace {

inline uint64_t ExtractBitsU(const uint8_t* rec, uint32_t bitOffset, uint32_t bitWidth) {
    uint32_t shift = 64u - bitWidth;
    uint32_t bitInByte = bitOffset & 7u;
    uint64_t raw = 0;
    std::memcpy(&raw, rec + (bitOffset >> 3), sizeof(raw));
    raw <<= (shift - bitInByte);
    raw >>= shift;
    return raw;
}

struct Db2UnitSparsePair {
    uint32_t key;
    uint32_t value;
};

struct Db2UnitSparseMap {
    uint64_t count;
    Db2UnitSparsePair* entries;
};

struct Db2UnitSparseIter {
    void* container;
    Db2UnitSparsePair* cur;
};

struct Db2UnitRange {
    uint8_t pad00[0x08];
    uintptr_t base;
    uint8_t pad10[0x20];
    uint32_t count;
    uint8_t pad34[0x0c];
    uint32_t stride;
};

struct Db2UnitMeta {
    uint8_t pad00[0xb0];
    uint32_t compression;
    uint32_t bitOffsetOrDefault;
    uint32_t bitWidth;
};

struct Db2UnitPal {
    uint8_t pad00[0xa8];
    uint32_t* values;
};

struct Db2UnitSparse {
    uint8_t pad00[0x118];
    Db2UnitSparseMap sparseMap;
};

struct Db2UnitPlain {
    uint8_t pad00[0x1c];
    uint32_t byteOffset;
};

struct Db2UnitSec {
    uint8_t pad00[0x20];
    Db2UnitPlain* plain;
};

struct Db2UnitHandle {
    uint8_t pad00[0x08];
    Db2UnitSec* section;
    Db2UnitMeta* fieldMeta;
    uint8_t pad18[0x10];
    Db2UnitPal* palette;
    uint8_t pad30[0x28];
    Db2UnitSparse* sparse;
    uint8_t pad60[0xe0];
    Db2UnitRange* range;
};

struct UnitFunctorWrap {
    void* ptr;
};

struct UnitFunctorVtbl {
    void (*destroy)(void* self, int32_t flag);
    void* slot1;
    void (*getSize)(void* self, void* outInfo);
    void* slot3;
    void (*cloneTo)(void* self, void* dst);
};

struct FunctorSizeInfo {
    uint64_t size;
    uint64_t align;
    uint8_t active;
};

struct UnitTaskParams {
    uint8_t pad00[0x30];
    uint64_t vecXY;
    uint32_t vecZ;
    uint8_t pad3c[0x04];
    uint8_t guid[16];
    float scale;
    uint8_t pad54[0x04];
    UnitFunctorWrap fnA;
    uint8_t pad60[0x20];
    UnitFunctorWrap fnB;
};

struct UnitTaskOwner {
    uint8_t pad00[0xb8];
    uint8_t guid[16];
    uint8_t padc8[0x228];
    uint8_t taskList[8];
};

struct ParticleEmitter {
    uint8_t pad00[0xa8];
    uint8_t rng[0x30];
    void* texKey;
    void* texMgr;
    uint8_t padE8[0xf8];
    uint32_t flags;
    uint8_t pad1e4[0x14];
    float posX;
    float velX;
    float pad200;
    float velY;
    float pad208;
    float velZ;
};

struct ParticleObj {
    uint8_t pad00[0x20];
    float quat[4];
    float pos[3];
    uint8_t pad3c[0x04];
    void* texHandle;
};

struct UnitDisplayGuidVec {
    uint32_t count;
    uint32_t pad04;
    uint8_t (*guids)[16];
};

struct UnitDisplayObj {
    uint8_t pad00[0x08];
    uint8_t ownerGuid[16];
    uint8_t pad18[0x26c];
    uint32_t displayId;
};

inline void ReleaseUnitFunctor(UnitFunctorWrap* w) {
    uintptr_t raw = reinterpret_cast<uintptr_t>(w->ptr);
    void* obj = nullptr;
    if ((raw & 1u) != 0) {
        obj = reinterpret_cast<void*>(raw & ~uintptr_t{1});
        if (!obj) {
            return;
        }
    } else {
        obj = w;
    }
    UnitFunctorVtbl* vtbl = *reinterpret_cast<UnitFunctorVtbl**>(obj);
    vtbl->destroy(obj, 0);
    raw = reinterpret_cast<uintptr_t>(w->ptr);
    if ((raw & 1u) != 0) {
        sub_14020B190(reinterpret_cast<void*>(raw & ~uintptr_t{1}), nullptr, -6, 0);
    }
}

inline void CloneUnitFunctor(UnitFunctorWrap* dst, UnitFunctorWrap* src) {
    uintptr_t raw = reinterpret_cast<uintptr_t>(src->ptr);
    void* obj = nullptr;
    if ((raw & 1u) != 0) {
        obj = reinterpret_cast<void*>(raw & ~uintptr_t{1});
        if (!obj) {
            return;
        }
    } else {
        obj = src;
    }
    UnitFunctorVtbl* vtbl = *reinterpret_cast<UnitFunctorVtbl**>(obj);
    FunctorSizeInfo info{};
    vtbl->getSize(obj, &info);
    void* mem = nullptr;
    if (info.active && info.size <= 0x28 && info.align <= 8) {
        mem = dst;
    } else {
        mem = sub_14020B0A0(info.size, 11, nullptr, 0, -6, 0);
        if (mem != dst) {
            dst->ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(mem) | 1u);
        }
    }
    vtbl->cloneTo(obj, mem);
}

inline float RandomUnitFloat(void* rng) {
    uint32_t bits = (sub_140617860(rng) & 0x7fffffu) | 0x3f800000u;
    float f = 0.0f;
    std::memcpy(&f, &bits, sizeof(f));
    return f - *reinterpret_cast<float*>(&g_va_1425e4858);
}

} // namespace

// 0x1412abcb0 (1504B) - sub_1412ABCB0
extern "C" uint8_t sub_1412ABCB0(const uint8_t* fieldPtr) {
    const uint8_t* rec = fieldPtr - 8;
    Db2UnitHandle* db = static_cast<Db2UnitHandle*>(sub_1407CF270());
    Db2UnitRange* range = db->range;
    if (range) {
        uintptr_t delta = reinterpret_cast<uintptr_t>(rec) - range->base;
        uint64_t span = static_cast<uint64_t>(range->stride) * range->count;
        if (delta < span) {
            db = static_cast<Db2UnitHandle*>(sub_1407CF270());
            Db2UnitMeta* meta = db->fieldMeta;
            switch (meta->compression) {
            case 1:
                return static_cast<uint8_t>(ExtractBitsU(fieldPtr, meta->bitOffsetOrDefault, meta->bitWidth));
            case 2: {
                db = static_cast<Db2UnitHandle*>(sub_1407CF270());
                uint32_t key = static_cast<uint32_t>(sub_140863740(reinterpret_cast<Db2TableMeta*>(db), rec));
                db = static_cast<Db2UnitHandle*>(sub_1407CF270());
                Db2UnitSparse* sp = db->sparse;
                Db2UnitSparseIter it{};
                sub_14022D8A0(&sp->sparseMap, &it, &key);
                Db2UnitSparsePair* end = sp->sparseMap.entries + sp->sparseMap.count;
                if (it.cur != end) {
                    return static_cast<uint8_t>(it.cur->value);
                }
                return static_cast<uint8_t>(meta->bitOffsetOrDefault);
            }
            case 3: {
                uint32_t idx = static_cast<uint32_t>(ExtractBitsU(fieldPtr, meta->bitOffsetOrDefault, meta->bitWidth));
                db = static_cast<Db2UnitHandle*>(sub_1407CF270());
                return static_cast<uint8_t>(db->palette->values[idx]);
            }
            case 5: {
                uint8_t val = static_cast<uint8_t>(ExtractBitsU(fieldPtr, meta->bitOffsetOrDefault, meta->bitWidth));
                uint8_t signBit = static_cast<uint8_t>(1u << (meta->bitWidth - 1u));
                return static_cast<uint8_t>((val ^ signBit) - signBit);
            }
            default:
                return 0;
            }
        }
    }
    db = static_cast<Db2UnitHandle*>(sub_1407CF270());
    uint32_t off = db->section->plain->byteOffset;
    return rec[off];
}

// 0x14128ab70 (1501B) - sub_14128AB70
extern "C" uint16_t sub_14128AB70(const uint8_t* fieldPtr) {
    const uint8_t* rec = fieldPtr - 0x18;
    Db2UnitHandle* db = static_cast<Db2UnitHandle*>(sub_140825960());
    Db2UnitRange* range = db->range;
    if (range) {
        uintptr_t delta = reinterpret_cast<uintptr_t>(rec) - range->base;
        uint64_t span = static_cast<uint64_t>(range->stride) * range->count;
        if (delta < span) {
            db = static_cast<Db2UnitHandle*>(sub_140825960());
            Db2UnitMeta* meta = db->fieldMeta;
            switch (meta->compression) {
            case 1:
                return static_cast<uint16_t>(ExtractBitsU(fieldPtr, meta->bitOffsetOrDefault, meta->bitWidth));
            case 2: {
                db = static_cast<Db2UnitHandle*>(sub_140825960());
                uint32_t key = static_cast<uint32_t>(sub_140863740(reinterpret_cast<Db2TableMeta*>(db), rec));
                db = static_cast<Db2UnitHandle*>(sub_140825960());
                Db2UnitSparse* sp = db->sparse;
                Db2UnitSparseIter it{};
                sub_14022D8A0(&sp->sparseMap, &it, &key);
                Db2UnitSparsePair* end = sp->sparseMap.entries + sp->sparseMap.count;
                if (it.cur != end) {
                    return static_cast<uint16_t>(it.cur->value);
                }
                return static_cast<uint16_t>(meta->bitOffsetOrDefault);
            }
            case 3: {
                uint32_t idx = static_cast<uint32_t>(ExtractBitsU(fieldPtr, meta->bitOffsetOrDefault, meta->bitWidth));
                db = static_cast<Db2UnitHandle*>(sub_140825960());
                return static_cast<uint16_t>(db->palette->values[idx]);
            }
            case 5: {
                uint16_t val = static_cast<uint16_t>(ExtractBitsU(fieldPtr, meta->bitOffsetOrDefault, meta->bitWidth));
                uint16_t signBit = static_cast<uint16_t>(1u << (meta->bitWidth - 1u));
                return static_cast<uint16_t>((val ^ signBit) - signBit);
            }
            default:
                return 0;
            }
        }
    }
    db = static_cast<Db2UnitHandle*>(sub_140825960());
    uint32_t off = db->section->plain->byteOffset;
    uint16_t out = 0;
    std::memcpy(&out, rec + off, sizeof(out));
    return out;
}

// 0x1413a9540 (931B) - sub_1413A9540
extern "C" uint32_t sub_1413A9540(UnitTaskOwner* owner, const uint32_t* pos, float scale, uint8_t flag) {
    if (scale <= *reinterpret_cast<float*>(&g_va_1425e95a8)) {
        return 0;
    }
    UnitFunctorWrap srcA{ &g_va_1427d1380 };
    UnitFunctorWrap srcB{ reinterpret_cast<void*>(1) };
    UnitTaskParams params{};
    params.scale = scale;
    std::memcpy(&params.vecXY, pos, 8);
    params.vecZ = pos[2];
    std::memcpy(params.guid, owner->guid, 16);
    params.fnA.ptr = reinterpret_cast<void*>(1);
    params.fnB.ptr = reinterpret_cast<void*>(1);

    CloneUnitFunctor(&params.fnA, &srcA);
    CloneUnitFunctor(&params.fnB, &srcB);
    ReleaseUnitFunctor(&srcA);
    srcA.ptr = reinterpret_cast<void*>(1);
    ReleaseUnitFunctor(&srcB);

    uint32_t taskHandle = 0;
    sub_1414296E0(&taskHandle, &params.vecXY);
    uint8_t* slot = static_cast<uint8_t*>(sub_1413A8AB0(owner->taskList, &taskHandle));
    *slot = flag;

    ReleaseUnitFunctor(&params.fnB);
    params.fnB.ptr = reinterpret_cast<void*>(1);
    ReleaseUnitFunctor(&params.fnA);
    return taskHandle;
}

// 0x141495860 (752B) - sub_141495860
extern "C" void sub_141495860(ParticleEmitter* emitter, ParticleObj* p, uint32_t flags, const float* mat) {
    sub_141495C80(emitter, p, flags, mat);
    float one = *reinterpret_cast<float*>(&g_va_1425e4858);
    float eps = *reinterpret_cast<float*>(&g_va_1425e6d80);
    if ((emitter->flags & 0x200u) == 0) {
        float x = mat[0];
        float y = mat[1];
        float z = mat[2];
        float m[9]{ x, y, z, mat[4], mat[5], mat[6], mat[8], mat[9], mat[10] };
        float lenSq = x * x + y * y + z * z;
        if (lenSq > eps) {
            float inv = one / lenSq;
            m[0] = x * inv;
            m[1] = y * inv;
            m[2] = z * inv;
        }
        sub_1415A2870(p->quat, m);
        float qLenSq = p->quat[0] * p->quat[0] + p->quat[1] * p->quat[1]
            + p->quat[2] * p->quat[2] + p->quat[3] * p->quat[3];
        if (qLenSq > eps) {
            float inv = one / qLenSq;
            for (int i = 0; i < 4; ++i) {
                p->quat[i] *= inv;
            }
        }
    }

    float rZ = (RandomUnitFloat(emitter->rng) + one) * emitter->velZ;
    float rY = (RandomUnitFloat(emitter->rng) + one) * emitter->velY;
    float rX = RandomUnitFloat(emitter->rng) * emitter->velX + emitter->posX;
    p->pos[0] = rX;
    p->pos[1] = rY;
    p->pos[2] = rZ;

    if ((emitter->flags & 0x10000u) != 0) {
        float negOne = *reinterpret_cast<float*>(&g_va_1425e76d4);
        float sZ = (sub_140617860(emitter->rng) & 1u) ? one : negOne;
        float sY = (sub_140617860(emitter->rng) & 1u) ? one : negOne;
        float sX = (sub_140617860(emitter->rng) & 1u) ? one : negOne;
        p->pos[0] *= sX;
        p->pos[1] *= sY;
        p->pos[2] *= sZ;
    }

    if (!p->texHandle && emitter->texKey) {
        uint8_t* tex = static_cast<uint8_t*>(sub_14115F980(emitter->texMgr, emitter->texKey, 0));
        uint16_t flag = 0;
        std::memcpy(&flag, tex + 0x0e, sizeof(flag));
        p->texHandle = (flag == 0) ? tex : nullptr;
    }
}

// 0x1413f1dc0 (720B) - sub_1413F1DC0
extern "C" void sub_1413F1DC0(UnitDisplayObj* obj, uint32_t displayId) {
    if (sub_14028F520(&obj->displayId)) {
        sub_141292CE0(obj, &obj->displayId);
        sub_14033E1F0(&obj->displayId);
    }

    if (!sub_140869B00(&g_va_142cd3a00, displayId)) {
        return;
    }
    uint32_t idVal = 0;
    sub_141406D20(&idVal, 0x10);
    obj->displayId = idVal;

    struct ModelDesc {
        uint32_t kind;
        uint32_t pad04;
        uint32_t spellOrId;
        uint32_t entryId;
        uint32_t mode;
        uint32_t pad14;
        UnitDisplayGuidVec* guidVec;
        uint64_t extra50;
        uint64_t extra58;
        uint64_t extra60;
    } desc{};
    uint32_t extraInfo[8]{};
    sub_14022DC70(extraInfo);
    extraInfo[0] = obj->displayId;
    desc.entryId = displayId;
    desc.mode = 2;

    uint32_t handle = 0;
    void* rec = sub_1408638B0(&g_va_142cd3fd0, desc.spellOrId, 0, &handle);
    if (rec && sub_142376910(rec)) {
        if (desc.mode == 0) {
            sub_1413EDBF0(obj, &desc);
            return;
        }
    } else if (desc.mode == 0) {
        sub_1413EDBF0(obj, &desc);
        return;
    }

    void* dispRec = sub_1408638B0(&g_va_142cd3a00, desc.entryId, 0, &handle);
    if (!dispRec) {
        return;
    }
    uint8_t buildCtx[0xe0]{};
    sub_141288F80(buildCtx, desc.kind, desc.spellOrId, desc.entryId, desc.mode);
    std::memcpy(buildCtx + 0x70, obj->ownerGuid, 16);
    std::memcpy(buildCtx + 0x90, &extraInfo[0], 4);
    uint8_t flag = (extraInfo[1] != 0 && (sub_140605BF0(dispRec, 0) & (1u << 11)) == 0) ? 1 : 0;
    buildCtx[0x125] = flag;
    std::memcpy(buildCtx + 0xa4, &extraInfo[2], 16);

    if (!desc.guidVec) {
        sub_14129AB00(obj, buildCtx);
    } else {
        for (uint32_t i = 0; i < desc.guidVec->count; ++i) {
            uint8_t g[16];
            std::memcpy(g, desc.guidVec->guids[i], 16);
            if (sub_141484700(g, 7, &g_va_1427d17a0, 0xcff)) {
                std::memcpy(buildCtx + 0x80, g, 16);
                sub_14129AB00(obj, buildCtx);
            }
        }
    }
    sub_141289340(buildCtx);
}
