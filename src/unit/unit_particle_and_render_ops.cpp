#include "wow/unit.h"
#include <cstdint>
#include <emmintrin.h>
#include <intrin.h>

extern "C" char g_va_14129ED90; // 0x14129ED90
extern "C" char g_va_1414C8280; // 0x1414C8280
extern "C" char g_va_1425E4858; // 0x1425E4858
extern "C" char g_va_1425E4A54; // 0x1425E4A54
extern "C" char g_va_1425E7DE0; // 0x1425E7DE0
extern "C" char g_va_1425E96C0; // 0x1425E96C0
extern "C" char g_va_14276E440; // 0x14276E440
extern "C" char g_va_1427BD3C0; // 0x1427BD3C0
extern "C" char g_va_1427C3E50; // 0x1427C3E50
extern "C" char g_va_1427C5058; // 0x1427C5058
extern "C" char g_va_1427CA230; // 0x1427CA230
extern "C" char g_va_1427CA960; // 0x1427CA960
extern "C" char g_va_1427CE8C8; // 0x1427CE8C8
extern "C" char g_va_1427D0FC0; // 0x1427D0FC0
extern "C" char g_va_1427D63D0; // 0x1427D63D0
extern "C" char g_va_1427D63D8; // 0x1427D63D8
extern "C" char g_va_1427D64B0; // 0x1427D64B0
extern "C" char g_va_142BA7790; // 0x142BA7790
extern "C" char g_va_142BA7D40; // 0x142BA7D40
extern "C" char g_va_142BABA50; // 0x142BABA50
extern "C" char g_va_142BABA58; // 0x142BABA58
extern "C" char g_va_142BABE70; // 0x142BABE70
extern "C" char g_va_142BABEB0; // 0x142BABEB0
extern "C" char g_va_142BAC000; // 0x142BAC000
extern "C" char g_va_142BAC0B0; // 0x142BAC0B0
extern "C" char g_va_142CB24C0; // 0x142CB24C0
extern "C" char g_va_142CCC420; // 0x142CCC420
extern "C" char g_va_142CE2A40; // 0x142CE2A40
extern "C" char g_va_142F8FF50; // 0x142F8FF50
extern "C" char g_va_142F8FFB0; // 0x142F8FFB0
extern "C" char g_va_142F9007C; // 0x142F9007C
extern "C" char g_va_142F90114; // 0x142F90114
extern "C" char g_va_142F9011C; // 0x142F9011C
extern "C" char g_va_142F90508; // 0x142F90508
extern "C" char g_va_142FD3620; // 0x142FD3620
extern "C" char g_va_14311E7B8; // 0x14311E7B8
extern "C" char g_va_14311E930; // 0x14311E930
extern "C" char g_va_14316B1B8; // 0x14316B1B8
extern "C" char g_va_14316B3E0; // 0x14316B3E0
extern "C" char g_va_14316B3E8; // 0x14316B3E8
extern "C" char g_va_14316B470; // 0x14316B470
extern "C" char g_va_14316B4E0; // 0x14316B4E0

namespace {

using i8 = int8_t;
using i16 = int16_t;
using wow::i32;
using i64 = int64_t;
using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;

struct Vec3 {
    float x;
    float y;
    float z;
};

struct Guid16 {
    u64 lo;
    u64 hi;
};

struct UnitMoveSync {
    u8 pad0[0x8];
    void** vtableSub;
    u8 guid10[0x10];
    u8 pad20[0x1A0];
    float heading1C0;
    u8 pad1C4[0x134];
    float rawHeading2F8;
    u8 pad2FC[0x2F0];
    u32 currentAnim5EC;
    u8 pad5F0[0x224];
    u32 savedAnim814;
};

struct UnitMoveSource {
    u8 pad0[0x408];
    u8 moveInfo[0x10];
};

struct EquipDescRaw {
    u8 pad0[0x60];
    u32 slotIds[26];
};

struct UnitEquipBase {
    u8 pad0[0x180];
    void** vtable180;
    EquipDescRaw* desc;
};

struct ItemFlagsRec {
    u32 pad0[3];
    u32 flags;
};

struct ItemModRec {
    u8 pad0[0x34];
    u32 flags34;
};

struct HeapEntry10 {
    u64 payload;
    u32 pad8;
    u32 priority;
};

struct MinHeap {
    i32 count;
    i32 pad4;
    HeapEntry10 items[1];
};

struct UnitFlagObj {
    u8 pad0[0x10];
    Guid16* guidPtr;
    u8 unitType;
    u8 pad21[0xE7EF];
    struct ExtraState {
        u8 pad0[0x2F9];
        u8 enabled;
    }* extra;
};

struct NamedModeEntry {
    u32 modeId;
    u32 pad4;
    const char* name;
    u64 pad10;
};

struct EffectChild {
    void** vtable;
    u8 pad8[0x178];
    struct FlagsHolder {
        u8 pad0[0x4C];
        u32 typeId;
    }* holder;
    u8 pad188[0x2E8];
    void** target;
    u8 pad478[0x68];
    u8 dirtyFlags;
    u8 pad4E1[0x3];
    u32 stateId;
};

struct EffectWrapper {
    u8 pad0[0x8];
    EffectChild* child;
};

struct ModelMatrixHolder {
    u8 pad0[0x480];
    u8 matrix[0x40];
};

struct ModelOwner {
    void** vtable;
    ModelMatrixHolder* model;
    u8 pad10[0x8];
    void* sceneNode;
};

struct AttachInner {
    u8 pad0[0x28];
    void* model;
};

struct AttachBase {
    void** vtable;
    u8 pad8[0x18];
    AttachInner* inner;
};

struct ScaleNode {
    void** vtable;
    u8 pad8[0x1AA0];
    float scale;
};

struct PacketItemObj {
    u8 pad0[0x100];
    i32 itemClass;
    u8 pad104[0xDC];
    u32 flags;
};

struct PacketTargetObj {
    u8 pad0[0x48];
    u64 targetKey;
};

struct IntrusiveNode {
    u8 pad0[0x8];
    IntrusiveNode* next;
};

struct IntrusiveList {
    u8 pad0[0x20];
    i32 linkOffset;
    u8 pad24[0xC];
    IntrusiveNode* head;
    u8 pad38[0x1C];
    u8 flags;
};

struct MoveRateOwner {
    void** vtable;
    u8 pad8[0x15D8];
    u8 moveState[0x10];
};

struct ParticleSlot {
    u8 pad0[0x8];
    void** obj;
};

struct VisualOwner {
    void** vtable;
    u8 pad8[0x20];
    void* activeEffect;
};

struct VisualBox {
    VisualOwner* owner;
};

struct EffectSlotHolder {
    u8 pad0[0x8];
    void** inner;
    u8 pad10[0x8];
    void* emitter;
};

struct SoundSlotHolder {
    u8 pad0[0x74];
    u8 slotIndex[0xC];
    u8 queueData[0x40];
    void* slots[8];
};

struct SoundParamItem {
    u8 pad0[0x8];
    u8 body[0x10];
    i32 value;
    u8 pad1C[0xC];
    void* slotPtr;
    u8 slotIdx;
};

struct EquipArrayHolder {
    void** vtable;
    u8 pad8[0x10];
    i32* values;
};

struct EquipParent {
    u8 pad0[0x8];
    struct EquipWrap {
        u8 pad0[0x180];
        EquipArrayHolder* arr;
    }* wrap;
    u8 pad10[0x8];
    void* visual;
};

struct DualHandleObj {
    u8 pad0[0x28];
    u64 handleA;
    u64 handleB;
};

struct FloatEntry10 {
    i32 flag;
    u32 pad4;
    void* ptr;
};

struct FloatListOwner {
    u8 pad0[0x60];
    FloatEntry10* entries;
    u64 count;
};

struct PosListNode {
    u8 pad0[0x20];
    u8 posBase[0x18];
    void* target;
};

struct PosListOwner {
    u8 pad0[0x28];
    i32 linkOffset;
    u8 pad2C[0xC];
    PosListNode* head;
};

struct TargetPairObj {
    u8 pad0[0xA4];
    u32 flags;
    u8 padA8[0x28];
    Guid16 guidA;
    Guid16 guidB;
};

struct TargetCandidate {
    u8 pad0[0x8];
    Guid16 guid;
};

struct StripEmitterOwner {
    u8 pad0[0x8];
    u8 inner[0x110];
    void* slots[3];
    u8 pad130[0x72];
    u8 flags;
};

struct ItemSocketRec {
    u8 pad0[0x2C];
    i16 vals[3];
    u8 pad32[0xB];
    u8 types[3];
};

struct UnitItemCheck {
    u8 pad0[0x180];
    void** vtable180;
    struct Inner {
        u8 pad0[0xA8];
        u32 itemId;
    }* inner;
};

struct UnitTargetLock {
    u8 pad0[0x1950];
    Guid16 lockedGuid;
};

struct ParticlePoolInfo {
    u32 stride;
    u32 pad4;
    void* mem;
    volatile i32 lockVal;
};

struct MoveSpeedMsg {
    u8 pad0[0x20];
    Guid16 unitGuid;
    float speed;
};

struct UnitSpeedTarget {
    u8 pad0[0x198];
    struct MovePtr {
        u8 pad0[0xD8];
        u64 activeFlag;
    }* movePtr;
    u8 pad1A0[0x1440];
    u8 speedState[0x10];
};

struct UnitCombatOwner {
    u8 pad0[0x20];
    u8 unitType;
    u8 pad21[0x167];
    struct Inner {
        u8 pad0[0x1DC];
        u32 stateFlags;
    }* inner;
    u8 pad190[0xE810];
    struct CombatState {
        u8 pad0[0x33];
        u8 activeFlag;
    }* state;
};

struct UnitCallbackNode {
    void** vtable;
    u32 id;
    u64 zeroA;
    u64 zeroB;
    u32 zeroC;
    u8 flags;
};

struct UnitVecEntry {
    u8 pad0[0xB0];
};

struct UnitVecHeader {
    u32 count;
    u32 pad4;
    u32* heapPtr;
    u8 pad10[0x10];
    i32 inlineCap;
};

struct UnitVecContainer {
    u8 pad0[0x1B78];
    u32 vecCount;
};

struct UnitVecMsg {
    u8 pad0[0x20];
    Guid16 guid;
    u8 vecIdx;
    u8 elemIdx;
};

struct PoolEntry {
    u8 pad0[0x8];
    u32 tagOffset;
    u32 padC;
    volatile i64 allocCount;
    volatile i64 peakCount;
    u64 pad20;
    u32 poolId;
};

struct UnitDualRef {
    u8 pad0[0x78];
    void* ptrA;
    void* ptrB;
};

struct UnitStateHolder {
    u8 pad0[0x8];
    struct Inner {
        u8 pad0[0x358];
        u32 stateVal;
    }* inner;
};

struct UnitFlagState {
    u8 pad0[0x8];
    void* target;
    struct State {
        u8 pad0[0x14];
        u32 flags;
    }* state;
    u8 pad18[0x134];
    u32 ownerFlags;
};

struct UnitSpellEffect {
    u8 pad0[0x40];
    u32 copyVal;
    u32 classBit;
};

struct UnitBufferHolder {
    u8 pad0[0x8B4];
    float vec[4];
};

struct UnitAnimFlagObj {
    u8 pad0[0x8];
    u32 flags;
    u8 padC[0x39C];
    struct Sub {
        u8 pad0[0x38];
        void* handle;
    }* sub;
};

struct UnitPairGuid {
    struct Outer {
        u8 pad0[0x10];
        Guid16* key;
    }* outer;
    u32 flags;
    u8 padC[0xAC];
    Guid16 primary;
    Guid16 secondary;
};

struct UnitCreateRecord {
    u8 pad0[0x110];
    u32 typeId;
    u32 refId;
    u32 argA;
    u32 argB;
    u8 byteFlag;
};

struct AnimNodeBase {
    u8 pad0[0x10];
    i32 linkOffset;
    u8 pad14[0xC];
    AnimNodeBase* head;
    u8 pad28[0x3C];
    i32 animId;
};

struct UnitSortPair {
    u32 key;
    u32 pad4;
    u64 val;
};

struct UnitRefSwap {
    u8 pad0[0x8];
    u8 inner[0x10];
};

struct UnitAuraEntry {
    Guid16 guid;
    u32 pad10;
    u32 pad14;
    i32 bonus;
    u8 pad1C[0x14];
};

struct UnitAuraOwner {
    void** vtable;
    u8 pad8[0xE8C8];
    u32 count;
    u32 padE8D4;
    UnitAuraEntry* entries;
};

struct UnitPtrArray {
    void* items[5];
    u64 slotA;
    u8 pad30[0x80];
    u64 slotB;
    u8 padB8[0x80];
    u64 slotC;
    u8 pad140[0x100];
    u64 slotD;
    u8 pad248[0x100];
    u64 oneFlag;
    u64 slotE;
    u32 slotF;
};

struct UnitCheckOwner {
    u8 pad0[0x38];
    void* subCheck;
    u8 pad40[0x18];
    u8 flags;
    u8 pad59[0x11F];
    void* mainCheck;
};

struct UnitDtorObj {
    void** vtable;
    u8 pad8[0x10];
    u32 id;
    u8 pad1C[0x2C];
    u8 body[0x8];
};

struct UnitMeshOwner {
    u8 pad0[0x20];
    u8* mesh;
    u8 pad28[0x4];
    u8 active;
    u8 pad2D[0x79B];
    void* extra;
};

struct UnitModelCleanup {
    void* model;
};

struct UnitModelData {
    u8 pad0[0x10];
    void* subModel;
    u8 pad18[0x8];
    u32 flags;
};

struct UnitScriptInit {
    void** vtable;
    u8 pad8[0x8];
    u64 zeroA;
    u64 zeroB;
    u64 zeroC;
    u32 zeroD;
    u32 pad2C;
    u32 zeroE;
    u32 pad34;
    void* listA[2];
    u32 zeroF;
    u32 pad4C;
    void* listB[2];
    u64 zeroG;
    u64 zeroH;
    u64 zeroI;
};

struct UnitCastTarget {
    u8 pad0[0x1D0];
    u32 flags;
    u8 pad1D4[0x34];
    u8* spellData;
};

struct UnitEventSender {
    u8 pad0[0x100];
    u8 cb[0x8];
    u8 pad108[0xD0];
    struct Sub {
        u8 pad0[0x20];
        u32 count;
    }* sub;
    u8 pad1E0[0x20];
    u32 readyFlag;
};

struct UnitChainEntry {
    Guid16 guidA;
    u8 pad10[0x48];
    Guid16 guidB;
    u8 pad68[0x208];
    UnitChainEntry* next;
};

struct UnitChainOwner {
    u8 pad0[0x318];
    UnitChainEntry* head;
};

struct UnitSplineObj {
    u8 pad0[0x64];
    u32 flags;
    u8 stateFlags;
    u8 pad69[0x1F];
    void* spline;
    float elapsed;
    u8 pad94[0xCC];
    i32 startTime;
    i32 endTime;
};

struct UnitPhysicsObj {
    u8 pad0[0x30];
    void* bones;
    u8 pad38[0x8];
    i64 boneCap;
    u8 pad48[0x8];
    struct PhysicsSub {
        u8 pad0[0x8];
        void* body;
    }* sub;
};

extern "C" {
void sub_1412A44C0(UnitMoveSync* self);
void sub_1411EA4E0(u8* guid, u8 flag);
float sub_141598B50(float angle);
void sub_141324E30(UnitMoveSync* self, const void* info);
void* sub_1408638B0(void* table, u32 id, i32 flag, void* outHandle);
void* sub_1416B4720();
bool sub_1409C5670(void* mgr, const Guid16* guid);
i32 sub_14050EC84(const char* a, const char* b);
void* sub_141437330(void* obj);
u32 sub_14044D2C0(void* obj);
void sub_14058FEF0(void* L, i32 idx, u32 val);
void sub_141437E30(void* L, const void* a);
void sub_141448D00(void* L, const void* b);
void sub_140590600(void* L, i32 idx);
i32 sub_140590650(void* L, i32 idx);
void sub_1413623C0(EffectWrapper* self);
void* sub_1402133E0(void* obj);
void sub_141A4D9B0(void* out, const void* src);
void sub_14129F4E0(void* child);
void sub_1412A5520(void* self, const void* arg);
void* sub_1414F06E0(void* name, u32 a, u32 b);
void sub_141A50230(void* node, void* fn, void* buf, i32 zero);
void sub_141A50710(void* node, const void* mat);
bool sub_141A568E0(void* model);
bool sub_141A565D0(void* model, i32 animId);
i32 sub_1413BDF60(ScaleNode* self);
void* sub_141484770(const void* guid, i32 typeMask, const char* file, i32 line);
void sub_1403E78B0(void* dst);
void sub_1412D5DF0(MoveRateOwner* self);
void sub_1412BDCF0(MoveRateOwner* self, i32 a, u8 b);
void sub_1411A5E80(u8* moveState, i32 idx, float rate, i32 zero);
void sub_14131A4E0(void* eff, i32 zero, const void* buf);
void sub_14131A730(void* eff, i32 flag, i32 zero);
void sub_141317C30(void* eff);
void sub_141365A60(void* owner);
void sub_141368960(void* child, i32 zero);
void sub_1403E7870(void* dst, i32 slot, void* val);
void sub_14058E890(void* L, i32 idx);
void sub_14058F0E0(void* L, i32 idx, void* key);
i32 sub_14058F200(void* L);
void sub_141A4FC30(void* visual, u16 id, i32 mode);
void sub_1423C44D0(u64 handle);
void sub_1423C4650(u64 handle);
void sub_1414A7430(void* target, float dt, void* owner, u8 flag);
void sub_14118E340(void* node, Vec3* outPos, const u8* base);
void sub_14138EA20(void* target, const Vec3* pos);
void sub_141286800(void* outVec, const Guid16* guid);
bool sub_1408864C0(void* table, u32 id);
void* sub_1423759E0(u32 id);
bool sub_142375980(void* obj, i32 zero, i32 flag);
void* sub_1412770A0(i32 opcode, void* a, void* b, u32 id, u8 flag);
void sub_141274950(void* msg, i32 zero);
void sub_1414E4AE0(u8* inner);
void sub_1414C5880(void** slot, u8 flag);
void sub_1414E23B0(u8* inner);
bool sub_1412D6990(UnitTargetLock* self, const void* target);
u8* sub_1414FD4C0(void* out, i32 code);
bool sub_1403E3100(u32 mode, u32 a, u32 b);
void* sub_14020B0A0(u64 size, u32 tag, const char* file, i32 line, i32 zero);
bool sub_141192300(void* movePtr, i32 flag);
void sub_14118F1C0(u8* speedState, float speed);
void sub_141405C60(UnitSpeedTarget* unit, i32 zero);
bool sub_1412B7220(UnitCombatOwner* self, UnitCombatOwner* other, i32 zero);
void sub_14033E1F0(void* ctx);
i32 sub_140590AD0(void* L, i32 idx);
void* sub_141438C80(void* ctx);
i32 sub_141437C00(void* obj, void* L, i32 idx, void* ctx);
void sub_1412A6680(void* table, void* out, UnitCallbackNode* node);
void* sub_1413E9D90(void* self);
void* sub_141484700(u8* guid, i8 flag, const char* file, i32 line);
void sub_1413E1770(void* target, i32 a, void* b, const i32* c, void* zero);
void sub_141429840(u8* body);
void sub_1415326A0(u32 id, i32 zero);
void sub_14020A260(void* ptr, u64 size);
void sub_1411F7040(u32 poolId, u32 tag);
void sub_141A513C0(void* model, u32* outVal);
void sub_14129CDC0(void* target);
void sub_14129DC20(void* target, i32 flag);
u32 sub_1412772F0(const Guid16* guid);
void* sub_14162AB40();
u32 sub_14162AB70(void* mgr, const Guid16* guid);
void sub_1403E3DA0(u32* outA, u32* outB);
i32* sub_1403E3590();
i32 sub_1414C3630(void* handle);
void* sub_1411F6DE0(u32 poolId, u32* outTag, i32 zero);
u8 sub_1405C5F30(void* rec);
u8 sub_1405C6630(void* rec);
u8 sub_1405C6EF0(void* rec);
bool sub_1405AAD20(i32 id);
i32 sub_1405AB200(i32 id, i32 a, i32 b);
void sub_1408A96D0(i32 id, i32 kind, i32 zero, i32 zero2, void* z3, void* z4, void* f1, void* f2, void* f3);
bool sub_1408A9D80(void* check);
bool sub_1414C5A70(void* check, i32 id);
void sub_14020B190(void* ptr, const char* tag, i32 line, u32 flags);
void* sub_1404FFE60(const char* str, const char* needle);
u32 sub_140527D28(const char* str, char** endPtr, i32 base);
void* sub_141332740(void* table, const char* name);
void* sub_141295540(void* obj);
void sub_141135720(void* obj);
bool sub_14160FE10(i32 level);
void sub_1402216D0(char* buf, const char* fmt, i32 a, const char* b, i32 c);
void sub_141607EB0(const char* msg);
void sub_1423DEE10(void* body);
void sub_14150C090(void* sub);
void sub_14143E990(void* L, const void* a, const void* b);
void sub_141474E50(void* self, const void* params);
void* sub_1412C8EC0(void* self);
i32 sub_1411CE3D0();
void sub_1407E4C60(void* obj);
void sub_1407E4E60(void* obj);
void sub_141331130(const u32* id, u8* inner);
void sub_141A4FB80(u8* mesh);
void sub_141A57260(void* extra, i32 a, i32 b);
void sub_141A56A30(void* extra);
void sub_1413917F0(void* subModel);
void sub_141392B20(void* subModel);
void sub_14147C1F0(void* model);
void sub_142362B20(void* pool, void* model, i32 a, i32 b);
void sub_141436630(UnitScriptInit* self);
bool sub_1405E6570(u8* data, i32 a, u8 b);
bool sub_141A56850(void* obj);
void sub_1413BB6C0(UnitEventSender* self);
void sub_141380DA0(UnitChainEntry* entry, const void* payload);
void sub_141346090(UnitSplineObj* self);
float sub_14133FF30(void* spline, float t);
}

struct PoolTagRef {
    u32 tag;
};

struct IntrusiveLinkPair {
    void* prev;
    void* next;
};

struct SwapMsgLayout {
    u64 keyA;           // +0x00
    u32 bodyA[4];       // +0x08
    u32 tailA;          // +0x18
    u8 pad1C[0x3C];
    u32 bodyB[4];       // +0x58
    u32 tailB;          // +0x68
    u64 keyB;           // +0x6C
    u8 pad74[0xC];
    u8 queueTail[0x10]; // +0x80
};

struct SwapSrcBuf {
    u8 flag;
    u8 pad1[0xB];
    u16 wordC;
    u8 byteE;
    u8 padF[5];
};

struct SwapDstBuf {
    u8 flag;
    u8 pad1[0xB];
    u32 dwordC;
    u32 tail;
};

struct UnitVecMsgBuf {
    u8 pad0[0x20];
    Guid16 guid;
    u8 vecIdx;
    u8 elemIdx;
};

struct UnitVecHdrFull {
    u32 count;
    u32 pad4;
    u32* heapPtr;
    u8 pad10[0x10];
    i32 inlineCap;
    u8 pad24[0x8C];
};

struct UnitVecHolder {
    u8 pad0[0x1B78];
    u32 vecCount;
};

struct AnimNodeLink {
    u8 pad0[0x10];
    i32 linkOffset;
    u8 pad14[0xC];
    AnimNodeBase* head;
};

struct UnitScriptParams {
    u32 paramA;
    u8 flagB;
    u8 pad5[3];
    u32 paramC;
    u64 sentinel;
    u8 rest[0x18];
};

struct UnitSlotRec {
    u8 pad0[0x8];
    void* heapPtr;
    u8 pad10[0x20];
};

struct UnitMeshHdr {
    u8 pad0[0x0C];
    i16 refCount;
};

struct UnitObjHdr {
    u8 pad0[0x0E];
    u16 typeTag;
};

struct UnitSelfNode {
    u8 pad0[0x8];
    void* target;
    u8 pad10[0x1B40];
    void* poolSlot;
};

struct UnitMatRow {
    float v[4];
};

struct UnitMat4x4 {
    UnitMatRow rows[4];
};

struct ModelMatrixHolder2 {
    u8 pad0[0x480];
    UnitMat4x4 matrix;
};

struct UnitVecItemC {
    u32 slotId;
    u32 pad4;
    u32 pad8;
};

struct SoundSlotEntry {
    u8 pad0[0x8];
    u32 body[4];
    i32 value;
    u8 pad1C[0x4];
};

struct SoundSlotArray {
    SoundSlotEntry items[8];
};

struct ParticleMemBlock {
    u32 words[16];
};

struct ParticleNodeInit {
    u32 words[16];
};

inline void ReleasePoolSlot(PoolEntry* pool, void* ptr) {
    if (!ptr) {
        return;
    }
    auto* bytes = static_cast<u8*>(ptr);
    u8* tagAddr = &bytes[pool->tagOffset];
    u32 tag = reinterpret_cast<const PoolTagRef*>(tagAddr - 4)->tag;
    _InterlockedExchangeAdd64(&pool->allocCount, -1);
    sub_1411F7040(pool->poolId, tag);
}

inline bool IsInvalidHandle64(u64 h) {
    return (h >> 48) == 0xFFFFU && static_cast<u32>(h) == 0xFFFFFFFFU &&
           static_cast<u16>(h >> 32) == 0;
}

inline void InitSwapMsg(SwapMsgLayout* dst, const u64* key, u8 flagA, u8 flagB) {
    dst->keyA = *key;
    dst->keyB = *key;
    SwapSrcBuf bufA{};
    SwapDstBuf bufB{};
    bufA.flag = flagA;
    bufA.wordC = 1;
    bufA.byteE = 1;
    bufB.flag = flagB;
    bufB.dwordC = 1;
    auto* srcA = reinterpret_cast<const u32*>(&bufA);
    auto* srcB = reinterpret_cast<const u32*>(&bufB);
    _mm_storeu_ps(reinterpret_cast<float*>(dst->bodyA), _mm_loadu_ps(reinterpret_cast<const float*>(srcA)));
    dst->tailA = srcA[4];
    _mm_storeu_ps(reinterpret_cast<float*>(dst->bodyB), _mm_loadu_ps(reinterpret_cast<const float*>(srcB)));
    dst->tailB = srcB[4];
    sub_1403E78B0(dst->queueTail);
}

// 0x141323350 (134B) - sub_141323350
extern "C" void sub_141323350(UnitMoveSync* self, void* unused, const UnitMoveSource* src) {
    (void)unused;
    sub_1412A44C0(self);
    sub_1411EA4E0(self->guid10, 9);
    using NotifyFn = void (*)(void**, u8*, i32);
    reinterpret_cast<NotifyFn>(self->vtableSub[1])(self->vtableSub, self->guid10, 0);
    float heading = self->rawHeading2F8;
    if (heading < 0.0f || heading > *reinterpret_cast<const float*>(&g_va_14276E440)) {
        heading = sub_141598B50(heading);
    }
    self->heading1C0 = heading;
    self->savedAnim814 = self->currentAnim5EC;
    sub_141324E30(self, src->moveInfo);
}

// 0x141499310 (132B) - sub_141499310
extern "C" void sub_141499310(void** ibuf, void* ctx) {
    using LockFn = u16* (*)(void**);
    using UnlockFn = void (*)(void**, void*, i32);
    u16* out = reinterpret_cast<LockFn>(ibuf[0x2E])(ibuf);
    u16* end = out + (0x3FFF0 / sizeof(u16));
    u16 v = 0;
    while (out < end) {
        out[0] = v;
        out[1] = static_cast<u16>(v + 1);
        out[2] = static_cast<u16>(v + 2);
        out[3] = static_cast<u16>(v + 3);
        out[4] = static_cast<u16>(v + 2);
        out[5] = static_cast<u16>(v + 1);
        v = static_cast<u16>(v + 4);
        out += 6;
    }
    reinterpret_cast<UnlockFn>(ibuf[0x2F])(ibuf, ctx, 0);
}

// 0x14132f4a0 (132B) - sub_14132F4A0
extern "C" bool sub_14132F4A0(UnitEquipBase* self) {
    u8 buf[0x10]{};
    using GetFlagsFn = const ItemFlagsRec* (*)(void***, u8*);
    const ItemFlagsRec* item = reinterpret_cast<GetFlagsFn>(self->vtable180[0])(&self->vtable180, buf);
    if ((item->flags >> 13) & 1) {
        return false;
    }
    auto* slots = reinterpret_cast<const UnitVecItemC*>(self->desc->slotIds);
    for (i32 i = 0; i < 13; ++i) {
        u32 id = slots[i].slotId;
        if (!id) {
            continue;
        }
        void* handle = nullptr;
        auto* rec = static_cast<ItemModRec*>(
            sub_1408638B0(reinterpret_cast<void*>(&g_va_142CE2A40), id, 0, &handle));
        if (rec && (rec->flags34 & 1)) {
            return true;
        }
    }
    return false;
}

// 0x1414fbb60 (131B) - sub_1414FBB60
extern "C" HeapEntry10* sub_1414FBB60(MinHeap* heap, i64 child, i64 right, i64 count, HeapEntry10* cur) {
    u32 target = cur->priority;
    for (;;) {
        i64 best = child;
        u32 bestPri = heap->items[child].priority;
        if (right < count) {
            u32 rPri = heap->items[right].priority;
            if (rPri < bestPri) {
                best = right;
                bestPri = rPri;
            }
        }
        if (bestPri >= target) {
            return cur;
        }
        HeapEntry10 tmp = *cur;
        *cur = heap->items[best];
        cur = &heap->items[best];
        *cur = tmp;
        child = best * 2 + 1;
        right = child + 1;
        count = heap->count;
        if (child >= count) {
            return cur;
        }
    }
}

// 0x1412b8410 (131B) - sub_1412B8410
extern "C" bool sub_1412B8410(UnitFlagObj* self, void** other) {
    const u32* typeFlags = reinterpret_cast<const u32*>(&g_va_1427BD3C0);
    if (!((typeFlags[self->unitType] >> 4) & 1)) {
        return false;
    }
    if (!self->extra || !self->extra->enabled) {
        return false;
    }
    using GetGuidFn = const Guid16* (*)(void**);
    const Guid16* otherGuid = reinterpret_cast<GetGuidFn>(other[0x42])(other);
    if (self->guidPtr->lo == otherGuid->lo && self->guidPtr->hi == otherGuid->hi) {
        return false;
    }
    void* mgr = sub_1416B4720();
    return mgr && sub_1409C5670(mgr, self->guidPtr);
}

// 0x1414b86c0 (130B) - sub_1414B86C0
extern "C" void sub_1414B86C0(const char* name) {
    const auto* table = reinterpret_cast<const NamedModeEntry*>(&g_va_1427D64B0);
    i32 idx = 0;
    do {
        if (table[idx].name && !sub_14050EC84(name, table[idx].name)) {
            *reinterpret_cast<u32*>(&g_va_14311E930) = table[idx].modeId;
            return;
        }
        ++idx;
    } while (table[idx].modeId != 4);
    *reinterpret_cast<u32*>(&g_va_14311E930) = 0;
}

// 0x141477390 (129B) - sub_141477390
extern "C" i32 sub_141477390(void* obj, const void* a, const void* b) {
    void* L = sub_141437330(obj);
    sub_14058FEF0(L, -10000, sub_14044D2C0(obj));
    sub_141437E30(L, a);
    sub_141448D00(L, b);
    sub_140590600(L, -3);
    return sub_140590650(L, -2);
}

// 0x141360b60 (129B) - sub_141360B60
extern "C" void sub_141360B60(EffectWrapper* self, u8 forceReset) {
    sub_1413623C0(self);
    EffectChild* child = self->child;
    u32 id = child->stateId;
    if (!id) {
        if (child->holder->typeId == 0x688) {
            if (forceReset) {
                using ResetFn = void (*)(void**, i32);
                reinterpret_cast<ResetFn>(child->target[0x17])(child->target, 1);
            }
            return;
        }
        id = 0x13EE;
    }
    child->stateId = id;
    using ApplyFn = void (*)(void**, u32, u8);
    reinterpret_cast<ApplyFn>(child->target[0x18])(child->target, id, 1);
}

// 0x141361c60 (128B) - sub_141361C60
extern "C" void sub_141361C60(EffectWrapper* self, const void* arg) {
    u32 val = 0;
    sub_141A4D9B0(&val, sub_1402133E0(self));
    EffectChild* child = self->child;
    sub_14129F4E0(child);
    u32 tmpA = val;
    using SetFn = void (*)(EffectChild*, const u32*);
    reinterpret_cast<SetFn>(child->vtable[0x1B])(child, &tmpA);
    u32 tmpB = val;
    reinterpret_cast<SetFn>(child->vtable[0x1C])(child, &tmpB);
    sub_1412A5520(self, arg);
}

// 0x1414ee9f0 (127B) - sub_1414EE9F0
extern "C" void sub_1414EE9F0() {
    auto** names = reinterpret_cast<void**>(&g_va_142BABEB0);
    auto* aArr = reinterpret_cast<const u32*>(&g_va_142BAC000);
    auto* bArr = reinterpret_cast<const u32*>(&g_va_142BAC0B0);
    auto** outArr = reinterpret_cast<void**>(&g_va_14316B4E0);
    for (i32 i = 0; i < 0x29; ++i) {
        if (names[i] && aArr[i] <= 0xA9 && bArr[i] <= 0x113) {
            outArr[i] = sub_1414F06E0(names[i], aArr[i], bArr[i]);
        }
    }
}

// 0x141361900 (127B) - sub_141361900
extern "C" void sub_141361900(ModelOwner* self) {
    using PreFn = void (*)(ModelOwner*);
    reinterpret_cast<PreFn>(self->vtable[0x39])(self);
    if (self->sceneNode) {
        u8 buf[0x10]{};
        sub_141A50230(self->sceneNode, reinterpret_cast<void*>(&g_va_14129ED90), buf, 0);
        auto* mat = reinterpret_cast<const ModelMatrixHolder2*>(self->model);
        UnitMat4x4 matCopy{};
        for (i32 i = 0; i < 4; ++i) {
            _mm_storeu_ps(
                matCopy.rows[i].v,
                _mm_loadu_ps(mat->matrix.rows[i].v));
        }
        sub_141A50710(self->sceneNode, &matCopy);
    }
}

// 0x141296350 (127B) - sub_141296350
extern "C" bool sub_141296350(AttachBase* self, i8 animId, u8 useVirtual) {
    void* model;
    if (useVirtual) {
        using GetModelFn = void* (*)(AttachBase*);
        model = reinterpret_cast<GetModelFn>(self->vtable[3])(self);
    } else {
        model = self->inner ? self->inner->model : nullptr;
    }
    if (!model || !sub_141A568E0(model)) {
        return false;
    }
    if (animId == -2) {
        return sub_141A565D0(model, 0x16);
    }
    if (animId == -1) {
        return false;
    }
    return sub_141A565D0(model, animId);
}

// 0x1413ff590 (126B) - sub_1413FF590
extern "C" float sub_1413FF590(ScaleNode* self) {
    float total = 0.0f;
    ScaleNode* cur = self;
    while (cur) {
        total += cur->scale;
        if (!sub_1413BDF60(cur)) {
            break;
        }
        using GetGuidFn = const void* (*)(ScaleNode*);
        const void* guid = reinterpret_cast<GetGuidFn>(cur->vtable[0x42])(cur);
        cur = static_cast<ScaleNode*>(sub_141484770(
            guid,
            8,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitAnim_C.cpp",
            0xBAA));
    }
    return total;
}

// 0x1412bc1e0 (126B) - sub_1412BC1E0
extern "C" bool sub_1412BC1E0(void** unitA, void** unitB) {
    using GetPosFn = const Vec3* (*)(void**, Vec3*);
    Vec3 bufB{};
    Vec3 bufA{};
    const Vec3* pB = reinterpret_cast<GetPosFn>(unitB[0x38])(unitB, &bufB);
    const Vec3* pA = reinterpret_cast<GetPosFn>(unitA[0x38])(unitA, &bufA);
    float dx = pA->x - pB->x;
    float dy = pA->y - pB->y;
    float dz = pA->z - pB->z;
    return (dy * dy + dx * dx + dz * dz) < *reinterpret_cast<const float*>(&g_va_1427C5058);
}

// 0x14149b760 (125B) - sub_14149B760
extern "C" void sub_14149B760(PacketItemObj* self, void** pkt, const PacketTargetObj* target) {
    if (self->itemClass != 3 || !target || (self->flags & 0x44000) == 0x44000) {
        return;
    }
    using WriteA = void (*)(void**, u8, u32, u64, u8);
    using WriteB = void (*)(void**, u8, u32, u64);
    reinterpret_cast<WriteA>(pkt[2])(pkt, 2, 0xA, target->targetKey, 0);
    u64 packed = 0;
    auto* packedWords = reinterpret_cast<u16*>(&packed);
    packedWords[2] = 0x8002;
    reinterpret_cast<WriteB>(pkt[5])(pkt, 2, 0xA, packed);
}

// 0x1413b40e0 (124B) - sub_1413B40E0
extern "C" bool sub_1413B40E0(IntrusiveList* self, bool (*fn)(IntrusiveNode*, void*), void* ctx) {
    if (!(self->flags & 2)) {
        return true;
    }
    IntrusiveNode* cur = self->head;
    if (!cur || (reinterpret_cast<u64>(cur) & 1)) {
        return true;
    }
    while (cur && !(reinterpret_cast<u64>(cur) & 1)) {
        auto* raw = reinterpret_cast<u8*>(cur);
        auto* next = static_cast<IntrusiveNode*>(
            reinterpret_cast<IntrusiveLinkPair*>(&raw[self->linkOffset])->next);
        if (!fn(cur, ctx)) {
            return false;
        }
        cur = next;
    }
    return true;
}

// 0x1412e3e50 (124B) - sub_1412E3E50
extern "C" void sub_1412E3E50(MoveRateOwner* self, i32 idx, float rate) {
    sub_1412D5DF0(self);
    if (!(*reinterpret_cast<const u8*>(&g_va_142F9007C) & 1)) {
        sub_1412BDCF0(self, 0, 1);
    }
    sub_1411A5E80(self->moveState, idx, rate, 0);
    using GetModeFn = i32 (*)(MoveRateOwner*);
    if (reinterpret_cast<GetModeFn>(self->vtable[0x74])(self) == 3) {
        using SetModeFn = void (*)(MoveRateOwner*, i32, i32);
        reinterpret_cast<SetModeFn>(self->vtable[0x73])(self, 0, 0);
    }
}

// 0x141496520 (123B) - sub_141496520
extern "C" void sub_141496520() {
    auto* countPtr = reinterpret_cast<u64*>(&g_va_142BABA58);
    auto** arrPtr = reinterpret_cast<ParticleSlot**>(&g_va_142BABA50);
    for (u32 i = 0; i < *countPtr; ++i) {
        void** obj = (*arrPtr)[i].obj;
        if (obj) {
            using DtorFn = void (*)(void**, i32);
            reinterpret_cast<DtorFn>(obj[0])(obj, 1);
        }
    }
    *countPtr = 0;
    auto** mainObj = reinterpret_cast<void***>(&g_va_14311E7B8);
    if (*mainObj) {
        using DtorFn = void (*)(void**, i32);
        reinterpret_cast<DtorFn>((*mainObj)[0])(*mainObj, 1);
    }
}

// 0x141364010 (121B) - sub_141364010
extern "C" void sub_141364010(void* active, VisualBox* box) {
    VisualOwner* owner = box->owner;
    if (!owner) {
        return;
    }
    if (active == owner->activeEffect && active) {
        u8 zero[0x10]{};
        sub_14131A4E0(active, 0, zero);
        sub_14131A730(owner->activeEffect, 1, 0);
        if (owner->activeEffect) {
            sub_141317C30(owner->activeEffect);
            owner->activeEffect = nullptr;
        }
    }
    sub_141365A60(owner);
    using PostFn = void (*)(VisualOwner*);
    reinterpret_cast<PostFn>(owner->vtable[0x38])(owner);
}

// 0x141361ce0 (121B) - sub_141361CE0
extern "C" void sub_141361CE0(EffectWrapper* self) {
    EffectChild* child = self->child;
    if (!child->vtable) {
        return;
    }
    using GetFn = void* (*)(void**);
    using CheckFn = bool (*)(void*);
    if (!reinterpret_cast<GetFn>(static_cast<void**>(child->vtable)[8])(child->vtable)) {
        return;
    }
    if (!reinterpret_cast<CheckFn>(child->vtable[0])(self)) {
        return;
    }
    child->dirtyFlags |= 1;
    if (!child->vtable) {
        return;
    }
    if (!reinterpret_cast<GetFn>(static_cast<void**>(child->vtable)[8])(child->vtable)) {
        return;
    }
    if (reinterpret_cast<CheckFn>(child->target[0x36])(child->target)) {
        sub_141368960(child, 0);
    }
}

// 0x1414ece80 (120B) - sub_1414ECE80
extern "C" void sub_1414ECE80(SoundSlotHolder* self, i32 idx, void* val) {
    void** mgr = *reinterpret_cast<void***>(&g_va_142CB24C0);
    using NotifyFn = void (*)(void**, u8, void*);
    reinterpret_cast<NotifyFn>(mgr[4])(mgr, 2, self->slots[idx + 1]);
    u8* table = *reinterpret_cast<u8**>(&g_va_14316B470);
    table[static_cast<u64>(self->slotIndex[idx]) * 40] = 0;
    sub_1403E7870(self->queueData, idx + 1, val);
    self->slotIndex[idx] = 0xFF;
}

// 0x141437b80 (120B) - sub_141437B80
extern "C" i32 sub_141437B80(EffectSlotHolder* self, void* L, i32 idx, void* ctx) {
    sub_14058E890(L, 1);
    sub_14058F0E0(L, idx, self->inner);
    i32 top = sub_14058F200(L);
    using CbFn = i32 (*)(void*, i32, void*);
    i32 res = reinterpret_cast<CbFn>(self->emitter)(L, top, ctx);
    sub_140590650(L, -2);
    return res;
}

// 0x1413659a0 (120B) - sub_1413659A0
extern "C" void sub_1413659A0(EquipParent* self, u32 slot, i32 fallback) {
    EquipArrayHolder* arr = self->wrap->arr;
    using CountFn = u32 (*)(EquipArrayHolder*);
    if (reinterpret_cast<CountFn>(arr->vtable[2])(arr) <= slot || !self->visual) {
        return;
    }
    i32 val = arr->values[slot];
    if (val > 0) {
        sub_141A4FC30(self->visual, static_cast<u16>(val), 1);
    } else if (fallback > 0) {
        sub_141A4FC30(self->visual, static_cast<u16>(fallback), 0);
    }
}

// 0x1414ecdb0 (119B) - sub_1414ECDB0
extern "C" void sub_1414ECDB0(SoundSlotHolder* self, u32 idx, SoundParamItem* item) {
    auto* slotArr = reinterpret_cast<SoundSlotArray*>(self);
    SoundSlotEntry& slot = slotArr->items[idx];
    u32 savedBuf[4];
    _mm_storeu_ps(reinterpret_cast<float*>(savedBuf), _mm_loadu_ps(reinterpret_cast<float*>(slot.body)));
    i32 savedVal = slot.value;
    _mm_storeu_ps(reinterpret_cast<float*>(slot.body), _mm_loadu_ps(reinterpret_cast<float*>(item->body)));
    slot.value = item->value;
    _mm_storeu_ps(reinterpret_cast<float*>(item->body), _mm_loadu_ps(reinterpret_cast<float*>(savedBuf)));
    item->value = savedVal;
    u8 savedIdx = self->slotIndex[idx];
    self->slotIndex[idx] = item->slotIdx;
    item->slotIdx = savedIdx;
    void* prevPtr = item->slotPtr;
    item->slotPtr = self->slots[idx + 1];
    sub_1403E7870(self->queueData, static_cast<i32>(idx + 1), prevPtr);
}

// 0x1414b13c0 (119B) - sub_1414B13C0
extern "C" void sub_1414B13C0(DualHandleObj* self) {
    if (!IsInvalidHandle64(self->handleA)) {
        sub_1423C44D0(self->handleA);
        self->handleA = *reinterpret_cast<const u64*>(&g_va_1427D63D0);
    }
    if (!IsInvalidHandle64(self->handleB)) {
        sub_1423C4650(self->handleB);
        self->handleB = *reinterpret_cast<const u64*>(&g_va_1427D63D8);
    }
}

// 0x1414a4620 (119B) - sub_1414A4620
extern "C" void sub_1414A4620(FloatListOwner* self, float dt, u8 flag) {
    FloatEntry10* cur = self->entries;
    FloatEntry10* end = cur + self->count;
    for (; cur != end; ++cur) {
        if (cur->flag != -1 && cur->ptr) {
            sub_1414A7430(cur->ptr, dt, self, flag);
        }
    }
}

// 0x14135aba0 (119B) - sub_14135ABA0
extern "C" void sub_14135ABA0(PosListOwner* self) {
    PosListNode* cur = self->head;
    if (!cur || (reinterpret_cast<u64>(cur) & 1)) {
        return;
    }
    while (cur && !(reinterpret_cast<u64>(cur) & 1)) {
        auto* raw = reinterpret_cast<u8*>(cur);
        auto* next = static_cast<PosListNode*>(
            reinterpret_cast<IntrusiveLinkPair*>(&raw[self->linkOffset])->next);
        Vec3 pos{};
        sub_14118E340(cur, &pos, cur->posBase);
        sub_14138EA20(cur->target, &pos);
        cur = next;
    }
}

// 0x141295190 (119B) - sub_141295190
extern "C" bool sub_141295190(const TargetCandidate* cand, const TargetPairObj* obj, void* outVec) {
    if (!(obj->flags & 0x1000)) {
        return false;
    }
    if ((obj->guidA.hi >> 58) && (cand->guid.lo != obj->guidA.lo || cand->guid.hi != obj->guidA.hi)) {
        sub_141286800(outVec, &cand->guid);
        return true;
    }
    if ((obj->guidB.hi >> 58) && (cand->guid.lo != obj->guidB.lo || cand->guid.hi != obj->guidB.hi)) {
        sub_141286800(outVec, &cand->guid);
    }
    return false;
}

// 0x141284600 (119B) - sub_141284600
extern "C" void sub_141284600(void* a, void* b, u32 id) {
    if (sub_1408864C0(reinterpret_cast<void*>(&g_va_142CCC420), id) &&
        !sub_142375980(sub_1423759E0(id), 0, 0x180)) {
        sub_141274950(sub_1412770A0(0x2E, a, b, id, 0), 0);
    }
}

// 0x1414e7ab0 (118B) - sub_1414E7AB0
extern "C" void sub_1414E7AB0(StripEmitterOwner* self) {
    sub_1414E4AE0(self->inner);
    for (i32 i = 0; i < 3; ++i) {
        if (self->slots[i]) {
            sub_1414C5880(&self->slots[i], 1);
        }
    }
    self->flags &= ~0x06;
    sub_1414E23B0(self->inner);
}

// 0x14132cab0 (118B) - sub_14132CAB0
extern "C" i32 sub_14132CAB0(UnitItemCheck* self) {
    u8 buf[0x10]{};
    using GetFn = const ItemFlagsRec* (*)(void***, u8*);
    const ItemFlagsRec* item = reinterpret_cast<GetFn>(self->vtable180[0])(&self->vtable180, buf);
    if ((item->flags >> 13) & 1) {
        return 0;
    }
    if (!self->inner->itemId) {
        return 0;
    }
    void* handle = nullptr;
    auto* rec = static_cast<ItemSocketRec*>(
        sub_1408638B0(reinterpret_cast<void*>(&g_va_142CE2A40), self->inner->itemId, 0, &handle));
    if (!rec) {
        return 0;
    }
    for (i32 i = 0; i < 3; ++i) {
        if (rec->types[i] == 8) {
            return rec->vals[i];
        }
    }
    return 0;
}

// 0x1412d78b0 (118B) - sub_1412D78B0
extern "C" bool sub_1412D78B0(UnitTargetLock* self, const Guid16* guid) {
    if (!(guid->hi >> 58)) {
        return false;
    }
    if (guid->lo != self->lockedGuid.lo || guid->hi != self->lockedGuid.hi) {
        return false;
    }
    void* target = sub_141484770(
        guid,
        8,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp",
        0x5721);
    return target && sub_1412D6990(self, target);
}

// 0x1414ee510 (117B) - sub_1414EE510
extern "C" i32 sub_1414EE510(u32 a, u32 b) {
    if (!a && !b) {
        return 0;
    }
    u8 raw[8]{};
    u8* ptr = sub_1414FD4C0(raw, 6);
    u8 modes[2] = { ptr[0], ptr[4] };
    for (i32 i = 0; i < 2; ++i) {
        if (!sub_1403E3100(modes[i], a, b)) {
            return 4;
        }
    }
    return 0;
}

// 0x141497e30 (117B) - sub_141497E30
extern "C" void sub_141497E30(ParticlePoolInfo* self, i32 count) {
    static const char* const kFile =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\ParticleSystem\\ParticleSystem2.cpp";
    self->stride = static_cast<u32>(count * 0x1C0);
    u32 hash = 0x811C9DC5U;
    for (const char* p = kFile; *p; ++p) {
        hash = (hash ^ static_cast<u8>(*p)) * 0x1000193U;
    }
    self->mem = sub_14020B0A0(self->stride, hash, kFile, 0xE03, 0);
    _InterlockedExchange(reinterpret_cast<volatile long*>(&self->lockVal), 0);
}

// 0x1412bdf90 (117B) - sub_1412BDF90
extern "C" void sub_1412BDF90(MoveSpeedMsg* msg) {
    auto* unit = static_cast<UnitSpeedTarget*>(sub_141484770(
        &msg->unitGuid,
        8,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp",
        0xAB5));
    if (!unit || !unit->movePtr->activeFlag) {
        return;
    }
    if (!sub_141192300(unit->movePtr, 0x80)) {
        sub_14118F1C0(unit->speedState, msg->speed);
        sub_141405C60(unit, 0);
    }
}

// 0x1412b8560 (117B) - sub_1412B8560
extern "C" bool sub_1412B8560(UnitCombatOwner* self, UnitCombatOwner* other) {
    if (!other) {
        return false;
    }
    const u32* typeFlags = reinterpret_cast<const u32*>(&g_va_1427BD3C0);
    if (!((typeFlags[self->unitType] >> 5) & 1) || !(self->state->activeFlag & 1)) {
        return false;
    }
    if ((typeFlags[other->unitType] >> 4) & 1) {
        return !sub_1412B7220(self, other, 0);
    }
    return ((other->inner->stateFlags >> 30) & 1) != 0;
}

// 0x14143f9b0 (116B) - sub_14143F9B0
extern "C" i32 sub_14143F9B0(void* L, i32 idx, void* ctx) {
    sub_14033E1F0(ctx);
    if (sub_14058F200(L) < idx || sub_140590AD0(L, idx) != 5) {
        return 0;
    }
    return sub_141437C00(sub_141438C80(ctx), L, idx, ctx);
}

// 0x1412a6910 (116B) - sub_1412A6910
extern "C" UnitCallbackNode* sub_1412A6910(UnitCallbackNode* self) {
    self->vtable = reinterpret_cast<void**>(&g_va_1427C3E50);
    auto* nextId = reinterpret_cast<u32*>(&g_va_142F8FF50);
    u32 id = *nextId;
    while (id == 0) {
        ++id;
    }
    self->id = id;
    *nextId = id + 1;
    self->zeroA = 0;
    self->zeroB = 0;
    self->zeroC = 0;
    self->flags = (self->flags & ~2) | 1;
    u8 out[0x10]{};
    sub_1412A6680(reinterpret_cast<void*>(&g_va_142BA7790), out, self);
    return self;
}

// 0x14144a4d0 (114B) - sub_14144A4D0
extern "C" void sub_14144A4D0(u8* self, i32 a, u8 useC, i32 cVal, void* b) {
    i8 flag = static_cast<i8>(reinterpret_cast<i64>(sub_1413E9D90(self)));
    void* target = sub_141484700(
        self + 0x10,
        flag,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ScriptActor.cpp",
        0x67D);
    if (target) {
        sub_1413E1770(target, a, b, useC ? &cVal : nullptr, nullptr);
    }
}

// 0x141353440 (114B) - sub_141353440
extern "C" UnitDtorObj* sub_141353440(UnitDtorObj* self, i32 flags) {
    self->vtable = reinterpret_cast<void**>(&g_va_1427CE8C8);
    sub_141429840(self->body);
    self->vtable = reinterpret_cast<void**>(&g_va_1427CA960);
    *reinterpret_cast<u32*>(self->body) = 0;
    sub_1415326A0(self->id, 0);
    self->vtable = reinterpret_cast<void**>(&g_va_1427CA230);
    if (flags & 1) {
        sub_14020A260(self, 0x50);
    }
    return self;
}

// 0x1412b64d0 (114B) - sub_1412B64D0
extern "C" void sub_1412B64D0(UnitVecMsg* msg) {
    auto* container = static_cast<UnitVecHolder*>(sub_141484770(
        &msg->guid,
        8,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp",
        0xA18));
    if (!container || msg->vecIdx >= container->vecCount) {
        return;
    }
    auto* hdrBase = reinterpret_cast<UnitVecHdrFull*>(container);
    UnitVecHdrFull* hdr = &hdrBase[static_cast<u64>(msg->vecIdx) + 0x28];
    u32 cap = (hdr->inlineCap != -1) ? static_cast<u32>(hdr->inlineCap) : hdr->count;
    if (msg->elemIdx >= cap) {
        return;
    }
    u32* arr = (hdr->inlineCap != -1) ? reinterpret_cast<u32*>(hdr) : hdr->heapPtr;
    arr[msg->elemIdx] = 0;
}

// 0x141495280 (113B) - sub_141495280
extern "C" void sub_141495280(UnitDualRef* self) {
    auto* pool = *reinterpret_cast<PoolEntry**>(&g_va_14311E7B8);
    ReleasePoolSlot(pool, self->ptrA);
    ReleasePoolSlot(pool, self->ptrB);
}

// 0x1412f5c90 (113B) - sub_1412F5C90
extern "C" void sub_1412F5C90(UnitStateHolder* self) {
    u32 val = 0;
    if (self->inner) {
        using GetModelFn = void* (*)(void*);
        void* model = reinterpret_cast<GetModelFn>(
            (*reinterpret_cast<void***>(self->inner))[8])(self->inner);
        if (model) {
            sub_141A513C0(model, &val);
            self->inner->stateVal = val;
            return;
        }
    }
    self->inner->stateVal = 0;
}

// 0x1412a5680 (113B) - sub_1412A5680
extern "C" void sub_1412A5680(UnitFlagState* self) {
    self->ownerFlags = (self->ownerFlags & 0xFF7EFFFFU) | 0x20000U;
    if (!self->target) {
        return;
    }
    sub_14129CDC0(self->target);
    u32 f = self->state->flags;
    sub_14129DC20(self->target, ((f & 1) && !(f & 2)) ? 0 : 1);
}

// 0x14127fc50 (113B) - sub_14127FC50
extern "C" void sub_14127FC50(UnitSpellEffect* self, const Guid16* guid) {
    self->copyVal = sub_1412772F0(guid);
    if (!(guid->hi >> 58)) {
        self->classBit = 0x80000000U;
        return;
    }
    u32 cls = sub_14162AB70(sub_14162AB40(), guid);
    self->classBit = (cls < 0x1C) ? (1U << cls) : 0;
}

// 0x1414fbe20 (112B) - sub_1414FBE20
extern "C" void sub_1414FBE20(UnitBufferHolder* self, void** gpuBuf, float y, float z, float x) {
    self->vec[2] = x;
    self->vec[0] = y;
    self->vec[1] = z;
    if (!gpuBuf) {
        return;
    }
    using MapFn = void* (*)(void**, i32, i32, i32);
    using UnmapFn = void (*)(void**, i32, i32);
    void* dst = reinterpret_cast<MapFn>(gpuBuf[0x2B])(gpuBuf, 0, 1, 0x10);
    _mm_storeu_ps(static_cast<float*>(dst), _mm_loadu_ps(self->vec));
    reinterpret_cast<UnmapFn>(gpuBuf[0x2C])(gpuBuf, 0, 1);
}

// 0x1414ee440 (112B) - sub_1414EE440
extern "C" bool sub_1414EE440(float val) {
    if (val < *reinterpret_cast<const float*>(&g_va_1425E7DE0)) {
        return false;
    }
    u32 a = 0;
    u32 b = 0;
    sub_1403E3DA0(&a, &b);
    float hi = (a >= 0xE00 && sub_1403E3590()[2] != 0)
        ? *reinterpret_cast<const float*>(&g_va_1425E96C0)
        : *reinterpret_cast<const float*>(&g_va_1425E4858);
    if (val > hi) {
        return false;
    }
    *reinterpret_cast<float*>(&g_va_142BABE70) = val;
    return true;
}

// 0x14149f0a0 (112B) - sub_14149F0A0
extern "C" i32 sub_14149F0A0(UnitAnimFlagObj* self) {
    if (self->flags & 0x20) {
        return 2;
    }
    if (!(self->flags & 1)) {
        return 0;
    }
    i32 val = 2;
    if (self->sub->handle) {
        i32 cur = sub_1414C3630(self->sub->handle);
        if (cur < val) {
            val = cur;
        }
        if (val == 0) {
            return 0;
        }
    }
    if (val == 2) {
        self->flags |= 0x20;
    }
    return val;
}

// 0x141432000 (112B) - sub_141432000
extern "C" void sub_141432000(UnitPairGuid* self, const Guid16* a, const Guid16* b) {
    self->flags |= 0x80;
    self->primary = *a;
    Guid16 cmp = (self->outer->key->lo == a->lo && self->outer->key->hi == a->hi) ? *b : *a;
    if (cmp.lo == self->secondary.lo && cmp.hi == self->secondary.hi) {
        self->flags &= ~0x80;
    }
}

// 0x14129d950 (112B) - sub_14129D950
extern "C" void sub_14129D950(UnitCreateRecord* self, const u32* refId, u32 a, u32 b) {
    u8 buf[0x14]{};
    sub_141A4D9B0(buf, sub_1402133E0(self));
    self->typeId = *reinterpret_cast<const u32*>(buf);
    self->refId = *refId;
    self->byteFlag = buf[0x10];
    self->argB = b;
    self->argA = a;
}

// 0x141493380 (111B) - sub_141493380
extern "C" void* sub_141493380(PoolEntry* pool) {
    u32 tag = 0;
    u8* mem = static_cast<u8*>(sub_1411F6DE0(pool->poolId, &tag, 0));
    if (mem) {
        u8* tagAddr = &mem[pool->tagOffset];
        reinterpret_cast<PoolTagRef*>(tagAddr - 4)->tag = tag;
        _InterlockedExchangeAdd64(&pool->allocCount, 1);
        _InterlockedExchangeAdd64(&pool->peakCount, 1);
    }
    auto* blk = reinterpret_cast<UnitMat4x4*>(mem);
    __m128 zero = _mm_setzero_ps();
    for (i32 i = 0; i < 4; ++i) {
        _mm_storeu_ps(blk->rows[i].v, zero);
    }
    auto* tail = reinterpret_cast<u32*>(mem);
    tail[9] = 0;
    tail[10] = 0;
    tail[11] = 0;
    return mem;
}

// 0x141317df0 (111B) - sub_141317DF0
extern "C" void sub_141317DF0(AnimNodeBase* self) {
    AnimNodeBase* cur = self->head;
    if (!cur || (reinterpret_cast<u64>(cur) & 1)) {
        return;
    }
    while (cur && !(reinterpret_cast<u64>(cur) & 1)) {
        auto* raw = reinterpret_cast<u8*>(cur);
        auto* next = static_cast<AnimNodeBase*>(
            reinterpret_cast<IntrusiveLinkPair*>(&raw[self->linkOffset])->next);
        sub_14131A730(cur, 1, 0);
        sub_141317C30(cur);
        cur = next;
    }
}

// 0x1412a2490 (111B) - sub_1412A2490
extern "C" bool sub_1412A2490(void* table, u8 id, u32* outPacked) {
    void* handle = nullptr;
    void* rec = sub_1408638B0(table, id, 0, &handle);
    if (!rec) {
        return false;
    }
    u8 buf[4];
    buf[0] = sub_1405C5F30(rec);
    buf[1] = sub_1405C6630(rec);
    buf[2] = sub_1405C6EF0(rec);
    buf[3] = 0xFF;
    *outPacked = *reinterpret_cast<const u32*>(buf);
    return true;
}

// 0x1414fbd00 (110B) - sub_1414FBD00
extern "C" void sub_1414FBD00(UnitPtrArray* self) {
    for (i32 i = 0; i < 5; ++i) {
        using ResetFn = void (*)(void*);
        void** obj = static_cast<void**>(self->items[i]);
        reinterpret_cast<ResetFn>(obj[0])(obj);
    }
    self->oneFlag = 1;
    self->slotA = 0;
    self->slotB = 0;
    self->slotC = 0;
    self->slotD = 0;
    self->slotE = 0;
    self->slotF = 0;
}

// 0x1414ecae0 (110B) - sub_1414ECAE0
extern "C" void sub_1414ECAE0(SwapMsgLayout* self, const u64* key, u8 flagA, u8 flagB) {
    InitSwapMsg(self, key, flagA, flagB);
}

// 0x1414ecb50 (109B) - sub_1414ECB50
extern "C" void sub_1414ECB50(SwapMsgLayout* self, const u64* key, u8 flagA) {
    InitSwapMsg(self, key, flagA, 0);
}

// 0x1414c8290 (110B) - sub_1414C8290
extern "C" void sub_1414C8290(i32 id) {
    if (sub_1405AAD20(id) && sub_1405AB200(id, 0, 0) != 2) {
        void* cb = reinterpret_cast<void*>(&g_va_1414C8280);
        sub_1408A96D0(id, 3, 0, 0, nullptr, nullptr, cb, cb, cb);
        ++(*reinterpret_cast<u32*>(&g_va_14316B1B8));
    }
}

// 0x1414a1170 (110B) - sub_1414A1170
extern "C" bool sub_1414A1170(UnitCheckOwner* self, i32 id, i32 useSub) {
    if (self->mainCheck && !sub_1408A9D80(self->mainCheck)) {
        return false;
    }
    if (useSub && (self->flags & 1) && self->subCheck) {
        return sub_1414C5A70(self->subCheck, id);
    }
    return true;
}

// 0x1412cd0f0 (110B) - sub_1412CD0F0
extern "C" i32 sub_1412CD0F0(UnitAuraOwner* self, const Guid16* guid) {
    using IgnoreFn = bool (*)(UnitAuraOwner*);
    if (reinterpret_cast<IgnoreFn>(self->vtable[0x6F])(self)) {
        return 0;
    }
    i32 total = 0;
    for (u32 i = 0; i < self->count; ++i) {
        const UnitAuraEntry& e = self->entries[i];
        if (e.guid.lo == guid->lo && e.guid.hi == guid->hi) {
            total += e.bonus;
        }
    }
    return total;
}

// 0x1414eaaa0 (109B) - sub_1414EAAA0
extern "C" void sub_1414EAAA0() {
    auto* cur = *reinterpret_cast<UnitSlotRec**>(&g_va_14316B3E0);
    auto* end = cur + *reinterpret_cast<const u64*>(&g_va_14316B3E8);
    for (; cur != end; ++cur) {
        if (cur->heapPtr) {
            sub_14020B190(
                cur->heapPtr,
                "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\CASTypes.h",
                0xD7,
                0);
        }
    }
    *reinterpret_cast<u64*>(&g_va_14316B3E8) = 0;
}

// 0x14132bd00 (109B) - sub_14132BD00
extern "C" u32 sub_14132BD00(const char* link) {
    const char* pos = static_cast<const char*>(sub_1404FFE60(link, "item:"));
    if (pos) {
        const char* p = pos + 5;
        i32 base = (p[0] == '0' && (p[1] == 'x' || p[1] == 'X')) ? 16 : 10;
        return sub_140527D28(p, nullptr, base);
    }
    const u32* entry = static_cast<const u32*>(
        sub_141332740(reinterpret_cast<void*>(&g_va_142BA7D40), link));
    return entry ? entry[0x0E] : 0;
}

// 0x1412bd970 (109B) - sub_1412BD970
extern "C" void sub_1412BD970(UnitSelfNode* self) {
    if (!self->target) {
        return;
    }
    auto* obj = static_cast<UnitObjHdr*>(sub_141295540(self->target));
    if (!obj || obj->typeTag != 0) {
        return;
    }
    sub_141135720(obj);
    if (self->poolSlot) {
        auto* pool = *reinterpret_cast<PoolEntry**>(&g_va_142F8FFB0);
        ReleasePoolSlot(pool, self->poolSlot);
        self->poolSlot = nullptr;
    }
}

// 0x141285740 (109B) - sub_141285740
extern "C" void sub_141285740(i32 zoneId, const char* zoneName, i32 flag) {
    if (!sub_14160FE10(1) || !zoneName) {
        return;
    }
    char buf[0x1000];
    sub_1402216D0(buf, "ZONE_CHANGE,%d,\"%s\",%d", zoneId, zoneName, flag);
    sub_141607EB0(buf);
}

// 0x1414af1f0 (108B) - sub_1414AF1F0
extern "C" void sub_1414AF1F0(UnitPhysicsObj* self) {
    if (self->sub) {
        if (self->sub->body) {
            sub_1423DEE10(self->sub->body);
            self->sub->body = nullptr;
        }
        sub_14150C090(self->sub);
        self->sub = nullptr;
    }
    if (self->boneCap >= 0) {
        sub_14020B190(self->bones, ".?AUPhysicsBone@@", -6, 0);
        self->bones = nullptr;
    }
}

// 0x141494680 (108B) - sub_141494680
extern "C" void sub_141494680(UnitSortPair* begin, UnitSortPair* end) {
    for (UnitSortPair* cur = begin + 1; cur < end; ++cur) {
        UnitSortPair val = *cur;
        UnitSortPair* pos = cur;
        while (pos > begin && val.key < (pos - 1)->key) {
            *pos = *(pos - 1);
            --pos;
        }
        *pos = val;
    }
}

// 0x141477050 (108B) - sub_141477050
extern "C" i32 sub_141477050(void* obj, const void* a, const void* b) {
    void* L = sub_141437330(obj);
    sub_14058FEF0(L, -10000, sub_14044D2C0(obj));
    sub_14143E990(L, a, b);
    return sub_140590650(L, -2);
}

// 0x141474de0 (108B) - sub_141474DE0
extern "C" void sub_141474DE0(void* self, u32 a, u8 b, u32 c) {
    UnitScriptParams params{};
    params.paramA = a;
    params.flagB = b ^ 1;
    params.paramC = c;
    params.sentinel = 0xFFFFFFFFFFFFFFFFULL;
    sub_141474E50(self, &params);
}

// 0x1412d4250 (108B) - sub_1412D4250
extern "C" void sub_1412D4250(void** self) {
    auto* target = static_cast<UnitFlagObj*>(sub_1412C8EC0(self));
    if (!target) {
        return;
    }
    const u32* typeFlags = reinterpret_cast<const u32*>(&g_va_1427BD3C0);
    if (!((typeFlags[target->unitType] >> 5) & 1)) {
        return;
    }
    *reinterpret_cast<i32*>(&g_va_142F90114) = sub_1411CE3D0() - 0xC8;
    *reinterpret_cast<u8*>(&g_va_142F9011C) = 1;
    Vec3 tmp{};
    using GetPosFn = const Vec3* (*)(void**, Vec3*);
    const Vec3* pos = reinterpret_cast<GetPosFn>(self[0x38])(self, &tmp);
    *reinterpret_cast<Vec3*>(&g_va_142F90508) = *pos;
}

// 0x1413292b0 (107B) - sub_1413292B0
extern "C" void sub_1413292B0(UnitRefSwap* self, const u32* pId, void** pRef, const i32* pCode) {
    void* obj = *pRef;
    if (obj) {
        sub_1407E4C60(obj);
    }
    if (!(*pCode & ~2)) {
        u32 id = *pId;
        sub_141331130(&id, self->inner);
    }
    if (obj) {
        sub_1407E4E60(obj);
    }
}

// 0x14131a9c0 (107B) - sub_14131A9C0
extern "C" void sub_14131A9C0(AnimNodeBase* self, i32 targetId) {
    AnimNodeBase* cur = self->head;
    if (!cur || (reinterpret_cast<u64>(cur) & 1)) {
        return;
    }
    while (cur && !(reinterpret_cast<u64>(cur) & 1)) {
        auto* raw = reinterpret_cast<u8*>(cur);
        auto* next = static_cast<AnimNodeBase*>(
            reinterpret_cast<IntrusiveLinkPair*>(&raw[self->linkOffset])->next);
        if (cur->animId == targetId) {
            sub_14131A730(cur, 1, 0);
        }
        cur = next;
    }
}

// 0x1414cd680 (106B) - sub_1414CD680
extern "C" void sub_1414CD680(UnitMeshOwner* self) {
    if (self->mesh) {
        auto* hdr = reinterpret_cast<UnitMeshHdr*>(self->mesh);
        if (hdr->refCount > 0) {
            --hdr->refCount;
            sub_141A4FB80(self->mesh);
            self->mesh = nullptr;
        }
    }
    if (self->extra) {
        sub_141A57260(self->extra, 0, 0);
        sub_141A56A30(self->extra);
        self->extra = nullptr;
        self->active = 0;
    }
}

// 0x14147cd00 (106B) - sub_14147CD00
extern "C" void sub_14147CD00(UnitModelCleanup* self) {
    auto* model = static_cast<UnitModelData*>(self->model);
    if (!model) {
        return;
    }
    if (model->subModel) {
        sub_1413917F0(model->subModel);
        sub_141392B20(model->subModel);
        model->subModel = nullptr;
    }
    model->flags &= ~0x200U;
    sub_14147C1F0(model);
    sub_142362B20(reinterpret_cast<void*>(&g_va_142FD3620), model, 0, 0);
    self->model = nullptr;
}

// 0x141449f70 (106B) - sub_141449F70
extern "C" UnitScriptInit* sub_141449F70(UnitScriptInit* self) {
    sub_141436630(self);
    self->zeroA = 0;
    self->zeroB = 0;
    self->zeroC = 0;
    self->zeroD = 0;
    self->zeroE = 0;
    self->listA[0] = &self->listA[0];
    self->listA[1] = reinterpret_cast<void*>(reinterpret_cast<u64>(&self->listA[0]) | 1ULL);
    self->zeroF = 0;
    self->listB[0] = &self->listB[0];
    self->listB[1] = reinterpret_cast<void*>(reinterpret_cast<u64>(&self->listB[0]) | 1ULL);
    self->vtable = reinterpret_cast<void**>(&g_va_1427D0FC0);
    self->zeroG = 0;
    self->zeroH = 0;
    self->zeroI = 0;
    return self;
}

// 0x1413ea640 (106B) - sub_1413EA640
extern "C" bool sub_1413EA640(UnitCastTarget* self) {
    if (self->flags & 0x200) {
        return false;
    }
    if (self->spellData) {
        if (!sub_1405E6570(self->spellData, 0, 1) || (self->spellData[0x20] & 2)) {
            return false;
        }
    }
    void* obj = sub_141295540(self);
    return obj && sub_141A56850(obj);
}

// 0x1413b6950 (106B) - sub_1413B6950
extern "C" void sub_1413B6950(UnitEventSender* self) {
    if (!self->sub || self->sub->count > 0 || self->readyFlag != 0) {
        return;
    }
    sub_1413BB6C0(self);
    u64 raw = *reinterpret_cast<const u64*>(self->cb);
    void* target = (raw & 1) ? reinterpret_cast<void*>(raw & ~1ULL) : self->cb;
    if (target) {
        UnitEventSender* arg = self;
        using CbFn = void (*)(void*, UnitEventSender**);
        reinterpret_cast<CbFn>((*static_cast<void***>(target))[1])(target, &arg);
    }
}

// 0x1413f2540 (105B) - sub_1413F2540
extern "C" void sub_1413F2540(UnitChainOwner* self, const Guid16* matchA) {
    const Guid16* matchB = matchA + 1;
    for (UnitChainEntry* cur = self->head; cur; cur = cur->next) {
        if (cur->guidA.lo == matchA->lo && cur->guidA.hi == matchA->hi &&
            cur->guidB.lo == matchB->lo && cur->guidB.hi == matchB->hi) {
            sub_141380DA0(cur, matchA + 2);
        }
    }
}

// 0x141349c30 (105B) - sub_141349C30
extern "C" float sub_141349C30(UnitSplineObj* self, float dt) {
    if (!(self->stateFlags & 1) || (self->flags & 0x100)) {
        return *reinterpret_cast<const float*>(&g_va_1425E4858);
    }
    float total = static_cast<float>(self->endTime - self->startTime) *
                  *reinterpret_cast<const float*>(&g_va_1425E4A54);
    float elapsed = self->elapsed + dt;
    self->elapsed = elapsed;
    if (elapsed >= total) {
        sub_141346090(self);
        return *reinterpret_cast<const float*>(&g_va_1425E4858);
    }
    return sub_14133FF30(self->spline, elapsed / total);
}

} // namespace
