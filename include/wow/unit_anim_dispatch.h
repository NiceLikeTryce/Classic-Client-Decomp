#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct UnitAnimEvent {
    u32 animId;
    u32 spellVisualId;
    u32 eventFourCC;
    u32 dataId;
    u8 transformData[12];
    u32 flags28;
    i32 animState;
    u32 pad_24;
    u64 extraData;
};
static_assert(offsetof(UnitAnimEvent, eventFourCC) == 8, "UnitAnimEvent::eventFourCC offset");
static_assert(offsetof(UnitAnimEvent, transformData) == 16, "UnitAnimEvent::transformData offset");
static_assert(offsetof(UnitAnimEvent, flags28) == 28, "UnitAnimEvent::flags28 offset");
static_assert(offsetof(UnitAnimEvent, animState) == 32, "UnitAnimEvent::animState offset");
static_assert(offsetof(UnitAnimEvent, extraData) == 40, "UnitAnimEvent::extraData offset");

struct UnitAnimStateBlock {
    u8 pad_00[0x14];
    u32 stateFlags;
};
static_assert(offsetof(UnitAnimStateBlock, stateFlags) == 20, "UnitAnimStateBlock::stateFlags offset");

struct UnitVisualOwner {
    u8 pad_00[0x1B8];
    void* animStateCtrl;
};
static_assert(offsetof(UnitVisualOwner, animStateCtrl) == 440, "UnitVisualOwner::animStateCtrl offset");

struct UnitAnimObject {
    u8 pad_00[0x08];
    UnitVisualOwner* visualOwner;
    UnitAnimStateBlock* stateBlock;
    u8 pad_18[0x08];
    u8 unitCategory;
    u8 pad_21[0x1B07];
    u8 unitFlags6952;
    u8 pad_1B29[0xCCE7];
    void* soundComponent;
};
static_assert(offsetof(UnitAnimObject, visualOwner) == 8, "UnitAnimObject::visualOwner offset");
static_assert(offsetof(UnitAnimObject, stateBlock) == 16, "UnitAnimObject::stateBlock offset");
static_assert(offsetof(UnitAnimObject, unitCategory) == 32, "UnitAnimObject::unitCategory offset");
static_assert(offsetof(UnitAnimObject, unitFlags6952) == 6952, "UnitAnimObject::unitFlags6952 offset");
static_assert(offsetof(UnitAnimObject, soundComponent) == 59408, "UnitAnimObject::soundComponent offset");

struct ObjDisplayVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(ObjDisplayVec3) == 12, "ObjDisplayVec3 must be 12 bytes");

struct ObjDisplayVisualReq {
    u32 effectId;
    u32 kitId;
    u32 subId;
    u8 pad_0C[0x64];
    u8 targetGuid[16];
    u8 pad_80[0x10];
    u32 param144;
    u8 pad_94[0x10];
    u32 param164;
    u32 param168;
    u8 pad_AC[0x74];
    u32 param288;
};
static_assert(offsetof(ObjDisplayVisualReq, targetGuid) == 112, "ObjDisplayVisualReq::targetGuid offset");
static_assert(offsetof(ObjDisplayVisualReq, param144) == 144, "ObjDisplayVisualReq::param144 offset");
static_assert(offsetof(ObjDisplayVisualReq, param164) == 164, "ObjDisplayVisualReq::param164 offset");
static_assert(offsetof(ObjDisplayVisualReq, param288) == 288, "ObjDisplayVisualReq::param288 offset");

struct ObjDisplayVtable {
    void* pad_00[18];
    u8(__fastcall* ResolveAttachment)(void* self, const ObjDisplayVisualReq* req, u64* outGuidVec, void* outAttach);
    void* pad_98[5];
    void(__fastcall* CommitAttachment)(void* self, const ObjDisplayVisualReq* req, void* attach);
};
static_assert(offsetof(ObjDisplayVtable, ResolveAttachment) == 144, "ObjDisplayVtable::ResolveAttachment offset");
static_assert(offsetof(ObjDisplayVtable, CommitAttachment) == 192, "ObjDisplayVtable::CommitAttachment offset");

struct ObjDisplayHost {
    ObjDisplayVtable* vtbl;
    u8 ownerGuid[16];
};
static_assert(offsetof(ObjDisplayHost, ownerGuid) == 8, "ObjDisplayHost::ownerGuid offset");

int64_t __fastcall HandleUnitAnimEventFourCC(UnitAnimObject* unit, const UnitAnimEvent* evt);
int64_t __fastcall CreateObjectDisplaySpellVisual(ObjDisplayHost* display, u32 visualEffectId, const ObjDisplayVisualReq* req);

}  // namespace wow
