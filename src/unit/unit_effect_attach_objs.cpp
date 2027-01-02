// 0x14133EB80 (303B) - EffectAttachBetweenObjects
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern int8_t sub_14020B5A0(); // 0x14020B5A0
extern void sub_14024F0A0(void* obj, uint8_t flag); // 0x14024F0A0
extern void sub_1409CCC80(void* src, void* outGuid); // 0x1409CCC80
extern void* w98b_obj_model_141295540(void* obj); // 0x141296140
extern void sub_141297B00(void* obj, void* eff); // 0x141297B00
extern void* sub_141485300(const uint8_t* guid, int32_t typeMask, const char* file, uint32_t line); // 0x141485300
extern char g_effectCFile_1427C7530[]; // 0x1427C7530
}

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct EffectSpellRec {
    uint8_t  pad00[0x08];
    uint32_t attr08;
    uint8_t  pad0C[0xCC];
    uint8_t  flagsD8;
};
static_assert(offsetof(EffectSpellRec, attr08) == 0x08, "attr08");
static_assert(offsetof(EffectSpellRec, flagsD8) == 0xD8, "flagsD8");

struct EffectParent {
    uint8_t         pad00[0x30];
    EffectSpellRec* spellRec;
};
static_assert(offsetof(EffectParent, spellRec) == 0x30, "spellRec");

struct EffectNode {
    EffectParent*   parent;
    Guid128         guidA;
    Guid128         guidB;
    Guid128         extra;
    uint8_t         pad38[0x30];
    uint32_t        flags68;
    uint8_t         pad6C[0x1C];
    EffectSpellRec* ownSpellRec;
    uint8_t         pad90[0x128];
    uint8_t         dirtyNode;
};
static_assert(offsetof(EffectNode, guidA) == 0x08, "guidA");
static_assert(offsetof(EffectNode, guidB) == 0x18, "guidB");
static_assert(offsetof(EffectNode, extra) == 0x28, "extra");
static_assert(offsetof(EffectNode, flags68) == 0x68, "flags68");
static_assert(offsetof(EffectNode, ownSpellRec) == 0x88, "ownSpellRec");
static_assert(offsetof(EffectNode, dirtyNode) == 0x1B8, "dirtyNode");

struct ObjModelVtbl {
    uint8_t pad00[0x18];
    void* (*GetModel)(void* self);
};

struct AttachTarget {
    ObjModelVtbl* vtbl;
    Guid128       guid;
};
static_assert(offsetof(AttachTarget, guid) == 0x08, "guid");

} // namespace

// 0x14133EB80 (303B) - EffectAttachBetweenObjects
extern "C" void EffectAttachBetweenObjects(EffectNode* eff, AttachTarget* dstObj, const Guid128* extra) {
    EffectSpellRec* spellRec = nullptr;
    if (eff->parent) {
        spellRec = eff->parent->spellRec;
    } else if ((eff->flags68 & (1u << 26)) != 0) {
        spellRec = eff->ownSpellRec;
    }
    bool useRaw = (eff->flags68 & (1u << 16)) != 0;
    if (!useRaw && spellRec) {
        useRaw = (spellRec->flagsD8 & 0x10u) != 0 || (spellRec->attr08 & 0x4000000u) != 0;
    }
    if (useRaw) {
        if (!dstObj->vtbl->GetModel(dstObj)) {
            return;
        }
    } else {
        w98b_obj_model_141295540(dstObj);
    }
    eff->flags68 |= 0x200u;
    eff->guidA = dstObj->guid;
    eff->guidB = dstObj->guid;
    eff->extra = *extra;
    eff->ownSpellRec = nullptr;
    if (eff->parent && eff->parent->spellRec) {
        Guid128 srcGuid{};
        sub_1409CCC80(eff->parent->spellRec, &srcGuid);
        if (((srcGuid.hi >> 58) & 0xFF) != 0 &&
            (dstObj->guid.lo != srcGuid.lo || dstObj->guid.hi != srcGuid.hi)) {
            int32_t mask = sub_14020B5A0();
            void* srcObj = sub_141485300(reinterpret_cast<const uint8_t*>(&srcGuid), mask, g_effectCFile_1427C7530, 0x1363);
            if (srcObj) {
                sub_141297B00(srcObj, eff);
                sub_141297B00(dstObj, eff);
                sub_14024F0A0(&eff->dirtyNode, 1);
            }
        }
    }
}
