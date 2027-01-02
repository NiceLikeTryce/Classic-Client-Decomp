// 0x1414dbb10 (468B) - unit_init_render_effect_node  [real=0x1414dbb10]
// Matches 0x1414dbb10: reads DB flags/dims for a visual effect record, initializes arrays and bitflags, optionally creates a runtime resource, and binds callbacks.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitResourceObj {
    void** vtbl;
};

struct UnitEffectNode {
    uint8_t paramA;
    uint8_t paramB;
    uint8_t paramC;
    uint8_t paramD;
    uint32_t effectId;
    uint8_t pad08[0x18];
    uint8_t slot20[0x48];
    uint32_t arrayCount;
    uint32_t pad6C;
    int32_t* arrayData;
    uint8_t pad78[0x08];
    uint8_t slot80[0x88];
    uint32_t flags;
    uint8_t pad10C[0x18];
    uint32_t scaleFixed;
    uint8_t pad128[0x20];
    UnitResourceObj* resource;
};
static_assert(offsetof(UnitEffectNode, effectId) == 0x04, "effectId offset");
static_assert(offsetof(UnitEffectNode, slot20) == 0x20, "slot20 offset");
static_assert(offsetof(UnitEffectNode, arrayCount) == 0x68, "arrayCount offset");
static_assert(offsetof(UnitEffectNode, arrayData) == 0x70, "arrayData offset");
static_assert(offsetof(UnitEffectNode, slot80) == 0x80, "slot80 offset");
static_assert(offsetof(UnitEffectNode, flags) == 0x108, "flags offset");
static_assert(offsetof(UnitEffectNode, scaleFixed) == 0x124, "scaleFixed offset");
static_assert(offsetof(UnitEffectNode, resource) == 0x148, "resource offset");

using UnitAllocResourceFn = UnitResourceObj* (*)(void* factoryCtx, uint32_t size);

} // namespace

extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
extern "C" uint8_t sub_1414D4A30(void* rec);
extern "C" uint8_t sub_1414D4840(void* rec);
extern "C" uint8_t sub_1414D4650(void* rec);
extern "C" uint8_t sub_1414D4460(void* rec);
extern "C" int32_t sub_1410E0D30(void* rec, uint32_t index);
extern "C" void sub_1414DFBC0(void* slot, uint32_t count);
extern "C" void sub_141252CCC(void* arr, uint32_t newCount, const char* rttiTag, uint64_t reserved);
extern "C" void sub_1414DF760(void* slot, uint32_t count);
extern "C" void sub_1414DF2E0(UnitEffectNode* node);
extern "C" uint32_t sub_1414D53E0(void* rec);
extern "C" void sub_1414E0EF0(UnitEffectNode* node);
extern "C" void sub_1414DB8D0();
extern "C" void sub_1414E1250();

extern "C" uint8_t g_unit_effect_db[];

extern "C" void unit_init_render_effect_node(
    UnitEffectNode* node,
    void* owner,
    void* factoryCtx,
    UnitAllocResourceFn allocFn,
    uint32_t effectId) {
    node->effectId = effectId;
    uint32_t outIdx = 0;
    void* rec = sub_1408638B0(g_unit_effect_db, effectId, 0u, &outIdx);

    uint8_t a = sub_1414D4A30(rec);
    uint8_t b = sub_1414D4840(rec);
    uint8_t c = sub_1414D4650(rec);
    uint8_t d = sub_1414D4460(rec);

    node->paramD = d;
    node->paramC = c;
    node->paramB = b;
    node->paramA = a;
    node->flags &= 0xFFFFFFCFu;
    node->scaleFixed = 0x10000u;

    if (sub_1410E0D30(rec, 1u) > 0 && sub_1410E0D30(rec, 2u) > 0) {
        node->flags |= (1u << 11);
    } else {
        node->flags &= ~(1u << 11);
    }

    sub_1414DFBC0(node->slot20, 2u);
    if (node->arrayCount != 2u) {
        sub_141252CCC(&node->arrayCount, 2u, ".?AV?$TSFixedArray@H$07@@", 0);
        node->arrayCount = 2u;
    }

    node->arrayData[0] = 0;
    sub_1414DF760(node->slot80, 1u);
    node->flags |= 0x100u;
    sub_1414DF2E0(node);

    uint32_t resSize = sub_1414D53E0(rec);
    if (allocFn != nullptr && resSize != 0u) {
        UnitResourceObj* res = allocFn(factoryCtx, resSize);
        node->resource = res;
        if (res != nullptr && owner != nullptr) {
            using BindFn = void (*)(UnitResourceObj*, void (*)(), UnitEffectNode*);
            reinterpret_cast<BindFn>(res->vtbl[0])(res, sub_1414DB8D0, node);

            using RegisterFn = void (*)(UnitResourceObj*, void*, uint32_t, void (*)(), UnitEffectNode*, const char*, uint32_t);
            reinterpret_cast<RegisterFn>(node->resource->vtbl[3])(
                node->resource,
                owner,
                14u,
                sub_1414E1250,
                node,
                "D:\\BuildServer\\WoW\\1\\Source\\Unit\\EffectNode.cpp",
                0xF5u);
        }
        sub_1414E0EF0(node);
    }
}
