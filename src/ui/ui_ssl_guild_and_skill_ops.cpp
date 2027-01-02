#include "wow/ui.h"
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <intrin.h>

extern "C" char g_va_1412627E0; // 0x1412627E0
extern "C" char g_va_141915EA0; // 0x141915EA0
extern "C" char g_va_1425D01E8; // 0x1425D01E8
extern "C" char g_va_1425E1A15; // 0x1425E1A15
extern "C" char g_va_1425E485C; // 0x1425E485C
extern "C" char g_va_14276E440; // 0x14276E440
extern "C" char g_va_1427D4FA0; // 0x1427D4FA0
extern "C" char g_va_142803B00; // 0x142803B00
extern "C" char g_va_14281B1D8; // 0x14281B1D8
extern "C" char g_va_1428C1A80; // 0x1428C1A80
extern "C" char g_va_1428C1AA0; // 0x1428C1AA0
extern "C" char g_va_1428C2AD0; // 0x1428C2AD0
extern "C" char g_va_1428C3670; // 0x1428C3670
extern "C" char g_va_1428C3730; // 0x1428C3730
extern "C" char g_va_1428C37C0; // 0x1428C37C0
extern "C" char g_va_142BADB34; // 0x142BADB34
extern "C" char g_va_142BADB38; // 0x142BADB38
extern "C" char g_va_142BB6990; // 0x142BB6990
extern "C" char g_va_142BB6998; // 0x142BB6998
extern "C" char g_va_142BB69B0; // 0x142BB69B0
extern "C" char g_va_142BB69B8; // 0x142BB69B8
extern "C" char g_va_142BB69C0; // 0x142BB69C0
extern "C" char g_va_142BB76A0; // 0x142BB76A0
extern "C" char g_va_142BB9090; // 0x142BB9090
extern "C" char g_va_142BBB500; // 0x142BBB500
extern "C" char g_va_142BBD530; // 0x142BBD530
extern "C" char g_va_142BBD538; // 0x142BBD538
extern "C" char g_va_142BBEE70; // 0x142BBEE70
extern "C" char g_va_142BDD658; // 0x142BDD658
extern "C" char g_va_142CDAA60; // 0x142CDAA60
extern "C" char g_va_142CDD8E0; // 0x142CDD8E0
extern "C" char g_va_142CEAF40; // 0x142CEAF40
extern "C" char g_va_142CEAFC1; // 0x142CEAFC1
extern "C" char g_va_142D077E0; // 0x142D077E0
extern "C" char g_va_14316FC50; // 0x14316FC50
extern "C" char g_va_1431716BC; // 0x1431716BC
extern "C" char g_va_143171B84; // 0x143171B84
extern "C" char g_va_143171DA8; // 0x143171DA8
extern "C" char g_va_143171E50; // 0x143171E50
extern "C" char g_va_143171E51; // 0x143171E51
extern "C" char g_va_143171E52; // 0x143171E52
extern "C" char g_va_143171E53; // 0x143171E53
extern "C" char g_va_143171E54; // 0x143171E54
extern "C" char g_va_143171E58; // 0x143171E58
extern "C" char g_va_143171E60; // 0x143171E60
extern "C" char g_va_143171E68; // 0x143171E68
extern "C" char g_va_1431A61C8; // 0x1431A61C8
extern "C" char g_va_1431A6200; // 0x1431A6200
extern "C" char g_va_1431AE018; // 0x1431AE018
extern "C" char g_va_1431AE028; // 0x1431AE028
extern "C" char g_va_1431AE050; // 0x1431AE050
extern "C" char g_va_1431C1530; // 0x1431C1530
extern "C" char g_va_1431C20E0; // 0x1431C20E0
extern "C" char g_va_1431C20F0; // 0x1431C20F0
extern "C" char g_va_1431EE348; // 0x1431EE348
extern "C" char g_va_1431EE350; // 0x1431EE350
extern "C" char g_va_1431EE358; // 0x1431EE358
extern "C" char g_va_1431EE360; // 0x1431EE360
extern "C" char g_va_1431F4278; // 0x1431F4278
extern "C" char g_va_1431FAE38; // 0x1431FAE38
extern "C" char g_va_1431FAE39; // 0x1431FAE39
extern "C" char g_va_143245288; // 0x143245288
extern "C" char g_va_14329D1A8; // 0x14329D1A8

namespace {

using i8 = int8_t;
using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;
using wow::i32;
using i64 = int64_t;

struct Vec3 {
    float x;
    float y;
    float z;
};

struct Guid16 {
    u64 lo;
    u64 hi;
};

struct ElapsedTimeNode {
    ElapsedTimeNode* prev; // +0x00
    ElapsedTimeNode* next; // +0x08
    i32 elapsedId;         // +0x10
    u32 pad14;
    u64 pad18;
    u64 timestamp;         // +0x20
};

struct ObjectWithVtable {
    void** vtable;
};

struct UnitPosProxy {
    u8 pad0[0x198];
    struct MoveData {
        u8 pad0[0x20];
        u8 moveInfo[0x10];
    }* moveData;
};

struct Entry48 {
    u8 payload[0x10]; // +0x00
    u64 keyLo;        // +0x10
    u8 keyHi;         // +0x18
    u8 pad19[0x7];
    u32 idA;          // +0x20
    u32 idB;          // +0x24
    u8 flag;          // +0x28
    u8 pad29[0x7];
};

struct Entry48Table {
    u8 pad0[0x60];
    Entry48* entries;
    u64 count;
};

struct SmallKey30 {
    u32 key;
    u8 rest[0x2C];
};

struct SmallKey30Table {
    u8 pad0[0x10];
    SmallKey30* entries;
    u64 count;
};

struct SubRecordC {
    u8 data[0xC];
};

struct ParentRecord {
    u8 pad0[0xA8];
    SubRecordC* children;
    u64 childCount;
};

struct ChildState {
    u8 pad0[0x60];
    u8 active;
};

struct FilterQuery {
    u8 pad0[0x10];
    const u32* modes;
    u64 modeCount;
    u8 pad20[0x30];
    void* context;
    u8 pad58[0x20];
    u8 filterState;
};

struct FilterItem {
    u32 pad0;
    u32 textId;
    const char* fallbackText;
};

struct CameraObj {
    void** vtable;
    u8 pad8[0x340];
    float fovRadians; // +0x348
    float pad34C;
    float farClip;    // +0x350
};

struct LazyCallback {
    void** vtable;
    void* owner;
};

struct LazyState {
    u8 pad0[0x10];
    void** statePtr;
    void* pad18;
    u8 payload[0x18];
    u8 ready;
};

struct LazyOut {
    u8 pad0[0x18];
    u8 ready;
};

struct ClearEntry40 {
    u64 pad0;
    void* heapPtr;
    u64 pad10;
    i64 allocCap;
};

struct ClearBucket10 {
    u64 head;
    u64 pad8;
};

struct ClearContainer {
    ClearEntry40* entries;
    u64 entryCount;
    u8 pad10[0x8];
    u8 inner[0x208];
    u64 bucketCount;
    ClearBucket10* buckets;
    u64 auxA;
    u64 auxB;
};

struct TtsVoiceNode {
    void** vtable;
};

struct TtsVoiceDeque {
    TtsVoiceNode*** blocks;
    u64 blockCount;
    u64 startIdx;
    u64 itemCount;
};

struct GuildCallbackEntry {
    u8 pad0[0x38];
    void* handler;
};

struct VirtIter {
    u64 value;
    void* container;
};

struct CraftSkillObj {
    u8 pad0[0x308];
    i32 objType;
    u8 pad30C[0x2E0];
    float cooldownVal;
    u8 pad5F0[0x2AC];
    u8 flags89C;
};

struct CraftSkillAlt {
    u8 pad0[0x28];
    void** altVtable;
};

struct HashSlot24 {
    u64 pad0;
    u64 pad8;
    u64 nodePtr;
};

struct RefObj {
    void** vtable;
    u32 pad8;
    volatile long refCount;
};

struct ClosureBase {
    u8 pad0[0x8];
    void* target;
};

struct BrowserTaskMsg {
    void** vtable;
    void* self;
    i32 argA;
    i32 argB;
};

struct BrowserTaskPtrMsg {
    void** vtable;
    void* self;
    void* argPtr;
};

struct BrowserTaskDblMsg {
    void** vtable;
    void* self;
    double argDbl;
};

struct BrowserState {
    u8 pad0[0xC0];
    ClosureBase onFallback;
    u8 padD0[0x18];
    ClosureBase onComplete;
    u8 padF8[0xDE0];
    u8 queueLock[0x8];
    u8 queueData[0x30];
    u8 status;       // +0xF10
    u8 padF11[0x3];
    u32 closeReason; // +0xF14
    void** sender;   // +0xF18
};

struct BrowserChild {
    u8 pad0[0x8];
    BrowserState* state;
};

struct CheckoutBox {
    void* instance;
};

struct ActiveFlagObj {
    u8 pad0[0x190];
    u32 flags;
    u32 prevMode;
    u32 pad198;
    u32 extA;
    u32 extB;
};

struct ListNode50 {
    ListNode50* prev;
    ListNode50* next;
    i32 key;
    u32 pad14[11];
    void* cbData;
    void (*cbFn)(void* unused, void* data);
};

struct ListHead18 {
    u64 pad0;
    ListNode50* head;
    u64 count;
};

struct ListOwner {
    u8 pad0[0x30];
    ListHead18* list;
};

struct PoolHeader {
    u8 pad0[0x8];
    u32 tagOffset;
    u32 padC;
    volatile i64 allocCount;
    u64 pad18;
    u64 pad20;
    u32 poolId;
};

struct TalkingHeadNode {
    TalkingHeadNode* prev;
    TalkingHeadNode* next;
    u8 pad10[0x10];
    u8 payload[0x10];
};

struct StreamSyncState {
    u8 pad0[0x8];
    void** target;
    u8 pad10[0x70];
    u64 totalWritten;
    u8 pad88[0x8];
    u8* buffer;
    u8 pad98[0x10];
    u64 bufferedLen;
    u64 consumedLen;
};

struct StreamDelta {
    u8 pad0[0x20];
    u64 deltaRead;
    u64 deltaWrite;
};

struct WrapperRefObj {
    u8 pad0[0x10];
    void* itemData;
    void** fallback;
    u8 useLocal;
};

struct RefHandlePair {
    u8 pad0[0x10];
    RefObj* holder;
};

struct WrapperLocalCtx {
    u8 pad0[0x18];
    RefHandlePair outRef;
};

struct OpenSslHolder {
    u8 pad0[0x1EB8];
    void* certA;
    void* ctxA;
    void* certB;
    void* ctxB;
};

struct OpenSslAllocator {
    u8 pad0[0x3B0];
    i32 allocBalance;
};

struct TriplePtrHolder {
    u8 pad0[0x8];
    void* ptrA;
    u8 pad10[0x8];
    void* ptrB;
    u8 pad20[0x8];
    void* ptrC;
};

struct IndexItem {
    u8 pad0[0x320];
    i32 slotIndex;
};

struct IndexHolder {
    u8 pad0[0x1CB8];
    u32 count;
    u32 pad1CBC;
    IndexItem** items;
    u8 pad1CC8[0x1600];
    void* auxOwner;
    void* auxPtr;
};

struct EventSlot {
    u8 pad0[0x8];
    void** entries;
    u32 activeIdx;
    u32 pad14;
    ClosureBase cb;
};

struct EventSlotEntry {
    u8 pad0[0x10];
    void* obj;
};

struct SortListNode {
    u8 pad0[0x8];
    SortListNode* next;
    u32 sortKey;
    u8 disabled;
    u8 pad15[0xB];
    u32 elemCount;
    u32 pad24;
    void* elemArray;
};

struct PlayerRefHolder {
    u8 pad0[0x98];
    Guid16 guid;
};

struct TransformHolder {
    u8 pad0[0x30];
    void** transform;
};

struct FallbackPosHolder {
    u8 pad0[0x30];
    Vec3 pos;
};

struct DispatchState {
    u8 pad0[0x20];
    Guid16 primary;
    Guid16 secondary;
    u8 pad40[0x28];
    Guid16 target;
    Guid16 payload;
};

struct CertList {
    void** certs;
    u64 count;
};

struct LogHost {
    void*** loggerPtr;
};

struct DtorWithRef {
    void** vtableMain;
    void** vtableSub;
    u8 pad10[0x8];
    RefObj* refObj;
    u8 body[0x38];
    void** owned;
};

struct CallbackPair {
    u8 pad0[0x8];
    void* handler;
    void* extra;
};

struct Db2StringRec {
    u32 id;
    i32 nameOffset;
};

struct LogSpec {
    u64 reserved0;
    const char* message;
    void* scratch;
    u64 capacity;
    u64 reserved20;
    u32 severity;
    u32 pad2C;
    const char* category;
    u8 buffer[0x208];
};

struct ItemHolder {
    u8 pad0[0x738];
    u32 activeItem;
};

struct PlayerWithItem {
    u8 pad0[0xE9A0];
    ItemHolder* itemHolder;
};

struct PlayerSkillBook {
    u8 pad0[0x11EB0];
    u8 skillData[0x10];
};

struct ActiveSkillEntry {
    u32 pad0;
    u8 activeSkillId[0x10];
};

struct Db2SkillEntry {
    u8 pad0[0x8];
    u8 payload[0x10];
};

struct CameraOwner {
    u8 pad0[0x10];
    u8 body[0x10];
};

struct DestructibleNode {
    void** vtable;
    u8 pad8[0x8];
    u8 body[0x10];
};

struct BnlLogEntry {
    u8 pad0[0x8];
    void* owner;
};

extern "C" {
u64 sub_1402B8BB0();
void sub_14109C320(i32 id);
void sub_14020B190(void* ptr, const char* tag, i32 line, u32 flags);
void* sub_141268AF0();
bool sub_1415F3E60(const Guid16* guid);
ObjectWithVtable* sub_141484770(const Guid16* guid, i32 typeMask, const char* file, i32 line);
void sub_14118E340(const void* moveData, Vec3* outPos, const void* base);
u8 sub_14191A070(const void* data);
void sub_14109C100(u32 a, u32 b);
void* sub_141933FB0();
ParentRecord* sub_141937760(void* mgr, const void* key);
ChildState* sub_1419378E0(void* mgr, const void* childKey);
u8 sub_141811550(const u8* ptr);
i32 sub_1411EEA70(void* book, u32 skill);
u32 sub_1411EEBD0(void* book, u32 skill, i32 idx);
void* sub_1408638B0(void* table, u32 id, i32 flag, void* outHandle);
u16 sub_141811D20(const u8* payload);
const i32* sub_14077FFD0(u32 id);
i32 sub_141672BC0(const char* text, void* ctx, u8* state);
void* sub_1418DBC10(void* L, i32 idx);
i32 sub_14058F500(void* L, i32 idx);
void sub_140591520(void* L, const char* fmt, ...);
double sub_1405909C0(void* L, i32 idx);
void sub_1418E21F0(LazyCallback* cb, void* slot);
void sub_1418E9240(void* out, const void* src);
void sub_1417DBE30(void* inner);
void sub_1417DC070(ClearContainer* self);
void* sub_141A16B30();
void* sub_140963720(void** outErr, void* L, i32 expected, i32 argIdx, u8 optA, u8 optB);
i32 sub_1419E2A20(void* L, i32 idx, void* outInfo);
i32 sub_141A26A80(void* obj, const void* info);
bool sub_141938B00(void* L);
bool sub_140993AF0(void* mgr);
void sub_141BBA350(void* outId, i64 rawId);
void* sub_141933F30();
void* sub_14193E330(void* mgr, const void* id);
void sub_141941380(void* mgr, i32 flag, void* entry);
i32 sub_140863790(void* table, i32 col, i32 id);
u32* sub_1408824F0(void* container, u32* outIter);
u32 sub_1410B4550(const u8* data);
i32 sub_1405908A0(void* L, i32 idx);
u32 sub_1419126A0(i32 tab);
void sub_14058F940(void* L, i32 val);
i32 sub_141913300(i32 tab);
void sub_14058FBF0(void* L, double val);
void* sub_1418DCF20(void* L, i32 idx);
i32 sub_14058F530(void* L, i32 idx);
bool sub_141721010(void* obj, i32 displayId, const Guid16* guid, i32 opt);
void sub_141809210();
void sub_141099150();
i32 sub_141809480(i32 idx);
u32 sub_141244C54(const void* data);
i32 sub_1416E2190(void* handler, i32 a, u32 b, u32 c);
void sub_1404E0D10(void* lock);
void sub_141F99920(void* queue, const void* msg);
void sub_1404E0D40(void* lock);
i32 sub_140590840(void* L, i32 idx);
void sub_141720B60(void* obj, i32 kitId, u8 loop);
const char* sub_140590920(void* L, i32 idx, void* outLen);
i32 sub_14050EC84(const char* a, const char* b);
void sub_14189E1F0();
void sub_14189DC70();
void sub_14189DE40();
void sub_14020D7C0(void* ptr);
void sub_140270180(void* table);
u32 sub_14132BD00(const char* link);
void* sub_141764C80(u32 id);
u32 sub_14132ECF0(void* item, i32 flag);
u32 sub_14132F010(u32 id);
i32 sub_14110FD00(u32 val);
void* sub_14020A0E0(u64 size, u32 align, const char* file, i32 line);
void sub_141F8BD90(void* obj);
bool sub_141F8EFE0(void* obj, void* cfg);
ActiveFlagObj* sub_1416B4720();
void sub_141365A20();
void sub_1415D69F0(u32 a, u32 b, u32 c);
void* sub_14194F750(i32 idx);
i32 sub_1419504E0();
bool sub_1419517B0(void* addon);
void sub_1411F7040(u32 poolId, u32 tag);
void sub_1403DF830(void* spec, const void* fmt, i32 line);
void sub_1403DFB00(void* spec);
void sub_1403DDFD0(void* spec);
void sub_14097ABB0(u32 handle);
void sub_141879370(void* body);
void sub_141879EB0();
void sub_141879930();
void sub_1404FF230(void* dst, const void* src, u64 len);
void sub_1406D2580();
void* sub_141BA0AD0();
void sub_14195F140(void* obj);
void sub_14195ECB0(void* obj);
void sub_1418524E0();
void sub_14175A4C0();
void sub_1417CE6F0();
void sub_141679BF0();
void sub_1417C3210(u8 flag);
void sub_1416729A0();
void sub_141774420();
void sub_1418A17B0();
void sub_141879B10();
void sub_1416B5CF0();
void sub_1417ED640();
void sub_141A2F470();
void sub_1410410A0();
void sub_141A46200(void* out, void* target, void* ctx, i32 zero);
void sub_141A4BCF0(void* obj, void* outRef, i32 arg);
void sub_14020A400(void* ptr);
void sub_142029400();
void sub_1404E1350(void* body);
void sub_14020A260(void* ptr, u64 size);
void sub_1407E4C60(RefObj* obj);
void sub_1407E4E60(RefObj* obj);
bool sub_141C3D5E0();
void sub_1419E33F0(void* item);
void sub_141918030(i32 mode);
void sub_14051D3D0(void* base, u32 count, u64 elemSize, void* cmp);
void sub_14109A2E0(i32 flag);
u8 sub_14020A9A0();
void* sub_141484700(const Guid16* guid, i32 typeMask, const char* file, i32 line);
FallbackPosHolder* sub_14194AC40();
void sub_1416E9AF0(void* target, u32 key, u8 isTwo);
u32 sub_1416352C0();
Db2StringRec* sub_141634F50(u32 id);
void sub_141A470D0(void* obj, void* outRef);
void sub_14109B3E0(Guid16* a, Guid16* b);
void sub_1415D8E00(u32 id, Guid16* a, Guid16* b, Guid16* c);
void sub_141A483B0(void* obj, void* outRef);
}

inline void* UnmaskClosure(const ClosureBase* slot) {
    u64 raw = *reinterpret_cast<const u64*>(slot);
    return (raw & 1) ? reinterpret_cast<void*>(raw & ~1ULL) : const_cast<ClosureBase*>(slot);
}

inline void DestroyInlineClosure(ClosureBase* slot) {
    u64 raw = *reinterpret_cast<const u64*>(slot);
    if (raw & 1) {
        void* heapObj = reinterpret_cast<void*>(raw & ~1ULL);
        if (heapObj) {
            using DtorFn = void (*)(void*, i32);
            (*reinterpret_cast<DtorFn**>(heapObj))[0](heapObj, 0);
            sub_14020B190(heapObj, nullptr, -6, 0);
        }
    } else {
        using DtorFn = void (*)(void*, i32);
        (*reinterpret_cast<DtorFn**>(slot))[0](slot, 0);
    }
}

inline void DispatchBrowserTask(BrowserState* self, const void* msg) {
    sub_1404E0D10(self->queueLock);
    sub_141F99920(self->queueData, msg);
    sub_1404E0D40(self->queueLock);
    DestroyInlineClosure(reinterpret_cast<ClosureBase*>(const_cast<void*>(msg)));
}

inline void ReleaseSslSlot(OpenSslHolder* holder, void*& cert, void*& ctx,
                           OpenSslAllocator* allocGlobal, void* fnGlobal) {
    if (ctx) {
        cert = nullptr;
        if (allocGlobal) {
            --allocGlobal->allocBalance;
        }
        using FreeFn = void (*)(void*, void*);
        reinterpret_cast<FreeFn>(fnGlobal)(ctx, nullptr);
        ctx = nullptr;
    }
}

inline void ReleaseRefHandle(RefObj* obj) {
    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        using DestroyFn = void (*)(RefObj*);
        reinterpret_cast<DestroyFn>(obj->vtable[3])(obj);
    }
}

inline void RunWrapperOp(WrapperRefObj* self, void (*op)(void*, void*, i32), i32 arg) {
    WrapperLocalCtx local{};
    void* target = self->itemData;
    u8 buf[0x80]{};
    sub_141A46200(buf, target, &local, 0);
    op(buf, &local.outRef, arg);
    ReleaseRefHandle(local.outRef.holder);
    sub_14020A400(*reinterpret_cast<void**>(&local));
}

inline void CloseBrowserState(BrowserState* state) {
    if (state->status == 2) {
        return;
    }
    state->status = 2;
    void* target = UnmaskClosure(&state->onComplete);
    if (target) {
        u32 reason = state->closeReason;
        using CbFn = void (*)(void*, const u32*);
        reinterpret_cast<CbFn>((*static_cast<void***>(target))[1])(target, &reason);
        state->closeReason = 0;
        return;
    }
    void* fallback = UnmaskClosure(&state->onFallback);
    using FallbackFn = void (*)(void*);
    reinterpret_cast<FallbackFn>((*static_cast<void***>(fallback))[1])(fallback);
    state->closeReason = 0;
}

inline const char* FrameNameOrUnnamed(void* frame) {
    using NameFn = const char* (*)(void*);
    const char* name = reinterpret_cast<NameFn>((*static_cast<void***>(frame))[1])(frame);
    return name ? name : "<unnamed>";
}

inline float ClampFloat(float val, float lo, float hi) {
    if (val < lo) return lo;
    if (val > hi) return hi;
    return val;
}

// 0x1416c7030 (204B) - sub_1416C7030
extern "C" void sub_1416C7030(i32 id, u8 updateOnly) {
    auto* head = *reinterpret_cast<ElapsedTimeNode**>(&g_va_142BB76A0);
    auto* node = (head && !(reinterpret_cast<u64>(head) & 1)) ? head : nullptr;
    while (node && !(reinterpret_cast<u64>(node) & 1)) {
        auto* next = node->next;
        if (node->elapsedId == id) {
            if (updateOnly) {
                node->timestamp = sub_1402B8BB0();
                sub_14109C320(id);
                return;
            }
            if (node->prev) {
                ElapsedTimeNode* linkTarget;
                if (next && !(reinterpret_cast<u64>(next) & 1)) {
                    i32 offset = static_cast<i32>(reinterpret_cast<u64>(node)) -
                                 static_cast<i32>(reinterpret_cast<u64>(node->prev->next));
                    linkTarget = reinterpret_cast<ElapsedTimeNode*>(reinterpret_cast<u8*>(next) + offset);
                } else {
                    linkTarget = reinterpret_cast<ElapsedTimeNode*>(reinterpret_cast<u64>(next) & ~1ULL);
                }
                linkTarget->prev = node->prev;
                node->prev->next = node->next;
                node->prev = nullptr;
                node->next = nullptr;
            }
            sub_14020B190(
                node,
                ".?AV?$TSList@UELAPSEDTIME@@V?$TSGetLink@UELAPSEDTIME@@@@$07@@",
                -2,
                0);
            break;
        }
        node = next;
    }
    sub_14109C320(id);
}

// 0x1415d5ab0 (204B) - sub_1415D5AB0
extern "C" bool sub_1415D5AB0(const Guid16* targetGuid) {
    auto* player = static_cast<UnitPosProxy*>(sub_141268AF0());
    if (!player || !sub_1415F3E60(targetGuid)) {
        return false;
    }
    auto* obj = sub_141484770(
        targetGuid,
        0x10,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GameUI.cpp",
        0x3DFE);
    Vec3 objPos{};
    using GetPosFn = const Vec3* (*)(ObjectWithVtable*, Vec3*);
    const Vec3* pObj = reinterpret_cast<GetPosFn>(obj->vtable[0x38])(obj, &objPos);
    Vec3 playerPos{};
    sub_14118E340(player->moveData, &playerPos, player->moveData->moveInfo);
    float dx = playerPos.x - pObj->x;
    float dy = playerPos.y - pObj->y;
    float dz = playerPos.z - pObj->z;
    float distSq = dy * dy + dx * dx + dz * dz;
    return distSq <= *reinterpret_cast<const float*>(&g_va_1425E485C);
}

// 0x1418e5b40 (202B) - sub_1418E5B40
extern "C" void sub_1418E5B40(Entry48Table* self, const u8* key, const void* value, ClosureBase* cb) {
    u8 flag = sub_14191A070(value);
    Entry48* cur = self->entries;
    Entry48* end = cur + self->count;
    for (; cur != end; ++cur) {
        if (cur->keyLo == *reinterpret_cast<const u64*>(key) && cur->keyHi == key[8]) {
            _mm_storeu_ps(reinterpret_cast<float*>(cur->payload),
                          _mm_loadu_ps(static_cast<const float*>(value)));
            cur->flag = flag;
            sub_14109C100(cur->idA, cur->idB);
            void* target = UnmaskClosure(cb);
            u32 idA = cur->idA;
            u32 idB = cur->idB;
            using CbFn = void (*)(void*, const u32*, const u32*);
            reinterpret_cast<CbFn>((*static_cast<void***>(target))[1])(target, &idA, &idB);
        }
    }
}

// 0x14193e6a0 (187B) - sub_14193E6A0
extern "C" bool sub_14193E6A0(const SmallKey30Table* table, const u32* key) {
    const SmallKey30* cur = table->entries;
    const SmallKey30* end = cur + table->count;
    for (; cur != end; ++cur) {
        if (cur->key == *key) {
            ParentRecord* parent = sub_141937760(sub_141933FB0(), key);
            if (!parent) {
                return false;
            }
            for (u64 i = 0; i < parent->childCount; ++i) {
                ChildState* child = sub_1419378E0(sub_141933FB0(), &parent->children[i]);
                if (child && child->active) {
                    return true;
                }
            }
            return false;
        }
    }
    return false;
}

// 0x1415f5230 (186B) - sub_1415F5230
extern "C" void sub_1415F5230(float duration, void (*cb)(void*), void* ctx, u8 skipOld) {
    auto* active = reinterpret_cast<u8*>(&g_va_143171E50);
    if (!*active) {
        return;
    }
    *reinterpret_cast<float*>(&g_va_143171E58) = duration;
    *reinterpret_cast<u8*>(&g_va_143171E51) = 0;
    *reinterpret_cast<i32*>(&g_va_143171E54) = 1;
    *reinterpret_cast<u8*>(&g_va_143171E52) = 0;

    using CbFn = void (*)(void*);
    CbFn prevFn = nullptr;
    void* prevCtx = nullptr;
    auto** storedFn = reinterpret_cast<CbFn*>(&g_va_143171E60);
    auto** storedCtx = reinterpret_cast<void**>(&g_va_143171E68);
    if (!skipOld && *storedFn) {
        prevFn = *storedFn;
        prevCtx = *storedCtx;
    }
    *storedFn = cb;
    *storedCtx = ctx;
    if (prevFn) {
        prevFn(prevCtx);
        cb = *storedFn;
        ctx = *storedCtx;
    }
    *reinterpret_cast<u8*>(&g_va_143171E53) = 0;
    if (duration == 0.0f) {
        *active = 0;
        *reinterpret_cast<u8*>(&g_va_143171E51) = 0;
        *reinterpret_cast<i32*>(&g_va_143171E54) = 0;
        if (cb) {
            cb(ctx);
        }
    }
}

// 0x141813490 (182B) - sub_141813490
extern "C" Db2SkillEntry* sub_141813490(u32 targetId) {
    auto* player = static_cast<PlayerSkillBook*>(sub_141268AF0());
    if (!player) {
        return nullptr;
    }
    auto* active = *reinterpret_cast<ActiveSkillEntry**>(&g_va_1431C1530);
    u32 skill = sub_141811550(active->activeSkillId);
    for (i32 i = 0; i < sub_1411EEA70(player->skillData, skill); ++i) {
        u32 recId = sub_1411EEBD0(player->skillData, skill, i);
        void* handle = nullptr;
        auto* rec = static_cast<Db2SkillEntry*>(
            sub_1408638B0(reinterpret_cast<void*>(&g_va_142CDD8E0), recId, 0, &handle));
        if (rec && sub_141811D20(rec->payload) == targetId) {
            return rec;
        }
    }
    return nullptr;
}

// 0x1417d9360 (182B) - sub_1417D9360
extern "C" i32 sub_1417D9360(FilterQuery* self, const FilterItem* item) {
    for (u64 i = 0; i < self->modeCount; ++i) {
        const char* text = item->fallbackText;
        if (self->modes[i] == 1) {
            const i32* strRec = sub_14077FFD0(item->textId);
            if (!strRec) {
                continue;
            }
            text = (*strRec == 0)
                ? reinterpret_cast<const char*>(&g_va_1425E1A15)
                : reinterpret_cast<const char*>(strRec) + *strRec;
        }
        i32 res = sub_141672BC0(text, self->context, &self->filterState);
        if (res == 2 || res == 0) {
            return res;
        }
    }
    return 1;
}

// 0x1418da940 (179B) - sub_1418DA940
extern "C" i32 sub_1418DA940(void* L) {
    auto* cam = static_cast<CameraObj*>(sub_1418DBC10(L, 0));
    if (!sub_14058F500(L, 2)) {
        sub_140591520(L, "Usage: %s:SetCameraFieldOfView(radians)", FrameNameOrUnnamed(cam));
        return 0;
    }
    float val = static_cast<float>(sub_1405909C0(L, 2));
    cam->fovRadians = ClampFloat(val, 0.0f, *reinterpret_cast<const float*>(&g_va_14276E440));
    return 0;
}

// 0x1418f5fb0 (178B) - sub_1418F5FB0
extern "C" LazyOut* sub_1418F5FB0(LazyState* self, LazyOut* out) {
    if (!*self->statePtr) {
        out->ready = 0;
        return out;
    }
    if (!self->ready) {
        LazyCallback cb{ reinterpret_cast<void**>(&g_va_14281B1D8), self };
        void* slot = nullptr;
        sub_1418E21F0(&cb, &slot);
        DestroyInlineClosure(reinterpret_cast<ClosureBase*>(&slot));
    }
    out->ready = self->ready;
    if (self->ready) {
        sub_1418E9240(out, self->payload);
    }
    return out;
}

// 0x1417dbd70 (177B) - sub_1417DBD70
extern "C" void sub_1417DBD70(ClearContainer* self) {
    ClearEntry40* cur = self->entries;
    ClearEntry40* end = cur + self->entryCount;
    for (; cur != end; ++cur) {
        if (cur->allocCap >= 0) {
            sub_14020B190(cur->heapPtr, ".D", -6, 0);
        }
    }
    self->entryCount = 0;
    sub_1417DBE30(self->inner);
    for (u64 i = 0; i < self->bucketCount; ++i) {
        self->buckets[i].head = 0;
    }
    self->auxA = 0;
    self->auxB = 0;
    sub_1417DC070(self);
}

// 0x1418f67e0 (171B) - sub_1418F67E0
extern "C" void sub_1418F67E0(TtsVoiceDeque* self) {
    u64 end = self->startIdx + self->itemCount;
    for (u64 i = self->startIdx; i != end; ++i) {
        u64 blockIdx = (i >> 3) & (self->blockCount - 1);
        u64 elemIdx = (i & 7) * 3;
        TtsVoiceNode* node = self->blocks[blockIdx][elemIdx];
        if (node) {
            using ReleaseFn = void (*)(TtsVoiceNode*);
            reinterpret_cast<ReleaseFn>(node->vtable[2])(node);
        }
    }
    for (u64 b = 0; b < self->blockCount; ++b) {
        sub_14020B190(self->blocks[b], ".?AUWinTtsVoice@@", -6, 0);
    }
    sub_14020B190(self->blocks, ".PEAUWinTtsVoice@@", -6, 0);
}

// 0x1419f4a20 (170B) - sub_1419F4A20
extern "C" i32 sub_1419F4A20(void* L) {
    void* err = nullptr;
    void* frame = sub_140963720(&err, L, static_cast<i32>(reinterpret_cast<u64>(sub_141A16B30())), 1, 0, 0);
    if (err) {
        sub_140591520(L, static_cast<const char*>(err));
        frame = nullptr;
    }
    u8 info[0x30]{};
    if (!sub_1419E2A20(L, 2, info)) {
        sub_140591520(L, "Usage: %s:SetUnitAura(\"unit\", [index][, \"filter\"])", FrameNameOrUnnamed(frame));
        return 0;
    }
    return sub_141A26A80(frame, info);
}

// 0x1418dab10 (166B) - sub_1418DAB10
extern "C" i32 sub_1418DAB10(void* L) {
    auto* cam = static_cast<CameraObj*>(sub_1418DBC10(L, 0));
    if (!sub_14058F500(L, 2)) {
        sub_140591520(L, "Usage: %s:SetCameraFarClip(value)", FrameNameOrUnnamed(cam));
        return 0;
    }
    float val = static_cast<float>(sub_1405909C0(L, 2));
    cam->farClip = (val < 0.0f) ? 0.0f : val;
    return 0;
}

// 0x141744f10 (165B) - sub_141744F10
extern "C" i32 sub_141744F10(void* L) {
    if (!sub_141938B00(L)) {
        return 0;
    }
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, "Usage: BNSendFriendInviteByID(ID)");
        return 0;
    }
    if (!sub_140993AF0(reinterpret_cast<void*>(&g_va_142BB9090))) {
        return 0;
    }
    i64 rawId = static_cast<i64>(sub_1405909C0(L, 1));
    u8 idBuf[8]{};
    sub_141BBA350(idBuf, rawId);
    if (!idBuf[4]) {
        return 0;
    }
    void* entry = sub_14193E330(sub_141933F30(), idBuf);
    if (entry) {
        sub_141941380(sub_141933F30(), 0, entry);
    }
    return 0;
}

// 0x1416e4110 (164B) - sub_1416E4110
extern "C" bool sub_1416E4110(i32 id, i32 mode) {
    if (mode == 0) {
        return sub_140863790(reinterpret_cast<void*>(&g_va_142CDAA60), 1, id) > 0;
    }
    void* container = *reinterpret_cast<void**>(&g_va_142D077E0);
    if (!container) {
        return false;
    }
    u32 iter = 0xFFFFFFFEU;
    u32 dummy = 0;
    u32* start = sub_1408824F0(container, &dummy);
    iter = *start;
    while (iter != 0xFFFFFFFEU) {
        using GetFn = const u8* (*)(void*, u32*);
        const u8* elem = reinterpret_cast<GetFn>((*static_cast<void***>(container))[0xB])(container, &iter);
        if (static_cast<i32>(sub_1410B4550(elem + 4)) == id) {
            return true;
        }
        using NextFn = void (*)(void*, u32*);
        reinterpret_cast<NextFn>((*static_cast<void***>(container))[0xA])(container, &iter);
    }
    return false;
}

// 0x14190ba90 (162B) - sub_14190BA90
extern "C" i32 sub_14190BA90(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, "Usage: GetGuildBankTabPermissions(tab)");
        return 0;
    }
    i32 tab = sub_1405908A0(L, 1);
    u32 perms = sub_1419126A0(tab - 1);
    sub_14058F940(L, perms & 1);
    sub_14058F940(L, perms & 2);
    sub_14058F940(L, perms & 4);
    sub_14058FBF0(L, static_cast<double>(sub_141913300(tab - 1)));
    return 4;
}

// 0x1418dbf60 (162B) - sub_1418DBF60
extern "C" i32 sub_1418DBF60(void* L) {
    void* frame = sub_1418DCF20(L, 0);
    if (!sub_14058F530(L, 2)) {
        sub_140591520(L, "Usage: %s:SetModelByCreatureDisplayID(creatureDisplayID)", FrameNameOrUnnamed(frame));
        return 0;
    }
    i32 displayId = sub_1405908A0(L, 2);
    Guid16 empty{};
    bool ok = sub_141721010(frame, displayId, &empty, -1);
    sub_14058F940(L, ok);
    return 1;
}

// 0x141806c70 (160B) - sub_141806C70
extern "C" i32 sub_141806C70(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, "Usage: CollapseCraftSkillLine(index)");
        return 0;
    }
    i32 idx = static_cast<i32>(sub_1405909C0(L, 1)) - 1;
    auto* mask = reinterpret_cast<u32*>(&g_va_142BBB500);
    if (idx < 0) {
        *mask = 0;
        sub_141809210();
        sub_141099150();
        return 0;
    }
    i32 line = sub_141809480(idx);
    if (line < 0) {
        sub_140591520(L, "Bad skill line in CollapseCraftSkillLine");
        return 0;
    }
    *mask &= ~(1U << line);
    sub_141809210();
    sub_141099150();
    return 0;
}

// 0x1416e2340 (160B) - sub_1416E2340
extern "C" i32 sub_1416E2340(i32 slot, const void* key, i32 a, u32 b, u32 c) {
    u32 item = sub_141244C54(key);
    auto* player = static_cast<PlayerWithItem*>(sub_141268AF0());
    if (player && item == player->itemHolder->activeItem) {
        auto* handlers = reinterpret_cast<u8*>(&g_va_1431AE050) + static_cast<i64>(slot) * 0x48;
        return sub_1416E2190(handlers, a, b, c);
    }
    auto* altTable = reinterpret_cast<void**>(&g_va_1431AE018);
    u32 activeAlt = *reinterpret_cast<const u32*>(&g_va_1431AE028);
    if (altTable[slot] && activeAlt && item == activeAlt) {
        return sub_1416E2190(altTable[slot], a, b, c);
    }
    return 0;
}

// 0x141fa4920 (159B) - sub_141FA4920
extern "C" void sub_141FA4920(BrowserState* self, i32 argA, i32 argB) {
    BrowserTaskMsg msg{ reinterpret_cast<void**>(&g_va_1428C37C0), self, argA, argB };
    DispatchBrowserTask(self, &msg);
}

// 0x1419efc20 (159B) - sub_1419EFC20
extern "C" i32 sub_1419EFC20(void* L) {
    void* err = nullptr;
    auto* frame = static_cast<CraftSkillObj*>(
        sub_140963720(&err, L, static_cast<i32>(reinterpret_cast<u64>(sub_141A16B30())), 1, 0, 0));
    if (err) {
        sub_140591520(L, static_cast<const char*>(err));
        frame = nullptr;
    }
    i32 t = frame->objType;
    if (t == 8 || t == 0xB || t == 0xC) {
        auto* alt = reinterpret_cast<CraftSkillAlt*>(frame);
        using ResetFn = void (*)(void*);
        reinterpret_cast<ResetFn>(alt->altVtable[0x16])(&alt->altVtable);
        frame->flags89C &= ~0x10;
        return 0;
    }
    frame->flags89C |= 0x10;
    frame->cooldownVal = 2.0f;
    return 0;
}

// 0x1418dce60 (159B) - sub_1418DCE60
extern "C" i32 sub_1418DCE60(void* L) {
    void* frame = sub_1418DCF20(L, 0);
    if (!sub_14058F500(L, 2)) {
        sub_140591520(L, "Usage: %s:PlayAnimationKit(id[, loop])", FrameNameOrUnnamed(frame));
        return 0;
    }
    u8 loop = sub_140590840(L, 3) != 0;
    i32 kitId = sub_1405908A0(L, 2);
    sub_141720B60(frame, kitId, loop);
    return 0;
}

// 0x14188ef50 (157B) - sub_14188EF50
extern "C" i32 sub_14188EF50(void* L) {
    if (!sub_14058F530(L, 1)) {
        sub_140591520(L, "Usage: SortAuctionApplySort(\"type\")");
        return 0;
    }
    const char* sortType = sub_140590920(L, 1, nullptr);
    if (!sub_14050EC84(sortType, "owner")) {
        sub_14189E1F0();
    } else if (!sub_14050EC84(sortType, "bidder")) {
        sub_14189DC70();
    } else if (!sub_14050EC84(sortType, "list")) {
        sub_14189DE40();
    }
    return 0;
}

// 0x14168de50 (157B) - sub_14168DE50
extern "C" void sub_14168DE50() {
    auto** globalObj = reinterpret_cast<void**>(&g_va_1431A6200);
    if (*globalObj) {
        sub_14020D7C0(*globalObj);
        *globalObj = nullptr;
    }
    *reinterpret_cast<u32*>(&g_va_1431A61C8) = 0;
    sub_140270180(reinterpret_cast<void*>(&g_va_142BB6998));
    auto* countPtr = reinterpret_cast<u32*>(&g_va_142BB69B8);
    auto** slotsPtr = reinterpret_cast<HashSlot24**>(&g_va_142BB69C0);
    for (u32 i = 0; i < *countPtr; ) {
        u64 nodePtr = (*slotsPtr)[i].nodePtr;
        if (!(nodePtr & 1) && nodePtr != 0) {
            auto* mgr = reinterpret_cast<void***>(&g_va_142BB6990);
            using RemoveFn = void (*)(void*, u64);
            reinterpret_cast<RemoveFn>((*mgr)[0])(mgr, nodePtr);
        } else {
            ++i;
        }
    }
    *reinterpret_cast<u32*>(&g_va_142BB69B0) = 0;
}

// 0x1415be280 (157B) - sub_1415BE280
extern "C" i32 sub_1415BE280(void* L) {
    u32 itemId = 0;
    if (sub_14058F500(L, 1)) {
        itemId = static_cast<u32>(sub_1405908A0(L, 1));
    } else if (sub_14058F530(L, 1)) {
        itemId = sub_14132BD00(sub_140590920(L, 1, nullptr));
    }
    void* item = sub_141764C80(itemId);
    u32 val = item ? sub_14132ECF0(item, 0) : sub_14132F010(itemId);
    sub_14058F940(L, sub_14110FD00(val) == 2);
    return 1;
}

// 0x141f9e210 (155B) - sub_141F9E210
extern "C" void sub_141F9E210(BrowserState* self, void* argPtr) {
    BrowserTaskPtrMsg msg{ reinterpret_cast<void**>(&g_va_1428C3670), self, argPtr };
    DispatchBrowserTask(self, &msg);
}

// 0x141f8e150 (155B) - sub_141F8E150
extern "C" CheckoutBox* sub_141F8E150(CheckoutBox* out, void* cfg) {
    void* mem = sub_14020A0E0(0x6C0, 0xB, nullptr, 0x65);
    if (mem) {
        sub_141F8BD90(mem);
    }
    out->instance = mem;
    if (!sub_141F8EFE0(mem, cfg)) {
        void* old = out->instance;
        out->instance = nullptr;
        if (old) {
            using DtorFn = void (*)(void*, i32);
            reinterpret_cast<DtorFn>((*static_cast<void***>(old))[0])(old, 1);
        }
    }
    return out;
}

// 0x141fa4b80 (154B) - sub_141FA4B80
extern "C" void sub_141FA4B80(BrowserState* self, double argDbl) {
    BrowserTaskDblMsg msg{ reinterpret_cast<void**>(&g_va_1428C3730), self, argDbl };
    DispatchBrowserTask(self, &msg);
}

// 0x1415f0900 (154B) - sub_1415F0900
extern "C" void sub_1415F0900(u32 newMode) {
    ActiveFlagObj* objA = sub_1416B4720();
    u32 prev = (objA && !(objA->flags & 2)) ? objA->prevMode : *reinterpret_cast<const u32*>(&g_va_1431716BC);
    *reinterpret_cast<u32*>(&g_va_1431716BC) = newMode;
    sub_141365A20();
    ActiveFlagObj* objB = sub_1416B4720();
    u32 extA = (objB && (objB->flags & 2)) ? objB->extA : *reinterpret_cast<const u32*>(&g_va_142BADB34);
    ActiveFlagObj* objC = sub_1416B4720();
    u32 extB = (objC && (objC->flags & 2)) ? objC->extB : *reinterpret_cast<const u32*>(&g_va_142BADB38);
    sub_1415D69F0(prev, extB, extA);
}

// 0x1415c1180 (154B) - sub_1415C1180
extern "C" i32 sub_1415C1180(void* L) {
    void* addon = nullptr;
    if (sub_14058F500(L, 1)) {
        addon = sub_14194F750(sub_1405908A0(L, 1) - 1);
        if (!addon) {
            sub_140591520(L, "AddOn index must be in the range of 1 to %d", sub_1419504E0());
            return 0;
        }
    } else if (sub_14058F530(L, 1)) {
        addon = const_cast<char*>(sub_140590920(L, 1, nullptr));
    } else {
        sub_140591520(L, "Usage: IsAddOnLoadOnDemand(index or \"name\")");
        return 0;
    }
    sub_14058F940(L, sub_1419517B0(addon));
    return 1;
}

// 0x141a373d0 (153B) - sub_141A373D0
extern "C" bool sub_141A373D0(ListOwner* self, i32 key) {
    ListHead18* head = self->list;
    ListNode50* cur = head->head;
    while (reinterpret_cast<void*>(cur) != head) {
        if (cur->key == key) {
            if (cur->cbFn) {
                cur->cbFn(nullptr, cur->cbData);
            }
            cur->prev->next = cur->next;
            cur->next->prev = cur->prev;
            auto* pool = *reinterpret_cast<PoolHeader**>(&g_va_143245288);
            u32 tag = *reinterpret_cast<const u32*>(reinterpret_cast<u8*>(cur) + pool->tagOffset - 4);
            _InterlockedExchangeAdd64(&pool->allocCount, -1);
            sub_1411F7040(pool->poolId, tag);
            --self->list->count;
            return true;
        }
        cur = cur->next;
    }
    return false;
}

// 0x141fa4460 (151B) - sub_141FA4460
extern "C" void sub_141FA4460(BrowserState* self) {
    if (self->status == 2) {
        LogSpec spec{};
        spec.message = "Attempted to send message while not ready.";
        spec.scratch = spec.buffer;
        spec.capacity = 0x200;
        spec.severity = 3;
        spec.category = "BNL_Browser";
        sub_1403DF830(&spec, reinterpret_cast<const void*>(&g_va_1428C2AD0), 0x363);
        sub_1403DFB00(&spec);
        sub_1403DDFD0(&spec);
        return;
    }
    using SendFn = void (*)(void**);
    reinterpret_cast<SendFn>(self->sender[6])(self->sender);
}

// 0x1418799b0 (151B) - sub_1418799B0
extern "C" void sub_1418799B0() {
    auto* handleA = reinterpret_cast<u32*>(&g_va_1431EE348);
    if (*handleA) {
        sub_14097ABB0(*handleA);
        *handleA = 0;
        *reinterpret_cast<u64*>(&g_va_1431EE350) = 0;
    }
    auto* handleB = reinterpret_cast<u32*>(&g_va_1431EE358);
    if (*handleB) {
        sub_14097ABB0(*handleB);
        *handleB = 0;
        *reinterpret_cast<u64*>(&g_va_1431EE360) = 0;
    }
    *reinterpret_cast<u8*>(&g_va_14316FC50) = 0;
    auto* node = *reinterpret_cast<TalkingHeadNode**>(&g_va_142BBD530);
    node->prev->next = node->next;
    node->next->prev = node->prev;
    sub_141879370(node->payload);
    sub_14020B190(node, ".?AU?$list_node@VTalkingHeadConversation@@@blz@@", -6, 0);
    --(*reinterpret_cast<u64*>(&g_va_142BBD538));
    sub_141879EB0();
    sub_141879930();
}

// 0x141fc6ba0 (150B) - sub_141FC6BA0
extern "C" bool sub_141FC6BA0(StreamSyncState* self, const StreamDelta* delta) {
    self->consumedLen += delta->deltaRead;
    self->totalWritten += delta->deltaWrite;
    using CheckFn = bool (*)(void**);
    if (!reinterpret_cast<CheckFn>(self->target[11])(self->target)) {
        u64 shift = self->consumedLen;
        sub_1404FF230(self->buffer, self->buffer + shift, self->bufferedLen - shift);
        self->bufferedLen -= self->consumedLen;
        self->consumedLen = 0;
    }
    return (delta->deltaRead > 0) || (delta->deltaWrite > 0);
}

// 0x1415e4b10 (150B) - sub_1415E4B10
extern "C" void sub_1415E4B10(void* unused, i32 flag, u32 eventMask) {
    u16 high = static_cast<u16>(eventMask >> 16);
    if (high != *reinterpret_cast<const u16*>(&g_va_143171B84)) {
        return;
    }
    if (flag) {
        sub_1406D2580();
    }
    auto* pending = reinterpret_cast<u32*>(&g_va_143171DA8);
    *pending &= ~static_cast<u32>(static_cast<u16>(eventMask));
    if (*pending) {
        return;
    }
    void* ui = sub_141BA0AD0();
    if (ui) {
        sub_14195F140(ui);
        sub_14195ECB0(ui);
    }
    sub_1418524E0();
    sub_14175A4C0();
    sub_1417CE6F0();
    sub_141679BF0();
    sub_1417C3210(1);
    sub_1416729A0();
    sub_141774420();
    sub_1418A17B0();
    sub_141879B10();
    sub_1416B5CF0();
    sub_1417ED640();
    sub_141A2F470();
    sub_1410410A0();
}

// 0x1418e3fc0 (149B) - sub_1418E3FC0
extern "C" void sub_1418E3FC0(WrapperRefObj* self, i32 arg) {
    if (self->useLocal) {
        RunWrapperOp(self, sub_141A4BCF0, arg);
        return;
    }
    using FallFn = void (*)(void**);
    reinterpret_cast<FallFn>(self->fallback[0x1B])(self->fallback);
}

// 0x141fe7c60 (148B) - sub_141FE7C60
extern "C" void sub_141FE7C60() {
    auto* holder = *reinterpret_cast<OpenSslHolder**>(&g_va_14329D1A8);
    auto* allocGlobal = reinterpret_cast<OpenSslAllocator*>(holder);
    void* fnGlobal = *reinterpret_cast<void**>(&g_va_142BDD658);
    ReleaseSslSlot(holder, holder->certA, holder->ctxA, allocGlobal, fnGlobal);
    ReleaseSslSlot(holder, holder->certB, holder->ctxB, allocGlobal, fnGlobal);
    sub_142029400();
}

// 0x141fc7cb0 (148B) - sub_141FC7CB0
extern "C" bool sub_141FC7CB0(LogHost* host, void* certStore, const CertList* list) {
    using AddCertFn = i32 (*)(void*, void*, u32, void*);
    auto addCert = *reinterpret_cast<AddCertFn*>(&g_va_1425D01E8);
    for (u64 i = 0; i < list->count; ++i) {
        if (!addCert(certStore, list->certs[i], 3, nullptr)) {
            void** logger = *host->loggerPtr;
            if (logger) {
                using LogFn = void (*)(void**, i32, const char*, void*, void*);
                reinterpret_cast<LogFn>(logger[1])(
                    logger,
                    1,
                    "AddTrustCertificatesToCertStore: Cannot add certificate",
                    nullptr,
                    nullptr);
            }
            return false;
        }
    }
    return true;
}

// 0x141f8a050 (148B) - sub_141F8A050
extern "C" DtorWithRef* sub_141F8A050(DtorWithRef* self, i32 flags) {
    self->vtableMain = reinterpret_cast<void**>(&g_va_1428C1A80);
    self->vtableSub = reinterpret_cast<void**>(&g_va_1428C1AA0);
    if (self->owned) {
        using DtorFn = void (*)(void**, i32);
        reinterpret_cast<DtorFn>(self->owned[0])(self->owned, 1);
    }
    sub_1404E1350(&self->body);
    self->vtableSub = reinterpret_cast<void**>(&g_va_142803B00);
    ReleaseRefHandle(self->refObj);
    self->vtableMain = reinterpret_cast<void**>(&g_va_1427D4FA0);
    if (flags & 1) {
        sub_14020A260(self, 0x60);
    }
    return self;
}

// 0x141a0efe0 (148B) - sub_141A0EFE0
extern "C" void sub_141A0EFE0(EventSlot* self, void* unused, RefObj** pRef, const i32* pCode) {
    RefObj* obj = *pRef;
    i32 code = *pCode;
    if (obj) {
        sub_1407E4C60(obj);
    }
    if (code == 0) {
        auto* slot = reinterpret_cast<EventSlotEntry*>(self->entries + self->activeIdx);
        RefObj* old = static_cast<RefObj*>(slot->obj);
        if (obj != old) {
            if (old) {
                sub_1407E4E60(old);
            }
            slot->obj = obj;
            if (obj) {
                sub_1407E4C60(obj);
            }
        }
    } else if (code == 2) {
        void* target = UnmaskClosure(&self->cb);
        using CbFn = void (*)(void*);
        reinterpret_cast<CbFn>((*static_cast<void***>(target))[1])(target);
    }
    if (obj) {
        sub_1407E4E60(obj);
    }
}

// 0x1419e3350 (148B) - sub_1419E3350
extern "C" void sub_1419E3350() {
    *reinterpret_cast<u8*>(&g_va_1431FAE38) = 1;
    bool ok = sub_141C3D5E0();
    *reinterpret_cast<u8*>(&g_va_1431FAE39) = ok ? 1 : 0;
    if (!ok || !*reinterpret_cast<const u8*>(&g_va_142CEAFC1)) {
        return;
    }
    void* container = *reinterpret_cast<void**>(&g_va_142CEAF40);
    if (!container) {
        return;
    }
    u32 dummy = 0;
    u32 iter = *sub_1408824F0(container, &dummy);
    while (iter != 0xFFFFFFFEU) {
        using GetFn = void* (*)(void*, u32*);
        using NextFn = void (*)(void*, u32*);
        void* item = reinterpret_cast<GetFn>((*static_cast<void***>(container))[0xB])(container, &iter);
        sub_1419E33F0(item);
        reinterpret_cast<NextFn>((*static_cast<void***>(container))[0xA])(container, &iter);
    }
}

// 0x141918df0 (148B) - sub_141918DF0
extern "C" void sub_141918DF0(i32 mode) {
    if (mode != 2 && mode != 3 && mode != 8) {
        mode = 8;
    }
    sub_141918030(mode);
    auto* head = *reinterpret_cast<SortListNode**>(&g_va_142BBEE70);
    auto* node = (head && !(reinterpret_cast<u64>(head) & 1)) ? head : nullptr;
    while (node && !(reinterpret_cast<u64>(node) & 1)) {
        auto* next = node->next;
        if (!node->disabled && node->elemCount > 1) {
            *reinterpret_cast<u32*>(&g_va_1431F4278) = node->sortKey;
            sub_14051D3D0(node->elemArray, node->elemCount, 0x18, reinterpret_cast<void*>(&g_va_141915EA0));
        }
        node = next;
    }
    sub_14109A2E0(0);
}

// 0x141851010 (148B) - sub_141851010
extern "C" TransformHolder* sub_141851010(Vec3* outPos) {
    auto* ref = static_cast<PlayerRefHolder*>(sub_141BA0AD0());
    Guid16 guid = ref->guid;
    auto* obj = static_cast<TransformHolder*>(
        sub_141484700(
            &guid,
            static_cast<i8>(sub_14020A9A0()),
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\MinimapFrame.cpp",
            0x1D4));
    Vec3 tmp{};
    const Vec3* src;
    if (obj) {
        using PosFn = const Vec3* (*)(void**, Vec3*);
        src = reinterpret_cast<PosFn>(obj->transform[1])(obj->transform, &tmp);
    } else {
        FallbackPosHolder* fb = sub_14194AC40();
        tmp = fb->pos;
        src = &tmp;
    }
    *outPos = *src;
    return obj;
}

// 0x141f9d830 (147B) - sub_141F9D830
extern "C" void sub_141F9D830(BrowserChild* child) {
    CloseBrowserState(child->state);
}

// 0x141fa2df0 (146B) - sub_141FA2DF0
extern "C" void sub_141FA2DF0(BrowserState* self) {
    CloseBrowserState(self);
}

// 0x1416e8cb0 (146B) - sub_1416E8CB0
extern "C" void sub_1416E8CB0(CallbackPair* self, const u32* pKey, RefObj** pRef, const i32* pCode) {
    RefObj* obj = *pRef;
    i32 code = *pCode;
    if (obj) {
        sub_1407E4C60(obj);
    }
    if (code >= 2) {
        sub_1416E9AF0(self->handler, *pKey, code == 2);
    } else if (code == 0) {
        auto** slot = static_cast<RefObj**>(self->extra);
        RefObj* old = *slot;
        if (obj != old) {
            if (old) {
                sub_1407E4E60(old);
            }
            *slot = obj;
            if (obj) {
                sub_1407E4C60(obj);
            }
        }
    }
    if (obj) {
        sub_1407E4E60(obj);
    }
}

// 0x1418ecc80 (144B) - sub_1418ECC80
extern "C" void sub_1418ECC80(void* a, void* b, char* dst, u32 cap) {
    (void)a;
    (void)b;
    Db2StringRec* rec = sub_141634F50(sub_1416352C0());
    if (!rec) {
        return;
    }
    const char* src = (rec->nameOffset == 0)
        ? reinterpret_cast<const char*>(&g_va_1425E1A15)
        : reinterpret_cast<const char*>(&rec->nameOffset) + rec->nameOffset;
    u64 rem = cap;
    char* out = dst;
    while (rem > 0 && *src) {
        if (*out) {
            ++out;
            --rem;
            continue;
        }
        break;
    }
    if (rem == 0) {
        return;
    }
    while (*src && rem > 1) {
        *out++ = *src++;
        --rem;
    }
    *out = '\0';
}

// 0x1418e42d0 (142B) - sub_1418E42D0
extern "C" void sub_1418E42D0(WrapperRefObj* self) {
    if (self->useLocal) {
        WrapperLocalCtx local{};
        u8 buf[0x80]{};
        sub_141A46200(buf, self->itemData, &local, 0);
        sub_141A470D0(buf, &local.outRef);
        ReleaseRefHandle(local.outRef.holder);
        sub_14020A400(*reinterpret_cast<void**>(&local));
    }
    self->useLocal = 0;
}

// 0x141827d20 (142B) - sub_141827D20
extern "C" void sub_141827D20(DispatchState* self) {
    *reinterpret_cast<Guid16*>(&g_va_1431C20E0) = self->primary;
    Guid16 target = self->target;
    u64 tag = target.hi >> 0x3A;
    if (tag != 0 && tag != 0x34) {
        Guid16 zero{};
        using HashFn = void (*)(Guid16*, const Guid16*);
        reinterpret_cast<HashFn>(&g_va_1412627E0)(&target, &zero);
    }
    *reinterpret_cast<Guid16*>(&g_va_1431C20F0) = target;
    sub_14109B3E0(&self->secondary, &self->payload);
    sub_1415D8E00(0x62, &self->secondary, &self->secondary, &self->payload);
}

// 0x141fce650 (141B) - sub_141FCE650
extern "C" void sub_141FCE650(TriplePtrHolder* self) {
    auto* allocGlobal = *reinterpret_cast<OpenSslAllocator**>(&g_va_14329D1A8);
    void* fnGlobal = *reinterpret_cast<void**>(&g_va_142BDD658);
    using FreeFn = void (*)(void*, void*);
    auto freeFn = reinterpret_cast<FreeFn>(fnGlobal);
    auto release = [&](void* p) {
        if (p) {
            if (allocGlobal) {
                --allocGlobal->allocBalance;
            }
            freeFn(p, nullptr);
        }
    };
    release(self->ptrC);
    release(self->ptrB);
    release(self->ptrA);
}

// 0x1420021b0 (139B) - sub_1420021B0
extern "C" void sub_1420021B0(IndexHolder* self) {
    for (u32 i = 0; i < self->count; ++i) {
        self->items[i]->slotIndex = -1;
    }
    if (self->auxPtr) {
        self->auxOwner = nullptr;
        auto* allocGlobal = *reinterpret_cast<OpenSslAllocator**>(&g_va_14329D1A8);
        if (allocGlobal) {
            --allocGlobal->allocBalance;
        }
        using FreeFn = void (*)(void*, void*);
        reinterpret_cast<FreeFn>(*reinterpret_cast<void**>(&g_va_142BDD658))(self->auxPtr, nullptr);
        self->auxPtr = nullptr;
    }
}

// 0x1418e2e90 (139B) - sub_1418E2E90
extern "C" void sub_1418E2E90(WrapperRefObj* self) {
    if (self->useLocal) {
        WrapperLocalCtx local{};
        u8 buf[0x80]{};
        sub_141A46200(buf, self->itemData, &local, 0);
        sub_141A483B0(buf, &local.outRef);
        ReleaseRefHandle(local.outRef.holder);
        sub_14020A400(*reinterpret_cast<void**>(&local));
        return;
    }
    using FallFn = void (*)(void**, u8);
    reinterpret_cast<FallFn>(self->fallback[4])(self->fallback, 5);
}

} // namespace
