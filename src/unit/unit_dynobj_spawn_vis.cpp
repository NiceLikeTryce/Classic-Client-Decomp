// 0x1413398A0 (413B) - DynamicObjectSpawnVisual
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern int8_t sub_14020B5A0(); // 0x14020B5A0
extern void* sub_1410E7490(void* guid, void* pos, float scale, float zero0, float zero1, uint32_t caster, uint32_t spell, uint32_t extra, uint8_t b0, float z2, float z3, uint8_t b1); // 0x1410E7490
extern void sub_1410E7790(void* fx, void* cb, void* ctx); // 0x1410E7790
extern void sub_1410E77B0(void* fx, float dist); // 0x1410E77B0
extern void sub_1410E7830(void* fx, float zero, float scale); // 0x1410E7830
extern float sub_141295F00(void* disp); // 0x141295F00
extern void* sub_141485300(const uint8_t* guid, int32_t mask, const char* file, uint32_t line); // 0x141485300
extern char g_dynObjFile_1427C74B0[]; // 0x1427C74B0
extern uint8_t g_dynObjCb_141339A40[]; // 0x141339A40
}

namespace {

struct DynObjGuid {
    uint64_t lo;
    uint64_t hi;
};

struct DynObjDesc {
    DynObjGuid caster;
    uint32_t pad10;
    uint32_t pad14;
    uint32_t spellId;
    float radius;
};

struct DynObjVtbl {
    uint8_t pad00[0x1C8];
    void* (*GetPosition)(void* self, float* outPos);
};
static_assert(offsetof(DynObjVtbl, GetPosition) == 0x1C8, "DynObjVtbl::GetPosition");

struct DynObject {
    DynObjVtbl* vtbl;
    uint8_t* fallback;
    uint8_t* flagsPtr;
    uint8_t pad18[0x168];
    DynObjDesc* desc;
    uint8_t pad188[0x138];
    void* visuals[8];
};
static_assert(offsetof(DynObject, desc) == 0x180, "DynObject::desc");
static_assert(offsetof(DynObject, visuals) == 0x2C0, "DynObject::visuals");

} // namespace

// 0x1413398A0 (413B) - DynamicObjectSpawnVisual
extern "C" void DynamicObjectSpawnVisual(DynObject* self, uint32_t spellVisualId, uint32_t extra) {
    uint32_t freeIdx = 0;
    while (freeIdx < 8 && self->visuals[freeIdx]) {
        ++freeIdx;
    }
    if (freeIdx >= 8) {
        return;
    }
    DynObjDesc* desc = self->desc;
    uint32_t spellId = desc->spellId;
    float radius = desc->radius;
    float posBuf[4]{};
    void* pos = self->vtbl->GetPosition(self, posBuf);
    DynObjGuid guid = self->desc->caster;
    void* fx = sub_1410E7490(&guid, pos, radius, 0.0f, 0.0f, spellId, spellVisualId, extra, 0, 0.0f, 0.0f, 0);
    if (!fx) {
        return;
    }
    self->visuals[freeIdx] = fx;
    if ((*reinterpret_cast<uint32_t*>(self->flagsPtr + 0x14) >> 1) & 1) {
        int32_t mask = static_cast<int32_t>(sub_14020B5A0());
        DynObjGuid casterGuid = self->desc->caster;
        uint8_t* caster = static_cast<uint8_t*>(sub_141485300(reinterpret_cast<const uint8_t*>(&casterGuid), mask, g_dynObjFile_1427C74B0, 0x118));
        void* scaleSrc = caster ? (caster + 0x40) : (self->fallback + 0x40);
        sub_1410E77B0(fx, sub_141295F00(scaleSrc));
        sub_1410E7790(fx, g_dynObjCb_141339A40, self);
        sub_1410E7830(fx, 0.0f, self->desc->radius);
    }
}
