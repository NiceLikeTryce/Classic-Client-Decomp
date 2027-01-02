// Tier 3 (player): file I/O, timestamp, hotkey, movement, and player state helpers.

#include "wow/player.h"
#include <cstdint>
#include <cstddef>

namespace wow {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i8  = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using f32 = float;
using f64 = double;

namespace {

template <typename T>
inline T& va_ref(char& sym) {
    return *reinterpret_cast<T*>(&sym);
}

template <typename T>
inline T* va_ptr(char& sym) {
    return reinterpret_cast<T*>(&sym);
}

struct IatVtbl {
    void* slot00;
};

struct ObjWithTwoHandles {
    void* vtbl;
    u8 pad08[0xF0];
    void* firstHandle;   // 0xF8
    void* secondHandle;  // 0x100
};

struct MsgEventPayload {
    u32 kind;
    u32 invertedFlag;
    u64 reserved;
};

struct CharHolder {
    u8 pad00[0x20];
    const i8* charPtr;   // 0x20
};

struct U32Holder {
    u8 pad00[0x20];
    u32* valuePtr;       // 0x20
};

struct FlagContainer {
    u8 pad00[0x08];
    u8 innerStart;       // 0x08
};

struct DpiSavedBlock {
    u8 pad00[0x14];
    u64 value;           // 0x14
};

struct PlayerStateBlock {
    u8 pad00[0x180];
    u8 partA[0xE820];    // 0x180
    u8 partB[0x3438];    // 0xE9A0
    u8 partC;            // 0x11DD8
};

struct PlayerFlagsObj {
    void** vtbl;
    u8 pad08[0x10];
    u64 guidLow;         // 0x18
    u8 posData[0x18];    // 0x20
    void* ownerRef;      // 0x38
    u8 pad40[0x18];
    u32 moveFlags;       // 0x58
    u32 moveFlagsHi;     // 0x5C
    u8 moveByte60;       // 0x60
    u8 pad61[0x37];
    u32 activeState;     // 0x98
    u8 pad9C[0x04];
    void* callbackOwner; // 0xA0
    u8 padA8[0x30];
    void* mountPtr;      // 0xD8
    u8 padE0[0x30];
    f32 heading;         // 0x110
    u8 pad114[0x7C];
    u8 queueHead;        // 0x190
};

struct MoveEventNode {
    u8 pad00[0x4C];
    u8 flags4C;          // 0x4C
    u8 pad4D[0x3F];
    u32 flags8C;         // 0x8C
};

struct MoveQueueItem {
    u8 pad00[0x14];
    u32 opKind;          // 0x14
    u8 pad18[0x18];
    u8 payloadStart;     // 0x30
    u8 pad31[0x07];
    u64 packedGuid;      // 0x38
};

struct MoveCompareSrc {
    u8 pad00[0x1C];
    u32 flags1C;         // 0x1C
    u32 flags20;         // 0x20
};

struct TableInnerA {
    u64 (**vtbl)(void*);
    u8 pad08[0x10];
    u32* items;          // 0x18
    u8 pad20[0x80];
    u8 subA0[0x18];      // 0xA0
    u32* itemsB8;        // 0xB8
    u8 padC0[0x40];
    u8 sub100[0x18];     // 0x100
    u32* items118;       // 0x118
};

struct TableInner60 {
    u8 pad00[0x60];
    u8 sub60[0x18];      // 0x60
    u8* items78;         // 0x78
};

struct TableWrapA {
    u8 pad00[0x10];
    TableInnerA* inner;  // 0x10
};

struct TableWrap60 {
    u8 pad00[0x10];
    TableInner60* inner; // 0x10
};

struct ComObj {
    u64 (**vtbl)(void*, ...);
};

struct NodeWithFlag4 {
    u8 pad00[0x04];
    u8 active;           // 0x04
};

struct MultiMemberObj {
    u8 pad00[0x10];
    u8 member10[0xB0];   // 0x10
    u8 memberC0[3 * 0x78]; // 0xC0
};

struct HotkeyOwner {
    u8 pad00[0x08];
    u32 status;          // 0x08
    u8 pad0C[0x93C];
    void* handle948;     // 0x948
    u8 pad950[0x10];
    u8 sub960;           // 0x960
    u8 pad961[0x13F];
    void* handlerAA0;    // 0xAA0
};

struct HashLinkObj {
    void* vtbl;
    u32 size;            // 0x08
    u32 pad0C;
    void* selfPtr;       // 0x10
    void* taggedPtr;     // 0x18
    u8 sub20[0x28];      // 0x20
    u32 val48;           // 0x48
    u32 val4C;           // 0x4C
};

struct SlotEntry38 {
    u8 pad00[0x08];
    u64 guid;            // 0x08
    u8 pad10[0x28];
};

struct SlotArrayHeader {
    u32 count;           // 0x00
    u32 pad04;
    SlotEntry38* items;  // 0x08
};

struct ItemInfoWrap {
    u8 pad00[0x188];
    u8* data;            // 0x188
};

struct StatRecord {
    u8 pad00[0x3C];
    u32 flags3C;         // 0x3C
    u8 pad40[0x88];
    i8 valueC8;          // 0xC8
};

struct PairArrayObj {
    u8 pad00[0x180];
    u8 sub180[0x68];     // 0x180
    u32 index;           // 0x1E8
};

struct TradeSkillObj {
    u8 pad00[0x38];
    void* spells;        // 0x38
};

struct CallbackHolder {
    u8 pad00[0x08];
    void (*fn)(void*, void*, u32); // 0x08
};

struct EventProxy {
    u8 pad00[0x28];
    u8 payload28[0x48];  // 0x28
    void (*callback)(void*, void*, u32, void*, u32, void*); // 0x70
    void* context;       // 0x78
};

struct EventArgProxy {
    u8 pad00[0x20];
    void* context;       // 0x20
};

struct CopyBlockObj {
    u32 tag;             // 0x00
    u32 pad04;
    u8 body[0x118];      // 0x08
    u8 tail[0x10];       // 0x120
};

struct ListenerList {
    u32 count;           // 0x00
    u32 pad04;
    void*** items;       // 0x08
};

struct ScaleNode {
    u8 pad00[0x08];
    void* child;         // 0x08
    u8 pad10[0x138];
    f32 scale;           // 0x148
};

struct DpiWindowDesc {
    u32 size;            // 0x00
    u32 pad04;
    void* hwnd;          // 0x08
    u32 cmd;             // 0x10
    u32 reserved[3];     // 0x14
};

struct PlayerSubPtr {
    u8 pad00[0x11EB8];
    u8* sub;             // 0x11EB8
};

struct PlayerSubFlag {
    u8 pad00[0x21A1];
    u8 flag;             // 0x21A1
};

struct SpellLogOwner {
    u8 pad00[0x7A8];
};

struct ActionWrap {
    u8 pad00[0x20];
    u8 actionData[0x10]; // 0x20
    u32 param30;         // 0x30
    u32 param34;         // 0x34
};

struct StackCountObj {
    u8 pad00[0x08];
    u32* items;          // 0x08
    u32 remaining;       // 0x10
    u32 doneTime;        // 0x14
};

struct SimpleCallbackPair {
    u8 pad00[0x08];
    void (*fn)(void*);   // 0x08
};

struct FlagsRecord12 {
    u8 pad00[0x0C];
    u32 flags;           // 0x0C
};

struct WrapOwner8 {
    u8 pad00[0x08];
    void* inner;         // 0x08
};

struct WrapOwner60 {
    u8 pad00[0x60];
    u32 value60;         // 0x60
};

struct BuffByteOwner {
    u8 pad00[0x08];
    void* target;        // 0x08
    u8 pad10[0x10];
    u8 kind;             // 0x20
};

struct PlayerPtr180 {
    u8 pad00[0x180];
    u32* ptr;            // 0x180
};

} // namespace

struct MotionController;
struct PlayerDeferredEvent;
struct UiPlayerObj;
struct PlayerTravelState;
struct PlayerVec3;
struct PlayerMoveDispatchObj;

extern "C" {

extern char g_va_1427bc748; // 0x1427bc748
extern char g_va_1425d0418; // 0x1425d0418
extern char g_va_142f45004; // 0x142f45004
extern char g_va_142f45005; // 0x142f45005
extern char g_va_142f45006; // 0x142f45006
extern char g_va_142f45030; // 0x142f45030
extern char g_va_142ba6998; // 0x142ba6998
extern char g_va_1425d0e58; // 0x1425d0e58
extern char g_va_1425d0408; // 0x1425d0408
extern char g_va_1425d0620; // 0x1425d0620
extern char g_va_142f44c30; // 0x142f44c30
extern char g_va_142f44c38; // 0x142f44c38
extern char g_va_142f44c58; // 0x142f44c58
extern char g_va_142f44c60; // 0x142f44c60
extern char g_va_1425d1098; // 0x1425d1098
extern char g_va_1425d10a0; // 0x1425d10a0
extern char g_va_142f45548; // 0x142f45548
extern char g_va_1427bd180; // 0x1427bd180
extern char g_va_1427bc118; // 0x1427bc118
extern char g_va_1427bc128; // 0x1427bc128
extern char g_va_1426e7668; // 0x1426e7668
extern char g_va_1425d0ca8; // 0x1425d0ca8
extern char g_va_142f44d28; // 0x142f44d28
extern char g_va_142ba6860; // 0x142ba6860
extern char g_va_1427bcaec; // 0x1427bcaec
extern char g_va_1425d0698; // 0x1425d0698
extern char g_va_1427bca80; // 0x1427bca80
extern char g_va_1427c1548; // 0x1427c1548
extern char g_va_142f87f58; // 0x142f87f58
extern char g_va_142cc95a0; // 0x142cc95a0
extern char g_va_1425e7698; // 0x1425e7698
extern char g_va_1425e4858; // 0x1425e4858
extern char g_va_1425d0910; // 0x1425d0910
extern char g_va_1425e6d90; // 0x1425e6d90
extern char g_va_1425e6d80; // 0x1425e6d80
extern char g_va_142f87f7c; // 0x142f87f7c
extern char g_va_1427c1a20; // 0x1427c1a20
extern char g_va_1425d0d70; // 0x1425d0d70
extern char g_va_1425d1190; // 0x1425d1190
extern char g_va_1425d0790; // 0x1425d0790
extern char g_va_1425d06c8; // 0x1425d06c8
extern char g_va_1425d0420; // 0x1425d0420
extern char g_va_142c27a10; // 0x142c27a10
extern char g_va_142c27840; // 0x142c27840
extern char g_va_1425d0570; // 0x1425d0570
extern char g_va_1425d0b38; // 0x1425d0b38
extern char g_va_1425d0ac0; // 0x1425d0ac0
extern char g_va_1425d0918; // 0x1425d0918
extern char g_va_142f87f30; // 0x142f87f30
extern char g_va_141205418; // 0x141205418
extern char g_va_142ccdd00; // 0x142ccdd00
extern char g_va_142f45110; // 0x142f45110
extern char g_va_1411e5990; // 0x1411e5990
extern char g_va_1425d03b0; // 0x1425d03b0
extern char g_va_1425d11c8; // 0x1425d11c8
extern char g_va_142f4503f; // 0x142f4503f
extern char g_va_1425d0400; // 0x1425d0400
extern char g_va_1425d07a8; // 0x1425d07a8
extern char g_va_142f420e0; // 0x142f420e0
extern char g_va_142f420e8; // 0x142f420e8
extern char g_va_142f420b8; // 0x142f420b8
extern char g_va_142f420c0; // 0x142f420c0
extern char g_va_142f44be8; // 0x142f44be8
extern char g_va_1425d10e8; // 0x1425d10e8
extern char g_va_1431b7000; // 0x1431b7000
extern char g_va_1431b71c0; // 0x1431b71c0
extern char g_va_1425d0778; // 0x1425d0778
extern char g_va_1425d0920; // 0x1425d0920
extern char g_va_1425d0b00; // 0x1425d0b00
extern char g_va_1425d1470; // 0x1425d1470
extern char g_va_1427bd3c0; // 0x1427bd3c0
extern char g_va_1427bc250; // 0x1427bc250
extern char g_va_1425d04e0; // 0x1425d04e0
extern char g_va_1426a0e98; // 0x1426a0e98
extern char g_va_1425d03b8; // 0x1425d03b8
extern char g_va_142f44bf0; // 0x142f44bf0

extern void sub_1411D3EF0(void* self); // 0x1411d3ef0
extern void* sub_141268AF0(void); // 0x141268af0
extern void* sub_1407EF790(i32 id); // 0x1407ef790
extern u8 sub_141263350(void* obj); // 0x141263350
extern i16 sub_141263140(void* obj); // 0x141263140
extern void sub_1412EB560(void* obj, i32 count); // 0x1412eb560
extern bool sub_1412497E0(void* part); // 0x1412497e0
extern bool sub_141249B50(void* part); // 0x141249b50
extern DpiSavedBlock* sub_1411D1650(void); // 0x1411d1650
extern u64 sub_1411D1330(void); // 0x1411d1330
extern uint8_t sub_141249570(void*); // 0x141249570
extern bool sub_141248858(void* self, u32 val); // 0x141248858
extern void sub_1409C39E0(void* part, const u32* valPtr); // 0x1409c39e0
extern void sub_1411C6BF0(void* owner, u32 code, u32 zero, void* self, u64 z5, u32 z6); // 0x1411c6bf0
extern void sub_1411955D0(MotionController*); // 0x1411955d0
extern void sub_141192130(void* self, u8 flag); // 0x141192130
extern NodeWithFlag4* sub_141246848(void* self, u32 id); // 0x141246848
extern void sub_140C497E0(void* part); // 0x140c497e0
extern void sub_14123891C(void* self); // 0x14123891c
extern const char* sub_1411CBEC0(char* dst, const char* fmt, const char* arg); // 0x1411cbec0
extern PlayerDeferredEvent* sub_1411ACDF0(uint32_t, uint32_t); // 0x1411acdf0
extern void sub_1411AC830(void*, PlayerDeferredEvent*); // 0x1411ac830
extern void sub_14119A650(void* self); // 0x14119a650
extern void sub_1411DA8C0(void* owner, i32 code); // 0x1411da8c0
extern void sub_1411DB5C0(const char* fmt, const char* arg); // 0x1411db5c0
extern void sub_1404E1330(void* part); // 0x1404e1330
extern int32_t sub_141245368(UiPlayerObj*); // 0x141245368
extern void sub_14020C530(char*, size_t, const char*, ...); // 0x14020c530
extern void sub_1412CA750(void* self, const char* key, i32 val); // 0x1412ca750
extern void sub_141270320(void* arr, u32 newCount); // 0x141270320
extern uint8_t sub_141192300(void*, uint32_t); // 0x141192300
extern void* sub_141191D60(void* self); // 0x141191d60
extern uint8_t* sub_1408638B0(void*, int32_t, uint32_t, void*); // 0x1408638b0
extern void sub_1411D1CD0(u32 flag, const u64* val); // 0x1411d1cd0
extern void sub_14118E340(PlayerTravelState*, PlayerVec3*, const void*); // 0x14118e340
extern void sub_1401FE520(const void* guid); // 0x1401fe520
extern void sub_1411BD4C0(void* owner, u32 val); // 0x1411bd4c0
extern bool sub_1408F4080(u32 id); // 0x1408f4080
extern void sub_1408F46A0(u32 id); // 0x1408f46a0
extern bool sub_1402B8AE0(void); // 0x1402b8ae0
extern void sub_1415F2610(u32 id); // 0x1415f2610
extern void* sub_141484770(const void*, uint32_t, const char*, uint32_t); // 0x141484770
extern void sub_141261B10(void* dst, u32 id, u32 param); // 0x141261b10
extern void sub_140204F50(void*, uint32_t, const char*, uint32_t, uint64_t*, void*); // 0x140204f50
extern void sub_1407E4C60(void* obj); // 0x1407e4c60
extern u32 sub_1411F5B50(void* part); // 0x1411f5b50
extern u32 sub_1411F5B40(void* part, u32 idx); // 0x1411f5b40
extern void sub_14020B190(void*, const char*, int32_t, uint32_t); // 0x14020b190
extern void sub_140996490(void* obj); // 0x140996490
extern bool sub_14118FDD0(void); // 0x14118fdd0
extern void sub_14118EF50(void* self); // 0x14118ef50
extern void sub_141190750(void* self); // 0x141190750
extern void sub_141194200(void* self); // 0x141194200
extern void sub_14119D1A0(void* self, u8 a, u8 b); // 0x14119d1a0
extern void sub_1411A7F60(PlayerMoveDispatchObj*, uint8_t); // 0x1411a7f60
extern void* sub_140210D80(void*); // 0x140210d80
extern bool sub_141285960(void* part); // 0x141285960
extern void sub_141288F80(void* msg, uint32_t a, uint32_t b, uint32_t c, uint32_t d); // 0x141288f80
extern void sub_14129AB00(void*, const void*); // 0x14129ab00
extern void sub_141289340(void* buf); // 0x141289340
extern float sub_141285F70(void* guid, void* outZero); // 0x141285f70
extern float sub_141598B50(float angle); // 0x141598b50
extern void sub_1411DACB0(void* part); // 0x1411dacb0
extern void* sub_140539F78(uint32_t); // 0x140539f78
extern void sub_141190520(void* self); // 0x141190520
extern void sub_1415F2E00(const void*, uint32_t); // 0x1415f2e00
extern void sub_141A32E60(u32 val); // 0x141a32e60
extern void sub_141A32DD0(std::int32_t); // 0x141a32dd0
extern void* sub_141242D00(void); // 0x141242d00
extern void sub_141BA8FC0(void* obj); // 0x141ba8fc0
extern void sub_141480850(const void* fn, const u8* arg); // 0x141480850
extern void sub_141274810(void* node); // 0x141274810
extern bool sub_141268160(void* player, u32 id, u32 zero); // 0x141268160
extern i32 sub_14187D450(void); // 0x14187d450
extern void sub_14109B3C0(void); // 0x14109b3c0
extern void sub_141203B74(void* dst, const void* src); // 0x141203b74
extern void sub_140A9A860(void* buf); // 0x140a9a860
extern void sub_1402BCD10(void* buf); // 0x1402bcd10
extern f32 sub_141295920(void* child); // 0x141295920
extern bool sub_1417C1250(void* entry); // 0x1417c1250
extern void sub_14126DB00(void* player, const void* data, u32 param); // 0x14126db00
extern void sub_141259040(void* player, u8 flag); // 0x141259040
extern void sub_140474690(uint16_t*); // 0x140474690
extern void sub_14124D8DC(void* player); // 0x14124d8dc
extern const void* sub_141268770(void); // 0x141268770
extern void sub_1417A87E0(void* data, u32 a, u32 b); // 0x1417a87e0
extern uint32_t sub_1411CEB70(); // 0x1411ceb70
extern void sub_141292500(void* target); // 0x141292500
extern void sub_141069A40(void*, uint64_t); // 0x141069a40
extern u32 sub_1411EB290(void); // 0x1411eb290

} // extern "C"

// 0x1411d4170 (90B) - sub_1411D4170
void sub_1411D4170(void* self) {
    auto* obj = static_cast<ObjWithTwoHandles*>(self);
    using CloseFn = void (*)(void*);
    obj->vtbl = va_ptr<void>(g_va_1427bc748);
    if (obj->firstHandle != nullptr) {
        va_ref<CloseFn>(g_va_1425d0418)(obj->firstHandle);
        obj->firstHandle = nullptr;
    }
    if (obj->secondHandle != nullptr) {
        va_ref<CloseFn>(g_va_1425d0418)(obj->secondHandle);
        obj->secondHandle = nullptr;
    }
    sub_1411D3EF0(obj);
}

// 0x1411e5730 (89B) - sub_1411E5730
void sub_1411E5730(u8 value) {
    va_ref<u8>(g_va_142f45006) = value;
    if (va_ref<u8>(g_va_142f45004) != 0) {
        va_ref<u32>(g_va_142f45030) = va_ref<u32>(g_va_142ba6998);
        va_ref<u8>(g_va_142f45005) = 0;
        MsgEventPayload payload{};
        payload.kind = 0x20001u;
        payload.invertedFlag = static_cast<u32>(value ^ 1u);
        payload.reserved = 0;
        using SendFn = void (*)(const void*, u32, u32);
        va_ref<SendFn>(g_va_1425d0e58)(&payload, 1u, 16u);
    }
}

// 0x1411cbe40 (89B) - sub_1411CBE40
bool sub_1411CBE40(void* handle, void* buf, u64 offset, u32 size, u32* outBytes) {
    struct OverlappedLike {
        u64 internal;
        u64 internalHigh;
        u32 offLow;
        u32 offHigh;
        u64 event;
    } ov{};
    ov.offLow = static_cast<u32>(offset);
    ov.offHigh = static_cast<u32>(offset >> 32);
    u32 transferred = 0;
    using ReadFn = i32 (*)(void*, void*, u32, u32*, OverlappedLike*);
    i32 ok = va_ref<ReadFn>(g_va_1425d0408)(handle, buf, size, &transferred, &ov);
    if (outBytes != nullptr) {
        *outBytes = transferred;
    }
    return ok != 0;
}

// 0x1411cb270 (89B) - sub_1411CB270
bool sub_1411CB270(void* handle, const void* buf, u64 offset, u32 size, u32* outBytes) {
    struct OverlappedLike {
        u64 internal;
        u64 internalHigh;
        u32 offLow;
        u32 offHigh;
        u64 event;
    } ov{};
    ov.offLow = static_cast<u32>(offset);
    ov.offHigh = static_cast<u32>(offset >> 32);
    u32 transferred = 0;
    using WriteFn = i32 (*)(void*, const void*, u32, u32*, OverlappedLike*);
    i32 ok = va_ref<WriteFn>(g_va_1425d0620)(handle, buf, size, &transferred, &ov);
    if (outBytes != nullptr) {
        *outBytes = transferred;
    }
    return ok != 0;
}

// 0x141267010 (88B) - sub_141267010
void sub_141267010(void* self) {
    auto* holder = static_cast<CharHolder*>(self);
    i32 idx = static_cast<i32>(*holder->charPtr);
    void* player = sub_141268AF0();
    if (player == nullptr) return;
    auto* fc = static_cast<FlagContainer*>(sub_1407EF790(idx));
    if (fc == nullptr) return;
    void* inner = &fc->innerStart;
    if ((sub_141263350(inner) & 2u) == 0) return;
    sub_1412EB560(player, static_cast<i32>(sub_141263140(inner)));
}

// 0x1412497f0 (88B) - sub_1412497F0
bool sub_1412497F0(void* self) {
    auto* ps = static_cast<PlayerStateBlock*>(self);
    if (sub_1412497E0(ps->partA)) return true;
    return sub_141249B50(ps->partB);
}

// 0x1411d13b0 (88B) - sub_1411D13B0
u64 sub_1411D13B0(void* self) {
    u32 flags = va_ref<u32>(g_va_142f44c38);
    u64 value = 0;
    if ((flags & 2u) != 0 && (flags & 0xC0u) == 0) {
        value = va_ref<u64>(g_va_142f44c58);
    } else if (va_ref<u64>(g_va_142f44c30) != 0) {
        value = sub_1411D1650()->value;
    } else {
        value = sub_1411D1330();
    }
    using ApplyFn = void (*)(void*, u64*);
    va_ref<ApplyFn>(g_va_1425d1098)(self, &value);
    return value;
}

// 0x1412044c0 (87B) - sub_1412044C0
void sub_1412044C0(void* self, u32 val) {
    if (!sub_141249570(self)) return;
    if (sub_141248858(self, val)) return;
    auto* ps = static_cast<PlayerStateBlock*>(self);
    sub_1409C39E0(&ps->partC, &val);
}

// 0x1411c4950 (87B) - sub_1411C4950
i32 sub_1411C4950(void* self) {
    auto* p = static_cast<PlayerFlagsObj*>(self);
    if (p->activeState == 0) return 0;
    using NotifyFn = void (*)(void*, u32);
    reinterpret_cast<NotifyFn>(p->vtbl[0x58 / 8])(p, 0xDu);
    sub_1411C6BF0(p->callbackOwner, 0x16u, 0u, p, 0, 0);
    return 1;
}

// 0x1411eea90 (85B) - sub_1411EEA90
u32 sub_1411EEA90(void* self, u32 base, u32 index) {
    auto* wrap = static_cast<TableWrapA*>(self);
    u32 count = static_cast<u32>(wrap->inner->vtbl[0x10 / 8](wrap->inner));
    if (index >= count) return 0;
    return wrap->inner->items[base + index];
}

// 0x1411e79d0 (85B) - sub_1411E79D0
void* sub_1411E79D0(u32 id) {
    void* outObj = nullptr;
    auto* root = va_ref<ComObj*>(g_va_142f45548);
    ComObj* sub = nullptr;
    i32 hr = static_cast<i32>(root->vtbl[0](root, va_ptr<void>(g_va_1427bd180), &sub));
    if (hr >= 0) {
        sub->vtbl[0x30 / 8](sub, id, &outObj);
        sub->vtbl[0x10 / 8](sub);
    }
    return outObj;
}

// 0x14119dd60 (85B) - sub_14119DD60
void sub_14119DD60(void* self, u8 enable, u8 check) {
    auto* p = static_cast<PlayerFlagsObj*>(self);
    if (check != 0 && enable == 0) {
        sub_1411955D0(reinterpret_cast<MotionController*>(p));
        u32 flags = p->moveFlags;
        if (((flags >> 11) & 1u) != 0 && ((flags >> 12) & 1u) == 0) {
            p->moveFlags = flags | (1u << 12);
        }
    }
    sub_141192130(p, enable);
}

// 0x14124a5c0 (84B) - sub_14124A5C0
bool sub_14124A5C0(void* self, u32 id) {
    NodeWithFlag4* node = sub_141246848(self, id);
    if (node == nullptr) return false;
    return node->active != 0;
}

// 0x141202990 (84B) - sub_141202990
void* sub_141202990(void* self) {
    auto* obj = static_cast<MultiMemberObj*>(self);
    sub_140C497E0(obj->member10);
    for (u32 i = 0; i < 3; ++i) {
        sub_140C497E0(obj->memberC0 + i * 0x78);
    }
    sub_14123891C(obj);
    return obj;
}

// 0x1411cc9a0 (83B) - sub_1411CC9A0
bool sub_1411CC9A0(const char* path) {
    char cmdBuf[0x1A8];
    const char* args = sub_1411CBEC0(cmdBuf, va_ptr<const char>(g_va_1427bc118), path);
    using ShellExecFn = i32 (*)(void*, const char*, const char*, const char*, const void*, i32);
    i32 res = va_ref<ShellExecFn>(g_va_1425d0ca8)(
        nullptr,
        va_ptr<const char>(g_va_1426e7668),
        va_ptr<const char>(g_va_1427bc128),
        args,
        nullptr,
        1);
    return res > 0x20;
}

// 0x1411a4f50 (83B) - sub_1411A4F50
void sub_1411A4F50(void* self, u32 timeMs) {
    auto* p = static_cast<PlayerFlagsObj*>(self);
    if (((p->moveFlags >> 30) & 1u) != 0) return;
    auto* node = reinterpret_cast<MoveEventNode*>(sub_1411ACDF0(timeMs, 2u));
    node->flags4C |= 2u;
    node->flags8C |= 0x400u;
    sub_1411AC830(&p->queueHead, reinterpret_cast<PlayerDeferredEvent*>(node));
    sub_14119A650(p);
}

// 0x1411dc760 (81B) - sub_1411DC760
void sub_1411DC760(i32 code) {
    auto* owner = va_ref<HotkeyOwner*>(g_va_142f44d28);
    if (owner != nullptr && owner->status == 0) {
        if (owner->handlerAA0 != nullptr) {
            sub_1411DA8C0(owner, code);
            return;
        }
        sub_1411DB5C0(va_ptr<const char>(g_va_1427bcaec), va_ref<const char*>(g_va_142ba6860));
    }
    using FallbackFn = void (*)(i32);
    va_ref<FallbackFn>(g_va_1425d0698)(code);
}

// 0x1411d29c0 (81B) - sub_1411D29C0
void* sub_1411D29C0(void* self) {
    auto* obj = static_cast<HashLinkObj*>(self);
    obj->vtbl = va_ptr<void>(g_va_1427bca80);
    obj->selfPtr = &obj->selfPtr;
    obj->taggedPtr = reinterpret_cast<void*>(reinterpret_cast<u64>(&obj->selfPtr) | 1u);
    obj->size = 16u;
    sub_1404E1330(obj->sub20);
    obj->val48 = 0;
    obj->val4C = 0;
    return obj;
}

// 0x141245570 (80B) - sub_141245570
void sub_141245570(void* self, u32 rank) {
    u32 faction = sub_141245368(static_cast<UiPlayerObj*>(self));
    char keyBuf[32];
    sub_14020C530(keyBuf, 32u, va_ptr<const char>(g_va_1427c1548), faction, rank);
    sub_1412CA750(self, keyBuf, -1);
}

// 0x141267fe0 (79B) - sub_141267FE0
u32 sub_141267FE0(void) {
    auto* arr = va_ptr<SlotArrayHeader>(g_va_142f87f58);
    u32 count = arr->count;
    u32 i = 0;
    for (; i < count; ++i) {
        if (((arr->items[i].guid >> 58) & 0xFFu) == 0) {
            break;
        }
    }
    if (i == count) {
        sub_141270320(arr, count + 1u);
    }
    return i;
}

// 0x14119e350 (79B) - sub_14119E350
bool sub_14119E350(void* self) {
    auto* p = static_cast<PlayerFlagsObj*>(self);
    if (p->mountPtr == nullptr) return false;
    if (sub_141192300(p, 0x80u)) return false;
    if (sub_141191D60(p) == nullptr) return false;
    return sub_141192300(p, 4u);
}

// 0x14126b820 (78B) - sub_14126B820
f32 sub_14126B820(void* self) {
    auto* wrap = static_cast<ItemInfoWrap*>(self);
    u32 id = wrap->data[0xB4];
    u32 outInfo = 0;
    auto* rec = reinterpret_cast<StatRecord*>(sub_1408638B0(va_ptr<void>(g_va_142cc95a0), id, 0u, &outInfo));
    if (rec != nullptr && (rec->flags3C & 0x100000u) != 0) {
        return va_ref<f32>(g_va_1425e7698);
    }
    return va_ref<f32>(g_va_1425e4858);
}

// 0x1411d1c30 (78B) - sub_1411D1C30
void sub_1411D1C30(void* self, const u64* valPtr, u32 flag) {
    u64 val = *valPtr;
    using SetFn = void (*)(void*, u64*);
    va_ref<SetFn>(g_va_1425d10a0)(self, &val);
    u32 state = va_ref<u32>(g_va_142f44c38);
    if ((state & 0xC0u) != 0) return;
    if ((state & 2u) != 0) {
        va_ref<u64>(g_va_142f44c58) = val;
        return;
    }
    sub_1411D1CD0(flag, &val);
}

// 0x1411cd3d0 (78B) - sub_1411CD3D0
i64 sub_1411CD3D0(void) {
    struct FileTime {
        u32 low;
        u32 high;
    } ft{};
    using GetTimeFn = void (*)(FileTime*);
    va_ref<GetTimeFn>(g_va_1425d0910)(&ft);
    i64 ticks = static_cast<i64>((static_cast<u64>(ft.high) << 32) | ft.low);
    return (ticks / 10000) - 11644473600000LL;
}

// 0x1411ee990 (77B) - sub_1411EE990
u32 sub_1411EE990(void* self, i32 idx) {
    auto* wrap = static_cast<TableWrapA*>(self);
    auto* sub = reinterpret_cast<ComObj*>(wrap->inner->subA0);
    i32 count = static_cast<i32>(sub->vtbl[0x10 / 8](sub));
    if (idx < count) {
        return wrap->inner->itemsB8[idx];
    }
    return 0xFFFFFFFFu;
}

// 0x1411a8b10 (77B) - sub_1411A8B10
void sub_1411A8B10(void* self, f32 newHeading) {
    auto* p = static_cast<PlayerFlagsObj*>(self);
    f32 diff = newHeading - p->heading;
    if (diff < 0.0f) diff = -diff;
    if (diff < va_ref<f32>(g_va_1425e6d80)) return;
    p->heading = newHeading;
    u8 vec[16]{};
    sub_14118E340(reinterpret_cast<PlayerTravelState*>(p), reinterpret_cast<PlayerVec3*>(vec), p->posData);
    (void)vec;
    sub_1401FE520(p);
}

// 0x1411a8990 (75B) - sub_1411A8990
void sub_1411A8990(void* self, u32 val) {
    auto* p = static_cast<PlayerFlagsObj*>(self);
    if (p->mountPtr != nullptr && !sub_141192300(p, 0x80u)) return;
    if (((p->moveFlags >> 30) & 1u) != 0) return;
    if (val != 0) {
        sub_1411BD4C0(p->ownerRef, val);
    }
}

// 0x14126cdc0 (74B) - sub_14126CDC0
void sub_14126CDC0(void* self) {
    auto* holder = static_cast<U32Holder*>(self);
    if (!sub_1408F4080(*holder->valuePtr)) {
        sub_1408F46A0(*holder->valuePtr);
    }
    if (sub_1402B8AE0()) {
        sub_1415F2610(*holder->valuePtr);
        return;
    }
    va_ref<u32>(g_va_142f87f7c) = *holder->valuePtr;
}

// 0x141261ac0 (74B) - sub_141261AC0
void sub_141261AC0(void* self, void* ctx, u32 unused, u32 param) {
    (void)unused;
    auto* src = static_cast<const u32*>(self);
    void* dst = sub_141484770(ctx, 0x800u, va_ptr<const char>(g_va_1427c1a20), 0x179u);
    if (dst != nullptr) {
        sub_141261B10(dst, *src, param);
    }
}

// 0x1411eecd0 (74B) - sub_1411EECD0
u32 sub_1411EECD0(void* self, i32 idx) {
    auto* wrap = static_cast<TableWrapA*>(self);
    auto* sub = reinterpret_cast<ComObj*>(wrap->inner->sub100);
    i32 count = static_cast<i32>(sub->vtbl[0x10 / 8](sub));
    if (count > idx) {
        return wrap->inner->items118[idx];
    }
    return 0;
}

// 0x1411d1c80 (74B) - sub_1411D1C80
void sub_1411D1C80(void* hwnd, void* handle) {
    va_ref<void*>(g_va_142f44c60) = handle;
    if ((va_ref<u8>(g_va_142f44c38) & 0x32u) != 0) return;
    using SetTargetFn = void (*)(void*);
    va_ref<SetTargetFn>(g_va_1425d0d70)(handle);
    if (hwnd != nullptr) {
        using SetPropFn = void (*)(void*, i32, void*);
        va_ref<SetPropFn>(g_va_1425d1190)(hwnd, -12, handle);
    }
}

// 0x1411cb6d0 (74B) - sub_1411CB6D0
bool sub_1411CB6D0(const char* src, u32 attr) {
    char buf[0x210];
    sub_140204F50(buf, 0x104u, src, 0x7FFFFFFF, 0, 0);
    using SetAttrFn = i32 (*)(const char*, u32);
    return va_ref<SetAttrFn>(g_va_1425d0790)(buf, attr) != 0;
}

// 0x1411f3c40 (73B) - sub_1411F3C40
void* sub_1411F3C40(void* self, u32 idx) {
    auto* wrap = static_cast<TableWrap60*>(self);
    auto* sub = reinterpret_cast<ComObj*>(wrap->inner->sub60);
    u32 count = static_cast<u32>(sub->vtbl[0x10 / 8](sub));
    if (idx < count) {
        return wrap->inner->items78 + static_cast<u64>(idx) * 40u;
    }
    return nullptr;
}

// 0x1411cb720 (73B) - sub_1411CB720
u64 sub_1411CB720(void* handle, i32 distLow, i32 distHigh, u32 method) {
    i32 high = distHigh;
    using SeekFn = u32 (*)(void*, i32, i32*, u32);
    u32 lo = va_ref<SeekFn>(g_va_1425d06c8)(handle, distLow, &high, method);
    if (lo == 0xFFFFFFFFu) {
        using ErrFn = u32 (*)(void);
        if (va_ref<ErrFn>(g_va_1425d0420)() != 0) {
            return ~0ULL;
        }
    }
    return (static_cast<u64>(static_cast<u32>(high)) << 32) | lo;
}

// 0x1412651a0 (72B) - sub_1412651A0
void sub_1412651A0(void* self, void* target, void* const* objPtr, const u32* paramPtr) {
    auto* cb = static_cast<CallbackHolder*>(self);
    void* obj = *objPtr;
    u32 param = *paramPtr;
    if (obj != nullptr) {
        sub_1407E4C60(obj);
    }
    cb->fn(target, &obj, param);
}

// 0x14125fb90 (72B) - sub_14125FB90
u32 sub_14125FB90(void* self) {
    auto* obj = static_cast<PairArrayObj*>(self);
    u32 count = sub_1411F5B50(obj->sub180);
    u32 next = obj->index + 1u;
    if (next >= count) return 0;
    return sub_1411F5B40(obj->sub180, next);
}

// 0x141249090 (72B) - sub_141249090
void sub_141249090(void* unused, void* objPtr) {
    (void)unused;
    auto* obj = static_cast<TradeSkillObj*>(objPtr);
    if (obj->spells != nullptr) {
        sub_14020B190(obj->spells, va_ptr<const char>(g_va_142c27a10), -2, 0u);
    }
    sub_140996490(obj);
    sub_14020B190(obj, va_ptr<const char>(g_va_142c27840), -2, 0u);
}

// 0x1411f3c90 (72B) - sub_1411F3C90
u32 sub_1411F3C90(void* self, u32 idx) {
    auto* wrap = static_cast<TableWrap60*>(self);
    auto* sub = reinterpret_cast<ComObj*>(wrap->inner->sub60);
    u32 count = static_cast<u32>(sub->vtbl[0x10 / 8](sub));
    if (idx < count) {
        return *reinterpret_cast<const u32*>(wrap->inner->items78 + static_cast<u64>(idx) * 40u);
    }
    return 0;
}

// 0x1411a9d70 (72B) - sub_1411A9D70
void sub_1411A9D70(void* self, const void* cmpPtr) {
    auto* p = static_cast<PlayerFlagsObj*>(self);
    auto* cmp = static_cast<const MoveCompareSrc*>(cmpPtr);
    bool changed = ((p->moveFlags ^ cmp->flags1C) & 0x80400u) != 0;
    if (!changed) {
        changed = (((p->moveFlagsHi ^ cmp->flags20) >> 11) & 1u) != 0;
    }
    if (!changed) return;
    if (sub_14118FDD0()) {
        sub_14118EF50(p);
    } else {
        sub_141190750(p);
    }
}

// 0x1411a5dc0 (72B) - sub_1411A5DC0
void sub_1411A5DC0(void* self, u32 unused, u8 flag) {
    (void)unused;
    auto* p = static_cast<PlayerFlagsObj*>(self);
    sub_141194200(p);
    if ((p->moveFlags & 0x6008FFu) == 0 && flag != 0) {
        sub_14119D1A0(p, 1u, 1u);
        sub_1411A7F60(reinterpret_cast<PlayerMoveDispatchObj*>(p), 1u);
    }
}

// 0x14119e870 (72B) - sub_14119E870
bool sub_14119E870(void* self) {
    auto* p = static_cast<PlayerFlagsObj*>(self);
    if ((p->moveByte60 & 1u) != 0) return true;
    auto* item = static_cast<MoveQueueItem*>(sub_140210D80(&p->queueHead));
    if (item == nullptr || item->opKind != 0x31u) return false;
    if (((item->packedGuid >> 58) & 0xFFu) == 0) return false;
    return !sub_141285960(&item->payloadStart);
}

// 0x141261310 (71B) - sub_141261310
void sub_141261310(void* unused, u32 param, void* holder) {
    (void)unused;
    u8 buf[0x140];
    sub_141288F80(buf, 0u, 0u, param, 0u);
    auto* wrap = static_cast<WrapOwner8*>(holder);
    sub_14129AB00(wrap->inner, buf);
    sub_141289340(buf);
}

// 0x14118e250 (71B) - sub_14118E250
f32 sub_14118E250(void* self, f32 baseVal) {
    auto* p = static_cast<PlayerFlagsObj*>(self);
    if (((p->guidLow >> 58) & 0xFFu) == 0) {
        return baseVal;
    }
    return sub_141598B50(sub_141285F70(&p->pad08[8], p->ownerRef) + baseVal);
}

// 0x1411db910 (70B) - sub_1411DB910
void sub_1411DB910(void* self, void* target) {
    struct TargetWith38 {
        u64 (**vtbl)(void*, u32);
        u8 pad08[0x30];
        void* ptr38;
    };
    auto* tgt = static_cast<TargetWith38*>(target);
    if (tgt->ptr38 == nullptr) {
        tgt->vtbl[0x08 / 8](tgt, 1u);
        return;
    }
    auto* owner = static_cast<HotkeyOwner*>(self);
    sub_1411DACB0(&owner->sub960);
    using ReleaseFn = void (*)(void*);
    va_ref<ReleaseFn>(g_va_1425d0570)(owner->handle948);
}

// 0x1411cd8f0 (70B) - sub_1411CD8F0
void sub_1411CD8F0(i64 unixSec, void* outSysTime) {
    u64 ft = static_cast<u64>(unixSec + 11644473600LL) * 10000000ULL;
    u64 localFt = 0;
    using ToLocalFn = void (*)(const u64*, u64*);
    using ToSysFn = void (*)(const u64*, void*);
    va_ref<ToLocalFn>(g_va_1425d0b38)(&ft, &localFt);
    va_ref<ToSysFn>(g_va_1425d0ac0)(&localFt, outSysTime);
}

// 0x1411cc7e0 (70B) - sub_1411CC7E0
u64 sub_1411CC7E0(void) {
    using GetTickFn = u64 (*)(void);
    u64 now = va_ref<GetTickFn>(g_va_1425d0918)();
    u64 ms = 0;
    sub_140539F78(static_cast<uint32_t>(ms));
    return (ms * 1000ULL - now) / 1000ULL;
}

// 0x14119ddc0 (68B) - sub_14119DDC0
void sub_14119DDC0(void* self) {
    auto* p = static_cast<PlayerFlagsObj*>(self);
    bool doReset = (p->moveByte60 & 1u) != 0 || ((p->moveFlags >> 28) & 1u) != 0;
    if (!doReset) {
        if (p->mountPtr == nullptr) return;
        if (sub_141192300(p, 0x80u)) return;
    }
    sub_141190520(p);
}

// 0x141265890 (67B) - sub_141265890
void sub_141265890(void) {
    struct TwoU64 {
        u64 lo;
        u64 hi;
    };
    sub_1415F2E00(va_ptr<void>(g_va_142f87f30), 1u);
    va_ref<TwoU64>(g_va_142f87f30) = TwoU64{0, 0};
    sub_141A32E60(1u);
    sub_141A32DD0(1u);
}

// 0x141259040 (67B) - sub_141259040
void sub_141259040(void* unused, u8 mask) {
    (void)unused;
    if ((mask & 0x40u) != 0) {
        sub_141BA8FC0(sub_141242D00());
    }
    sub_141480850(va_ptr<void>(g_va_141205418), &mask);
}

// 0x1411dbf10 (66B) - sub_1411DBF10
void sub_1411DBF10(void* self) {
    auto* p = static_cast<EventProxy*>(self);
    if (p->callback != nullptr) {
        u32 out = 0;
        p->callback(self, p->payload28, 2u, p->context, 0u, &out);
    }
}

// 0x1411dbde0 (66B) - sub_1411DBDE0
void sub_1411DBDE0(void* self) {
    auto* p = static_cast<EventProxy*>(self);
    if (p->callback != nullptr) {
        u32 out = 0;
        p->callback(nullptr, p->payload28, 3u, p->context, 0u, &out);
    }
}

// 0x14119e3a0 (66B) - sub_14119E3A0
bool sub_14119E3A0(void* self) {
    auto* p = static_cast<PlayerFlagsObj*>(self);
    if (p->mountPtr == nullptr) return false;
    if (sub_141192300(p, 0x80u)) return false;
    return sub_141192300(p, 0x200u);
}

// 0x141265910 (65B) - sub_141265910
bool sub_141265910(i32 id) {
    if (sub_141268AF0() == nullptr) return false;
    if (id > 0) {
        u32 outInfo = 0;
        if (sub_1408638B0(va_ptr<void>(g_va_142ccdd00), static_cast<u32>(id), 0u, &outInfo) == nullptr) {
            return false;
        }
    }
    return true;
}

// 0x1411dbe30 (65B) - sub_1411DBE30
void sub_1411DBE30(void* self, void (*cb)(void*, void*, u32, void*, u32, void*), void* arg) {
    if (cb != nullptr) {
        auto* p = static_cast<EventArgProxy*>(self);
        u32 out = 0;
        cb(nullptr, arg, 3u, p->context, 0u, &out);
    }
}

// 0x141274910 (64B) - sub_141274910
void sub_141274910(void* self) {
    u8* cursor = static_cast<u8*>(self) + 0x7A8;
    for (u32 i = 0; i < 5; ++i) {
        cursor -= 0x188;
        sub_141274810(cursor);
    }
}

// 0x1411e5280 (64B) - sub_1411E5280
void sub_1411E5280(void) {
    if (va_ref<void*>(g_va_142f45110) == nullptr) {
        using GetModFn = void* (*)(const char*);
        using SetHookFn = void* (*)(i32, void*, void*, u32);
        void* mod = va_ref<GetModFn>(g_va_1425d03b0)(nullptr);
        va_ref<void*>(g_va_142f45110) = va_ref<SetHookFn>(g_va_1425d11c8)(13, va_ptr<void>(g_va_1411e5990), mod, 0u);
        va_ref<u8>(g_va_142f4503f) = 1;
    }
}

// 0x1411dbe80 (63B) - sub_1411DBE80
void sub_1411DBE80(void* self) {
    auto* p = static_cast<EventProxy*>(self);
    if (p->callback != nullptr) {
        u32 out = 0;
        p->callback(self, p->payload28, 0u, p->context, 0u, &out);
    }
}

// 0x1411d1410 (63B) - sub_1411D1410
u64 sub_1411D1410(void) {
    u32 flags = va_ref<u32>(g_va_142f44c38);
    if ((flags & 2u) != 0 && (flags & 0xC0u) == 0) {
        return va_ref<u64>(g_va_142f44c58);
    }
    if (va_ref<u64>(g_va_142f44c30) != 0) {
        return sub_1411D1650()->value;
    }
    return sub_1411D1330();
}

// 0x1411cab60 (62B) - sub_1411CAB60
void sub_1411CAB60(const char* path) {
    char buf[0x218];
    sub_140204F50(buf, 0x104u, path, 0x7FFFFFFF, 0, 0);
    using DeleteFn = void (*)(const char*);
    va_ref<DeleteFn>(g_va_1425d0400)(buf);
}

// 0x14126e510 (61B) - sub_14126E510
void sub_14126E510(void* unused1, void* unused2, u32 id, u32 flag) {
    (void)unused1;
    (void)unused2;
    if (flag != 0) return;
    void* player = sub_141268AF0();
    if (player == nullptr) return;
    if (sub_141268160(player, id, 0u) && sub_14187D450() == 1) {
        sub_14109B3C0();
    }
}

// 0x141203cd0 (61B) - sub_141203CD0
void* sub_141203CD0(void* dstPtr, const void* srcPtr) {
    auto* dst = static_cast<CopyBlockObj*>(dstPtr);
    auto* src = static_cast<const CopyBlockObj*>(srcPtr);
    dst->tag = src->tag;
    sub_141203B74(dst->body, src->body);
    struct Sixteen { u64 a; u64 b; };
    *reinterpret_cast<Sixteen*>(dst->tail) = *reinterpret_cast<const Sixteen*>(src->tail);
    return dst;
}

// 0x1411cd890 (61B) - sub_1411CD890
void sub_1411CD890(const void* sysTime, u64* outUnixSec) {
    u64 ft = 0;
    using ToFileFn = void (*)(const void*, u64*);
    va_ref<ToFileFn>(g_va_1425d07a8)(sysTime, &ft);
    *outUnixSec = (ft - 116444736000000000ULL) / 10000000ULL;
}

// 0x1411c1e00 (61B) - sub_1411C1E00
void sub_1411C1E00(void) {
    void*** items = va_ref<void***>(g_va_142f420e8);
    u32 count = va_ref<u32>(g_va_142f420e0);
    for (u32 i = 0; i < count; ++i) {
        void** obj = items[i];
        using Fn = void (*)(void*);
        reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[0x70 / 8])(obj);
    }
}

// 0x1411c1170 (61B) - sub_1411C1170
void sub_1411C1170(void) {
    void*** items = va_ref<void***>(g_va_142f420c0);
    u32 count = va_ref<u32>(g_va_142f420b8);
    for (u32 i = 0; i < count; ++i) {
        void** obj = items[i];
        using Fn = void (*)(void*);
        reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[0x78 / 8])(obj);
    }
}

// 0x1411c1130 (61B) - sub_1411C1130
void sub_1411C1130(void) {
    void*** items = va_ref<void***>(g_va_142f420c0);
    u32 count = va_ref<u32>(g_va_142f420b8);
    for (u32 i = 0; i < count; ++i) {
        void** obj = items[i];
        using Fn = void (*)(void*);
        reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[0x70 / 8])(obj);
    }
}

// 0x141269bd0 (60B) - sub_141269BD0
i32 sub_141269BD0(void* self) {
    auto* wrap = static_cast<ItemInfoWrap*>(self);
    u32 id = wrap->data[0xB4];
    u32 outInfo = 0;
    auto* rec = reinterpret_cast<StatRecord*>(sub_1408638B0(va_ptr<void>(g_va_142cc95a0), id, 0u, &outInfo));
    if (rec != nullptr) {
        return static_cast<i32>(rec->valueC8);
    }
    return 0;
}

// 0x14126bab0 (59B) - sub_14126BAB0
void sub_14126BAB0(void* unused, const void* guidPtr, u32 value) {
    (void)unused;
    struct PacketBuf {
        u8 head[0x20];
        u8 guid[0x10];
        u32 value;
        u8 tail[0x1C];
    } pkt{};
    sub_140A9A860(&pkt);
    const u8* src = static_cast<const u8*>(guidPtr);
    for (u32 i = 0; i < 16; ++i) pkt.guid[i] = src[i];
    pkt.value = value;
    sub_1402BCD10(&pkt);
}

// 0x14124c2c0 (59B) - sub_14124C2C0
f32 sub_14124C2C0(void* self) {
    auto* node = static_cast<ScaleNode*>(self);
    f32 base = node->child != nullptr ? sub_141295920(node->child) : va_ref<f32>(g_va_1425e4858);
    return base * node->scale;
}

// 0x1411cebe0 (58B) - sub_1411CEBE0
void sub_1411CEBE0(void) {
    using GetHwndFn = void* (*)(void);
    using ApplyFn = void (*)(const DpiWindowDesc*);
    DpiWindowDesc desc{};
    desc.size = 0x20u;
    desc.hwnd = va_ref<GetHwndFn>(g_va_142f44be8)();
    desc.cmd = 0x0Eu;
    va_ref<ApplyFn>(g_va_1425d10e8)(&desc);
}

// 0x14126c3a0 (57B) - sub_14126C3A0
bool sub_14126C3A0(i32 idx) {
    if (idx < 0 || idx >= va_ref<i32>(g_va_1431b7000)) return false;
    u8* base = va_ptr<u8>(g_va_1431b71c0);
    return sub_1417C1250(base + static_cast<i64>(idx) * 12);
}

// 0x14126c210 (56B) - sub_14126C210
i32 sub_14126C210(void* unused1, void* unused2, void* unused3, const void* data, u32 unused5, u32 unused6, u32 param) {
    (void)unused1; (void)unused2; (void)unused3; (void)unused5; (void)unused6;
    void* player = sub_141268AF0();
    if (player != nullptr) {
        struct Sixteen { u64 a; u64 b; } copy = *static_cast<const Sixteen*>(data);
        sub_14126DB00(player, &copy, param);
    }
    return 1;
}

// 0x1411cc0b0 (56B) - sub_1411CC0B0
bool sub_1411CC0B0(void) {
    struct MemInfo {
        u64 a;
        u64 b;
        u64 avail;
        u64 d;
        u64 e;
        u64 f;
    } info{};
    using QueryFn = void (*)(MemInfo*);
    va_ref<QueryFn>(g_va_1425d0778)(&info);
    return info.avail > 0xFFFFFFFFFFFFULL;
}

// 0x1412374f0 (55B) - sub_1412374F0
void sub_1412374F0(void* self, void* const* argPtr) {
    auto* pair = static_cast<SimpleCallbackPair*>(self);
    pair->fn(*argPtr);
}

// 0x14126de50 (54B) - sub_14126DE50
i32 sub_14126DE50(void* unused1, void* unused2, void* unused3, const u8* flagPtr) {
    (void)unused1; (void)unused2; (void)unused3;
    auto* player = static_cast<PlayerSubPtr*>(sub_141268AF0());
    if (player != nullptr) {
        auto* sf = reinterpret_cast<PlayerSubFlag*>(player->sub);
        sub_141259040(player, static_cast<u8>(sf->flag ^ *flagPtr));
    }
    return 1;
}

// 0x141262620 (54B) - sub_141262620
void sub_141262620(u16* begin, u16* end) {
    for (u16* it = begin; it != end; ++it) {
        if (it != nullptr) {
            sub_140474690(it);
        }
    }
}

// 0x14126cee0 (53B) - sub_14126CEE0
i32 sub_14126CEE0(void* unused1, void* unused2, void* unused3, const i32* limitPtr) {
    (void)unused1; (void)unused2; (void)unused3;
    struct InnerLimit {
        u8 pad00[0x75C];
        i32 val;
    };
    struct PlayerLimitWrap {
        u8 pad00[0xE9A0];
        InnerLimit* inner;
    };
    i32 limit = *limitPtr;
    auto* player = static_cast<PlayerLimitWrap*>(sub_141268AF0());
    if (player != nullptr && player->inner->val > limit) {
        sub_14124D8DC(player);
    }
    return 1;
}

// 0x14126cd80 (53B) - sub_14126CD80
void sub_14126CD80(void* self) {
    struct TargetGuidWrap {
        u8 pad00[0x08];
        u64 guid;
    };
    auto* wrap = static_cast<ActionWrap*>(self);
    auto* target = reinterpret_cast<TargetGuidWrap*>(const_cast<void*>(sub_141268770()));
    if (((target->guid >> 58) & 0xFFu) != 0) {
        sub_1417A87E0(wrap->actionData, wrap->param30, wrap->param34);
    }
}

// 0x1411f6730 (53B) - sub_1411F6730
void sub_1411F6730(void* self, u32 value) {
    auto* obj = static_cast<StackCountObj*>(self);
    if (obj->remaining == 0 || obj->items == nullptr) return;
    u32 idx = obj->remaining - 1u;
    obj->remaining = idx;
    obj->items[idx] = value;
    if (obj->remaining == 0) {
        obj->doneTime = sub_1411CEB70();
    }
}

// 0x1411cd7d0 (53B) - sub_1411CD7D0
bool sub_1411CD7D0(void) {
    struct DriveInfo {
        u8 pad00[0xA8];
        u32 flag;
        u8 padAC[0x0C];
    } info{};
    using QueryFn = i32 (*)(DriveInfo*);
    if (va_ref<QueryFn>(g_va_1425d0920)(&info) == -1) return false;
    return info.flag != 0;
}

// 0x1411caf70 (53B) - sub_1411CAF70
u64 sub_1411CAF70(void* handle) {
    u32 high = 0;
    using SizeFn = u32 (*)(void*, u32*);
    u32 lo = va_ref<SizeFn>(g_va_1425d0b00)(handle, &high);
    if (lo == 0xFFFFFFFFu) {
        using ErrFn = u32 (*)(void);
        if (va_ref<ErrFn>(g_va_1425d0420)() != 0) {
            return 0xFFFFFFFFULL;
        }
    }
    return (static_cast<u64>(high) << 32) | lo;
}

// 0x1412457c0 (51B) - sub_1412457C0
u32 sub_1412457C0(void* self) {
    auto* obj = static_cast<ComObj*>(self);
    u8 buf[16]{};
    auto* rec = reinterpret_cast<FlagsRecord12*>(obj->vtbl[0](obj, buf));
    if (((rec->flags >> 13) & 1u) != 0) {
        auto* w = static_cast<WrapOwner8*>(self);
        return static_cast<WrapOwner60*>(w->inner)->value60;
    }
    return 0;
}

// 0x1411cc950 (51B) - sub_1411CC950
bool sub_1411CC950(i32 mode) {
    u32 hr = 0x80004005u;
    if (mode == 0) {
        using CoInitFn = u32 (*)(void*, u32);
        hr = va_ref<CoInitFn>(g_va_1425d1470)(nullptr, 2u);
    } else if (mode == 1) {
        using CoInitFn = u32 (*)(void*, u32);
        hr = va_ref<CoInitFn>(g_va_1425d1470)(nullptr, 0u);
    }
    return ((hr >> 31) ^ 1u) != 0;
}

// 0x1411cbe00 (51B) - sub_1411CBE00
bool sub_1411CBE00(void* handle, void* buf, u32 size, u32* outBytes) {
    u32 transferred = 0;
    using ReadFn = i32 (*)(void*, void*, u32, u32*, void*);
    i32 ok = va_ref<ReadFn>(g_va_1425d0408)(handle, buf, size, &transferred, nullptr);
    if (outBytes != nullptr) *outBytes = transferred;
    return ok != 0;
}

// 0x1411cb230 (51B) - sub_1411CB230
bool sub_1411CB230(void* handle, const void* buf, u32 size, u32* outBytes) {
    u32 transferred = 0;
    using WriteFn = i32 (*)(void*, const void*, u32, u32*, void*);
    i32 ok = va_ref<WriteFn>(g_va_1425d0620)(handle, buf, size, &transferred, nullptr);
    if (outBytes != nullptr) *outBytes = transferred;
    return ok != 0;
}

// 0x141272c30 (50B) - sub_141272C30
i32 sub_141272C30(void* self) {
    if (self != nullptr) {
        auto* owner = static_cast<BuffByteOwner*>(self);
        const u32* tbl = va_ptr<const u32>(g_va_1427bd3c0);
        if (((tbl[owner->kind] >> 6) & 1u) != 0) {
            sub_141292500(owner->target);
        }
    }
    return 1;
}

// 0x141261a80 (50B) - sub_141261A80
void sub_141261A80(void* self, u32* basePtr) {
    sub_141069A40(nullptr, 0u);
    u32 idx = sub_1411EB290();
    static_cast<PlayerPtr180*>(self)->ptr = basePtr + idx;
}

// 0x1411ceb80 (50B) - sub_1411CEB80
void sub_1411CEB80(void) {
    using LoadLibFn = void* (*)(const char*);
    using GetProcFn = void* (*)(void*, const char*);
    void* mod = va_ref<LoadLibFn>(g_va_1425d04e0)(va_ptr<const char>(g_va_1427bc250));
    if (mod != nullptr) {
        va_ref<void*>(g_va_142f44bf0) = va_ref<GetProcFn>(g_va_1425d03b8)(mod, va_ptr<const char>(g_va_1426a0e98));
    }
}

} // namespace wow
