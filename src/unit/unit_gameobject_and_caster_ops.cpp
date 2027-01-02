#include "wow/unit.h"
#include <cstdint>
#include <intrin.h>

namespace {

using i8 = int8_t;
using i16 = int16_t;
using wow::i32;
using i64 = int64_t;
using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;

struct Guid16 {
    u64 lo;
    u64 hi;
};

struct Vec3 {
    float x;
    float y;
    float z;
};

struct Mat4 {
    float m[16];
};

struct LinkNode10 {
    u8 pad0[0x10];
    void* payload;
};

struct UnitMoveNode {
    u8 pad0[0xE998];
    u8 moveState[8];
};

struct UnitTypeRec {
    u8 pad0[0x20];
    u8 typeId;
};

struct UnitOwner23C {
    u8 pad0[0x23C];
    u32 targetFlag;
};

struct UnitWithOwner {
    u8 pad0[0x8];
    UnitOwner23C* owner;
    u8 pad10[0x10];
    u8 typeId;
};

struct SlotTripletObj {
    u8 pad0[0x118];
    void* slots[3];
};

struct VtableIterNode {
    void** vtable;
};

struct EmitterObj {
    u8 pad0[0x90];
    u8 flags;
};

struct GuidHashOut {
    u8 pad0[0x50];
    u32 hash;
    u32 pad54;
    Guid16 guid;
};

struct DispatchChild {
    void** vtable;
    u8 pad8[0x10];
    DispatchChild* next;
};

struct DispatchHolder {
    u8 pad0[0x10];
    void (*overrideFn)(void*, void*);
    u8 pad18[0x18];
    DispatchChild* head;
};

struct ActiveTargetState {
    u8 pad0[0xC];
    u32 flags;
    u8 pad10[0x30];
    void* primary;
    u8 pad48[0x8];
    void* secondary;
    void* fallback;
    u8 pad60[0x60];
    struct Inner {
        u8 pad0[0x30];
        void* value;
    }* inner;
};

struct SpellUnitObj {
    void** vtable;
    u8 pad8[0x190];
    struct Desc {
        u8 pad0[0x58];
        u32 flags;
    }* desc;
};

struct TreeFlagNode {
    u8 pad0[0x40];
    u32 flag;
    u8 pad44[0x6C];
    u32 childCount;
    u32 padB4;
    TreeFlagNode* children[1];
};

struct GoModelObj {
    void** vtable;
    u8 pad8[0x178];
    struct Desc {
        u8 pad0[0x24];
        u32 flags;
        u8 pad28[0x18];
        u8 stateByte;
        i8 kindByte;
        u8 pad42[0xA];
        u32 animId;
    }* desc;
    u8 pad188[0x2E8];
    void* model;
    u8 pad478[0x64];
    i32 curState;
    u32 pendingAnim;
};

struct GoMsgObj {
    u8 pad0[0x20];
    Guid16 guid;
    u8 pad30[0xC];
    u8 triggerFlag;
};

struct NetFlagsPair {
    u8 pad0[0x10];
    u16 mode;
    u8 pad12[0xC];
    u8 tagA;
    u8 tagB;
    u8 pad20[0x10];
    u32 bits;
};

struct RandomRangeObj {
    u8 pad0[0x8];
    void* rng;
    float rangeScale;
    u8 pad14[0x4];
    float speedMul;
    float speedRand;
    u8 pad20[0x4];
    float baseBias;
    u8 pad28[0x14];
    float factor;
    u8 pad40[0x8];
    float finalScale;
};

struct IntrusiveListHost {
    u8 pad0[0x28];
    i32 linkOffset;
    u8 pad2C[0xC];
    u64 headRaw;
    u8 pad40[0x14];
    u8 dirtyFlag;
};

struct ListItemFlag {
    u8 pad0[0x40];
    u8 flag40;
    u8 pad41[0x1D];
    u8 flag5E;
};

struct ActiveUnitModel {
    u8 pad0[0x188];
    struct Desc {
        u8 pad0[0x130];
        u32 lowVal;
        u32 highVal;
        u8 pad138[0x4];
        u32 ownerKey;
        u8 pad140[0x48];
        u32 auraId;
        u8 pad18C[0x4];
        u32 auraCap;
    }* desc;
};

struct AnglePairOut {
    u8 pad0[0x8];
    float wrapped;
    float sinVal;
    float cosVal;
};

struct CallbackBox {
    u8 pad0[0x8];
    void* obj;
};

struct ArraySlot128 {
    u8 data[0x40];
};

struct FixedResetObj {
    u8 pad0[0x20];
    ArraySlot128 slots[0x80];
};

struct EmitterTarget {
    u8 pad0[0xE8];
    void* handle;
};

struct ObjectSubHandleHost {
    u8 pad0[0x20];
    void* aux;
    u8 pad28[0x1B0];
    void* subHandle;
    u8 pad1E0[0xF8];
    struct Holder {
        u8 pad0[0x70];
        void* refPtr;
    }* holder;
};

struct GoStateMsg {
    u8 pad0[0x8];
    GoModelObj* go;
    u8 pad10[0x8];
    u32 timerId;
    u8 pad1C[0x2C];
    u32 stateFlag;
};

struct TimedSpellObj {
    u8 pad0[0x68];
    u8 stateFlags;
    u8 pad69[0x3];
    u8 extraFlags;
    u8 pad6D[0x1F];
    i32 earlyTime;
    u8 pad90[0xD4];
    i32 endTimeA;
    u8 pad168[0x10];
    i32 endTimeB;
};

struct UnitAuraCheck {
    u8 pad0[0x8];
    void* owner;
    u8 pad10[0x8];
    struct Desc {
        u8 pad0[0x188];
        u32 auraId;
        u8 pad18C[0x4];
        u32 auraCap;
    }* desc;
    u8 pad20[0x18FC];
    u32 flags;
};

struct UnitCasterObj {
    u8 pad0[0xE818];
    void* castOverride;
    void* spellCtx;
};

struct ScriptActorObj {
    u8 pad0[0x10];
    Guid16 guid;
    u8 pad20[0x50];
    void* targetPtr;
};

struct ModelTransformObj {
    u8 pad0[0x30];
    void* child;
    u8 pad38[0x1C];
    float lastVal;
    float baseVal;
    u32 timerVal;
};

struct UnitAuraTarget {
    void* payload;
    u8 pad8[0x10];
    u32 flags;
};

struct UnitLinkEntry {
    u8 pad0[0x20];
    void* inner;
    u8 pad28[0x48];
    struct State {
        u8 pad0[0x8];
        u8 flags;
    }* state;
};

struct UnitListRefHost {
    u8 pad0[0x8];
    u64 count;
    i64 cap;
};

struct UnitListRec {
    u8 pad0[0x4];
    u8 flag4;
    u8 pad5[0xB];
    u8 flag10;
    u8 pad11[0x8];
    u8 flag19;
    u8 pad1A[0xE];
};

struct UnitModelData {
    u8 pad0[0x1990];
    void* effectHandle;
    u8 pad1998[0x38];
    void* altHandle;
    u8 pad19D8[0x170];
    u64 linkRaw;
};

struct UnitRefFlags {
    u8 pad0[0x8];
    u32 flags;
    u8 padC[0x39C];
    struct Inner {
        u8 pad0[0x38];
        void* target;
    }* inner;
};

struct UnitSlotRec {
    u8 pad0[0x8];
    u8 flags;
};

struct UnitSelectionBox {
    struct Data {
        float scale;
        u32 timer;
        u8 flags;
    }* data;
};

struct UnitColorVec {
    u8 pad0[0x148];
    float value;
};

struct UnitMsgPos {
    u8 pad0[0x18];
    u32 msgId;
    u8 pad1C[0x4];
    Guid16 guid;
    u32 flag;
    float pos[3];
    float yaw;
    float pitch;
};

struct UnitMsgTarget {
    u8 pad0[0x18];
    u32 id;
    u8 pad1C[0x4];
    Guid16 guid;
    u32 valA;
    u32 valB;
    u8 pad38[0x8];
    u32 extra;
};

struct UnitMsgGo {
    u8 pad0[0x20];
    Guid16 guid;
    u32 valA;
    u32 valB;
    u32 valC;
};

struct UnitScriptObj {
    u8 pad0[0x18];
    void* scriptRef;
    i32 refId;
};

struct UnitPosHost {
    u8 pad0[0x40];
    void* child;
    u8 pad48[0xB0];
    u32 disabled;
};

struct UnitObjWithRef {
    u8 pad0[0x8];
    void* sub;
    u8 pad10[0x10];
    void* target;
    u8 pad28[0x158];
    u32 val;
};

struct UnitSlotOwner {
    u8 pad0[0xF0];
    void* slots[1];
};

struct UnitSlotAlt {
    u8 pad0[0x118];
    void* slots[1];
};

struct UnitSlotSmall {
    u8 pad0[0x38];
    void* slots[1];
};

struct UnitPacketHdr {
    u8 pad0[0x10];
    u32 partA;
    u32 partB;
    u32 partC;
    u8 pad1C[0xA];
    u16 tag;
    u8 pad28[0x14];
    u32 partD;
    u8 pad40[0x10];
    u16 magic;
    u16 codeA;
    u16 codeB;
    u16 pad56;
    u16 extra;
};

struct UnitObjState {
    u8 pad0[0x444];
    u32 active;
    u8 pad448[0x10];
    struct Info {
        u8 pad0[0x5C];
        u8 flags;
    }* info;
};

struct UnitScriptData {
    void** vtable;
    u8 pad8[0x8];
    struct Owner {
        u8 pad0[0x10];
        void* slotA;
        void* slotB;
    }* owner;
};

struct UnitNodeWithGuid {
    u8 pad0[0x8];
    u32 tag;
    u8 padC[0x4];
    Guid16 guid;
    u8 pad20[0x18];
    u32 key;
    u8 pad3C[0x1C4];
    UnitNodeWithGuid* next;
};

struct UnitItemTimer {
    u8 pad0[0x8];
    void* ctx;
    u32 idA;
    u32 idB;
    i32 index;
};

struct UnitEmitterState {
    void* base;
    u8 pad8[0x10];
    u32 idx;
    u8 pad1C[0x14];
    u32 flags;
    u8 pad34[0x4];
    u8 flag38;
    u8 pad39[0x3];
    u64 ext;
    u8 flag44;
};

struct UnitAnimObj {
    u8 pad0[0x20];
    u8 typeId;
    u8 pad21[0x277];
    void* owner;
};

struct UnitBuffNode {
    u8 pad0[0x18];
    u32 id;
    i32 refId;
    u8 flag20;
    u8 flag21;
    u8 pad22[0x182];
    void* owner;
};

struct UnitEquipCheck {
    u8 pad0[0x18];
    Guid16 guid;
    u8 pad28[0x8];
    u32 val;
};

struct UnitScriptTarget {
    u8 pad0[0x20];
    u32 flag;
};

struct UnitActorSlot {
    u8 pad0[0x8];
    void* owner;
    u8 pad10[0x1A8];
    void* handle;
};

struct UnitRecPayload {
    u8 pad0[0x4];
    void* payload;
};

struct UnitHashSlot {
    u8 pad0[0x8];
    void* ptr;
    u8 pad10[0x20];
};

struct UnitEventArg {
    void* ptr;
};

struct UnitNamePair {
    void* a;
    void* b;
};

struct UnitTimerCtx {
    u8 pad0[0x1C];
    u8 flag1C;
    u8 flag1D;
    u8 pad1E[0x2];
    Guid16 guid;
    void* handle;
    u32 token;
};

struct UnitSoundObj {
    u8 pad0[0x10];
    void* handle;
    u32 soundId;
    u32 pad1C;
    u32 flags;
};

struct UnitLinkPair {
    u8 pad0[0x18];
    u32 id;
    u8 pad1C[0xC];
    UnitLinkPair* next;
};

struct UnitListNodeRaw {
    u8 pad0[0x10];
    void* payload;
};

struct UnitChildNode {
    u8 pad0[0x8];
    void* next;
    void* payload;
};

struct UnitOwnerNode {
    u8 pad0[0x8];
    void* next;
    void* item;
};

struct UnitKeySlot {
    u32 key;
    u16 sub;
};

struct UnitVec3Ptr {
    float x;
    float y;
    float z;
};

struct UnitGuidArr {
    u8 pad0[0x8];
    void* owner;
    u8 pad10[0x8];
    void* arrayPtr;
};

struct UnitActiveBuff {
    u8 pad0[0x8];
    struct Desc {
        u8 pad0[0x14C];
        u32 flags;
    }* desc;
    u8 pad10[0x8];
    u32 soundId;
};

struct UnitModelRef {
    u8 pad0[0x10];
    Guid16 guid;
    u8 pad20[0x178];
    void* target;
};

struct UnitScaleObj {
    u8 pad0[0x18];
    u32 val;
    u8 pad1C[0x1E4];
    void* model;
};

struct UnitStateFlags {
    u8 pad0[0xB0];
    u32 flags;
};

struct UnitScriptHost {
    u8 pad0[0x40];
    void* child;
    u8 pad48[0x18];
    u8 flag60;
};

struct UnitObjHolder {
    u8 pad0[0x18];
    void* refA;
    u8 pad20[0x10];
    void* refB;
};

struct UnitMeshObj {
    u8 pad0[0x10];
    struct Node {
        u8 pad0[0x8];
        void* next;
    }* items;
    u8 pad18[0x8];
    void* target;
};

struct UnitCvarState {
    u8 pad0[0x50];
    void* owned;
    u8 pad58[0x8];
    u8 key[0x10];
};

struct UnitBitHost {
    u8 pad0[0x2F8];
    void* handler;
};

struct UnitActionTarget {
    u8 pad0[0x9C];
    u32 animId;
};

struct UnitEventPayload {
    u8 pad0[0x10];
    Guid16 guid;
    u8 pad20[0x10];
    u32 valA;
    u32 valB;
    u32 valC;
};

struct UnitDataSlot {
    u8 pad0[0x10];
    Guid16 guid;
};

struct UnitDataHdr {
    u8 pad0[0x4];
    u32 id;
    u8 pad8[0xB8];
    float weight;
};

struct UnitPoolRef {
    u8 pad0[0x1A0];
    u16 stateWord;
};

struct UnitMeshPtr {
    u8 pad0[0x20];
    void* dataA;
    u8 pad28[0x8];
    void* dataB;
};

struct UnitEventSlot {
    u8 pad0[0x20];
    u32 eventId;
    u8 pad24[0x4];
    u32 extra;
};

struct UnitAnimHolder {
    u8 pad0[0x40];
    void* ptrA;
    u8 pad48[0x10];
    u8 flag58;
};

struct UnitRefCounted {
    u8 pad0[0x20];
    u32 flags;
    u8 pad24[0x170];
    void* sub;
};

struct UnitDtorObj {
    void** vtable;
    u8 pad8[0x10];
    void* target;
};

struct UnitLinkHeader {
    u8 pad0[0x8];
    u8 data[0x30];
};

struct UnitScriptList {
    u8 pad0[0x8];
    void* cur;
    void* head;
};

struct UnitListWrapper {
    u8 pad0[0x10];
    void* listPtr;
};

struct UnitFlagPtr {
    u8 pad0[0x150];
    u64 slotRaw;
};

struct UnitRenderNode {
    u8 pad0[0x18];
    void* child;
};

struct UnitMatObj {
    u8 pad0[0x4];
    u16 idxA;
    u16 idxB;
    u8 pad8[0x8];
    u8* baseA;
    u8* baseB;
};

struct UnitAuraNode {
    u8 pad0[0x1968];
    u32 flags;
    u8 pad196C[0xBC];
    u32 count;
};

struct UnitCastItem {
    u8 pad0[0xE8C8];
    u32 expireTime;
};

struct UnitMatrixBuf {
    u8 pad0[0x1E8];
    u8 matrix[0x40];
};

struct UnitListIter {
    u8 pad0[0x8];
    u8* cur;
    void** list;
    u8 pad18[0x10];
    i32 count;
};

struct UnitObjFlags {
    u8 pad0[0x8];
    void* owner;
    u8 pad10[0x18];
    u8 flags;
};

struct UnitModelState {
    void** vtable;
    u8 pad8[0x20];
    void* target;
};

struct UnitActionObj {
    u8 pad0[0x20];
    void* parent;
    u8 pad28[0x1D8];
    void* model;
};

struct UnitObjSmall {
    u8 pad0[0x18];
    void* target;
};

struct UnitItemLink {
    u8 pad0[0x8];
    void* owner;
    u8 pad10[0x4];
    u32 id;
    u32 count;
};

struct UnitPoolNode {
    u8 pad0[0x18];
    u8 flag18;
    u8 pad19[0x4F];
    float value;
};

struct UnitEventRef {
    u8 pad0[0x8];
    u8* owner;
    u8 pad10[0x18];
    u32 count;
};

struct UnitDataHolder {
    u8 pad0[0x8];
    void* ptr;
};

struct UnitNameBuf {
    u8 pad0[0x18];
    u32 valA;
    u8 pad1C[0x14];
    u32 valB;
    u8 pad34[0x4];
    u32 valC;
};

struct UnitAuraTimer {
    u8 pad0[0x20];
    u8 enabled;
    u8 active;
    u8 pad22[0xE];
    u32 flags;
};

struct UnitActionCtx {
    u8 pad0[0x20];
    void* a;
    void* b;
};

struct UnitPoseHost {
    u8 pad0[0x1968];
    u32 flags;
};

struct UnitTargetData {
    u8 pad0[0x8];
    void* owner;
    u8 pad10[0x8];
    void* data;
    u8 pad20[0x168];
    struct Desc {
        u8 pad0[0x188];
        u32 value;
    }* desc;
};

struct UnitGoDesc {
    u8 pad0[0x180];
    struct Desc {
        u8 pad0[0x20];
        u32 id;
    }* desc;
};

struct UnitSpellObj {
    u8 pad0[0x10];
    Guid16 guid;
    u8 pad20[0x60];
    void* target;
};

struct UnitEffectCtx {
    u8 pad0[0xE0];
    void* owner;
    void* sub;
};

struct UnitStateVec {
    u8 pad0[0x10];
    void* ptrA;
    u8 pad18[0x8];
    u32 flags;
};

struct UnitNodeRef {
    u8 pad0[0x10];
    void* ref;
    u8 pad18[0x10];
    u8 buf[0x40];
};

struct UnitModelBox {
    void** vtable;
    u8 pad8[0x10];
    void* target;
};

struct UnitItemCount {
    u8 pad0[0x18];
    u32 active;
    u32 id;
    u8 pad20[0x8];
    u32 count;
};

struct UnitObjWithVtbl {
    void** vtable;
    u8 pad8[0x190];
    u32 flags;
};

struct UnitActionHost {
    u8 pad0[0xE0];
    void* target;
    void* parent;
};

struct UnitCvarHost {
    u8 pad0[0x190];
    u8 data[0x10];
};

struct UnitWorldObj {
    u8 pad0[0x14];
    u32 id;
    u8 pad18[0x10];
    void* owner;
};

struct UnitBuffState {
    u8 pad0[0x44];
    u8 active;
    u8 pad45[0x3];
    u8 enabled;
};

struct UnitPoolItem {
    u8 pad0[0x18];
    u32 id;
    u32 pad1C;
    u8 pad20[0x1E0];
    void* next;
};

struct UnitCastTarget {
    u8 pad0[0x18];
    u32 flag;
    u8 pad1C[0x4];
    Guid16 guid;
};

struct UnitAuraState {
    u8 pad0[0x8];
    void* owner;
    u8 pad10[0x28];
    u32 flags;
};

struct UnitSoundState {
    u8 pad0[0xD8];
    void* sound;
    void* parent;
};

struct UnitBitsetObj {
    u8 pad0[0x18];
    u32 flags;
    u8 pad1C[0x4];
    u8 mode;
    u8 active;
};

struct UnitObjWithVtable200 {
    void** vtable;
    u8 pad8[0x1F8];
    void* model;
};

struct UnitActorNode {
    u8 pad0[0x18];
    void* actor;
    u8 pad20[0x50];
    void (*callback)(void*, void*);
    void* userData;
};

struct UnitObjOffset190 {
    u8 pad0[0x190];
    u8 data[8];
};

struct UnitRefPair {
    void* ptrA;
    void* ptrB;
    u8 pad10[0x8];
    u32 flag;
};

struct UnitScriptWatcher {
    u8 pad0[0x18];
    void* target;
};

} // namespace

extern "C" {
extern char g_va_1427BD3C0; // 0x1427BD3C0
extern char g_va_1427C46D0; // 0x1427C46D0
extern char g_va_1427CA740; // 0x1427CA740
extern char g_va_1427D47B0; // 0x1427D47B0
extern char g_va_1427C3170; // 0x1427C3170
extern char g_va_1427C62D0; // 0x1427C62D0
extern char g_va_1427D7630; // 0x1427D7630
extern char g_va_1427D56D0; // 0x1427D56D0
extern char g_va_1427D5FE0; // 0x1427D5FE0
extern char g_va_1427D5FB0; // 0x1427D5FB0
extern char g_va_1427D6100; // 0x1427D6100
extern char g_va_1427D4608; // 0x1427D4608
extern char g_va_1427D45F0; // 0x1427D45F0
extern char g_va_1427D45D8; // 0x1427D45D8
extern char g_va_1427CDBF8; // 0x1427CDBF8
extern char g_va_1427CA230; // 0x1427CA230
extern char g_va_1427D7398; // 0x1427D7398
extern char g_va_14277A5E8; // 0x14277A5E8
extern char g_va_1427D5320; // 0x1427D5320
extern char g_va_1427D7378; // 0x1427D7378
extern char g_va_1427C30C8; // 0x1427C30C8
extern char g_va_1427C30D0; // 0x1427C30D0
extern char g_va_1427C30F0; // 0x1427C30F0
extern char g_va_1425E4858; // 0x1425E4858
extern char g_va_1425E4A54; // 0x1425E4A54
extern char g_va_1425E96C0; // 0x1425E96C0
extern char g_va_1425EB8C0; // 0x1425EB8C0
extern char g_va_1425E6D80; // 0x1425E6D80
extern char g_va_1427B6D7C; // 0x1427B6D7C
extern char g_va_14276E440; // 0x14276E440
extern char g_va_1427BAC40; // 0x1427BAC40
extern char g_va_142B8C254; // 0x142B8C254
extern char g_va_142B8C258; // 0x142B8C258
extern char g_va_142F42010; // 0x142F42010
extern char g_va_142F88330; // 0x142F88330
extern char g_va_142BA7250; // 0x142BA7250
extern char g_va_142BA7EB8; // 0x142BA7EB8
extern char g_va_142BA7EC8; // 0x142BA7EC8
extern char g_va_142F9007C; // 0x142F9007C
extern char g_va_142FD2F50; // 0x142FD2F50
extern char g_va_142FD2F58; // 0x142FD2F58
extern char g_va_142FD2F28; // 0x142FD2F28
extern char g_va_142FD3020; // 0x142FD3020
extern char g_va_142FD36A8; // 0x142FD36A8
extern char g_va_142F8FE48; // 0x142F8FE48
extern char g_va_142F8FE70; // 0x142F8FE70
extern char g_va_142F8FEA0; // 0x142F8FEA0
extern char g_va_142F8FEA8; // 0x142F8FEA8
extern char g_va_142F8FEB0; // 0x142F8FEB0
extern char g_va_142F8FEB8; // 0x142F8FEB8
extern char g_va_142F8F940; // 0x142F8F940
extern char g_va_142BABAB8; // 0x142BABAB8
extern char g_va_142BABAC0; // 0x142BABAC0
extern char g_va_142BABAC8; // 0x142BABAC8
extern char g_va_142BABAD8; // 0x142BABAD8
extern char g_va_142BABAF4; // 0x142BABAF4
extern char g_va_142BABEA0; // 0x142BABEA0
extern char g_va_142BAC1B8; // 0x142BAC1B8
extern char g_va_142BAC6D0; // 0x142BAC6D0
extern char g_va_142BAC700; // 0x142BAC700
extern char g_va_142C24B00; // 0x142C24B00
extern char g_va_142C28058; // 0x142C28058
extern char g_va_142C2B178; // 0x142C2B178
extern char g_va_142C2B1D0; // 0x142C2B1D0
extern char g_va_142BE6DB8; // 0x142BE6DB8
extern char g_va_142CCBC60; // 0x142CCBC60
extern char g_va_142CD0D70; // 0x142CD0D70
extern char g_va_142CD3620; // 0x142CD3620
extern char g_va_142CD3BF0; // 0x142CD3BF0
extern char g_va_142CE2470; // 0x142CE2470
extern char g_va_142CFC840; // 0x142CFC840
extern char g_va_142D16920; // 0x142D16920
extern char g_va_14311C9F0; // 0x14311C9F0
extern char g_va_14316B178; // 0x14316B178
extern char g_va_14316B1D0; // 0x14316B1D0
extern char g_va_14316B250; // 0x14316B250
extern char g_va_14316B280; // 0x14316B280
extern char g_va_14316B2C8; // 0x14316B2C8
extern char g_va_14316B4B8; // 0x14316B4B8
extern char g_va_14316B630; // 0x14316B630
extern char g_va_14316B820; // 0x14316B820
extern char g_va_14316B860; // 0x14316B860
extern char g_va_14316B890; // 0x14316B890
extern char g_va_14316BC98; // 0x14316BC98
extern char g_va_14316C270; // 0x14316C270
extern char g_va_14316D55C; // 0x14316D55C
extern char g_va_14316D55D; // 0x14316D55D
extern char g_va_14316D58C; // 0x14316D58C
extern char g_va_14316D590; // 0x14316D590
extern char g_va_14316D870; // 0x14316D870
extern char g_va_1427D93E0; // 0x1427D93E0
extern char g_va_1427D95A0; // 0x1427D95A0
extern char g_va_1427D7631; // 0x1427D7631
extern char g_va_1427D77E0; // 0x1427D77E0
extern char g_va_1427D5998; // 0x1427D5998
extern char g_va_1427D59B8; // 0x1427D59B8
extern char g_va_1427D4840; // 0x1427D4840
extern char g_va_1427D72F0; // 0x1427D72F0
extern char g_va_1426E8850; // 0x1426E8850
extern char g_va_1425E2700; // 0x1425E2700
extern char g_va_142FA5E80; // 0x142FA5E80
extern char g_va_142FA5EA8; // 0x142FA5EA8
extern char g_va_1412B4550; // 0x1412B4550
extern char g_va_1413098B0; // 0x1413098B0
extern char g_va_14129ED90; // 0x14129ED90
extern char g_va_1413CEFC0; // 0x1413CEFC0
extern char g_va_141334E60; // 0x141334E60
extern char g_va_141334EA0; // 0x141334EA0
extern char g_va_141334F10; // 0x141334F10
extern char g_va_14129EAF0; // 0x14129EAF0
extern char g_va_14129EC10; // 0x14129EC10
extern char g_va_1414C2740; // 0x1414C2740
extern char g_va_1414C30B0; // 0x1414C30B0
extern char g_va_1414C3FF0; // 0x1414C3FF0
extern char g_va_1414C56A0; // 0x1414C56A0
extern char g_va_1414C58B0; // 0x1414C58B0
extern char g_va_1414D1AF0; // 0x1414D1AF0
extern char g_va_1414D1C80; // 0x1414D1C80
extern char g_va_1414CF3E0; // 0x1414CF3E0
extern char g_va_1414ED760; // 0x1414ED760
extern char g_va_1414EE040; // 0x1414EE040
extern char g_va_1414EDFB0; // 0x1414EDFB0
extern char g_va_1414EDFC0; // 0x1414EDFC0
extern char g_va_1414EF590; // 0x1414EF590
extern char g_va_1414EF680; // 0x1414EF680
extern char g_va_1414FE050; // 0x1414FE050
extern char g_va_1414FE3E0; // 0x1414FE3E0
extern char g_va_1414FEA20; // 0x1414FEA20
extern char g_va_1414991B0; // 0x1414991B0

float sub_14097AB10(); // 0x14097AB10
void* sub_1402133E0(); // 0x1402133E0
void* sub_141A577C0(void* ctx); // 0x141A577C0
void sub_141A575F0(void* mgr, void* moveState, float timeVal, void* pos); // 0x141A575F0
void sub_140A9B6D0(void* buf); // 0x140A9B6D0
void sub_1402BCD10(void* buf); // 0x1402BCD10
void sub_141405200(void* self, i32 flag); // 0x141405200
void sub_1414C5880(void** slot, u8 flag); // 0x1414C5880
void sub_1414E8C70(void* self, void* src); // 0x1414E8C70
void* sub_1402DA9C0(void* node); // 0x1402DA9C0
void sub_1414A1E70(void* self, void* out); // 0x1414A1E70
void sub_14149DF20(void* self, void* out); // 0x14149DF20
void sub_14149E2C0(void* self, void* out); // 0x14149E2C0
float sub_1414A1DB0(const RandomRangeObj* self); // 0x1414A1DB0
void sub_141489CF0(void* self, void* out, u32 hash); // 0x141489CF0
void sub_1401FE520(const Guid16* guid); // 0x1401FE520
void sub_1414A84C0(void* buf); // 0x1414A84C0
i32 sub_1414A9DD0(void* buf, void* owner, u32 id); // 0x1414A9DD0
void* sub_1414A24A0(); // 0x1414A24A0
void sub_1414A3130(void* obj, void* desc); // 0x1414A3130
void sub_1414A85F0(void* buf); // 0x1414A85F0
void* sub_1408A9D80(void* obj, u32 mask); // 0x1408A9D80
void* sub_14147E230(void* pool, void* arg, u32 flags, i32 line, void* p1, void* p2, void* p3); // 0x14147E230
void* sub_1423759E0(); // 0x1423759E0
bool sub_142375980(void* obj, i32 a, i32 b); // 0x142375980
void* sub_141484770(const Guid16* guid, i32 typeMask, const char* file, i32 line); // 0x141484770
void sub_141501090(i32 flag); // 0x141501090
void sub_1415006F0(i32 flag); // 0x1415006F0
void sub_1405C1BC0(void* cb); // 0x1405C1BC0
void sub_1405C1DF0(void* cb); // 0x1405C1DF0
void sub_1403E8430(void* cb, i32 z); // 0x1403E8430
void sub_1414EE050(void* cb, i32 z); // 0x1414EE050
void sub_1403E8200(void* cb, i32 z); // 0x1403E8200
void sub_1403E8220(void* cb, i32 z); // 0x1403E8220
void sub_1414C30B0(i32 z); // 0x1414C30B0
void sub_1414EAAA0(); // 0x1414EAAA0
u32 sub_140617860(void* rng); // 0x140617860
void sub_1411956F0(void* item); // 0x1411956F0
void sub_1414198F0(void* node, const u32* pVal); // 0x1414198F0
void* sub_141268AF0(); // 0x141268AF0
u32 sub_141244168(void* obj); // 0x141244168
float* sub_142344D00(float angle); // 0x142344D00
void sub_1407E4C60(void* obj); // 0x1407E4C60
void sub_141375C00(void* obj); // 0x141375C00
void sub_1407E4E60(void* obj); // 0x1407E4E60
void* sub_14020B0A0(u64 size, i32 one, const char* file, u32 hash, i32 line, i32 flags); // 0x14020B0A0
void* sub_1414E13E0(void* obj); // 0x1414E13E0
void sub_1404F1740(void* obj); // 0x1404F1740
void sub_1404E0D20(void* obj); // 0x1404E0D20
void* sub_14115AA60(void* a, const void* b, i32 c, u8 d, i32 e); // 0x14115AA60
void* sub_14115A990(void* a, i32 b, i32 c, u8 d, i32 e); // 0x14115A990
void sub_14116BF50(void* h, void* cb, void* ctx); // 0x14116BF50
void sub_1413E3BC0(void* self); // 0x1413E3BC0
void sub_141310C70(void* ptr); // 0x141310C70
void sub_1413376F0(void* ptr); // 0x1413376F0
void sub_1415326A0(u32 id, i32 zero); // 0x1415326A0
void sub_141367F20(void* self, i32 flag); // 0x141367F20
void sub_141365A60(void* self); // 0x141365A60
void sub_141362900(void* self, i32 mode, i32 zero); // 0x141362900
void sub_141A4D9B0(i32* outTime, void* clock); // 0x141A4D9B0
void sub_1411A90F0(void* move); // 0x1411A90F0
void* sub_1411F6DE0(u32 poolId, u32* outTag, i32 zero); // 0x1411F6DE0
void* sub_1414A51F0(void* a, void* b); // 0x1414A51F0
void sub_1413BDAB0(void* self); // 0x1413BDAB0
u32 sub_14097AA80(); // 0x14097AA80
void* sub_141431840(void* self, u32 now); // 0x141431840
void* sub_141BA0AD0(); // 0x141BA0AD0
void sub_14195F9D0(void* obj); // 0x14195F9D0
void sub_141317C30(void* ptr); // 0x141317C30
void sub_14139D480(void* self, i32 zero); // 0x14139D480
void sub_14139FD90(void* self); // 0x14139FD90
void sub_141596170(Mat4* out, float angle); // 0x141596170
void sub_14140C210(void* self, i32 zero); // 0x14140C210
void sub_1413FBF00(void* obj, u8 flag, i32 a, i32 b); // 0x1413FBF00
Guid16* sub_1412A3B60(Guid16* out, void* self); // 0x1412A3B60
u32 sub_141245368(void* self); // 0x141245368
void sub_14129D490(void* owner, const Guid16* guid, u32 val); // 0x14129D490
void sub_1403E78B0(void* obj); // 0x1403E78B0
void sub_14020B190(void* ptr, const char* tag, i32 line, u32 flags); // 0x14020B190
void* sub_142362A20(void* pool, i32 z, const char* tag, i32 line, i32 one); // 0x142362A20
void* sub_1408638B0(void* table, u32 id, i32 z, void* outHandle); // 0x1408638B0
u32 sub_14026AA60(void* rec); // 0x14026AA60
void sub_14131A4E0(void* ptr, i32 z, void* zeroGuid); // 0x14131A4E0
void sub_14131A730(void* ptr, i32 one, i32 z); // 0x14131A730
void sub_141429840(void* slot); // 0x141429840
void* sub_1416B4720(); // 0x1416B4720
bool sub_1409C5670(void* mgr, const Guid16* guid); // 0x1409C5670
void* sub_1414C3C40(); // 0x1414C3C40
void sub_140A14670(Vec3* out, void* src); // 0x140A14670
void sub_1414B6EB0(void* self, i32 mode); // 0x1414B6EB0
void sub_1414B67D0(void* self, i32 mode); // 0x1414B67D0
void sub_1423C7190(void* obj); // 0x1423C7190
void sub_1423C56F0(void* obj); // 0x1423C56F0
void sub_1414AB7B0(void* obj); // 0x1414AB7B0
void sub_14020A260(void* ptr, u64 size); // 0x14020A260
void sub_141436630(void* self); // 0x141436630
Vec3* sub_14118E340(void* child, Vec3* out, Vec3* in); // 0x14118E340
float sub_14118E250(void* child, float val); // 0x14118E250
const char* sub_140962A00(const char* key, i32 len, i32 a, i32 b); // 0x140962A00
u8 sub_1413E9D90(void* self); // 0x1413E9D90
void* sub_141484700(const Guid16* guid, i32 typeMask, const char* file, i32 line); // 0x141484700
void sub_1413E3F10(void* obj, u8 flag, i32 val, u8 one); // 0x1413E3F10
void sub_1412949C0(i32 a, i32 b, void* c, i32 d, i32 e, void* f, void* g, void* h); // 0x1412949C0
i32 sub_14160FE10(i32 flag); // 0x14160FE10
void sub_1402216D0(char* out, const char* fmt, ...); // 0x1402216D0
void sub_141607EB0(const char* msg); // 0x141607EB0
bool sub_1412D6940(void* self); // 0x1412D6940
bool sub_1413BE0C0(void* self); // 0x1413BE0C0
void sub_141392C30(void* obj, i32 neg1, i32 arg, i32 neg1b, i32 z1, float one, i32 one2, i32 z2, u8 z3, u16 z4, i32 z5); // 0x141392C30
void sub_1412A3470(void* self); // 0x1412A3470
void* sub_1404B87E0(void* obj); // 0x1404B87E0
void sub_141A55910(void* obj, u8 flag); // 0x141A55910
void sub_141A56A30(void* obj); // 0x141A56A30
void sub_1411A4C80(void* move, u32 id, u32 val, void* pos, float f1, float f2); // 0x1411A4C80
float sub_1414D55D0(void* rec); // 0x1414D55D0
float sub_1414D57B0(void* rec); // 0x1414D57B0
bool sub_141498950(void* self); // 0x141498950
void* sub_14095DB00(); // 0x14095DB00
void sub_140592820(void* L, i32 tblIdx, i32 refId); // 0x140592820
u32 sub_1413DD470(void* rec); // 0x1413DD470
void sub_141399C50(void* self); // 0x141399C50
void sub_14139A250(void* self); // 0x14139A250
void sub_1414C0C70(void* obj, u8 flag); // 0x1414C0C70
void sub_141294550(void* obj, i32 zero); // 0x141294550
void sub_1412A1020(void* obj); // 0x1412A1020
void sub_1412926A0(void* obj); // 0x1412926A0
bool sub_141337690(void* obj); // 0x141337690
void sub_14129C200(void* obj); // 0x14129C200
void sub_14129C7D0(void* obj); // 0x14129C7D0
void sub_140A19600(void* out, const void* in); // 0x140A19600
u16 sub_1414A2B30(void* self); // 0x1414A2B30
void* sub_14148A8A0(void* mgr, Guid16* guid); // 0x14148A8A0
void sub_1412A5E40(void* obj, i32 one); // 0x1412A5E40
void sub_141A56DA0(void* obj, i32 neg1, i32 z1, i32 neg1b, i32 z2, float one, i32 one2, i32 z3, u8 z4, u16 z5, i32 z6, float one3); // 0x141A56DA0
void sub_1414ECFA0(void* slot); // 0x1414ECFA0
void sub_1414ECF00(void* slot); // 0x1414ECF00
void sub_1403E7BE0(void* cb, i32 z); // 0x1403E7BE0
void sub_1403E7C70(void* cb, i32 z); // 0x1403E7C70
void sub_1414ED6E0(void* cb, i32 z); // 0x1414ED6E0
void sub_1403E58F0(void** slot); // 0x1403E58F0
void* sub_1414EE7E0(void* slot); // 0x1414EE7E0
void sub_1403E7DC0(void* cb, i32 z); // 0x1403E7DC0
void sub_1403E7CF0(void* cb, i32 z); // 0x1403E7CF0
void sub_1414AFB90(void* item, void* arg); // 0x1414AFB90
void sub_141415CD0(void* child, void* arg); // 0x141415CD0
void sub_141334C10(void* obj, u32 val); // 0x141334C10
void sub_1413349A0(void* obj, u32 val); // 0x1413349A0
i32 sub_1414A97D0(void* buf, u32 id); // 0x1414A97D0
void sub_1414C39A0(void* target); // 0x1414C39A0
i32 sub_14135F150(void* a, void* b); // 0x14135F150
void sub_1412780E0(void* self, const Guid16* zero); // 0x1412780E0
void sub_14127EC10(void* self, void* arg, i32 z1, i32 z2, u8 one); // 0x14127EC10
bool sub_141A568E0(void* target); // 0x141A568E0
void sub_141349150(void* item); // 0x141349150
void sub_14027EF90(void* obj); // 0x14027EF90
void sub_1413C3C10(void* obj); // 0x1413C3C10
void sub_1406CEE20(i32 z, const char* fmt, u32 count, double mb); // 0x1406CEE20
bool sub_1403E5650(void* src, void** out); // 0x1403E5650
i32 sub_140529284(const char* str); // 0x140529284
void sub_1406D2840(const char* msg); // 0x1406D2840
void* sub_14020A3F0(u32 size, u32 align, const char* file, i32 line, i32 flags); // 0x14020A3F0
void sub_1403E5770(i32 z, i32 w, i32 h, i32 one, u8 a, u8 b, void* c, const char* name, void* d); // 0x1403E5770
void sub_14131A600(void* handle, u32 idx); // 0x14131A600
void sub_141436710(void* self); // 0x141436710
Guid16* sub_141268770(); // 0x141268770
void sub_142362B20(void* pool, void* obj, i32 z1, i32 z2); // 0x142362B20
void sub_1414AC390(void* self); // 0x1414AC390
void sub_1414A1460(void* self, const void* src); // 0x1414A1460
void sub_14116A350(void* ref, u8 flag); // 0x14116A350
void sub_1413917F0(void* handle); // 0x1413917F0
void sub_141392B20(void* handle); // 0x141392B20
void sub_141398050(void* owner, u32 a, u32 b, u64 c, u64 d, u64 e, u64 f); // 0x141398050
u8* sub_1414A1C50(u8* dst, const u8* src); // 0x1414A1C50
void sub_1405B77C0(void* obj); // 0x1405B77C0
void sub_14070CED0(void* rec, u32 id, u32 sub); // 0x14070CED0
void sub_14070CDA0(void* rec, u32 id, u32 sub); // 0x14070CDA0
void sub_1411A4000(void* move, u32 id, u32 val, void* pos, u32 extra); // 0x1411A4000
void* sub_141277F00(void* self, const Guid16* guid, i32 one, void* out); // 0x141277F00
void sub_14127FC50(void* self, const Guid16* guid); // 0x14127FC50
void sub_141098D90(void* target); // 0x141098D90
void sub_140A13FC0(void* obj); // 0x140A13FC0
i32 sub_1413106A0(void* obj, i32 id, i32 z1, i32 z2, i32* outErr, u64 z3, i32 five, u64 z4); // 0x1413106A0
bool sub_1401FEC20(void* obj); // 0x1401FEC20
void sub_141293450(void* self, u8 idx, u8 val, i32 z); // 0x141293450
void sub_14129D9C0(void* self, u8 idx); // 0x14129D9C0
void sub_1403E2EA0(void* ctx); // 0x1403E2EA0
void sub_141503550(void* ctx, void* a, void* b, void* c, i32 d); // 0x141503550
void sub_1403E2DF0(void* ctx); // 0x1403E2DF0
u8* sub_1403E3590(); // 0x1403E3590
i32 sub_1412A36B0(void* self, u32 idx); // 0x1412A36B0
i32 sub_141563CE0(); // 0x141563CE0
void sub_1415690C0(); // 0x1415690C0
void sub_14147A250(void* self); // 0x14147A250
u8 sub_14020A9A0(void* self); // 0x14020A9A0
i32 sub_1414381F0(void* L, i32 idx, u8* outBool); // 0x1414381F0
bool sub_141296460(void* self); // 0x141296460
void sub_14129CDF0(void* self, u8 flag); // 0x14129CDF0
void sub_1411A5410(void* move, u32 a, u32 b, void* pos); // 0x1411A5410
float sub_14085A9C0(i32 id, float val); // 0x14085A9C0
void sub_141A4FB80(void* obj); // 0x141A4FB80
void sub_14022DE30(void* obj); // 0x14022DE30
void sub_1414A1D40(void* obj); // 0x1414A1D40
Vec3* sub_141411B20(void* self, Vec3* out); // 0x141411B20
Vec3* sub_141411D60(void* self, Vec3* out); // 0x141411D60
void sub_1411926B0(const Vec3* origin, const Vec3* target); // 0x1411926B0
void sub_140A81420(void* buf); // 0x140A81420
void sub_1412E74F0(void* obj); // 0x1412E74F0
void sub_141041C00(const Guid16* guid); // 0x141041C00
void sub_141A56230(void* model, float* out, float* init); // 0x141A56230
void sub_141485210(u8 typeId, u32 id, void* fn, i32 z); // 0x141485210
void sub_1412D7DA0(void* self, u32 id, void* cb, i32* outVal); // 0x1412D7DA0
void sub_141106BE0(u32 id, i32* outCount); // 0x141106BE0
void sub_1412F12E0(void* owner, u32 idA, u32 idB, void* item, u8 one); // 0x1412F12E0
void sub_1408A9E40(void* obj); // 0x1408A9E40
bool sub_14141FD50(void* handler, void* self, u8 a, u8 b, void* c, void* d, void* e); // 0x14141FD50
u16 sub_14133BCF0(void* rec); // 0x14133BCF0
void sub_14118E0D0(void* obj); // 0x14118E0D0
void sub_14142BA50(void* self); // 0x14142BA50
void sub_1414C8910(void* self); // 0x1414C8910
bool sub_1405B7E90(void* self); // 0x1405B7E90
void* sub_1405B7C70(void* self, i32 z, void* tag); // 0x1405B7C70
void* sub_1414ABE50(void* cur); // 0x1414ABE50
void sub_1414AB550(void* slot, void* item); // 0x1414AB550
u8 sub_1402481F0(void* obj); // 0x1402481F0
void sub_1413F2660(void* self, i32 a, i32 b, i32 c); // 0x1413F2660
bool sub_14138CAB0(void* self, void* a, u8 b, u8 c); // 0x14138CAB0
bool sub_1405E2F50(void* obj); // 0x1405E2F50
bool sub_1405E6570(void* obj, i32 a, i32 b); // 0x1405E6570
void sub_141308420(void* base, void* elem, void* arg); // 0x141308420
void sub_1413F1170(void* obj, i32 z); // 0x1413F1170
void* sub_1407EF790(i32 id); // 0x1407EF790
u8 sub_141263350(void* obj); // 0x141263350
void* sub_141396830(void* self, u32 id); // 0x141396830
void sub_1413EB410(void* owner, void* arg); // 0x1413EB410
void sub_1413EFD50(void* owner); // 0x1413EFD50
void sub_1413CE920(void* self, void* cb, void* pair, void* a, u32 b, u8 c); // 0x1413CE920
void sub_141A50230(void* model, void* cb, void* zeroGuid, i32 z); // 0x141A50230
void sub_1413605E0(void* go, u32 a, u32 b, u32 c); // 0x1413605E0
void sub_1412F8590(void* unit, void* a, u8 one, void* b); // 0x1412F8590
bool sub_1413EA370(void* owner); // 0x1413EA370
void sub_14129E0E0(void* obj, u32 idx, float val); // 0x14129E0E0
void sub_14129E0B0(void* obj, u32 idx, float val); // 0x14129E0B0
void sub_1412BDCDF0(void* self, i32 a, u8 b); // 0x1412BDCDF0
void sub_1412BDCF0(void* self, i32 a, u8 b); // 0x1412BDCF0
bool sub_1412D5DF0(void* self); // 0x1412D5DF0
void sub_1411A5E20(void* move, u32 idx, float val); // 0x1411A5E20
void** sub_140590A90(void* L, i32 idx); // 0x140590A90
void sub_14058F940(void* L, i32 val); // 0x14058F940
}

// 0x1412f76f0 (105B) - sub_1412F76F0
extern "C" void sub_1412F76F0(UnitMoveNode* self) {
    float t = sub_14097AB10();
    void* mgr = sub_141A577C0(sub_1402133E0());
    if (!mgr) {
        return;
    }
    Vec3 pos{};
    using GetPosFn = Vec3* (*)(UnitMoveNode*, Vec3*);
    Vec3* out = reinterpret_cast<GetPosFn>((*reinterpret_cast<void***>(self))[0x1C0 / 8])(self, &pos);
    sub_141A575F0(mgr, self->moveState, t, out);
}

// 0x1412e3ef0 (105B) - sub_1412E3EF0
extern "C" void sub_1412E3EF0(UnitWithOwner* self, i32 skip, u8 flag) {
    const u32* typeFlags = reinterpret_cast<const u32*>(&g_va_1427BD3C0);
    if (((typeFlags[self->typeId] >> 5) & 1) && skip == 0) {
        struct Msg {
            u8 head[0x20];
            u32 targetFlag;
            u8 flag;
            u8 padEnd[7];
        } msg{};
        sub_140A9B6D0(msg.head);
        msg.targetFlag = self->owner->targetFlag;
        msg.flag = flag;
        sub_1402BCD10(msg.head);
    }
    sub_141405200(self, 0);
}

// 0x1414e7cc0 (104B) - sub_1414E7CC0
extern "C" SlotTripletObj* sub_1414E7CC0(SlotTripletObj* self, void* src) {
    for (u32 i = 0; i < 3; ++i) {
        if (self->slots[i]) {
            sub_1414C5880(&self->slots[i], 1);
        }
    }
    sub_1414E8C70(self, src);
    return self;
}

struct UnitListHost {
    u8 pad0[0x30];
    void* head;
};

// 0x1414ab680 (104B) - sub_1414AB680
extern "C" void sub_1414AB680(UnitListHost* self, void* a, u16 b, void* c) {
    using StepFn = void (*)(void*, void*, u16, void*);
    for (void* cur = self->head; cur; cur = sub_1402DA9C0(cur)) {
        reinterpret_cast<StepFn>((*static_cast<void***>(cur))[1])(cur, a, b, c);
    }
}

// 0x14149dbe0 (104B) - sub_14149DBE0
extern "C" void sub_14149DBE0(EmitterObj* self, float* out) {
    sub_1414A1E70(self, out);
    if (self->flags & 1) {
        sub_14149DF20(self, out);
    } else {
        sub_14149E2C0(self, out);
    }
    float v = sub_1414A1DB0(reinterpret_cast<const RandomRangeObj*>(self));
    out[4] = 0.0f;
    out[5] = 0.0f;
    out[6] = v;
}

// 0x141489c50 (104B) - sub_141489C50
extern "C" void sub_141489C50(void* self, GuidHashOut* out, const Guid16* guid) {
    u64 mix = guid->hi * 0xA2AA033BULL + guid->lo * 0xD6D018F5ULL;
    u32 hash = static_cast<u32>(mix >> 32) + static_cast<u32>(mix);
    sub_141489CF0(self, out, hash);
    out->hash = hash;
    sub_1401FE520(guid);
    out->guid = *guid;
}

// 0x141437b10 (104B) - sub_141437B10
extern "C" void sub_141437B10(DispatchHolder* self, void* a, void* b) {
    if (self->overrideFn) {
        self->overrideFn(a, b);
        return;
    }
    using CbFn = void (*)(DispatchChild*, void*, void*);
    for (DispatchChild* cur = self->head; cur; cur = cur->next) {
        reinterpret_cast<CbFn>(cur->vtable[2])(cur, a, b);
    }
}

// 0x1414a2c60 (103B) - sub_1414A2C60
extern "C" void* sub_1414A2C60(void* owner, u32 id) {
    u8 desc[0x120]{};
    sub_1414A84C0(desc);
    void* res = nullptr;
    if (sub_1414A9DD0(desc, owner, id)) {
        res = sub_1414A24A0();
        sub_1414A3130(res, desc);
    }
    sub_1414A85F0(desc);
    return res;
}

// 0x1414c3cb0 (102B) - sub_1414C3CB0
extern "C" void* sub_1414C3CB0() {
    auto* state = *reinterpret_cast<ActiveTargetState**>(&g_va_14316B178);
    if (!state) {
        return nullptr;
    }
    if (state->flags & 4) {
        if (state->primary) {
            return sub_1408A9D80(state->primary, 0x80000000U);
        }
        return state->inner ? state->inner->value : nullptr;
    }
    if (!state->primary && state->secondary) {
        return state->secondary;
    }
    return state->fallback;
}

// 0x141484d70 (102B) - sub_141484D70
extern "C" void* sub_141484D70(u8 bucket, u32 id, void* arg, u32 flags, void* p1, i32 line, void* p2, void* p3) {
    u64 idx = (static_cast<u64>(bucket) * 0x13ULL + (id >> 5)) * 24ULL;
    return sub_14147E230(reinterpret_cast<u8*>(&g_va_14311C9F0) + idx, arg, flags, line, p1, p2, p3);
}

// 0x1412cdf20 (102B) - sub_1412CDF20
extern "C" u32 sub_1412CDF20(void** self, u32 arg) {
    bool isFlagged = sub_142375980(sub_1423759E0(), 0xD, 0x200000);
    using GetValFn = u32 (*)(void**, u32);
    u32 val = reinterpret_cast<GetValFn>((*reinterpret_cast<void***>(self))[0x3B0 / 8])(self, arg);
    return isFlagged ? val : (val / 5U);
}

// 0x1414979a0 (101B) - sub_1414979A0
extern "C" i32 sub_1414979A0(const TreeFlagNode* self) {
    if (self->flag) {
        return 1;
    }
    for (u32 i = 0; i < self->childCount; ++i) {
        if (sub_1414979A0(self->children[i])) {
            return 1;
        }
    }
    return 0;
}

// 0x141356b50 (101B) - sub_141356B50
extern "C" void sub_141356B50(GoMsgObj* self) {
    auto* go = static_cast<GoModelObj*>(
        sub_141484770(&self->guid, 0x40, &g_va_1427CA740, 0x192));
    if (!go || !go->model) {
        return;
    }
    i32 kind = go->desc->kindByte;
    if ((kind == 0x34 || kind == 0x35) && self->triggerFlag) {
        using OnMsgFn = void (*)(void*, void*);
        reinterpret_cast<OnMsgFn>((*reinterpret_cast<void***>(go->model))[1])(go->model, self);
    }
}

// 0x141502850 (100B) - sub_141502850
extern "C" void sub_141502850(const NetFlagsPair* a, const NetFlagsPair* b) {
    u32 diff = a->bits ^ b->bits;
    if (a->tagA != b->tagA || a->mode != b->mode || a->tagB != b->tagB ||
        (diff & 0x2U) || (diff & 0x18U) || (diff & 0x100U) || (diff & 0x400U)) {
        sub_141501090(0);
        sub_1415006F0(0);
    }
}

// 0x1414c3010 (100B) - sub_1414C3010
extern "C" void sub_1414C3010() {
    sub_1405C1BC0(&g_va_1414C3FF0);
    sub_1405C1DF0(&g_va_1414C3FF0);
    sub_1403E8430(&g_va_1414C56A0, 0);
    sub_1414EE050(&g_va_1414C58B0, 0);
    sub_1403E8200(&g_va_1414C2740, 0);
    sub_1403E8220(&g_va_1414C30B0, 0);
    sub_1414C30B0(0);
    sub_1414EAAA0();
}

// 0x14149cdd0 (100B) - sub_14149CDD0
extern "C" float sub_14149CDD0(const RandomRangeObj* self) {
    u32 raw = sub_140617860(self->rng);
    u32 bits = (raw & 0x7FFFFFU) | 0x3F800000U;
    float f = *reinterpret_cast<const float*>(&bits);
    float one = *reinterpret_cast<const float*>(&g_va_1425E96C0);
    float r = (static_cast<i32>(raw) < 0) ? (one - f) : (f - one);
    return (self->finalScale * self->baseBias + r * self->rangeScale) * self->factor;
}

// 0x14135fe50 (100B) - sub_14135FE50
extern "C" i32 sub_14135FE50(const Guid16* guid) {
    auto* go = static_cast<GoModelObj*>(
        sub_141484770(guid, 0x40, &g_va_1427CA740, 0x1B69));
    if (go) {
        u32 anim = go->pendingAnim;
        if (!anim && go->desc->animId != 0x688) {
            anim = 0x13EE;
        }
        using PlayFn = void (*)(void*, u32, u8);
        reinterpret_cast<PlayFn>((*reinterpret_cast<void***>(go->model))[0xC0 / 8])(go->model, anim, 1);
    }
    return 1;
}

// 0x14135ea10 (100B) - sub_14135EA10
extern "C" void sub_14135EA10(IntrusiveListHost* self) {
    self->dirtyFlag |= 1;
    u64 raw = self->headRaw;
    ListItemFlag* cur = ((raw & 1) || !raw) ? nullptr : reinterpret_cast<ListItemFlag*>(raw);
    while (cur && !(reinterpret_cast<u64>(cur) & 1)) {
        auto** nextSlot = reinterpret_cast<ListItemFlag**>(reinterpret_cast<u8*>(cur) + self->linkOffset + 8);
        ListItemFlag* next = *nextSlot;
        if ((cur->flag40 & 1) && (cur->flag5E & 1)) {
            sub_1411956F0(cur);
        }
        cur = next;
    }
}

// 0x141348880 (100B) - sub_141348880
extern "C" void sub_141348880(const u32* pVal) {
    u32 val = *pVal;
    u64 raw = *reinterpret_cast<const u64*>(&g_va_142BA7EC8);
    void* cur = ((raw & 1) || !raw) ? nullptr : reinterpret_cast<void*>(raw);
    i32 off = *reinterpret_cast<const i32*>(&g_va_142BA7EB8);
    while (cur && !(reinterpret_cast<u64>(cur) & 1)) {
        void* next = *reinterpret_cast<void**>(static_cast<u8*>(cur) + off + 8);
        sub_1414198F0(cur, &val);
        cur = next;
    }
}

// 0x1412dbbb0 (100B) - sub_1412DBBB0
extern "C" void sub_1412DBBB0(UnitMoveNode* self, float t) {
    void* mgr = sub_141A577C0(sub_1402133E0());
    if (!mgr) {
        return;
    }
    Vec3 pos{};
    using GetPosFn = Vec3* (*)(UnitMoveNode*, Vec3*);
    Vec3* out = reinterpret_cast<GetPosFn>((*reinterpret_cast<void***>(self))[0x1C0 / 8])(self, &pos);
    sub_141A575F0(mgr, self->moveState, t, out);
}

// 0x1412cda40 (100B) - sub_1412CDA40
extern "C" u32 sub_1412CDA40(const ActiveUnitModel* self) {
    u32 ownerKey = self->desc->ownerKey;
    if (ownerKey) {
        void* player = sub_141268AF0();
        if (!player || sub_141244168(player) != ownerKey) {
            return self->desc->highVal;
        }
    }
    return self->desc->lowVal;
}

// 0x1414e1f30 (99B) - sub_1414E1F30
extern "C" void sub_1414E1F30(AnglePairOut* self, const float* pAngle) {
    float a = *pAngle;
    i32 n = static_cast<i32>(a * *reinterpret_cast<const float*>(&g_va_1427B6D7C));
    float wrap = static_cast<float>(n) * *reinterpret_cast<const float*>(&g_va_14276E440);
    if (a < 0.0f) {
        wrap += *reinterpret_cast<const float*>(&g_va_1427BAC40);
    }
    float reduced = a - wrap;
    self->wrapped = reduced;
    float* sc = sub_142344D00(reduced);
    self->cosVal = sc[0];
    self->sinVal = sc[1];
}

// 0x14136e140 (99B) - sub_14136E140
extern "C" void sub_14136E140(CallbackBox* self, void* unused, void** pRef, const i32* pCode) {
    (void)unused;
    void* ref = *pRef;
    if (ref) {
        sub_1407E4C60(ref);
    }
    if (*pCode == 2) {
        sub_141375C00(self->obj);
    }
    if (self->obj) {
        using DtorFn = void (*)(void*, i32);
        reinterpret_cast<DtorFn>((*static_cast<void***>(self->obj))[0])(self->obj, 1);
    }
    if (ref) {
        sub_1407E4E60(ref);
    }
}

// 0x1414e1590 (98B) - sub_1414E1590
extern "C" void* sub_1414E1590() {
    u32 hash = 0x811C9DC5U;
    for (const char* p = &g_va_1427D7630; *p; ++p) {
        hash = (hash ^ static_cast<u8>(*p)) * 0x1000193U;
    }
    return sub_1414E13E0(sub_14020B0A0(0x98, 1, &g_va_1427D7630, hash, 0x6A, 0));
}

// 0x1414bbe80 (98B) - sub_1414BBE80
extern "C" FixedResetObj* sub_1414BBE80(FixedResetObj* self) {
    sub_1404F1740(self);
    sub_1404F1740(reinterpret_cast<u8*>(self) + 8);
    sub_1404E0D20(reinterpret_cast<u8*>(self) + 0x10);
    for (i32 i = 0; i < 0x80; ++i) {
        auto* q = reinterpret_cast<u64*>(&self->slots[i]);
        for (i32 j = 0; j < 8; ++j) {
            q[j] = 0;
        }
    }
    return self;
}

// 0x1414957e0 (98B) - sub_1414957E0
extern "C" void sub_1414957E0(EmitterTarget* self, void* src, i32 idx, const void* name) {
    if (!src) {
        return;
    }
    void* handle = name
        ? sub_14115AA60(src, name, 0, 1, 0)
        : sub_14115A990(src, idx, 0, 1, 0);
    self->handle = handle;
    if (handle) {
        sub_14116BF50(handle, &g_va_1414991B0, self);
    }
}

// 0x1413f04c0 (98B) - sub_1413F04C0
extern "C" void sub_1413F04C0(ObjectSubHandleHost* self) {
    if (self->subHandle) {
        if (self->holder && self->holder->refPtr == self->subHandle) {
            sub_1413E3BC0(self);
        }
        sub_141310C70(self->subHandle);
        self->subHandle = nullptr;
    }
    if (self->aux) {
        sub_1413376F0(self->aux);
    }
}

// 0x141367eb0 (98B) - sub_141367EB0
extern "C" void sub_141367EB0(GoStateMsg* self, void* unused, i32 mode) {
    (void)unused;
    if (!(self->go->desc->flags & 0x20000U)) {
        sub_1415326A0(self->timerId, 0);
        sub_141367F20(self, 1);
        sub_141365A60(self);
        using fn_t = void (*)(void*);
        reinterpret_cast<fn_t>((*reinterpret_cast<void***>(self))[0x1C0 / 8])(self);
    }
    sub_141362900(self, mode, 0);
}

// 0x141345d50 (98B) - sub_141345D50
extern "C" i32 sub_141345D50(TimedSpellObj* self) {
    i32 now = 0;
    sub_141A4D9B0(&now, sub_1402133E0());
    if (!(self->stateFlags & 0x40) && self->endTimeA && now < self->endTimeA) {
        return 0;
    }
    if (self->endTimeB && now < self->endTimeB) {
        return 0;
    }
    if ((self->extraFlags & 0x80) && now < self->earlyTime) {
        return 0;
    }
    return 1;
}

// 0x1414a24a0 (97B) - sub_1414A24A0
extern "C" void* sub_1414A24A0() {
    u32 tag = 0;
    void* mem = sub_1411F6DE0(*reinterpret_cast<const u32*>(&g_va_142BABAD8), &tag, 0);
    if (mem) {
        i32 off = *reinterpret_cast<const i32*>(&g_va_142BABAB8);
        *reinterpret_cast<u32*>(static_cast<u8*>(mem) + off - 4) = tag;
        _InterlockedExchangeAdd64(reinterpret_cast<volatile __int64*>(&g_va_142BABAC0), 1);
        _InterlockedExchangeAdd64(reinterpret_cast<volatile __int64*>(&g_va_142BABAC8), 1);
    }
    return sub_1414A51F0(mem, mem);
}

// 0x1413bda00 (97B) - sub_1413BDA00
extern "C" void* sub_1413BDA00(UnitCasterObj* self) {
    sub_1413BDAB0(self);
    void* ctx = sub_141431840(self, sub_14097AA80());
    self->spellCtx = ctx;
    if (!ctx) {
        return nullptr;
    }
    struct CtxFlag { u8 pad0[0xA8]; u32 valid; };
    if (!static_cast<CtxFlag*>(ctx)->valid) {
        sub_1413BDAB0(self);
        return nullptr;
    }
    void* mgr = sub_141BA0AD0();
    if (mgr) {
        sub_14195F9D0(mgr);
    }
    return self->spellCtx;
}

// 0x14139c7c0 (97B) - sub_14139C7C0
extern "C" void sub_14139C7C0(void* unused, UnitModelData*** pPtr) {
    (void)unused;
    if (!*pPtr || !**pPtr) {
        return;
    }
    UnitModelData* obj = **pPtr;
    sub_141317C30(obj->altHandle);
    obj->altHandle = nullptr;
    u64 link = obj->linkRaw;
    if (!(link & 1) && link) {
        struct LinkFlags { u8 pad0[0x170]; u32 flags; };
        if (reinterpret_cast<LinkFlags*>(link)->flags & 0x10000U) {
            sub_14139D480(obj, 0);
        }
    }
    sub_14139FD90(obj);
}

// 0x141292190 (97B) - sub_141292190
extern "C" void sub_141292190(UnitModelState* self, Mat4* out) {
    for (i32 i = 0; i < 16; ++i) {
        out->m[i] = ((i % 5) == 0) ? 1.0f : 0.0f;
    }
    using GetAngFn = float (*)(void*);
    float ang = reinterpret_cast<GetAngFn>((*static_cast<void***>(self->target))[0x38 / 8])(self->target);
    sub_141596170(out, *reinterpret_cast<const float*>(&g_va_1425EB8C0) - ang);
}

// 0x1414a1e10 (96B) - sub_1414A1E10
extern "C" float sub_1414A1E10(const RandomRangeObj* self) {
    u32 raw = sub_140617860(self->rng);
    u32 bits = (raw & 0x7FFFFFU) | 0x3F800000U;
    float f = *reinterpret_cast<const float*>(&bits);
    float one = *reinterpret_cast<const float*>(&g_va_1425E96C0);
    float r = (static_cast<i32>(raw) < 0) ? (one - f) : (f - one);
    return (r * self->rangeScale + self->baseBias) * self->finalScale * *reinterpret_cast<const float*>(reinterpret_cast<const u8*>(self) + 0x54);
}

// 0x1412bdf30 (96B) - sub_1412BDF30
extern "C" void sub_1412BDF30(UnitMsgGo* self) {
    auto* unit = static_cast<UnitObjSmall*>(
        sub_141484770(&self->guid, 8, &g_va_1427C46D0, 0x86C));
    if (!unit) {
        return;
    }
    if (self->valA == 0) {
        sub_1413FBF00(unit->target, 8, 0, 0);
    } else if (self->valA == 2) {
        sub_14140C210(unit, 0);
    }
}

// 0x1412a6080 (96B) - sub_1412A6080
extern "C" void sub_1412A6080(UnitAnimObj* self) {
    if (!self->owner) {
        return;
    }
    Guid16 guid{};
    sub_1412A3B60(&guid, self);
    u32 val = 0xFFFFFFFFU;
    const u32* typeFlags = reinterpret_cast<const u32*>(&g_va_1427BD3C0);
    if ((typeFlags[self->typeId] >> 4) & 1) {
        val = sub_141245368(self);
    }
    sub_14129D490(self->owner, &guid, val);
}

// 0x1414baa60 (95B) - sub_1414BAA60
extern "C" void sub_1414BAA60(UnitListRefHost* self) {
    auto* arr = *reinterpret_cast<UnitListRec**>(self);
    for (u64 i = 0; i < self->count; ++i) {
        arr[i].flag19 = 0;
        arr[i].flag10 = 0;
        arr[i].flag4 = 0;
    }
    if (self->cap >= 0) {
        sub_14020B190(*reinterpret_cast<void**>(self), &g_va_142C24B00, -6, 0);
        *reinterpret_cast<void**>(self) = nullptr;
    }
}

// 0x14147a6b0 (95B) - sub_14147A6B0
extern "C" u8* sub_14147A6B0() {
    auto* obj = static_cast<u8*>(sub_142362A20(&g_va_142FD3020, 0, &g_va_142C2B1D0, -2, 1));
    struct EnvObj {
        u32 magic;
        u32 pad4;
        void* head;
        u64 tail;
        u64 pad18;
        u32 zero20;
        u32 pad24;
        u64 zero28;
        u32 zero30;
        u32 pad34;
        u32 zero38;
        u32 pad3C;
        u32 invalidIdx;
    };
    auto* env = reinterpret_cast<EnvObj*>(obj);
    env->magic = 0x28;
    env->head = &env->head;
    env->tail = reinterpret_cast<u64>(&env->head) | 1ULL;
    env->pad18 = 0;
    env->zero20 = 0;
    env->zero28 = 0;
    env->zero30 = 0;
    env->zero38 = 0;
    env->invalidIdx = 0xFFFFFFFFU;
    return obj;
}

// 0x1413c2b80 (95B) - sub_1413C2B80
extern "C" i32 sub_1413C2B80(const u8* self) {
    struct CheckObj {
        SpellUnitObj* unit;
        u32 id;
    };
    const auto* c = reinterpret_cast<const CheckObj*>(self);
    void* handle = nullptr;
    void* rec = sub_1408638B0(&g_va_142CCBC60, c->id, 0, &handle);
    if (c->unit->desc->flags & 0x1100000U) {
        return 0;
    }
    if (!rec) {
        return 0;
    }
    return ((sub_14026AA60(rec) & 0x40040000U) == 0x40000U) ? 1 : 0;
}

// 0x1413631a0 (95B) - sub_1413631A0
extern "C" void sub_1413631A0(void* self, UnitSlotSmall** pOwner) {
    UnitSlotSmall* owner = *pOwner;
    if (!owner || owner->slots[0] != self) {
        return;
    }
    Guid16 zero{};
    sub_14131A4E0(owner->slots[0], 0, &zero);
    sub_14131A730(owner->slots[0], 1, 0);
    if (owner->slots[0]) {
        sub_141317C30(owner->slots[0]);
        owner->slots[0] = nullptr;
    }
}

// 0x141356fd0 (95B) - sub_141356FD0
extern "C" void sub_141356FD0(u8* self) {
    struct Host {
        u8 pad0[0x8];
        GoModelObj* go;
        u8 pad10[0x38];
        u32 slot[1];
    };
    auto* h = reinterpret_cast<Host*>(self);
    if (h->go->curState != 1 || h->go->desc->kindByte == 0xF) {
        h->go->curState = 1;
        if (h->go->model) {
            using SetFn = void (*)(void*, i32, i32);
            reinterpret_cast<SetFn>((*reinterpret_cast<void***>(h->go->model))[0x78 / 8])(h->go->model, 0, 1);
        }
    }
    sub_141429840(h->slot);
    h->slot[0] = 0;
}

// 0x1412b78e0 (95B) - sub_1412B78E0
extern "C" bool sub_1412B78E0(const UnitTargetData* self) {
    void* mgr = sub_1416B4720();
    struct AuraDesc {
        u8 pad0[0x168];
        u32 flags;
        u8 pad16C[0x73];
        u8 activeByte;
    };
    auto* desc = reinterpret_cast<const AuraDesc*>(self->desc);
    if (!(desc->activeByte & 1)) {
        return false;
    }
    if ((desc->flags >> 13) & 1) {
        return false;
    }
    if ((desc->flags >> 12) & 1) {
        if (!mgr || !sub_1409C5670(mgr, reinterpret_cast<const Guid16*>(&self->data))) {
            return false;
        }
    }
    return true;
}

// 0x1412a0000 (95B) - sub_1412A0000
extern "C" void sub_1412A0000(ModelTransformObj* self, u8 keepBase) {
    using GetFn = float (*)(void*);
    float val = reinterpret_cast<GetFn>((*static_cast<void***>(self->child))[0x60 / 8])(self->child);
    float diff = self->lastVal - val;
    if (diff < 0.0f) diff = -diff;
    if (diff >= *reinterpret_cast<const float*>(&g_va_1425E6D80)) {
        self->lastVal = val;
        if (!keepBase) {
            self->baseVal = val;
            self->timerVal = 0;
        }
        using NotifyFn = void (*)(ModelTransformObj*, i32);
        reinterpret_cast<NotifyFn>((*reinterpret_cast<void***>(self))[0x60 / 8])(self, 0);
    }
}

// 0x1414f8550 (94B) - sub_1414F8550
extern "C" void sub_1414F8550(void** pSrc, void** dst) {
    void** vt = static_cast<void**>(*dst);
    void* val = (pSrc && *pSrc) ? *pSrc : sub_1414C3C40();
    using WriteFn = void (*)(void**, u8, u32, void*, u8);
    reinterpret_cast<WriteFn>(vt[2])(dst, 2, 0x10, val, 0);
    using EndFn = void (*)(void**, u8, u32, void*);
    reinterpret_cast<EndFn>(vt[5])(dst, 2, 0xD, *reinterpret_cast<void**>(&g_va_142BAC1B8));
}

// 0x1414c9d00 (94B) - sub_1414C9D00
extern "C" Vec3* sub_1414C9D00(Vec3* out, const UnitDataHolder* src) {
    Vec3 tmp{};
    sub_140A14670(&tmp, src->ptr);
    out->x = tmp.x * *reinterpret_cast<const float*>(&g_va_142B8C254);
    out->y = tmp.y * *reinterpret_cast<const float*>(&g_va_142B8C258);
    out->z = tmp.z;
    return out;
}

// 0x1414b2950 (94B) - sub_1414B2950
extern "C" void sub_1414B2950(UnitObjState* self, i32 unused, i32 mode) {
    (void)unused;
    if (self->active) {
        if (self->info->flags & 1) {
            sub_1414B6EB0(self, mode);
        } else {
            sub_1414B67D0(self, mode);
        }
    }
    self->active = 0;
}

// 0x1414ab9a0 (94B) - sub_1414AB9A0
extern "C" void* sub_1414AB9A0(void** self, i32 flags) {
    self[0] = &g_va_1427D5FE0;
    sub_1423C7190(reinterpret_cast<u8*>(self) + 0x28);
    sub_1423C56F0(reinterpret_cast<u8*>(self) + 0x28);
    sub_1414AB7B0(self);
    if (flags & 1) {
        sub_14020A260(self, 0x68);
    }
    return self;
}

// 0x1414a1db0 (94B) - sub_1414A1DB0
extern "C" float sub_1414A1DB0(const RandomRangeObj* self) {
    u32 raw = sub_140617860(self->rng);
    u32 bits = (raw & 0x7FFFFFU) | 0x3F800000U;
    float f = *reinterpret_cast<const float*>(&bits);
    float one = *reinterpret_cast<const float*>(&g_va_1425E96C0);
    float r = (static_cast<i32>(raw) < 0) ? (one - f) : (f - one);
    return (r * self->speedRand + *reinterpret_cast<const float*>(&g_va_1425E4858)) * self->speedMul;
}

// 0x141433580 (94B) - sub_141433580
extern "C" void sub_141433580(UnitModelBox* self, void* unused, Vec3* pos, float* pScale) {
    (void)unused;
    using PrepFn = void (*)(UnitModelBox*);
    reinterpret_cast<PrepFn>(self->vtable[2])(self);
    Vec3 tmp{};
    *pos = *sub_14118E340(self->target, &tmp, pos);
    *pScale = sub_14118E250(self->target, *pScale);
}

// 0x141277a20 (94B) - sub_141277A20
extern "C" char* sub_141277A20() {
    char* dst = &g_va_142F8F940;
    const char* src = sub_140962A00("DEATH_RECAP_TEXT", -1, 0, 0);
    for (i32 i = 0; i < 0x3FF; ++i) {
        dst[i] = src[i];
        if (!src[i]) {
            return dst;
        }
    }
    dst[0x3FF] = '\0';
    return dst;
}

// 0x14144d6a0 (93B) - sub_14144D6A0
extern "C" void sub_14144D6A0(ScriptActorObj* self, u8 flag, i32 val) {
    i32 typeMask = static_cast<i8>(sub_1413E9D90(self));
    void* actor = sub_141484700(&self->guid, typeMask, &g_va_1427D47B0, 0x735);
    if (actor) {
        sub_1413E3F10(actor, flag, val, 1);
    }
}

// 0x14135aad0 (93B) - sub_14135AAD0
extern "C" void sub_14135AAD0(UnitGoDesc* self, i32 a, i32 b, void* c, i32 d, void* e) {
    auto* desc = self->desc;
    sub_1412949C0(a, b, c, d, static_cast<i32>(desc->id), &self->desc, e, &desc->id);
}

// 0x1412856e0 (93B) - sub_1412856E0
extern "C" void sub_1412856E0(i32 markerId) {
    if (!sub_14160FE10(1)) {
        return;
    }
    char buf[0x1000]{};
    sub_1402216D0(buf, "WORLD_MARKER_REMOVED,%d", markerId);
    sub_141607EB0(buf);
}

// 0x141404420 (92B) - sub_141404420
extern "C" bool sub_141404420(SpellUnitObj* self) {
    if ((self->desc->flags >> 20) & 1) {
        return false;
    }
    if (sub_1412D6940(self)) {
        return false;
    }
    using GetModeFn = i32 (*)(SpellUnitObj*);
    i32 mode = reinterpret_cast<GetModeFn>(self->vtable[0x3A0 / 8])(self);
    if (((mode - 3) & ~6) == 0 && mode != 5) {
        return false;
    }
    return !sub_1413BE0C0(self);
}

// 0x141380080 (92B) - sub_141380080
extern "C" void sub_141380080(UnitPosHost* self, i32 arg) {
    if (!self->child || self->disabled) {
        return;
    }
    sub_141392C30(self->child, -1, arg, -1, 0,
        *reinterpret_cast<const float*>(&g_va_1425E4858), 1, 0, 0, 0, 0);
}

// 0x14134d850 (92B) - sub_14134D850
extern "C" void sub_14134D850(UnitSoundObj* self) {
    *reinterpret_cast<void**>(self) = &g_va_1427CDBF8;
    sub_1415326A0(self->soundId, 0);
    if (self->handle) {
        if (sub_1404B87E0(self->handle)) {
            sub_141A55910(self->handle, 1);
        }
        sub_141A56A30(self->handle);
        self->handle = nullptr;
    }
    *reinterpret_cast<void**>(self) = &g_va_1427CA230;
}

// 0x1412beb10 (92B) - sub_1412BEB10
extern "C" void sub_1412BEB10(UnitMsgPos* self) {
    void* unit = sub_141484770(&self->guid, 8, &g_va_1427C46D0, 0x247C);
    if (unit) {
        sub_1411A4C80(static_cast<u8*>(unit) + 0x15E0, self->msgId, self->flag, self->pos, self->yaw, self->pitch);
    }
}

// 0x14129ec50 (92B) - sub_14129EC50
extern "C" void sub_14129EC50() {
    sub_1403E8200(&g_va_14129EAF0, 0);
    sub_1403E8220(&g_va_14129EC10, 0);
    sub_1414C5880(reinterpret_cast<void**>(&g_va_142F8FEA0), 1);
    sub_1414C5880(reinterpret_cast<void**>(&g_va_142F8FEA8), 1);
    sub_1414C5880(reinterpret_cast<void**>(&g_va_142F8FEB0), 1);
    sub_1414C5880(reinterpret_cast<void**>(&g_va_142F8FEB8), 1);
}

// 0x1414db0d0 (91B) - sub_1414DB0D0
extern "C" float sub_1414DB0D0(const UnitDataHdr* self) {
    void* handle = nullptr;
    void* rec = sub_1408638B0(&g_va_142D16920, self->id, 0, &handle);
    float a = sub_1414D55D0(rec) * self->weight;
    return sub_1414D57B0(rec) + a;
}

// 0x141497340 (91B) - sub_141497340
extern "C" u32 sub_141497340(TreeFlagNode* self) {
    u32 count = (sub_141498950(self) && self->flag > 1) ? 1U : 0U;
    for (u32 i = 0; i < self->childCount; ++i) {
        count += sub_141497340(self->children[i]);
    }
    return count;
}

// 0x14147a560 (91B) - sub_14147A560
extern "C" void sub_14147A560(UnitScriptObj* self) {
    if (self->scriptRef) {
        void* L = *reinterpret_cast<const u8*>(&g_va_142FD2F50)
            ? sub_14095DB00()
            : *reinterpret_cast<void**>(&g_va_142FD2F58);
        sub_140592820(L, -10002, self->refId);
        self->refId = -1;
    }
    self->scriptRef = nullptr;
}

// 0x1413e71c0 (91B) - sub_1413E71C0
extern "C" void sub_1413E71C0(UnitObjWithVtable200* self) {
    using GetIdFn = u32 (*)(void*, i32, i32);
    u32 id = reinterpret_cast<GetIdFn>((*static_cast<void***>(self->model))[2])(self->model, 2, 0);
    void* handle = nullptr;
    void* rec = sub_1408638B0(&g_va_142CD0D70, id, 0, &handle);
    if (rec) {
        u32 subId = sub_1413DD470(rec);
        sub_1408638B0(&g_va_142CE2470, subId, 0, &handle);
    }
}

// 0x14135fdf0 (91B) - sub_14135FDF0
extern "C" i32 sub_14135FDF0(const Guid16* guid) {
    auto* go = static_cast<GoModelObj*>(
        sub_141484770(guid, 0x40, &g_va_1427CA740, 0x1AEE));
    i32 st = go->desc->stateByte;
    if (st != go->curState || go->desc->kindByte == 0xF) {
        go->curState = st;
        if (go->model) {
            using SetFn = void (*)(void*, i32);
            reinterpret_cast<SetFn>((*reinterpret_cast<void***>(go->model))[0x78 / 8])(go->model, st);
        }
    }
    return 1;
}

// 0x14135fa90 (91B) - sub_14135FA90
extern "C" void sub_14135FA90(GoModelObj* self, u32 flags) {
    if (self->model) {
        using Fn = void (*)(void*);
        reinterpret_cast<Fn>((*reinterpret_cast<void***>(self->model))[0x60 / 8])(self->model);
    }
    if (flags & 0x40) {
        if ((self->desc->flags >> 6) & 1) {
            sub_141399C50(self);
        } else {
            sub_14139A250(self);
        }
    }
}

// 0x141296c40 (91B) - sub_141296C40
extern "C" void sub_141296C40(UnitSelectionBox* self) {
    u32 val = sub_14097AA80() - 0x3E8U;
    if (!self->data) {
        auto* d = static_cast<UnitSelectionBox::Data*>(
            sub_142362A20(&g_va_142F8FE48, 0, &g_va_142C28058, -2, 1));
        d->flags &= 0xF8;
        d->scale = 0.0f;
        d->timer = 0;
        self->data = d;
    }
    self->data->timer = val;
}

// 0x1414fcdd0 (90B) - sub_1414FCDD0
extern "C" void sub_1414FCDD0(void** self) {
    using SetFn = void (*)(void**, i32, i32);
    auto fn = reinterpret_cast<SetFn>(static_cast<void**>(self[0])[0x40 / 8]);
    fn(self, 0, 0);
    fn(self, 1, 0);
    fn(self, 4, 0);
    fn(self, 2, 0);
    fn(self, 3, 0);
}

// 0x1414dfeb0 (90B) - sub_1414DFEB0
extern "C" void sub_1414DFEB0(UnitSlotOwner* self, void* item, u32 idx) {
    if (item) {
        sub_1414C0C70(item, 1);
    }
    if (self->slots[idx]) {
        sub_1414C5880(&self->slots[idx], 1);
    }
    self->slots[idx] = item;
}

// 0x1412a5520 (90B) - sub_1412A5520
extern "C" void sub_1412A5520(UnitObjWithRef* self) {
    void* obj = self->sub;
    i32 now = 0;
    sub_141A4D9B0(&now, sub_1402133E0());
    using SetFn = void (*)(void*, i32*, float);
    reinterpret_cast<SetFn>((*static_cast<void***>(obj))[0x50 / 8])(
        obj, &now, *reinterpret_cast<const float*>(&g_va_1425E4858));
    sub_141294550(obj, 0);
    sub_1412A1020(obj);
    sub_1412926A0(obj);
}

// 0x14129d4f0 (90B) - sub_14129D4F0
extern "C" void sub_14129D4F0(UnitSelectionBox* self, u8 bit) {
    if (!self->data) {
        auto* d = static_cast<UnitSelectionBox::Data*>(
            sub_142362A20(&g_va_142F8FE48, 0, &g_va_142C28058, -2, 1));
        d->flags &= 0xF8;
        d->scale = 0.0f;
        d->timer = 0;
        self->data = d;
    }
    self->data->flags = static_cast<u8>((self->data->flags & 0xFB) | (bit << 2));
}

// 0x14129c1a0 (90B) - sub_14129C1A0
extern "C" void sub_14129C1A0(UnitLinkEntry* self) {
    if (!self->state || (reinterpret_cast<const u32*>(self)[0x28 / 4] & 0x1800U) ||
        !self->inner || sub_141337690(self->inner)) {
        return;
    }
    if (self->state->flags & 2) {
        sub_14129C200(self);
    } else {
        sub_14129C7D0(self);
    }
}

// 0x141506cd0 (89B) - sub_141506CD0
extern "C" void sub_141506CD0(void* ctx, const u16* pair, float* out) {
    if (!pair) {
        out[0] = 1.0f;
        out[1] = 1.0f;
        out[2] = 0.0f;
        out[3] = 0.0f;
        return;
    }
    u64 packed = (static_cast<u64>(pair[1]) << 32) | pair[0];
    struct Req {
        u64 zero;
        u64 a;
        u64 b;
        u8 flag;
    } req{ 0, packed, packed, 0 };
    sub_140A19600(ctx, &req);
}

// 0x1414f84f0 (89B) - sub_1414F84F0
extern "C" void sub_1414F84F0(void* val, void** dst) {
    void** vt = static_cast<void**>(*dst);
    void* arg = val ? val : sub_1414C3C40();
    using WriteFn = void (*)(void**, u8, u32, void*, u8);
    reinterpret_cast<WriteFn>(vt[2])(dst, 2, 0x10, arg, 0);
    using EndFn = void (*)(void**, u8, u32, void*);
    reinterpret_cast<EndFn>(vt[5])(dst, 2, 0xD, *reinterpret_cast<void**>(&g_va_142BAC1B8));
}

// 0x1414e97b0 (89B) - sub_1414E97B0
extern "C" void sub_1414E97B0(UnitSlotAlt* self, u32 idx, void* item) {
    if (item) {
        sub_1414C0C70(item, 1);
    }
    if (self->slots[idx]) {
        sub_1414C5880(&self->slots[idx], 1);
    }
    self->slots[idx] = item;
}

// 0x1414ab850 (89B) - sub_1414AB850
extern "C" void sub_1414AB850(const u8* src, UnitPacketHdr* dst, u16 code) {
    struct SrcHdr {
        u8 pad0[0x10];
        u32 a;
        u32 b;
        u32 c;
        u8 pad1C[0xA];
        u16 extra;
    };
    const auto* s = reinterpret_cast<const SrcHdr*>(src);
    dst->partD = s->c;
    dst->magic = 0x20;
    dst->codeB = code;
    dst->codeA = sub_1414A2B30(const_cast<u8*>(src));
    dst->partC = s->b;
    dst->partB = s->a;
    dst->extra = s->extra;
}

// 0x1414846a0 (89B) - sub_1414846A0
extern "C" void sub_1414846A0(const Guid16* guid) {
    void* mgr = *reinterpret_cast<void**>(&g_va_142FD36A8);
    if (!mgr) {
        return;
    }
    Guid16 copy = *guid;
    sub_1401FE520(&copy);
    void* obj = sub_14148A8A0(mgr, &copy);
    if (obj) {
        sub_1412A5E40(obj, 1);
    }
}

// 0x1413fe2d0 (89B) - sub_1413FE2D0
extern "C" void sub_1413FE2D0(UnitModelData* self) {
    if (!self->effectHandle) {
        return;
    }
    Guid16 zero{};
    sub_14131A4E0(self->effectHandle, 0, &zero);
    sub_14131A730(self->effectHandle, 1, 0);
    sub_141317C30(self->effectHandle);
    self->effectHandle = nullptr;
}

// 0x141357fb0 (89B) - sub_141357FB0
extern "C" void sub_141357FB0(void* model, const u32* data) {
    if (data[3] || !data[1]) {
        return;
    }
    float one = *reinterpret_cast<const float*>(&g_va_1425E4858);
    sub_141A56DA0(model, -1, 0, -1, 0, one, 1, 0, 0, 0, 0, one);
}

// 0x14129d430 (89B) - sub_14129D430
extern "C" void sub_14129D430(UnitSelectionBox* self, u8 bit) {
    if (!self->data) {
        auto* d = static_cast<UnitSelectionBox::Data*>(
            sub_142362A20(&g_va_142F8FE48, 0, &g_va_142C28058, -2, 1));
        d->flags &= 0xF8;
        d->scale = 0.0f;
        d->timer = 0;
        self->data = d;
    }
    self->data->flags = static_cast<u8>((self->data->flags & 0xFD) | (bit << 1));
}

// 0x141501d60 (88B) - sub_141501D60
extern "C" void sub_141501D60(u8* self) {
    if (!*reinterpret_cast<const u8*>(&g_va_14316D55C)) {
        return;
    }
    sub_1414ECFA0(self + 0x38);
    sub_1414ECFA0(self);
    sub_1414ECFA0(self + 0x70);
    sub_1414ECFA0(self + 0xA8);
    if (*reinterpret_cast<const u8*>(&g_va_14316D55D)) {
        sub_1414ECF00(self + 0xE0);
    }
}

// 0x1414cebd0 (88B) - sub_1414CEBD0
extern "C" void sub_1414CEBD0() {
    auto* count = reinterpret_cast<i32*>(&g_va_14316B2C8);
    if (*count == 0 && !*reinterpret_cast<const u8*>(&g_va_14316B1D0)) {
        sub_1403E7BE0(&g_va_1414D1AF0, 0);
        sub_1403E7C70(&g_va_1414D1C80, 0);
        sub_1414ED6E0(&g_va_1414CF3E0, 0);
    }
    ++(*count);
}

// 0x1414cd6f0 (88B) - sub_1414CD6F0
extern "C" void sub_1414CD6F0() {
    auto** a = reinterpret_cast<void**>(&g_va_14316B280);
    auto** b = reinterpret_cast<void**>(&g_va_14316B250);
    for (i32 i = 0; i < 6; ++i) {
        sub_1403E58F0(&a[i]);
        sub_1403E58F0(&b[i]);
    }
}

// 0x141479b10 (87B) - sub_141479B10
extern "C" void sub_141479B10(ScriptActorObj* self, u32 idx, const void* mat) {
    i32 typeMask = static_cast<i8>(sub_1413E9D90(self));
    void* actor = sub_141484700(&self->guid, typeMask, &g_va_1427D47B0, 0x6A6);
    if (actor) {
        extern void sub_14129E110(UnitMatrixBuf* self, u32 id, const void* mat); // 0x14129E110
        sub_14129E110(static_cast<UnitMatrixBuf*>(actor), idx, mat);
    }
}

// 0x141479ab0 (87B) - sub_141479AB0
extern "C" void sub_141479AB0(ScriptActorObj* self, u32 idx, float val) {
    i32 typeMask = static_cast<i8>(sub_1413E9D90(self));
    void* actor = sub_141484700(&self->guid, typeMask, &g_va_1427D47B0, 0x6B1);
    if (actor) {
        sub_14129E0E0(actor, idx, val);
    }
}

// 0x141479a50 (87B) - sub_141479A50
extern "C" void sub_141479A50(ScriptActorObj* self, u32 idx, float val) {
    i32 typeMask = static_cast<i8>(sub_1413E9D90(self));
    void* actor = sub_141484700(&self->guid, typeMask, &g_va_1427D47B0, 0x6BB);
    if (actor) {
        sub_14129E0B0(actor, idx, val);
    }
}

// 0x141420470 (87B) - sub_141420470
extern "C" i32 sub_141420470(UnitCasterObj* self) {
    i32 id;
    if (self->castOverride) {
        id = 0x5B;
    } else {
        extern void* sub_141403EF0(void* self, uint32_t one); // 0x141403EF0
        id = *static_cast<i32*>(sub_141403EF0(self, 1));
    }
    struct OwnerHost {
        u8 pad0[0x8];
        void* owner;
    };
    void* owner = reinterpret_cast<OwnerHost*>(self)->owner;
    using GetFn = void* (*)(void*);
    void* mgr = reinterpret_cast<GetFn>((*static_cast<void***>(owner))[4])(owner);
    extern i32 sub_141310500(void* mgr, i32 id, i32 one); // 0x141310500
    i32 res = sub_141310500(mgr, id, 1);
    return (res == -1) ? 0 : res;
}

// 0x141304550 (87B) - sub_141304550
extern "C" void sub_141304550(void* unused, const UnitListHost* host) {
    (void)unused;
    struct HostRaw {
        i32 linkOff;
        u32 pad4;
        u8 pad8[8];
        u64 headRaw;
    };
    const auto* h = reinterpret_cast<const HostRaw*>(host);
    u64 raw = h->headRaw;
    void* cur = ((raw & 1) || !raw) ? nullptr : reinterpret_cast<void*>(raw);
    while (cur && !(reinterpret_cast<u64>(cur) & 1)) {
        void* next = *reinterpret_cast<void**>(static_cast<u8*>(cur) + h->linkOff + 8);
        extern void sub_141410040(void* self); // 0x141410040
        sub_141410040(cur);
        cur = next;
    }
}

// 0x14150bf60 (86B) - sub_14150BF60
extern "C" void sub_14150BF60(u32 mask) {
    using InitFn = void (*)(void*);
    auto* fns = reinterpret_cast<const InitFn*>(&g_va_1427D93E0);
    u32 bits = mask | 1U;
    for (i32 i = 0; i < 8; ++i) {
        if (bits & (1U << i)) {
            fns[i](&g_va_14316D870);
        }
    }
}

// 0x14150be60 (86B) - sub_14150BE60
extern "C" u8* sub_14150BE60(u32 size, const char* file, u32 line, u32 align, i32 flags) {
    u32 a = align ? align : 1U;
    u8* mem = static_cast<u8*>(sub_14020A3F0(size + 0x10U, a, file, static_cast<i32>(line), flags));
    if (!mem) {
        return nullptr;
    }
    u64 pad = 0x10ULL - (reinterpret_cast<u64>(mem) & 0xFULL);
    mem[pad - 1] = static_cast<u8>(pad);
    return mem + pad;
}

// 0x1414a1ce0 (86B) - sub_1414A1CE0
extern "C" u8* sub_1414A1CE0(u8* self, void* arg, const u64* pair) {
    struct Obj {
        void* vtable;
        void* arg;
        u64 pair;
        u8 rng[0x30];
        float s0;
        float s1;
        float s2;
        float s3;
        u32 mode;
    };
    extern void sub_140C4DF00(void* rng); // 0x140C4DF00
    auto* o = reinterpret_cast<Obj*>(self);
    o->vtable = &g_va_1427D56D0;
    o->arg = arg;
    o->pair = *pair;
    sub_140C4DF00(o->rng);
    o->s0 = 1.0f;
    o->s1 = 1.0f;
    o->s2 = 1.0f;
    o->s3 = 1.0f;
    o->mode = 4;
    return self;
}

// 0x14132b7d0 (86B) - sub_14132B7D0
extern "C" void sub_14132B7D0(char* out, u32 a, void* ctx, u32 b) {
    out[0] = '\0';
    extern void* sub_1409AA4E0(void* ctx); // 0x1409AA4E0
    extern void sub_14132B590(char* out, u32 a, void* rec, u32 b); // 0x14132B590
    void* rec = sub_1409AA4E0(ctx);
    if (rec) {
        sub_14132B590(out, a, rec, b);
    }
}

// 0x1412e3df0 (86B) - sub_1412E3DF0
extern "C" void sub_1412E3DF0(u8* self, u32 idx, float val) {
    if (sub_1412D5DF0(self) && !(*reinterpret_cast<const u8*>(&g_va_142F9007C) & 1)) {
        sub_1412BDCF0(self, 0, 1);
    }
    sub_1411A5E20(self + 0x15E0, idx, val);
}

// 0x141285eb0 (86B) - sub_141285EB0
extern "C" u8 sub_141285EB0(const Guid16* guid, Vec3* out) {
    void* obj = sub_141484770(guid, 1, &g_va_1427C3170, 0xDB);
    if (!obj) {
        return 0;
    }
    Vec3 tmp{};
    using GetPosFn = Vec3* (*)(void*, Vec3*);
    *out = *reinterpret_cast<GetPosFn>((*static_cast<void***>(obj))[0x1C0 / 8])(obj, &tmp);
    return 1;
}

// 0x1414fe380 (85B) - sub_1414FE380
extern "C" void sub_1414FE380() {
    sub_1414C5880(reinterpret_cast<void**>(&g_va_14316B820), 1);
    sub_1414C5880(reinterpret_cast<void**>(&g_va_14316B860), 1);
    sub_1403E8200(&g_va_1414FE050, 0);
    sub_1403E8220(&g_va_1414FE3E0, 0);
    sub_1414EE050(&g_va_1414FEA20, 0);
    extern void sub_1414FE3E0(); // 0x1414FE3E0
    sub_1414FE3E0();
}

// 0x1414edc80 (85B) - sub_1414EDC80
extern "C" void sub_1414EDC80() {
    void** slot = static_cast<void**>(sub_1414EE7E0(&g_va_14316B4B8));
    if (slot) {
        slot[1] = nullptr;
        slot[0] = &g_va_1414ED760;
    }
    sub_1403E7DC0(&g_va_1414EE040, 0);
    sub_1403E7C70(&g_va_1414EDFB0, 0);
    sub_1403E7CF0(&g_va_1414EDFC0, 0);
}

// 0x1414a48c0 (85B) - sub_1414A48C0
extern "C" void sub_1414A48C0(u8* self, void* arg) {
    struct Node {
        u8 pad0[0x8];
        Node* next;
        void* item;
    };
    struct Host { u8 pad0[0x90]; Node head; };
    Node* head = &reinterpret_cast<Host*>(self)->head;
    for (Node* cur = head->next; cur != head; cur = cur->next) {
        sub_1414AFB90(cur->item, arg);
    }
}

// 0x141479750 (85B) - sub_141479750
extern "C" void sub_141479750(const u8* self, void* unused1, void* unused2, void* unused3, const UnitDataSlot* slot) {
    (void)unused1; (void)unused2; (void)unused3;
    struct Host { u8 pad0[0x70]; void* target; };
    const auto* h = reinterpret_cast<const Host*>(self);
    if (!h->target) {
        return;
    }
    Guid16 g = slot ? slot->guid : Guid16{};
    sub_141415CD0(h->target, &g);
}

// 0x141336790 (85B) - sub_141336790
extern "C" void sub_141336790(void* a, void* b, UnitItemLink* item, i32 err) {
    (void)a; (void)b;
    void* obj = sub_141484770(reinterpret_cast<const Guid16*>(item), 0x100, &g_va_1427C62D0, 0x32A);
    if (obj && !err) {
        sub_141334C10(obj, item->id);
    }
    sub_14020A260(item, 0x18);
}

// 0x141336470 (85B) - sub_141336470
extern "C" void sub_141336470(void* a, void* b, UnitItemLink* item, i32 err) {
    (void)a; (void)b;
    void* obj = sub_141484770(reinterpret_cast<const Guid16*>(item), 0x100, &g_va_1427C62D0, 0x33A);
    if (obj && !err) {
        sub_1413349A0(obj, item->count);
    }
    sub_14020A260(item, 0x18);
}

// 0x14129dcc0 (85B) - sub_14129DCC0
extern "C" void sub_14129DCC0(UnitSelectionBox* self, float val) {
    if (!self->data) {
        auto* d = static_cast<UnitSelectionBox::Data*>(
            sub_142362A20(&g_va_142F8FE48, 0, &g_va_142C28058, -2, 1));
        d->flags &= 0xF8;
        d->scale = 0.0f;
        d->timer = 0;
        self->data = d;
    }
    self->data->scale = val;
}

// 0x1414a2c00 (84B) - sub_1414A2C00
extern "C" void* sub_1414A2C00(u32 id) {
    u8 desc[0x120]{};
    sub_1414A84C0(desc);
    void* res = nullptr;
    if (sub_1414A97D0(desc, id)) {
        res = sub_1414A24A0();
        sub_1414A3130(res, desc);
    }
    sub_1414A85F0(desc);
    return res;
}

// 0x1414a0b40 (84B) - sub_1414A0B40
extern "C" void sub_1414A0B40(UnitRefFlags* self) {
    if (!(self->flags & 1)) {
        using PrepFn = void (*)(UnitRefFlags*, i32);
        reinterpret_cast<PrepFn>((*reinterpret_cast<void***>(self))[1])(self, 0);
        if (!(self->flags & 1)) {
            return;
        }
    }
    if (!(self->flags & 0x100U)) {
        if (self->inner->target) {
            sub_1414C39A0(self->inner->target);
        }
        self->flags |= 0x100U;
    }
}

// 0x1413bbd00 (84B) - sub_1413BBD00
extern "C" void sub_1413BBD00(UnitFlagPtr* self, void* arg) {
    u64 raw = self->slotRaw;
    void* target = (raw & 1) ? reinterpret_cast<void*>(raw & ~1ULL) : &self->slotRaw;
    if (!target) {
        return;
    }
    void* selfCopy = self;
    void* argCopy = arg;
    using CbFn = void (*)(void*, void**, void**);
    reinterpret_cast<CbFn>((*static_cast<void***>(target))[1])(target, &selfCopy, &argCopy);
}

// 0x1412b7fa0 (84B) - sub_1412B7FA0
extern "C" bool sub_1412B7FA0(UnitAnimObj* self, void* other) {
    const u32* typeFlags = reinterpret_cast<const u32*>(&g_va_1427BD3C0);
    if ((typeFlags[self->typeId] >> 4) & 1) {
        struct Obj { u8 pad0[0xE9A0]; struct Flags { u8 pad0[0x30]; u32 bits; }* flags; };
        if (reinterpret_cast<Obj*>(self)->flags->bits & 0x10U) {
            return false;
        }
    }
    return sub_14135F150(other, self) >= 3;
}

// 0x141277d40 (84B) - sub_141277D40
extern "C" void sub_141277D40(void* self, u32 id) {
    if (!id) {
        return;
    }
    struct Payload {
        u8 pad0[0x28];
        u32 id;
        u32 kind;
    };
    Guid16 zero{};
    sub_1412780E0(self, &zero);
    auto* p = static_cast<Payload*>(self);
    p->id = id;
    p->kind = 5;
    sub_14127EC10(self, p, 0, 0, 1);
}

// 0x14129f480 (83B) - sub_14129F480
extern "C" void sub_14129F480(u8* self) {
    struct Outer {
        u8 pad0[0x20];
        struct Mid {
            u8 pad0[0x28];
            void* target;
        }* mid;
        u8 pad28[0x88];
        struct Item {
            u8 pad0[0x64];
            u32 flags;
            u8 pad68[0x198];
            Item* next;
        }* head;
    };
    auto* o = reinterpret_cast<Outer*>(self);
    if (!o->mid || !o->mid->target || !sub_141A568E0(o->mid->target)) {
        return;
    }
    for (auto* cur = o->head; cur; cur = cur->next) {
        if (cur->flags & 0x800U) {
            sub_141349150(cur);
        }
    }
}

// 0x1414e8930 (82B) - sub_1414E8930
extern "C" void sub_1414E8930(SlotTripletObj* self) {
    for (u32 i = 0; i < 3; ++i) {
        if (self->slots[i]) {
            sub_1414C5880(&self->slots[i], 1);
        }
    }
}

// 0x1414ab7f0 (82B) - sub_1414AB7F0
extern "C" UnitDtorObj* sub_1414AB7F0(UnitDtorObj* self, i32 flags) {
    self->vtable = reinterpret_cast<void**>(&g_va_1427D5FB0);
    if (self->target) {
        using DtorFn = void (*)(void*, i32);
        reinterpret_cast<DtorFn>((*static_cast<void***>(self->target))[0])(self->target, 0);
        self->target = nullptr;
    }
    if (flags & 1) {
        sub_14020A260(self, 0x28);
    }
    return self;
}

// 0x14139a850 (82B) - sub_14139A850
extern "C" void sub_14139A850(UnitRefPair* self) {
    if (self->ptrB) {
        sub_14027EF90(self->ptrB);
        if (self->ptrB) {
            using ReleaseFn = void (*)(void*, i32);
            reinterpret_cast<ReleaseFn>((*static_cast<void***>(self->ptrB))[2])(self->ptrB, 1);
        }
    }
    if (reinterpret_cast<void**>(self)[3]) {
        sub_14020B190(reinterpret_cast<void**>(self)[3], &g_va_142BE6DB8, -2, 0);
    }
}

// 0x14129e050 (82B) - sub_14129E050
extern "C" void sub_14129E050(UnitSelectionBox* self, u32 val) {
    if (!self->data) {
        auto* d = static_cast<UnitSelectionBox::Data*>(
            sub_142362A20(&g_va_142F8FE48, 0, &g_va_142C28058, -2, 1));
        d->flags &= 0xF8;
        d->scale = 0.0f;
        d->timer = 0;
        self->data = d;
    }
    self->data->timer = val;
}

// 0x1412866e0 (82B) - sub_1412866E0
extern "C" void sub_1412866E0(void* unused, const Guid16* guid) {
    (void)unused;
    u64 type = guid->hi >> 58;
    if (type != 9 && type != 2) {
        return;
    }
    struct Obj { u8 pad0[0xE810]; void* mover; };
    auto* o = static_cast<Obj*>(sub_141484770(guid, 8, &g_va_1427C3170, 0xF4));
    if (o && o->mover) {
        sub_1413C3C10(o->mover);
    }
}

// 0x141505be0 (81B) - sub_141505BE0
extern "C" void sub_141505BE0(void** self, u8* arg) {
    struct Payload {
        u8 pad0[0x88];
        u8 name[0x14];
        u16 len;
        u8 pad9E[0x1BC];
        u8 dirty;
    };
    auto* p = reinterpret_cast<Payload*>(arg);
    using PlayFn = void (*)(void**, void*, i32, i32, float, u8);
    reinterpret_cast<PlayFn>((*static_cast<void***>(self[0]))[0xA8 / 8])(
        self, p->len ? p->name : nullptr, 0xF, 0, *reinterpret_cast<const float*>(&g_va_1425E4858), 0);
    p->dirty = 0;
}

// 0x1414bfc10 (81B) - sub_1414BFC10
extern "C" u8 sub_1414BFC10(void* src, void** dst) {
    void* next = nullptr;
    u8 ok = sub_1403E5650(src, &next) ? 1 : 0;
    void* old = *dst;
    *dst = next;
    if (old) {
        sub_1403E58F0(&old);
    }
    return ok;
}

// 0x1414a5770 (81B) - sub_1414A5770
extern "C" i32 sub_1414A5770(void* unused, const char* str) {
    (void)unused;
    i32* state = reinterpret_cast<i32*>(&g_va_142BABAF4);
    i32 next = str[0] ? (sub_140529284(str) != 0 ? 1 : 0) : (*state == 0 ? 1 : 0);
    sub_1406D2840(next ? &g_va_1427D59B8 : &g_va_1427D5998);
    *state = next;
    return 1;
}

// 0x1414a11e0 (81B) - sub_1414A11E0
extern "C" void sub_1414A11E0(UnitSlotSmall* self, u32 idx, void* item) {
    if (item) {
        sub_1414C0C70(item, 1);
    }
    if (self->slots[idx]) {
        sub_1414C5880(&self->slots[idx], 1);
    }
    self->slots[idx] = item;
}

// 0x14150bf10 (80B) - sub_14150BF10
extern "C" u8* sub_14150BF10(u32 size, u32 align, const char* file, u32 line, u32 a, i32 flags) {
    u32 useAlign = a ? a : 1U;
    u8* mem = static_cast<u8*>(sub_14020A3F0(size + align, useAlign, file, static_cast<i32>(line), flags));
    if (!mem) {
        return nullptr;
    }
    u64 pad = static_cast<u64>(align) - (reinterpret_cast<u64>(mem) & (align - 1U));
    mem[pad - 1] = static_cast<u8>(pad);
    return mem + pad;
}

// 0x14150bec0 (80B) - sub_14150BEC0
extern "C" u8* sub_14150BEC0(u32 size, u32 align) {
    u8* mem = static_cast<u8*>(sub_14020A3F0(size + align, 1, &g_va_1427D95A0, 0x9D, 0));
    if (!mem) {
        return nullptr;
    }
    u64 pad = static_cast<u64>(align) - (reinterpret_cast<u64>(mem) & (align - 1U));
    mem[pad - 1] = static_cast<u8>(pad);
    return mem + pad;
}

// 0x1414bf000 (80B) - sub_1414BF000
extern "C" void sub_1414BF000(UnitEmitterState* self) {
    sub_1403E5770(0, static_cast<i32>(self->idx << 3), static_cast<i32>(self->flags << 3),
        1, self->flag38, self->flag44, reinterpret_cast<void*>(self->ext), "Atlas",
        reinterpret_cast<u8*>(self) + 0x30);
}

// 0x141484650 (80B) - sub_141484650
extern "C" void sub_141484650(UnitDataSlot* self) {
    void* mgr = *reinterpret_cast<void**>(&g_va_142FD36A8);
    Guid16 copy = self->guid;
    sub_1401FE520(&copy);
    sub_141489C50(mgr, reinterpret_cast<GuidHashOut*>(self), &copy);
}

// 0x141478bf0 (80B) - sub_141478BF0
extern "C" void sub_141478BF0(ScriptActorObj* self, u32 idx) {
    i32 typeMask = static_cast<i8>(sub_1413E9D90(self));
    auto* actor = static_cast<UnitActorSlot*>(
        sub_141484700(&self->guid, typeMask, &g_va_1427D47B0, 0x4E2));
    if (actor && idx < 5) {
        sub_14131A600(actor->handle, idx);
    }
}

// 0x14144a440 (80B) - sub_14144A440
extern "C" UnitScriptData* sub_14144A440(UnitScriptData* self, i32 flags) {
    self->vtable = reinterpret_cast<void**>(&g_va_1427D45F0);
    if (self->owner) {
        self->owner->slotA = nullptr;
    }
    sub_141436710(self);
    if (flags & 1) {
        sub_14020A260(self, 0x18);
    }
    return self;
}

// 0x14144a3f0 (80B) - sub_14144A3F0
extern "C" UnitScriptData* sub_14144A3F0(UnitScriptData* self, i32 flags) {
    self->vtable = reinterpret_cast<void**>(&g_va_1427D45D8);
    if (self->owner) {
        self->owner->slotB = nullptr;
    }
    sub_141436710(self);
    if (flags & 1) {
        sub_14020A260(self, 0x18);
    }
    return self;
}

// 0x14135f900 (80B) - sub_14135F900
extern "C" i32 sub_14135F900(const Guid16* guid, u32 a, const u32* pB) {
    auto* go = static_cast<GoModelObj*>(
        sub_141484770(guid, 0x40, &g_va_1427CA740, 0x1BAA));
    if (go) {
        using SetFn = void (*)(void*, u32, u32);
        reinterpret_cast<SetFn>((*reinterpret_cast<void***>(go->model))[0x1B8 / 8])(go->model, a, *pB);
    }
    return 1;
}

// 0x14135e550 (80B) - sub_14135E550
extern "C" i32 sub_14135E550(const GoModelObj* self) {
    const auto* g = reinterpret_cast<const Guid16*>(self->desc);
    if (!g->lo && !g->hi) {
        return 0;
    }
    if ((g->hi >> 58) != 2) {
        return 0;
    }
    Guid16* me = sub_141268770();
    return (me->lo != g->lo || me->hi != g->hi) ? 1 : 0;
}

// 0x141293890 (80B) - sub_141293890
extern "C" void sub_141293890(UnitSelectionBox* self) {
    if (!self->data) {
        return;
    }
    struct SelExt { float a; u32 b; u8 c; u8 d; u8 limit; };
    auto* s = reinterpret_cast<SelExt*>(self->data);
    if (s->limit == 0xFF) {
        sub_142362B20(&g_va_142F8FE70, self->data, 0, 0);
        self->data = nullptr;
    } else {
        s->b = 0;
        s->c = s->limit;
    }
}

// 0x14150be10 (79B) - sub_14150BE10
extern "C" u8* sub_14150BE10(u32 size) {
    u8* mem = static_cast<u8*>(sub_14020A3F0(size + 0x10U, 1, &g_va_1427D95A0, 0x97, 0));
    if (!mem) {
        return nullptr;
    }
    u64 pad = 0x10ULL - (reinterpret_cast<u64>(mem) & 0xFULL);
    mem[pad - 1] = static_cast<u8>(pad);
    return mem + pad;
}

// 0x1414ac5c0 (79B) - sub_1414AC5C0
extern "C" u8* sub_1414AC5C0(u8* self) {
    struct Obj {
        void* vtable;
        u8 pad8[0x8];
        u64 zeros[10];
        float scaleA;
        float scaleB;
        u8 flag68;
    };
    auto* o = reinterpret_cast<Obj*>(self);
    sub_1414AC390(self);
    o->vtable = &g_va_1427D6100;
    for (i32 i = 0; i < 10; ++i) {
        o->zeros[i] = 0;
    }
    o->scaleA = 1.0f;
    o->scaleB = 0.7f;
    o->flag68 = 0;
    return self;
}

// 0x1414a1500 (79B) - sub_1414A1500
extern "C" u8* sub_1414A1500(u8* dst, const u8* src) {
    struct Rec { u8 pad0[0x20]; u32 vals[7]; u8 pad3C[4]; void* ref; };
    auto* d = reinterpret_cast<Rec*>(dst);
    const auto* s = reinterpret_cast<const Rec*>(src);
    sub_1414A1460(dst, src);
    for (i32 i = 0; i < 7; ++i) {
        d->vals[i] = s->vals[i];
    }
    d->ref = s->ref;
    if (s->ref) {
        sub_14116A350(s->ref, 1);
    }
    return dst;
}

// 0x14147c3e0 (79B) - sub_14147C3E0
extern "C" void sub_14147C3E0(UnitSoundObj* self, u32 soundId) {
    if (self->soundId == soundId && self->handle) {
        return;
    }
    if (self->handle) {
        sub_1413917F0(self->handle);
        sub_141392B20(self->handle);
        self->handle = nullptr;
    }
    self->flags &= ~0x200U;
    self->soundId = soundId;
}

// 0x14147a1d0 (79B) - sub_14147A1D0
extern "C" u8* sub_14147A1D0() {
    struct HandleObj { void* vtable; u8 pad8[8]; void* target; };
    auto* obj = static_cast<HandleObj*>(sub_142362A20(&g_va_142FD2F28, 0, &g_va_142C2B178, -2, 1));
    sub_141436630(obj);
    obj->target = nullptr;
    obj->vtable = &g_va_1427D45F0;
    return reinterpret_cast<u8*>(obj);
}

// 0x14148b750 (78B) - sub_14148B750
extern "C" void sub_14148B750(void* unused, u8* dst, u8* src, u64 count) {
    (void)unused;
    for (u64 i = 0; i < count; ++i) {
        sub_1414A1C50(dst + i * 0x40, src + i * 0x40);
        sub_1405B77C0(src + i * 0x40);
    }
}

// 0x14140c970 (77B) - sub_14140C970
extern "C" void sub_14140C970(const UnitKeySlot* slot) {
    i32 k = static_cast<i32>(slot->key);
    u32 absKey = static_cast<u32>(k < 0 ? -k : k);
    void* handle = nullptr;
    void* rec = sub_1408638B0(&g_va_142CD3BF0, absKey, 0, &handle);
    if (rec) {
        sub_14070CED0(rec, absKey, slot->sub);
    }
}

// 0x14140c920 (77B) - sub_14140C920
extern "C" void sub_14140C920(const UnitKeySlot* slot) {
    i32 k = static_cast<i32>(slot->key);
    u32 absKey = static_cast<u32>(k < 0 ? -k : k);
    void* handle = nullptr;
    void* rec = sub_1408638B0(&g_va_142CD3BF0, absKey, 0, &handle);
    if (rec) {
        sub_14070CDA0(rec, absKey, slot->sub);
    }
}

// 0x1412be840 (77B) - sub_1412BE840
extern "C" void sub_1412BE840(UnitMsgTarget* self) {
    void* unit = sub_141484770(&self->guid, 8, &g_va_1427C46D0, 0x2749);
    if (unit) {
        sub_1411A4000(static_cast<u8*>(unit) + 0x15E0, self->id, self->valA, &self->valB, self->extra);
    }
}

// 0x14127fc00 (77B) - sub_14127FC00
extern "C" void sub_14127FC00(UnitTimerCtx* self, const Guid16* guid) {
    self->guid = *guid;
    self->handle = sub_141277F00(self, guid, 1, &self->token);
    sub_14127FC50(self, guid);
    self->flag1C = 0;
}

// 0x14127f700 (77B) - sub_14127F700
extern "C" void sub_14127F700(i32 idx, i32 val) {
    struct Scope { void* vt; double val; } s{ &g_va_1427C30F0, static_cast<double>(val) };
    *reinterpret_cast<Scope**>(&g_va_142F88330) = &s;
    sub_141098D90(reinterpret_cast<void**>(&g_va_142BA7250)[idx]);
    *reinterpret_cast<Scope**>(&g_va_142F88330) = nullptr;
}

// 0x1414c8a30 (76B) - sub_1414C8A30
extern "C" u8* sub_1414C8A30(u8* self, i32 flags) {
    *reinterpret_cast<void**>(self) = &g_va_1427D7398;
    sub_140A13FC0(self + 0x10);
    *reinterpret_cast<void**>(self) = &g_va_14277A5E8;
    if (flags & 1) {
        sub_14020A260(self, 0x18);
    }
    return self;
}

// 0x141310500 (76B) - sub_141310500
extern "C" i32 sub_141310500(void* obj, i32 id, i32 allowErr) {
    if (id == -1) {
        return -1;
    }
    i32 err = 0;
    i32 res = sub_1413106A0(obj, id, 0, 0, &err, 0, 5, 0);
    if (!allowErr && err != 0) {
        return -1;
    }
    return res;
}

// 0x1412a09b0 (76B) - sub_1412A09B0
extern "C" void sub_1412A09B0(u8* self) {
    struct MaskObj { u8 pad0[0x78]; u32 mask; };
    auto* m = reinterpret_cast<const MaskObj*>(self);
    for (i32 i = 0; i < 7; ++i) {
        if ((m->mask >> i) & 1) {
            u8 flag = sub_1401FEC20(self) ? 1 : 0;
            sub_141293450(self, static_cast<u8>(i), flag, 0);
            sub_14129D9C0(self, static_cast<u8>(i));
        }
    }
}

// 0x141504b60 (75B) - sub_141504B60
extern "C" void sub_141504B60() {
    void* ctx = *reinterpret_cast<void**>(&g_va_14316BC98);
    sub_1403E2EA0(ctx);
    sub_141503550(ctx, &g_va_14316C270, &g_va_142BAC700,
        *reinterpret_cast<void**>(&g_va_14316D590),
        *reinterpret_cast<const i32*>(&g_va_14316D58C));
    sub_1403E2DF0(*reinterpret_cast<void**>(&g_va_14316BC98));
}

// 0x1415042b0 (75B) - sub_1415042B0
extern "C" i32 sub_1415042B0(u32 mode) {
    if (mode > 3) {
        return 0;
    }
    if (mode != 0 && sub_1403E3590()[0xAF] < 2) {
        return 0;
    }
    u32* bits = reinterpret_cast<u32*>(&g_va_142BABEA0);
    *bits = (*bits & ~0x18U) | ((mode << 3) & 0x18U);
    return 1;
}

// 0x1414ef630 (75B) - sub_1414EF630
extern "C" void sub_1414EF630() {
    sub_1403E8200(&g_va_1414EF590, 0);
    sub_1403E8220(&g_va_1414EF680, 0);
    void** slot = reinterpret_cast<void**>(&g_va_14316B630);
    void* old = *slot;
    *slot = nullptr;
    if (old) {
        sub_1403E58F0(&old);
    }
}

// 0x1414a1c50 (75B) - sub_1414A1C50
extern "C" u8* sub_1414A1C50(u8* dst, const u8* src) {
    struct Rec { u8 pad0[0x20]; u64 vals[4]; };
    auto* d = reinterpret_cast<Rec*>(dst);
    const auto* s = reinterpret_cast<const Rec*>(src);
    sub_1414A1460(dst, src);
    for (i32 i = 0; i < 4; ++i) {
        d->vals[i] = s->vals[i];
    }
    return dst;
}

// 0x14149a440 (75B) - sub_14149A440
extern "C" void sub_14149A440(UnitSoundState* self, void* parent, const char* name) {
    if (!parent || !name || !name[0]) {
        return;
    }
    self->parent = parent;
    self->sound = sub_14115AA60(parent, name, 0, 1, 0);
}

// 0x14148a940 (75B) - sub_14148A940
extern "C" void sub_14148A940(void* self, u32 idx, i32 expected, u32* maskWords) {
    if (sub_1412A36B0(self, idx) != expected) {
        maskWords[idx >> 5] |= (1U << (idx & 0x1F));
    }
}

// 0x14147a000 (75B) - sub_14147A000
extern "C" void sub_14147A000(UnitBuffNode* self, u8 force) {
    if (self->flag21) {
        if (sub_141563CE0() == self->refId) {
            sub_1415690C0();
        }
        self->id = 0;
    } else if (self->id) {
        if (force || !self->flag20) {
            sub_1415326A0(self->id, 0);
        }
        self->id = 0;
    }
    sub_14147A250(self);
}

// 0x141479870 (75B) - sub_141479870
extern "C" void sub_141479870(ScriptActorObj* self, u32 val) {
    struct ActorVal { u8 pad0[0x15C]; u32 val; };
    i32 typeMask = static_cast<i8>(sub_14020A9A0(self));
    auto* actor = static_cast<ActorVal*>(sub_141484700(&self->guid, typeMask, &g_va_1427D47B0, 0x6C5));
    if (actor) {
        actor->val = val;
        sub_1412926A0(actor);
    }
}

// 0x141472ed0 (75B) - sub_141472ED0
extern "C" i32 sub_141472ED0(void* L, i32 idx, UnitStateFlags* self) {
    u8 val = 0;
    if (!sub_1414381F0(L, idx, &val)) {
        return 0;
    }
    self->flags = val ? (self->flags | 4U) : (self->flags & ~4U);
    return 1;
}

// 0x141472e30 (75B) - sub_141472E30
extern "C" i32 sub_141472E30(void* L, i32 idx, UnitStateFlags* self) {
    u8 val = 0;
    if (!sub_1414381F0(L, idx, &val)) {
        return 0;
    }
    self->flags = val ? (self->flags | 1U) : (self->flags & ~1U);
    return 1;
}

// 0x141410040 (75B) - sub_141410040
extern "C" void sub_141410040(UnitObjWithVtbl* self) {
    bool ok = sub_141296460(self);
    using ResetFn = void (*)(UnitObjWithVtbl*, i32);
    reinterpret_cast<ResetFn>(self->vtable[0x150 / 8])(self, 0);
    sub_142362B20(ok ? &g_va_142FA5EA8 : &g_va_142FA5E80, self, 0, 0);
}

// 0x1413f0bb0 (75B) - sub_1413F0BB0
extern "C" void sub_1413F0BB0(UnitScaleObj* self, u8 flag) {
    sub_14129CDF0(self, flag);
    void** vt = *reinterpret_cast<void***>(self->model);
    using Fn0 = void (*)(void*);
    reinterpret_cast<Fn0>(vt[0x1C8 / 8])(self->model);
    sub_14129F480(reinterpret_cast<u8*>(self));
    vt = *reinterpret_cast<void***>(self->model);
    using Fn1 = void (*)(void*, u32);
    reinterpret_cast<Fn1>(vt[0x50 / 8])(self->model, flag);
}

// 0x141392e40 (75B) - sub_141392E40
extern "C" void sub_141392E40(UnitActorNode* self, void (*cb)(void*, void*), void* userData) {
    self->callback = cb;
    self->userData = userData;
    if (cb && sub_141A568E0(self->actor)) {
        cb(self->actor, userData);
    }
}

// 0x1412beb70 (75B) - sub_1412BEB70
extern "C" void sub_1412BEB70(UnitMsgTarget* self) {
    void* unit = sub_141484770(&self->guid, 8, &g_va_1427C46D0, 0x2708);
    if (unit) {
        sub_1411A5410(static_cast<u8*>(unit) + 0x15E0, self->id, self->valA, &self->valB);
    }
}

// 0x1412a1190 (75B) - sub_1412A1190
extern "C" void sub_1412A1190(UnitPoolItem** head, u32 id, const Guid16* matchGuid, const Guid16* newGuid) {
    if (!id) {
        return;
    }
    for (UnitPoolItem* cur = *head; cur; cur = static_cast<UnitPoolItem*>(cur->next)) {
        auto* g = reinterpret_cast<Guid16*>(&cur->id);
        if (reinterpret_cast<u32*>(cur)[0x38 / 4] == id && g->lo == matchGuid->lo && g->hi == matchGuid->hi) {
            *g = *newGuid;
        }
    }
}

// 0x14129d860 (75B) - sub_14129D860
extern "C" void sub_14129D860(u8* self, i32 ms) {
    struct ScaleObj { u8 pad0[0x68]; float scaled; };
    i32 val = (ms > 0) ? ms : 2000;
    if (val < 100) val = 100;
    if (val > 60000) val = 60000;
    reinterpret_cast<ScaleObj*>(self)->scaled =
        sub_14085A9C0(0x819, static_cast<float>(val) * *reinterpret_cast<const float*>(&g_va_1425E4A54));
}

// 0x1414dc5a0 (74B) - sub_1414DC5A0
extern "C" i32 sub_1414DC5A0(UnitRefPair* self) {
    if (self->ptrB) {
        sub_141A4FB80(self->ptrB);
        self->ptrB = nullptr;
    }
    if (self->ptrA) {
        sub_141A56A30(self->ptrA);
        self->ptrA = nullptr;
    }
    sub_14020A260(self, 0x18);
    return 0;
}

// 0x14149c980 (74B) - sub_14149C980
extern "C" void* sub_14149C980(u8* self, i32 flags) {
    *reinterpret_cast<void**>(self) = &g_va_1427D5320;
    sub_14022DE30(self + 0x68);
    sub_1414A1D40(self);
    if (flags & 1) {
        sub_14020A260(self, 0x228);
    }
    return self;
}

// 0x14140eb90 (74B) - sub_14140EB90
extern "C" void sub_14140EB90(void* self) {
    Vec3 tmp{};
    Vec3 target = *sub_141411B20(self, &tmp);
    Vec3 origin{ 0.0f, 0.0f, 0.0f };
    sub_1411926B0(&origin, &target);
}

// 0x14140e810 (74B) - sub_14140E810
extern "C" void sub_14140E810(void* self) {
    Vec3 tmp{};
    Vec3 target = *sub_141411D60(self, &tmp);
    Vec3 origin{ 0.0f, 0.0f, 0.0f };
    sub_1411926B0(&origin, &target);
}

// 0x1412e9660 (74B) - sub_1412E9660
extern "C" void sub_1412E9660(UnitTargetData* self) {
    reinterpret_cast<UnitPoseHost*>(self)->flags |= 0x2000U;
    struct Msg {
        u8 head[0x20];
        Guid16 guid;
        u32 value;
        u8 padEnd[0xC];
    } msg{};
    sub_140A81420(msg.head);
    msg.guid = *static_cast<const Guid16*>(self->data);
    msg.value = self->desc->value;
    sub_1402BCD10(msg.head);
}

// 0x1412b66d0 (74B) - sub_1412B66D0
extern "C" i32 sub_1412B66D0(const Guid16* guid) {
    void* unit = sub_141484770(guid, 8, &g_va_1427C46D0, 0x7DA);
    if (unit) {
        sub_1412E74F0(unit);
    }
    Guid16 copy = *guid;
    sub_141041C00(&copy);
    return 1;
}

// 0x1412a3370 (74B) - sub_1412A3370
extern "C" void sub_1412A3370(UnitColorVec* self) {
    using GetFn = void* (*)(UnitColorVec*);
    void* model = reinterpret_cast<GetFn>((*reinterpret_cast<void***>(self))[0x2F8 / 8])(self);
    float init = 0.0f;
    if (model) {
        sub_141A56230(model, &self->value, &init);
    } else {
        self->value = 0.0f;
    }
}

// 0x141336680 (73B) - sub_141336680
extern "C" void sub_141336680() {
    sub_141485210(8, 0x30, &g_va_141334E60, 0);
    sub_141485210(8, 0x84, &g_va_141334F10, 0);
    sub_141485210(8, 0x88, &g_va_141334EA0, 0);
}

// 0x1412cea20 (73B) - sub_1412CEA20
extern "C" i32 sub_1412CEA20(void** self) {
    using IsDeadFn = u8 (*)(void**);
    if (reinterpret_cast<IsDeadFn>((*static_cast<void***>(self[0]))[0x378 / 8])(self)) {
        return 0;
    }
    i32 val = 0;
    sub_1412D7DA0(self, 0x12D, &g_va_1412B4550, &val);
    return val;
}

// 0x1412ce9d0 (73B) - sub_1412CE9D0
extern "C" i32 sub_1412CE9D0(void** self) {
    using IsDeadFn = u8 (*)(void**);
    if (reinterpret_cast<IsDeadFn>((*static_cast<void***>(self[0]))[0x378 / 8])(self)) {
        return 0;
    }
    i32 val = 0;
    sub_1412D7DA0(self, 0x45, &g_va_1412B4550, &val);
    return val;
}

// 0x1412b6da0 (73B) - sub_1412B6DA0
extern "C" void sub_1412B6DA0(const UnitItemTimer* self) {
    struct Rec { u8 pad0[8]; void** items; };
    i32 count = 0;
    sub_141106BE0(self->idA, &count);
    if (self->index < count) {
        auto* rec = reinterpret_cast<Rec*>(self->ctx);
        sub_1412F12E0(self->ctx, self->idB, self->idA, rec->items[self->index], 1);
    }
}

// 0x14127f8e0 (73B) - sub_14127F8E0
extern "C" void sub_14127F8E0(i32 idx, void* ptr, u32 val) {
    struct Scope { void* vt; void* ptr; u32 val; } s{ &g_va_1427C30C8, ptr, val };
    *reinterpret_cast<Scope**>(&g_va_142F88330) = &s;
    sub_141098D90(reinterpret_cast<void**>(&g_va_142BA7250)[idx]);
    *reinterpret_cast<Scope**>(&g_va_142F88330) = nullptr;
}

// 0x1414c3ed0 (72B) - sub_1414C3ED0
extern "C" u8 sub_1414C3ED0(UnitScriptHost* self, u8* outFlag, u8 allow) {
    if (self->child) {
        if (!allow) {
            return 0;
        }
        sub_1408A9E40(self->child);
    }
    if (outFlag) {
        *outFlag = self->flag60;
    }
    return 1;
}

// 0x1413f5c10 (72B) - sub_1413F5C10
extern "C" bool sub_1413F5C10(UnitBitHost* self, u8 a, u8 b, void* c, void* d, void* e) {
    if (!self->handler) {
        return false;
    }
    return sub_14141FD50(self->handler, self, a, b, c, d, e);
}

// 0x141344ff0 (72B) - sub_141344FF0
extern "C" void sub_141344FF0(u8* self) {
    struct TimerObj { u8 pad0[0x164]; u32 cur; u32 pad168; u32 delay; };
    auto* t = reinterpret_cast<TimerObj*>(self);
    if (!t->delay) {
        return;
    }
    i32 now = 0;
    sub_141A4D9B0(&now, sub_1402133E0());
    u32 target = static_cast<u32>(now) + t->delay;
    if (!t->cur || t->cur > target) {
        t->cur = target;
    }
}

// 0x141344ee0 (72B) - sub_141344EE0
extern "C" void sub_141344EE0(u32 id) {
    void* handle = nullptr;
    void* rec = sub_1408638B0(&g_va_142CFC840, id, 0, &handle);
    if (rec) {
        sub_1408638B0(&g_va_142CD3620, sub_14133BCF0(rec), 0, &handle);
    }
}

// 0x141334ff0 (72B) - sub_141334FF0
extern "C" void sub_141334FF0(u8* self) {
    sub_1412A3470(self);
    sub_14118E0D0(self + 0x190);
    using ClearFn = void (*)(void*, u8);
    auto fn = reinterpret_cast<ClearFn>((*reinterpret_cast<void***>(self))[0x258 / 8]);
    fn(self, 0);
    fn(self, 1);
    sub_14142BA50(self);
}

// 0x141285e40 (72B) - sub_141285E40
extern "C" Guid16* sub_141285E40(Guid16* out, const Guid16* in) {
    const auto* me = reinterpret_cast<const Guid16*>(&g_va_142F42010);
    if (me->lo == in->lo && me->hi == in->hi) {
        *out = *sub_141268770();
    } else {
        out->lo = 0;
        out->hi = 0;
    }
    return out;
}

// 0x14127f750 (72B) - sub_14127F750
extern "C" void sub_14127F750(i32 idx, u32 a, u32 b) {
    struct Scope { void* vt; u32 a; u32 b; } s{ &g_va_1427C30D0, a, b };
    *reinterpret_cast<Scope**>(&g_va_142F88330) = &s;
    sub_141098D90(reinterpret_cast<void**>(&g_va_142BA7250)[idx]);
    *reinterpret_cast<Scope**>(&g_va_142F88330) = nullptr;
}

// 0x1414e9f10 (71B) - sub_1414E9F10
extern "C" void sub_1414E9F10(u8* cur, u8* end) {
    struct Entry { u8 pad0[8]; void* ptr; u8 pad10[0x20]; };
    auto* it = reinterpret_cast<Entry*>(cur);
    auto* stop = reinterpret_cast<Entry*>(end);
    for (; it != stop; ++it) {
        if (it->ptr) {
            sub_14020B190(it->ptr, &g_va_1426E8850, 0xD7, 0);
        }
    }
}

// 0x1414c56f0 (71B) - sub_1414C56F0
extern "C" void sub_1414C56F0(UnitCvarState* self) {
    void* next = nullptr;
    sub_1403E5650(self->key, &next);
    void* old = self->owned;
    self->owned = next;
    if (old) {
        sub_1403E58F0(&old);
    }
}

// 0x1414a1c00 (71B) - sub_1414A1C00
extern "C" u8* sub_1414A1C00(u8* self) {
    struct SlotObj { u8 pad0[0x20]; u64 slots[4]; };
    extern void sub_14044BC30(void* self); // 0x14044BC30
    sub_14044BC30(self);
    auto* o = reinterpret_cast<SlotObj*>(self);
    o->slots[0] = 0;
    o->slots[1] = 0;
    o->slots[2] = 0;
    o->slots[3] = 0;
    return self;
}

// 0x141437730 (71B) - sub_141437730
extern "C" i32 sub_141437730(void* L) {
    void* a = *sub_140590A90(L, 1);
    void* b = *sub_140590A90(L, 2);
    sub_14058F940(L, a == b ? 1 : 0);
    return 1;
}

// 0x1414158f0 (71B) - sub_1414158F0
extern "C" void sub_1414158F0(u8* self, void* arg) {
    struct FlagOwner { u8 pad0[8]; void* owner; u8 pad10[0xB8]; u32 flags; };
    auto* f = reinterpret_cast<FlagOwner*>(self);
    if (!(f->flags & 0x10000U) && sub_141296460(self)) {
        sub_1413EB410(f->owner, arg);
        sub_1413EFD50(f->owner);
    }
}

// 0x1413cf380 (71B) - sub_1413CF380
extern "C" void sub_1413CF380(void* self, u32 a, u32 b, void* c, u32 d, u8 e) {
    u32 pair[2]{ a, b };
    sub_1413CE920(self, &g_va_1413CEFC0, pair, c, d, e);
}

// 0x141361bc0 (71B) - sub_141361BC0
extern "C" void sub_141361BC0(UnitActionTarget* self) {
    self->animId = 0x688;
    using Fn = void (*)(UnitActionTarget*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(self))[0x1C8 / 8])(self);
    void* model = *reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 0x18);
    if (model) {
        Guid16 zero{};
        sub_141A50230(model, &g_va_14129ED90, &zero, 0);
    }
}

// 0x141356d20 (71B) - sub_141356D20
extern "C" void sub_141356D20(UnitEventPayload* self) {
    void* go = sub_141484770(&self->guid, 0x40, &g_va_1427CA740, 0x1B49);
    if (go) {
        sub_1413605E0(go, self->valB, self->valA, self->valC);
    }
}

// 0x1412be4c0 (71B) - sub_1412BE4C0
extern "C" void sub_1412BE4C0(UnitMsgTarget* self) {
    void* unit = sub_141484770(&self->guid, 8, &g_va_1427C46D0, 0x9E1);
    if (unit) {
        sub_1412F8590(unit, &self->extra, 1, &self->valA);
    }
}

// 0x1412b7cb0 (71B) - sub_1412B7CB0
extern "C" i32 sub_1412B7CB0(const UnitAuraCheck* self) {
    if (sub_1413EA370(self->owner) || (self->flags & 1)) {
        return 1;
    }
    return (self->desc->auraCap == self->desc->auraId) ? 1 : 0;
}

// 0x1414c87f0 (70B) - sub_1414C87F0
extern "C" void* sub_1414C87F0(void** self, i32 flags) {
    self[0] = &g_va_1427D7378;
    sub_14027EF90(self);
    sub_1414C8910(self);
    if (flags & 1) {
        sub_14020A260(self, 0x50);
    }
    return self;
}

// 0x1414c83b0 (70B) - sub_1414C83B0
extern "C" i32 sub_1414C83B0(void* self) {
    if (!sub_1405B7E90(self)) {
        sub_14020B190(sub_1405B7C70(self, 0, &g_va_1425E2700), &g_va_1427D72F0, 0xB7, 0);
    }
    return 1;
}

// 0x1414a5530 (70B) - sub_1414A5530
extern "C" void* sub_1414A5530(u8* self) {
    struct Iter {
        u8 pad0[0x8];
        u8* cur;
        void** slots;
        u8 pad18[0x10];
        i32 count;
    };
    auto* it = reinterpret_cast<Iter*>(self);
    void* res = sub_1414ABE50(it->cur);
    it->cur += 0x90;
    sub_1414AB550(it->slots[it->count - 1], res);
    return res;
}

// 0x1413e8b60 (70B) - sub_1413E8B60
extern "C" void sub_1413E8B60(UnitScaleObj* self) {
    using GetFn = u8* (*)(void*, i32);
    u8* rec = reinterpret_cast<GetFn>((*static_cast<void***>(self->model))[4])(self->model, 0);
    if (!rec || (sub_1402481F0(rec + 0x18) & 0x10)) {
        return;
    }
    sub_1413F2660(self, 0, 1, 0);
}

// 0x14138ec90 (70B) - sub_14138EC90
extern "C" bool sub_14138EC90(UnitAnimObj* self, void* unused1, void* unused2, void* unused3, void* a, u8 b) {
    (void)unused1; (void)unused2; (void)unused3;
    const u32* typeFlags = reinterpret_cast<const u32*>(&g_va_1427BD3C0);
    if ((typeFlags[self->typeId] >> 4) & 1) {
        return false;
    }
    return sub_14138CAB0(self, a, b, 1);
}

// 0x1413364d0 (70B) - sub_1413364D0
extern "C" i32 sub_1413364D0(const u8* self) {
    struct Holder { u8 pad0[0xBC8]; void* obj; };
    void* obj = reinterpret_cast<const Holder*>(self)->obj;
    if (!obj) {
        return 1;
    }
    if (!sub_1405E2F50(obj)) {
        return 0;
    }
    return sub_1405E6570(obj, 0, 0) ? 1 : 0;
}

// 0x141309860 (70B) - sub_141309860
extern "C" void sub_141309860(UnitMatObj* self) {
    sub_141308420(self->baseA, self->baseA + static_cast<u64>(self->idxA) * 12, &g_va_1413098B0);
    sub_141308420(self->baseB, self->baseB + static_cast<u64>(self->idxB) * 12, &g_va_1413098B0);
}

// 0x1412d7fc0 (70B) - sub_1412D7FC0
extern "C" void sub_1412D7FC0(UnitAuraNode* self) {
    if (!self->count) {
        return;
    }
    sub_1413F1170(*reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 8), 0);
    self->flags &= ~0x04000000U;
    self->count = 0;
    sub_141405200(self, 0);
}

// 0x1412d6d10 (70B) - sub_1412D6D10
extern "C" bool sub_1412D6D10(const UnitCastItem* self, i8 id) {
    u8* rec = static_cast<u8*>(sub_1407EF790(id));
    if (!rec || !(sub_141263350(rec + 8) & 2)) {
        return false;
    }
    if (!self->expireTime) {
        return false;
    }
    return static_cast<i32>(sub_14097AA80() - self->expireTime) < 0;
}

// 0x14129e110 (70B) - sub_14129E110
extern "C" void sub_14129E110(UnitMatrixBuf* self, u32 id, const void* mat) {
    auto* slot = static_cast<UnitMatrixBuf*>(sub_141396830(self, id));
    if (!slot) {
        return;
    }
    auto* dst = reinterpret_cast<u64*>(slot->matrix);
    const auto* src = static_cast<const u64*>(mat);
    for (i32 i = 0; i < 8; ++i) {
        dst[i] = src[i];
    }
}
