#include "wow/ui.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// Tier 4 (ui): iterator, window, widget, SSL cert, and Lua binding helpers.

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
inline T& va_ref(char& sym) { return *reinterpret_cast<T*>(&sym); }

template <typename T>
inline T* va_ptr(char& sym) { return reinterpret_cast<T*>(&sym); }

struct Guid16 {
    u64 lo;
    u64 hi;
};

struct BucketIter {
    u8** cur;
    u8** slot;
    u8** end;
};

struct BucketNode {
    u8* next;
    u8 pad08[0xC0];
    void* ptrC8;
    u16 wordD0;
    u8 padD2[0x06];
    u8 flagD8;
};

struct TaggedObj {
    u64 tagged;
    u8 pad08[0x20];
};

struct TaggedObjVec {
    TaggedObj* data;
    u64 count;
};

struct CertAllocCtx {
    u8 pad00[0x3B0];
    i32 allocCount;
};

struct SslNode {
    u8 pad00[0x08];
    void* first;
    u8 pad10[0x80];
    void* second;
};

struct HashSlot {
    i32 linkOff;
    u32 pad04;
    void* pad08;
    u64 head;
};

struct HashEntry30 {
    u8 pad00[0x28];
    u32 key;
    u32 pad2C;
    void* value;
};

struct IntListNode {
    void* pad00;
    IntListNode* next;
    i32 value;
};

struct IntListHeader {
    u8 pad00[0x40];
    u8 table[0x10];
    u64 head;
    u32 count;
};

struct DockNode {
    u32 id;
};

struct GrowPtrArr {
    u32 count;
    u32 cap;
    void** data;
};

struct SmallStr {
    char* ptr;
    u64 len;
    u64 cap;
    char inlineBuf[16];
};

struct CopyPairObj {
    void* vtbl;
    void* owner;
    SmallStr text;
    u8 tree[0x20];
};

struct WidgetNode {
    u64 (**vtbl)(void*, ...);
    u8 pad08[0x0A];
    u8 flags12;
    u8 pad13[0x3D];
    WidgetNode* next;
    u8 pad58[0x18];
    u32 matchId;
};

struct WidgetIter {
    void* vtbl;
    WidgetNode* prev;
    WidgetNode* cur;
    u32 id;
};

struct FrameEntryA0 {
    Guid16 guid;
    u8 pad10[0x90];
};

struct FrameArrA0 {
    u32 count;
    u32 pad04;
    FrameEntryA0* heap;
    u8 pad10[0x9F0];
    i32 inlineCount;
};

struct VecListEntry {
    u8 pad00[0x10];
    void* ptr10;
    u8 pad18[0x0C];
    u32 id24;
    u8 pad28[0x08];
};

struct VecListOwner {
    u8 pad00[0x60];
    VecListEntry* data;
    u64 count;
};

struct UiRefObj {
    u64 (**vtbl)(void*, ...);
    u8 pad08[0x04];
    volatile long refCount;
};

struct UiStrWrap {
    void* ptr;
    u64 len;
    u64 cap;
};

} // namespace

struct UiCallbackList;

extern "C" {

extern char g_va_14329d1a8; // 0x14329d1a8
extern char g_va_14329d1b8; // 0x14329d1b8
extern char g_va_142bdd658; // 0x142bdd658
extern char g_va_142bdd650; // 0x142bdd650
extern char g_va_1431ad51c; // 0x1431ad51c
extern char g_va_1431ad520; // 0x1431ad520
extern char g_va_1431ad790; // 0x1431ad790
extern char g_va_1425e5630; // 0x1425e5630
extern char g_va_1431f1f40; // 0x1431f1f40
extern char g_va_1431f1a04; // 0x1431f1a04
extern char g_va_14280ea10; // 0x14280ea10
extern char g_va_1431d1f20; // 0x1431d1f20
extern char g_va_142d09ea0; // 0x142d09ea0
extern char g_va_1431afb40; // 0x1431afb40
extern char g_va_14276ffd4; // 0x14276ffd4
extern char g_va_142777600; // 0x142777600
extern char g_va_14276f990; // 0x14276f990
extern char g_va_142bb7d10; // 0x142bb7d10
extern char g_va_1431ae050; // 0x1431ae050
extern char g_va_142cc9790; // 0x142cc9790
extern char g_va_1431ae098; // 0x1431ae098
extern char g_va_143171b18; // 0x143171b18
extern char g_va_14186e630; // 0x14186e630
extern char g_va_14280fa80; // 0x14280fa80
extern char g_va_142bb94d0; // 0x142bb94d0
extern char g_va_142bb94e8; // 0x142bb94e8
extern char g_va_142c4eb28; // 0x142c4eb28
extern char g_va_1425d0220; // 0x1425d0220
extern char g_va_1431f03f8; // 0x1431f03f8
extern char g_va_142d07e60; // 0x142d07e60
extern char g_va_142d0d350; // 0x142d0d350
extern char g_va_142cfdf80; // 0x142cfdf80
extern char g_va_142b8de90; // 0x142b8de90
extern char g_va_14184fe70; // 0x14184fe70
extern char g_va_141850060; // 0x141850060
extern char g_va_1431d1f30; // 0x1431d1f30
extern char g_va_1431d1f28; // 0x1431d1f28
extern char g_va_142d0ea90; // 0x142d0ea90
extern char g_va_142d0fa10; // 0x142d0fa10
extern char g_va_142d10990; // 0x142d10990
extern char g_va_142d11530; // 0x142d11530
extern char g_va_142d120d0; // 0x142d120d0
extern char g_va_1417e72b0; // 0x1417e72b0
extern char g_va_142d15330; // 0x142d15330
extern char g_va_1428073c0; // 0x1428073c0
extern char g_va_1431b6ce8; // 0x1431b6ce8
extern char g_va_142bb6628; // 0x142bb6628
extern char g_va_142bb6638; // 0x142bb6638
extern char g_va_142bb6720; // 0x142bb6720
extern char g_va_142bb6510; // 0x142bb6510
extern char g_va_142bb6800; // 0x142bb6800
extern char g_va_142bb6808; // 0x142bb6808
extern char g_va_142bb6838; // 0x142bb6838
extern char g_va_142bb6840; // 0x142bb6840
extern char g_va_1425e4720; // 0x1425e4720
extern char g_va_1428c32e0; // 0x1428c32e0
extern char g_va_142cb24c0; // 0x142cb24c0
extern char g_va_1425e4a54; // 0x1425e4a54
extern char g_va_1425f4f20; // 0x1425f4f20
extern char g_va_142803248; // 0x142803248
extern char g_va_142820e30; // 0x142820e30
extern char g_va_142820340; // 0x142820340
extern char g_va_1431f9180; // 0x1431f9180
extern char g_va_1431f0aa0; // 0x1431f0aa0
extern char g_va_14280d808; // 0x14280d808
extern char g_va_1431d1910; // 0x1431d1910
extern char g_va_1418259c0; // 0x1418259c0
extern char g_va_141825990; // 0x141825990
extern char g_va_142bbbfc8; // 0x142bbbfc8
extern char g_va_1431c1f70; // 0x1431c1f70
extern char g_va_142bbbfb8; // 0x142bbbfb8
extern char g_va_1428c59f8; // 0x1428c59f8
extern char g_va_1431f1984; // 0x1431f1984
extern char g_va_1431f4838; // 0x1431f4838
extern char g_va_1419159c0; // 0x1419159c0
extern char g_va_1431f1a00; // 0x1431f1a00
extern char g_va_1431c16a8; // 0x1431c16a8
extern char g_va_1431c16b8; // 0x1431c16b8
extern char g_va_1431c169c; // 0x1431c169c
extern char g_va_1431f0a5b; // 0x1431f0a5b
extern char g_va_1431b950c; // 0x1431b950c
extern char g_va_1431c09e8; // 0x1431c09e8
extern char g_va_1431c09f0; // 0x1431c09f0
extern char g_va_142805110; // 0x142805110
extern char g_va_1427fb870; // 0x1427fb870
extern char g_va_142be49a0; // 0x142be49a0
extern char g_va_1431d1ef0; // 0x1431d1ef0
extern char g_va_1431d1ef8; // 0x1431d1ef8
extern char g_va_1431d1f00; // 0x1431d1f00
extern char g_va_1431d1ee0; // 0x1431d1ee0
extern char g_va_1431d1ee8; // 0x1431d1ee8
extern char g_va_142bbc9b8; // 0x142bbc9b8
extern char g_va_142bbc9c0; // 0x142bbc9c0
extern char g_va_142bb6a30; // 0x142bb6a30
extern char g_va_142bb6a40; // 0x142bb6a40

extern void sub_1402244A0(void*, const void*); // 0x1402244a0
extern void sub_1404E0D10(void* mtx); // 0x1404e0d10
extern void sub_1404E0D40(void* mtx); // 0x1404e0d40
extern void sub_141FA50B0(void* src, void* dst); // 0x141fa50b0
extern void sub_14020B190(void*, const char*, int32_t, uint32_t); // 0x14020b190
extern void sub_1404FF230(void*, const void*, size_t); // 0x1404ff230
extern void* sub_1406CCF60(const char* name); // 0x1406ccf60
extern void sub_1416149D0(char* str, u32 a, u32 b); // 0x1416149d0
extern void sub_14109A280(const char* str); // 0x14109a280
extern void sub_14109A2E0(uint32_t); // 0x14109a2e0
extern void sub_1408EE730(void); // 0x1408ee730
extern void* sub_141BA0AD0(void); // 0x141ba0ad0
extern void* sub_141484770(const void*, uint32_t, const char*, uint32_t); // 0x141484770
extern uint8_t* sub_14194AC40(void); // 0x14194ac40
extern f32 sub_14194AC70(void* obj); // 0x14194ac70
extern int32_t* sub_1408824F0(void*, int32_t*); // 0x1408824f0
extern u32 sub_14187AFB0(const void* row); // 0x14187afb0
extern void* sub_141268AF0(void); // 0x141268af0
extern void sub_1416E2510(void* mgr); // 0x1416e2510
extern void sub_1416E2C20(void* mgr, u32 val); // 0x1416e2c20
extern uint8_t* sub_1408638B0(void*, int32_t, uint32_t, void*); // 0x1408638b0
extern void sub_1409D4FE0(void* part); // 0x1409d4fe0
extern void sub_1416E2E00(void* mgr, u32 val); // 0x1416e2e00
extern void* sub_1411CD3D0(void); // 0x1411cd3d0
extern void sub_141516910(void* cb); // 0x141516910
extern i32 sub_141757480(void* obj, u8 flag, u32 count, u32 zero); // 0x141757480
extern void sub_14071DDC0(void* obj); // 0x14071ddc0
extern void sub_14071DF90(void* obj); // 0x14071df90
extern void* sub_14085A220(void* part); // 0x14085a220
extern void sub_141A46200(void* outObj, void* src, void* outVec, uint32_t flags); // 0x141a46200
extern void sub_141A46FC0(void* ctx, void* out, u32 val); // 0x141a46fc0
extern void sub_14020A400(void* ptr); // 0x14020a400
extern void sub_1407E4C60(void* obj); // 0x1407e4c60
extern void sub_1407E4E60(void* obj); // 0x1407e4e60
extern void sub_14020A260(void*, size_t); // 0x14020a260
extern void sub_14164E1D0(void* self); // 0x14164e1d0
extern void sub_140270180(void* part); // 0x140270180
extern void sub_141645270(void* self); // 0x141645270
extern void sub_140200210(void*, const char*, uint64_t); // 0x140200210
extern void sub_140A84B20(void* pkt); // 0x140a84b20
extern void sub_1402BCD10(void* pkt); // 0x1402bcd10
extern void* sub_141FBE310(void* tbl, void* out, void* a, void* b, u8 flag, void* c); // 0x141fbe310
extern void sub_141FA4460(void* owner, void* str); // 0x141fa4460
extern void* sub_1418FD5B0(void); // 0x1418fd5b0
extern void sub_140A54A60(void* pkt); // 0x140a54a60
extern void sub_1409BC2D0(void* pkt); // 0x1409bc2d0
extern u32 sub_141FCBA00(void* parser); // 0x141fcba00
extern void sub_141918030(void); // 0x141918030
extern void sub_14051D3D0(void* base, uint32_t count, uint32_t elemSize, void* cmp); // 0x14051d3d0
extern void sub_14190F7A0(void); // 0x14190f7a0
extern uint32_t sub_14126ADE0(uint32_t flag); // 0x14126ade0
extern void sub_141914FA0(uint32_t idx, uint32_t sortKey); // 0x141914fa0
extern uint32_t sub_141FDCB80(void); // 0x141fdcb80
extern void* sub_141FCCFD0(void*, uint32_t); // 0x141fccfd0
extern void* sub_141FFA760(void*, uint32_t, void*); // 0x141ffa760
extern void sub_1403E4B00(void* slot); // 0x1403e4b00
extern void sub_1403E58F0(void**); // 0x1403e58f0
extern void sub_1403E78B0(uint8_t*); // 0x1403e78b0
extern void sub_141A6A840(void* self, const void* desc); // 0x141a6a840
extern const void* sub_1416F3610(void*, uint32_t); // 0x1416f3610
extern void sub_140A85170(void* pkt); // 0x140a85170
extern void sub_140A855E0(void* pkt); // 0x140a855e0
extern i8 sub_14174B000(void* self); // 0x14174b000
extern u32 sub_14174D4B0(void* self); // 0x14174d4b0
extern u32 sub_14174D0E0(void* self); // 0x14174d0e0
extern u32 sub_14174CD60(void* self); // 0x14174cd60
extern void sub_1406CEE20(uint32_t, const char*, ...); // 0x1406cee20
extern uint32_t sub_140527D28(const char*, const char*, uint32_t); // 0x140527d28
extern int32_t sub_141A4DC50(); // 0x141a4dc50
extern void sub_141A51F30(u8 flag); // 0x141a51f30
extern void sub_1406CE1F0(void*, uint32_t, uint8_t, uint32_t, uint8_t, uint8_t); // 0x1406ce1f0
extern void sub_1418E3FC0(void* dst, i32 val); // 0x1418e3fc0
extern u32 sub_14182F6D0(void* part); // 0x14182f6d0
extern u32 sub_141830290(void* obj); // 0x141830290
extern void* sub_1409BC490(void*, const void*, void*, uint64_t); // 0x1409bc490
extern void sub_141AAA280(void* self, void* vec, f32 scale); // 0x141aaa280
extern void sub_141A91D30(void* self, const void* vec, f32 a, f32 b); // 0x141a91d30
extern void sub_1403E8200(void* fn, uint32_t flag); // 0x1403e8200
extern void sub_1403E8220(void* fn, uint32_t flag); // 0x1403e8220
extern void sub_141854570(void); // 0x141854570
extern void sub_1414C5880(void**, bool); // 0x1414c5880
extern void sub_1417E5EF0(void); // 0x1417e5ef0
extern void sub_1408628E0(void* table, void* fn); // 0x1408628e0
extern i16 sub_1412AE210(void* part); // 0x1412ae210
extern void sub_140A9B750(void* pkt); // 0x140a9b750
extern bool sub_1409ADB70(void); // 0x1409adb70
extern u32 sub_1409AD840(void); // 0x1409ad840
extern f32 sub_1409AF9A0(u32 idx); // 0x1409af9a0
extern u32 sub_1409ADB00(void); // 0x1409adb00
extern u32 sub_1409AD850(void); // 0x1409ad850
extern f32 sub_1409AD810(u32 idx); // 0x1409ad810
extern bool sub_1410D9A70(void); // 0x1410d9a70
extern void sub_1415D6B20(uint32_t, uint32_t); // 0x1415d6b20
extern void sub_141A32E60(u32 val); // 0x141a32e60
extern void sub_141A32DD0(std::int32_t); // 0x141a32dd0
extern void* sub_14178A510(void* table, u32 flag, u32 z1, u32 z2); // 0x14178a510
extern int32_t sub_1416983B0(void* frame); // 0x1416983b0
extern void sub_141768F00(int64_t id); // 0x141768f00
extern void sub_14166F220(void* obj); // 0x14166f220
extern void sub_1416732B0(UiCallbackList*, void*); // 0x1416732b0
extern void* sub_141FCC4D0(void* mem, void* arg); // 0x141fcc4d0
extern void sub_141FEC510(void* ctx); // 0x141fec510
extern void sub_14203B440(void* item); // 0x14203b440
extern void sub_142003280(void* vec, int32_t newCap); // 0x142003280
extern void sub_141F99B40(void* dst, const void* src); // 0x141f99b40
extern void sub_141A57680(void* self, void* nodePtr); // 0x141a57680
extern void sub_141ACC3F0(void* a, void* b, void* c, void* d, f32 e, void* f, u32 g, void* h, u32 i, u32 j); // 0x141acc3f0
extern void* sub_141634F70(int32_t, int32_t); // 0x141634f70
extern i32 sub_1418EB9A0(void* obj); // 0x1418eb9a0
extern void sub_14020B810(char*, uint64_t, const char*, ...); // 0x14020b810
extern void sub_1421D2710(void* buf, uint64_t newSize); // 0x1421d2710
extern void sub_14109C270(u8 ch, const void* a, const void* b, u8 d); // 0x14109c270
extern int32_t sub_14058F500(void* L, int32_t idx); // 0x14058f500
extern void sub_140591520(void*, const char*, ...); // 0x140591520
extern int32_t sub_1405908A0(void* L, int32_t idx); // 0x1405908a0
extern void sub_141A521A0(i32 val); // 0x141a521a0
extern void sub_141961200(void* self); // 0x141961200
extern double sub_1405909C0(void* luaState, int32_t idx); // 0x1405909c0
extern void sub_141962690(void*, uint32_t, uint32_t, uint32_t); // 0x141962690
extern bool sub_141908120(u32 a, u32 b); // 0x141908120
extern void sub_1424C8580(void* pkt, i32 tab); // 0x1424c8580
extern const void* sub_141268770(void); // 0x141268770
extern void sub_1414850C0(void* player, u32 a, u8 b, void* fn, u64 z5); // 0x1414850c0
extern void sub_141824350(void* obj); // 0x141824350

} // extern "C"

// 0x141935c80 (334B) - sub_141935C80
void* sub_141935C80(void* outIter, void* iterPtr, const void* endPtr, const void* matchGuidPtr) {
    auto* it = static_cast<BucketIter*>(iterPtr);
    u8* endNode = *static_cast<u8* const*>(endPtr);
    auto* target = static_cast<const Guid16*>(matchGuidPtr);
    u8* cur = reinterpret_cast<u8*>(it->cur);
    while (cur != endNode) {
        auto* node = reinterpret_cast<BucketNode*>(cur);
        if (node->flagD8 != 0) {
            Guid16 g{};
            if (node->wordD0 != 0 && node->ptrC8 != nullptr) {
                g.lo = reinterpret_cast<u64>(node->ptrC8);
                g.hi = (static_cast<u64>(node->wordD0) + 0x20000ULL) << 42;
            }
            if (((g.hi >> 58) & 0xFDu) != 0) {
                Guid16 zero{};
                sub_1402244A0(&g, &zero);
            }
            if (g.lo == target->lo && g.hi == target->hi) {
                break;
            }
        }
        if (cur != nullptr) {
            cur = reinterpret_cast<BucketNode*>(cur)->next;
            it->cur = reinterpret_cast<u8**>(cur);
        }
        while (cur == nullptr && it->slot + 1 < it->end) {
            it->slot += 1;
            cur = *it->slot;
            it->cur = reinterpret_cast<u8**>(cur);
        }
    }
    *static_cast<BucketIter*>(outIter) = *it;
    return outIter;
}

// 0x141fa3750 (294B) - sub_141FA3750
void sub_141FA3750(void* self) {
    struct FlushObj {
        u8 pad00[0xED0];
        u8 mtxOuter[8];
        u8 mtxInner[8];
        u8 srcMap[0x18];
        TaggedObjVec items;
        u8 padF08[0x10];
        u64 (**tailObj)(void*, ...);
    };
    auto* obj = static_cast<FlushObj*>(self);
    sub_1404E0D10(obj->mtxOuter);
    sub_1404E0D10(obj->mtxInner);
    sub_141FA50B0(obj->srcMap, &obj->items);
    sub_1404E0D40(obj->mtxInner);
    for (u64 i = 0; i < obj->items.count; ++i) {
        u64 raw = obj->items.data[i].tagged;
        auto* target = (raw & 1u) ? reinterpret_cast<UiRefObj*>(raw & ~1ULL)
                                  : reinterpret_cast<UiRefObj*>(&obj->items.data[i]);
        target->vtbl[0x08 / 8](target);
    }
    for (u64 i = 0; i < obj->items.count; ++i) {
        u64 raw = obj->items.data[i].tagged;
        auto* target = (raw & 1u) ? reinterpret_cast<UiRefObj*>(raw & ~1ULL)
                                  : reinterpret_cast<UiRefObj*>(&obj->items.data[i]);
        if (target != nullptr) {
            target->vtbl[0](target, 0u);
            if (raw & 1u) {
                sub_14020B190(target, nullptr, -6, 0u);
            }
            obj->items.data[i].tagged = 1ULL;
        }
    }
    obj->items.count = 0;
    auto* tail = reinterpret_cast<UiRefObj*>(obj->tailObj);
    tail->vtbl[0x08 / 8](tail);
    sub_1404E0D40(obj->mtxOuter);
}

// 0x141fcc340 (140B) - sub_141FCC340
void sub_141FCC340(void* ptr) {
    if (ptr == nullptr) return;
    auto* node = static_cast<SslNode*>(ptr);
    using FreeFn = void (*)(void*, void*);
    auto* ctx = va_ref<CertAllocCtx*>(g_va_14329d1a8);
    void* ud = va_ref<void*>(g_va_14329d1b8);
    if (node->second != nullptr) {
        if (ctx != nullptr) ctx->allocCount -= 1;
        va_ref<FreeFn>(g_va_142bdd658)(node->second, ud);
    }
    if (node->first != nullptr) {
        if (ctx != nullptr) ctx->allocCount -= 1;
        va_ref<FreeFn>(g_va_142bdd658)(node->first, ud);
    }
    if (ctx != nullptr) ctx->allocCount -= 1;
    va_ref<FreeFn>(g_va_142bdd658)(node, ud);
}

// 0x1416dd160 (136B) - sub_1416DD160
void sub_1416DD160(const void* guidPtr) {
    auto* g = static_cast<const Guid16*>(guidPtr);
    auto* arr = va_ptr<Guid16>(g_va_1431ad520);
    for (u32 i = 0; i < 0x28u; ++i) {
        if (arr[i].lo == g->lo && arr[i].hi == g->hi) {
            va_ref<u32>(g_va_1431ad51c) -= 1u;
            if (i != 0x27u) {
                sub_1404FF230(arr + i, arr + i + 1, static_cast<u64>(0x27u - i) * sizeof(Guid16));
            }
            va_ref<Guid16>(g_va_1431ad790) = Guid16{0, 0};
            return;
        }
    }
}

// 0x14190fcc0 (134B) - sub_14190FCC0
void sub_14190FCC0(void* self) {
    struct CvarFlag { u8 pad00[0x5C]; u32 val; };
    auto* cvar = static_cast<CvarFlag*>(sub_1406CCF60(va_ptr<const char>(g_va_1425e5630)));
    char* text = static_cast<char*>(self) + 0x20;
    if (cvar == nullptr || cvar->val != 0) {
        sub_1416149D0(text, 0u, 0u);
    }
    sub_14109A280(text);
    char* dst = va_ptr<char>(g_va_1431f1f40);
    u32 left = 0x400u;
    const char* src = text;
    while (left != 0) {
        char ch = *src++;
        *dst++ = ch;
        if (ch == '\0') break;
        --left;
    }
    if (left == 0) *dst = '\0';
    va_ref<u32>(g_va_1431f1a04) = 0;
    sub_14109A2E0(1u);
}

// 0x141853d60 (134B) - sub_141853D60
void sub_141853D60(void* self) {
    struct MinimapObj {
        u8 pad00[0x304];
        f32 zoom;
        u8 dirty;
    };
    struct PlayerCamRef {
        u8 pad00[0x98];
        Guid16 guid;
    };
    auto* obj = static_cast<MinimapObj*>(self);
    sub_1408EE730();
    auto* cam = static_cast<PlayerCamRef*>(sub_141BA0AD0());
    auto* unit = static_cast<UiRefObj*>(sub_141484770(&cam->guid, 1u, va_ptr<const char>(g_va_14280ea10), 0x3D1u));
    f32 val = 0.0f;
    if (unit != nullptr) {
        using GetZoomFn = f32 (*)(void*);
        val = reinterpret_cast<GetZoomFn>(unit->vtbl[0x1D0 / 8])(unit);
    } else {
        val = sub_14194AC70(sub_14194AC40());
    }
    obj->dirty = (val != obj->zoom) ? 1u : 0u;
    obj->zoom = val;
    va_ref<f32>(g_va_1431d1f20) = val;
}

// 0x141f91290 (133B) - sub_141F91290
void sub_141F91290(void* self, u32 a, u32 b, const void* ptPtr, u32 extra) {
    struct Point { i32 x; i32 y; };
    struct SplitView {
        u8 pad00[0x44];
        i32 splitY;
        i32 offX;
        i32 offY;
        u8 pad50[0x228];
        UiRefObj* top;
        UiRefObj* bottom;
    };
    auto* v = static_cast<SplitView*>(self);
    auto* pt = static_cast<const Point*>(ptPtr);
    Point adj{};
    const Point* outPt = pt;
    UiRefObj* target = nullptr;
    if (pt->y < v->splitY) {
        target = reinterpret_cast<UiRefObj*>(v->top->vtbl[0x110 / 8](v->top));
    } else {
        adj.x = pt->x + v->offX;
        adj.y = pt->y - v->offY;
        target = reinterpret_cast<UiRefObj*>(v->bottom->vtbl[0x110 / 8](v->bottom));
        outPt = &adj;
    }
    target->vtbl[0x20 / 8](target, a, b, outPt, extra);
}

// 0x14187c350 (132B) - sub_14187C350
bool sub_14187C350(u32 targetId) {
    if (targetId == 0) return false;
    auto* mgr = va_ref<UiRefObj*>(g_va_142d09ea0);
    if (mgr == nullptr) return false;
    i32 endVal = -2;
    i32 idx = *sub_1408824F0(mgr, &endVal);
    while (idx != -2) {
        auto* row = reinterpret_cast<const u8*>(mgr->vtbl[0x58 / 8](mgr, &idx));
        if (sub_14187AFB0(row + 0x10) == targetId) {
            return true;
        }
        mgr->vtbl[0x50 / 8](mgr, &idx);
    }
    return false;
}

// 0x141705160 (132B) - sub_141705160
void* sub_141705160(i32 slot) {
    if (static_cast<u32>(slot) > 15u) return nullptr;
    auto* obj = va_ptr<WidgetNode*>(g_va_1431afb40)[slot];
    if (obj == nullptr) return nullptr;
    const char* typeName = nullptr;
    if (slot <= 4) {
        typeName = va_ptr<const char>(g_va_14276ffd4);
    } else if (static_cast<u32>(slot - 5) <= 3u) {
        typeName = va_ptr<const char>(g_va_142777600);
    } else if (static_cast<u32>(slot - 9) <= 6u) {
        typeName = va_ptr<const char>(g_va_14276f990);
    }
    if (typeName != nullptr) {
        using IsTypeFn = bool (*)(void*, const char*);
        if (!reinterpret_cast<IsTypeFn>(obj->vtbl[0x38 / 8])(obj, typeName)) {
            return nullptr;
        }
    }
    if ((obj->flags12 & 8u) == 0 && (obj->flags12 & 0x20u) != 0) {
        return nullptr;
    }
    return obj;
}

// 0x1416e3be0 (130B) - sub_1416E3BE0
void sub_1416E3BE0(void) {
    struct PlayerInfo { u8 pad00[0xB5]; u8 byteB5; };
    struct PlayerSub { u8 pad00[0x738]; u32 id738; };
    struct Player {
        u8 pad00[0x188];
        PlayerInfo* info;
        u8 pad190[0xE810];
        PlayerSub* sub;
    };
    auto* p = static_cast<Player*>(sub_141268AF0());
    sub_1416E2510(va_ptr<void>(g_va_142bb7d10));
    sub_1416E2C20(va_ptr<void>(g_va_1431ae050), p->info->byteB5);
    u32 outInfo = 0;
    auto* rec = static_cast<u8*>(sub_1408638B0(va_ptr<void>(g_va_142cc9790), p->sub->id738, 0u, &outInfo));
    if (rec != nullptr) {
        sub_1409D4FE0(rec + 0x0C);
    }
    sub_1416E2E00(va_ptr<void>(g_va_1431ae098), p->info->byteB5);
}

// 0x14186d9b0 (129B) - sub_14186D9B0
void sub_14186D9B0(void) {
    struct TimeHolder { u8 pad00[0x60]; i64 lastMs; };
    i64 now = static_cast<i64>(reinterpret_cast<intptr_t>(sub_1411CD3D0()));
    auto* h = va_ref<TimeHolder*>(g_va_143171b18);
    if (now > h->lastMs + 0x5265C00LL) {
        struct Cb { void* vtbl; void* fn; } cb{ va_ptr<void>(g_va_14280fa80), va_ptr<void>(g_va_14186e630) };
        sub_141516910(&cb);
        auto* target = reinterpret_cast<UiRefObj*>(&cb);
        target->vtbl[0](target, 0u);
    }
}

// 0x1417573f0 (129B) - sub_1417573F0
i32 sub_1417573F0(u32 key, u8 flag, u32 count) {
    if (count == 0) return 0;
    u32 cap = va_ref<u32>(g_va_142bb94e8);
    if (cap == 0xFFFFFFFFu) return 0;
    u32 idx = key % cap;
    auto* slot = va_ref<HashSlot*>(g_va_142bb94d0) + idx;
    u64 curRaw = (slot->head & 1u) ? 0ULL : slot->head;
    while (curRaw != 0 && (curRaw & 1u) == 0) {
        auto* entry = reinterpret_cast<HashEntry30*>(curRaw);
        if (entry->key == key) {
            return sub_141757480(entry->value, flag, count, 0u);
        }
        curRaw = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(entry) + slot->linkOff + 8);
    }
    return 0;
}

// 0x141a0eec0 (128B) - sub_141A0EEC0
void sub_141A0EEC0(void* self, void* unused, void* const* objPtr, const u32* statePtr) {
    (void)unused;
    struct Holder {
        u8 pad00[0x08];
        u64 tagged;
        u8 pad10[0x20];
        void** outPtr;
    };
    auto* h = static_cast<Holder*>(self);
    u8* obj = static_cast<u8*>(*objPtr);
    u32 state = *statePtr;
    if (obj != nullptr) sub_14071DDC0(obj);
    if (state == 0) {
        *h->outPtr = sub_14085A220(obj + 0x20);
    } else if (state == 2) {
        auto* target = (h->tagged & 1u) ? reinterpret_cast<UiRefObj*>(h->tagged & ~1ULL)
                                        : reinterpret_cast<UiRefObj*>(&h->tagged);
        target->vtbl[0x08 / 8](target);
    }
    if (obj != nullptr) sub_14071DF90(obj);
}

// 0x1418e16a0 (127B) - sub_1418E16A0
void sub_1418E16A0(void* self, u32 val) {
    struct Holder { u8 pad00[0x10]; void* ptr; u8 pad18[0x08]; u8 active; };
    auto* h = static_cast<Holder*>(self);
    if (h->active == 0) return;
    u8 bufA[0x20]{};
    u8 ctx[0x18]{};
    sub_141A46200(ctx, h->ptr, bufA, 0u);
    struct Pair { u64 lo; UiRefObj* ref; } out{};
    sub_141A46FC0(ctx, &out, val);
    if (out.ref != nullptr) {
        if (_InterlockedExchangeAdd(&out.ref->refCount, -1L) == 1L) {
            out.ref->vtbl[0x18 / 8](out.ref);
        }
    }
    sub_14020A400(*reinterpret_cast<void**>(bufA));
}

// 0x141fc6650 (126B) - sub_141FC6650
bool sub_141FC6650(void* self, const void* statePtr, void* outPtr) {
    struct Holder { u8 pad00[0x08]; UiRefObj* obj; };
    struct State { u8 pad00[0x20]; u64 a; u64 b; };
    struct Out { u8 ok; u8 pad01[3]; u32 code; };
    auto* h = static_cast<Holder*>(self);
    auto* st = static_cast<const State*>(statePtr);
    auto* out = static_cast<Out*>(outPtr);
    u64 prevA = st->a;
    u64 prevB = st->b;
    u32 r = static_cast<u32>(h->obj->vtbl[0x28 / 8](h->obj));
    if (r == 2u) {
        out->code = 3u;
        out->ok = 1u;
    } else if (r == 3u) {
        out->code = 4u;
        out->ok = 1u;
    } else if (r == 4u) {
        out->code = 5u;
        out->ok = 1u;
    }
    return prevA != st->a || prevB != st->b;
}

// 0x141a0f090 (126B) - sub_141A0F090
void sub_141A0F090(void* self, void* unused, void* const* objPtr, const u32* statePtr) {
    (void)unused;
    struct Holder {
        u8 pad00[0x10];
        u64 tagged;
        u8 pad18[0x20];
        u8* outByte;
        u32* outWord;
    };
    struct DataObj {
        u8 pad00[0x108];
        u16 val108;
        u8 pad10A[0x55];
        u8 val15F;
    };
    auto* h = static_cast<Holder*>(self);
    auto* obj = static_cast<DataObj*>(*objPtr);
    u32 state = *statePtr;
    if (obj != nullptr) sub_1407E4C60(obj);
    if (state == 0) {
        *h->outByte = obj->val15F;
        *h->outWord = obj->val108;
    } else if (state == 2) {
        auto* target = (h->tagged & 1u) ? reinterpret_cast<UiRefObj*>(h->tagged & ~1ULL)
                                        : reinterpret_cast<UiRefObj*>(&h->tagged);
        target->vtbl[0x08 / 8](target);
    }
    if (obj != nullptr) sub_1407E4E60(obj);
}

// 0x14186cfc0 (126B) - sub_14186CFC0
void* sub_14186CFC0(void* self, u32 flags) {
    struct Holder { u8 pad00[0x10]; u64 tagged; };
    auto* h = static_cast<Holder*>(self);
    auto* target = (h->tagged & 1u) ? reinterpret_cast<UiRefObj*>(h->tagged & ~1ULL)
                                    : reinterpret_cast<UiRefObj*>(&h->tagged);
    if (target != nullptr) {
        target->vtbl[0](target, 0u);
        if (h->tagged & 1u) {
            sub_14020B190(target, nullptr, -6, 0u);
        }
        h->tagged = 1ULL;
    }
    if (flags & 1u) {
        sub_14020A260(self, 0x38u);
    }
    return self;
}

// 0x1416453f0 (125B) - sub_1416453F0
void sub_1416453F0(void* self) {
    struct Node {
        void* vtbl;
        u8 pad08[0x48];
        u8 link50[8];
        u8* next58;
        u64 prev60;
    };
    auto* n = static_cast<Node*>(self);
    n->vtbl = va_ptr<void>(g_va_1427fb870);
    sub_14164E1D0(n);
    sub_140270180(n->link50);
    if (n->next58 != nullptr) {
        u64 prev = n->prev60;
        u8** patch = nullptr;
        if ((prev & 1u) == 0 && prev != 0) {
            u32 off = static_cast<u32>(reinterpret_cast<uintptr_t>(&n->next58)) - *reinterpret_cast<u32*>(n->next58 + 8);
            patch = reinterpret_cast<u8**>(reinterpret_cast<u8*>(prev) + static_cast<i32>(off));
        } else {
            patch = reinterpret_cast<u8**>(prev & ~1ULL);
        }
        *patch = n->next58;
        *reinterpret_cast<u64*>(n->next58 + 8) = prev;
        n->next58 = nullptr;
        n->prev60 = 0;
    }
    sub_141645270(n);
}

// 0x1416cf9d0 (121B) - sub_1416CF9D0
void* sub_1416CF9D0(void* dstPtr, void* srcPtr) {
    struct OptStr {
        SmallStr str;
        u8 hasValue;
    };
    auto* dst = static_cast<OptStr*>(dstPtr);
    auto* src = static_cast<OptStr*>(srcPtr);
    dst->hasValue = 1u;
    if (static_cast<i64>(src->str.cap) >= 0) {
        dst->str.ptr = src->str.ptr;
        dst->str.len = src->str.len;
        dst->str.cap = src->str.cap & 0x7FFFFFFFFFFFFFFFULL;
        src->str.ptr = src->str.inlineBuf;
        src->str.len = 0;
        src->str.cap = 0x800000000000000FULL;
        src->str.inlineBuf[0] = '\0';
        return dst;
    }
    sub_140200210(&dst->str, src->str.ptr, src->str.len);
    return dst;
}

// 0x14181a100 (120B) - sub_14181A100
void sub_14181A100(u64 val) {
    struct PlayerSub { u8 pad00[0x870]; u64 maxVal; };
    struct Player { u8 pad00[0x11EB8]; PlayerSub* sub; };
    auto* p = static_cast<Player*>(sub_141268AF0());
    if (p == nullptr || p->sub->maxVal < val) return;
    if (static_cast<i64>(val) < 0 || val >= 0x7FFFFFFFULL) return;
    struct Packet { u8 head[0x20]; u64* valPtr; u8 tail[0x18]; } pkt{};
    sub_140A84B20(&pkt);
    *pkt.valPtr = val;
    sub_1402BCD10(&pkt);
    va_ref<u64>(g_va_1431c16b8) = val;
    va_ref<u32>(g_va_1431c169c) += 1u;
    if (val != 0) va_ref<u8>(g_va_1431c16a8) = 1u;
}

// 0x141f9cde0 (119B) - sub_141F9CDE0
void sub_141F9CDE0(void* self) {
    struct Job {
        u8 pad00[0x08];
        u8* owner;
        u8 arg10[0x28];
        u8 arg38[0x50];
        u8 arg88[0x28];
        u8 flagB0;
    };
    auto* j = static_cast<Job*>(self);
    UiStrWrap out{};
    void* res = sub_141FBE310(j->owner + 0x680, &out, j->arg10, j->arg38, j->flagB0, j->arg88);
    sub_141FA4460(j->owner, res);
    if ((out.cap & 0x8000000000000000ULL) == 0) {
        sub_14020B190(out.ptr, va_ptr<const char>(g_va_142be49a0), -6, 0u);
    }
}

// 0x1418fd7c0 (118B) - sub_1418FD7C0
void sub_1418FD7C0(void) {
    struct Entry {
        u64 id;
        u8 pad08[0x98];
        u32 flagsA0;
        u8 flagsA4;
        u8 padA5[0x0B];
        u64 extraB0;
    };
    struct Payload { u64 id; u64 extra; u8 ok; };
    auto* e = static_cast<Entry*>(sub_1418FD5B0());
    if (e == nullptr || va_ref<u8>(g_va_1431f0a5b) != 0) return;
    if ((e->flagsA0 & 0x400u) != 0 || (e->flagsA4 & 8u) != 0) return;
    struct Packet { u8 head[0x20]; Payload* body; u8 tail[0x18]; } pkt{};
    sub_140A54A60(&pkt);
    pkt.body->id = e->id;
    pkt.body->extra = e->extraB0;
    pkt.body->ok = 1u;
    sub_1409BC2D0(&pkt);
    va_ref<u8>(g_va_1431f0a5b) = 1u;
}

// 0x141fcb890 (116B) - sub_141FCB890
void sub_141FCB890(void* self) {
    struct Target { u8 pad00[0x14]; u32 cidr; u8 pad18[0x0C]; u32 mask; };
    struct Parser {
        Target* target;
        const char* errMsg;
        const char* input;
        u32 errCode;
        u32 pad1C;
        u32 pos;
        u8 pad24[0x20];
        u32 flags;
        void (*onError)(u32, const void*, void*);
        void* userData;
    };
    struct ErrInfo { const char* msg; const char* input; u32 pos; };
    auto* p = static_cast<Parser*>(self);
    u32 val = sub_141FCBA00(p);
    if (val <= 128u) {
        p->target->cidr = val;
        p->target->mask |= 2u;
        return;
    }
    const char* msg = va_ptr<const char>(g_va_1428c59f8);
    ErrInfo info{ msg, p->input, p->pos };
    p->onError(9u, &info, p->userData);
    p->flags |= 2u;
    p->errMsg = msg;
    p->errCode = 8u;
}

// 0x141918d70 (116B) - sub_141918D70
void sub_141918D70(void) {
    sub_141918030();
    sub_14051D3D0(va_ref<void*>(g_va_1431f4838), va_ref<u32>(g_va_1431f1984), 8u, va_ptr<void>(g_va_1419159c0));
    sub_14109A2E0(0u);
    sub_14190F7A0();
    u32 val = va_ref<u32>(g_va_1431f1a00);
    u32 count = sub_14126ADE0(1u);
    for (u32 i = 0; i < count; ++i) {
        sub_141914FA0(i, val);
        count = sub_14126ADE0(1u);
    }
}

// 0x141fdc5c0 (115B) - sub_141FDC5C0
void* sub_141FDC5C0(void* ctxPtr, u32 id) {
    if (id == 0) {
        id = sub_141FDCB80();
    }
    using AllocFn = void* (*)(u64, void*);
    auto* gctx = va_ref<CertAllocCtx*>(g_va_14329d1a8);
    if (gctx != nullptr) gctx->allocCount += 1;
    void* mem = va_ref<AllocFn>(g_va_142bdd650)(0xC0u, va_ref<void*>(g_va_14329d1b8));
    auto* node = mem != nullptr ? static_cast<DockNode*>(sub_141FCCFD0(mem, id)) : nullptr;
    sub_141FFA760(static_cast<u8*>(ctxPtr) + 0x3268, node->id, node);
    return node;
}

// 0x1418e5550 (113B) - sub_1418E5550
void* sub_1418E5550(void* self, void* matchPtr, void* outFlagPtr, u32 fallbackId) {
    struct FlagArg { u32 id; u8 hasId; };
    auto* owner = static_cast<VecListOwner*>(self);
    auto* flag = static_cast<FlagArg*>(outFlagPtr);
    u8 useId = flag->hasId;
    u32 id = useId ? flag->id : fallbackId;
    VecListEntry* cur = owner->data;
    VecListEntry* end = cur + owner->count;
    while (cur != end) {
        if (cur->ptr10 == matchPtr && (!useId || cur->id24 == id)) {
            break;
        }
        ++cur;
    }
    flag->hasId = 0;
    return cur != end ? cur : nullptr;
}

// 0x141850060 (113B) - sub_141850060
void sub_141850060(void) {
    sub_1403E4B00(va_ptr<void>(g_va_1431d1ef0));
    sub_1403E4B00(va_ptr<void>(g_va_1431d1ef8));
    sub_1403E4B00(va_ptr<void>(g_va_1431d1f00));
    sub_1403E4B00(va_ptr<void>(g_va_1431d1ee0));
    sub_1403E4B00(va_ptr<void>(g_va_1431d1ee8));
    if (va_ref<void*>(g_va_142bbc9b8) != nullptr) {
        sub_1403E58F0(va_ptr<void*>(g_va_142bbc9b8));
    }
    va_ref<void*>(g_va_142bbc9b8) = nullptr;
    sub_1403E78B0(va_ptr<uint8_t>(g_va_142bbc9c0));
}

// 0x141a4d030 (112B) - sub_141A4D030
void sub_141A4D030(void* self, const f32* pos, f32 radius) {
    struct Desc {
        u8 pad00[0x30];
        u32 kind;
        f32 pos[3];
        f32 radius;
        u8 pad44[0x3C];
    } desc{};
    desc.kind = 6u;
    desc.pos[0] = pos[0];
    desc.pos[1] = pos[1];
    desc.pos[2] = pos[2];
    desc.radius = radius;
    sub_141A6A840(self, &desc);
}

// 0x1417d4ca0 (112B) - sub_1417D4CA0
void sub_1417D4CA0(u32 code) {
    if (va_ref<u8>(g_va_1431b950c) != 0) return;
    auto* cached = va_ptr<Guid16>(g_va_1431c09e8);
    if (((cached->hi >> 58) & 0xFFu) == 0) return;
    Guid16 tmp{};
    sub_1416F3610(&tmp, 0u);
    struct Packet { u8 head[0x20]; u32 code; u32 pad; Guid16 guid; u8 tail[0x18]; } pkt{};
    if (((tmp.hi >> 58) & 0xFFu) != 0) {
        sub_140A85170(&pkt);
    } else {
        sub_140A855E0(&pkt);
    }
    pkt.code = code;
    pkt.guid = *cached;
    sub_1402BCD10(&pkt);
    va_ref<u8>(g_va_1431b950c) = 1u;
}

// 0x141754210 (111B) - sub_141754210
void sub_141754210(void* self) {
    i32 a = static_cast<i32>(sub_14174B000(self));
    u32 b = sub_14174D4B0(self);
    u32 c = sub_14174D0E0(self);
    u32 d = sub_14174CD60(self);
    sub_1406CEE20(3u, va_ptr<const char>(g_va_142805110), d, c, b, a);
}

// 0x141f91320 (110B) - sub_141F91320
void sub_141F91320(void* self, const void* ptPtr, u32 val) {
    struct Point { i32 x; i32 y; };
    struct SplitView {
        u8 pad00[0x44];
        i32 splitY;
        i32 offX;
        i32 offY;
        u8 pad50[0x228];
        UiRefObj* top;
        UiRefObj* bottom;
    };
    auto* v = static_cast<SplitView*>(self);
    auto* pt = static_cast<const Point*>(ptPtr);
    Point adj{};
    const Point* outPt = pt;
    UiRefObj* target = nullptr;
    if (pt->y < v->splitY) {
        target = reinterpret_cast<UiRefObj*>(v->top->vtbl[0x110 / 8](v->top));
    } else {
        adj.x = pt->x + v->offX;
        adj.y = pt->y - v->offY;
        target = reinterpret_cast<UiRefObj*>(v->bottom->vtbl[0x110 / 8](v->bottom));
        outPt = &adj;
    }
    target->vtbl[0x18 / 8](target, outPt, val);
}

// 0x141a5da40 (110B) - sub_141A5DA40
bool sub_141A5DA40(void* a, void* b, const char* text, void* flagPtr) {
    (void)a; (void)b;
    u32 base = 10u;
    if (text != nullptr && text[0] == '0' && (((text[1] - 'X') & 0xDF) == 0)) {
        base = 16u;
    }
    u32 val = sub_140527D28(text, nullptr, base);
    i32 cur = sub_141A4DC50();
    i32 isOne = (cur == 1) ? 1 : 0;
    i32 hasPtr = (flagPtr != nullptr) ? 1 : 0;
    if (hasPtr == isOne) {
        sub_141A51F30(val != 0 ? 1u : 0u);
    }
    return true;
}

// 0x1416e95f0 (110B) - sub_1416E95F0
void* sub_1416E95F0(void* self, const void* guidPtr) {
    auto* arr = static_cast<FrameArrA0*>(self);
    auto* target = static_cast<const Guid16*>(guidPtr);
    FrameEntryA0* cur = nullptr;
    u32 count = 0;
    if (arr->inlineCount != -1) {
        cur = reinterpret_cast<FrameEntryA0*>(arr);
        count = static_cast<u32>(arr->inlineCount);
    } else {
        cur = arr->heap;
        count = arr->count;
    }
    FrameEntryA0* end = cur + count;
    while (cur != end) {
        if (cur->guid.lo == target->lo && cur->guid.hi == target->hi) {
            return cur;
        }
        ++cur;
    }
    return nullptr;
}

// 0x141fc5240 (109B) - sub_141FC5240
void sub_141FC5240(void* self) {
    struct CertVec { void** data; u64 count; i64 cap; };
    auto* v = static_cast<CertVec*>(self);
    using FreeCertFn = void (*)(void*);
    for (u64 i = 0; i < v->count; ++i) {
        if (v->data[i] != nullptr) {
            va_ref<FreeCertFn>(g_va_1425d0220)(v->data[i]);
        }
    }
    if (v->cap >= 0) {
        sub_14020B190(v->data, va_ptr<const char>(g_va_142c4eb28), -6, 0u);
        v->data = nullptr;
    }
}

// 0x1418e8950 (109B) - sub_1418E8950
void sub_1418E8950(void* self, void* dst, i32 val) {
    struct Desc { u8 flags; u8 pad01[3]; u8 active; };
    struct Cvar { u8 pad00[0x5C]; i32 val; };
    auto* d = static_cast<Desc*>(self);
    if (d->active == 0) return;
    auto* cvar = va_ref<Cvar*>(g_va_1431f03f8);
    if (cvar == nullptr) return;
    if (val < 0) val = 0;
    else if (val > 100) val = 100;
    if ((d->flags & 8u) != 0 && cvar->val == val) return;
    sub_1406CE1F0(cvar, val, 1u, 0u, 0u, 1u);
    sub_1418E3FC0(dst, val);
}

// 0x1418329b0 (109B) - sub_1418329B0
void* sub_1418329B0(u32 id) {
    u32 out = 0;
    auto* r1 = static_cast<u8*>(sub_1408638B0(va_ptr<void>(g_va_142d07e60), id, 0u, &out));
    if (r1 == nullptr) return nullptr;
    u32 id2 = sub_14182F6D0(r1 + 8);
    void* r2 = sub_1408638B0(va_ptr<void>(g_va_142d0d350), id2, 0u, &out);
    if (r2 == nullptr) return nullptr;
    u32 id3 = sub_141830290(r2);
    return sub_1408638B0(va_ptr<void>(g_va_142cfdf80), id3, 0u, &out);
}

// 0x1416b5990 (109B) - sub_1416B5990
void sub_1416B5990(const void* guidPtr, void* unused, void* objPtr, u32 skipLookup) {
    (void)unused;
    struct Entry {
        u64 (**vtbl)(void*, u32);
        u8 pad08[0x254];
        u32 value25C;
        Guid16 guid260;
    };
    struct LookupRec { u8 pad00[0x40]; u32 val; };
    auto* g = static_cast<const Guid16*>(guidPtr);
    auto* obj = static_cast<Entry*>(objPtr);
    if (obj->guid260.lo != g->lo || obj->guid260.hi != g->hi) return;
    if (skipLookup == 0) {
        auto* rec = static_cast<LookupRec*>(sub_1409BC490(va_ptr<void>(g_va_142b8de90), nullptr, 0u, 0u));
        if (rec != nullptr) {
            obj->value25C = rec->val;
            sub_1402BCD10(obj);
        }
    }
    if (obj != nullptr) {
        obj->vtbl[0](obj, 1u);
    }
}

// 0x141a4fb10 (108B) - sub_141A4FB10
void* sub_141A4FB10(void* self, const void* colorPtr, u32 flags, const f32* vec, f32 scale) {
    struct Node {
        u8 pad00[0x0C];
        u16 version;
        u8 pad0E[0xAA];
        u32 dirty;
        u8 padBC[0xF4];
        Guid16 data1B0;
    };
    auto* n = static_cast<Node*>(self);
    n->version += 1u;
    n->data1B0 = *static_cast<const Guid16*>(colorPtr);
    if (flags & 2u) {
        f32 tmp[3] = { vec[0], vec[1], vec[2] };
        sub_141AAA280(self, tmp, scale);
        sub_141A91D30(n, tmp, scale, 0.0f);
    }
    n->dirty |= 5u;
    return n;
}

// 0x14185d4a0 (108B) - sub_14185D4A0
void sub_14185D4A0(void) {
    sub_1403E8200(va_ptr<void>(g_va_14184fe70), 0u);
    sub_1403E8220(va_ptr<void>(g_va_141850060), 0u);
    sub_141850060();
    sub_141854570();
    u64* slots = va_ptr<u64>(g_va_1431d1f30);
    for (u32 i = 0; i < 12u; ++i) {
        sub_1414C5880(reinterpret_cast<void**>(slots + i), true);
    }
    sub_1414C5880(va_ptr<void*>(g_va_1431d1f28), true);
}

// 0x1417e8850 (108B) - sub_1417E8850
void sub_1417E8850(void) {
    sub_1417E5EF0();
    void* fn = va_ptr<void>(g_va_1417e72b0);
    sub_1408628E0(va_ptr<void>(g_va_142d0ea90), fn);
    sub_1408628E0(va_ptr<void>(g_va_142d0fa10), fn);
    sub_1408628E0(va_ptr<void>(g_va_142d10990), fn);
    sub_1408628E0(va_ptr<void>(g_va_142d11530), fn);
    sub_1408628E0(va_ptr<void>(g_va_142d120d0), fn);
}

// 0x1417cf260 (108B) - sub_1417CF260
void sub_1417CF260(u32 id) {
    struct PlayerSub { u8 pad00[0x1FC4]; i32 val; };
    struct Player { u8 pad00[0x11EB8]; PlayerSub* sub; };
    u32 out = 0;
    auto* rec = static_cast<u8*>(sub_1408638B0(va_ptr<void>(g_va_142d15330), id, 0u, &out));
    i32 val = rec == nullptr ? -1 : static_cast<i32>(sub_1412AE210(rec + 0x28));
    auto* p = static_cast<Player*>(sub_141268AF0());
    if (p == nullptr || p->sub->val == val) return;
    struct Packet { u8 head[0x20]; i32* valPtr; u8 tail[0x18]; } pkt{};
    sub_140A9B750(&pkt);
    *pkt.valPtr = val;
    sub_1402BCD10(&pkt);
}

// 0x1418509c0 (107B) - sub_1418509C0
f32 sub_1418509C0(void* self) {
    struct Bar { u8 pad00[0x404]; f32 width; };
    f32 cur = 0.0f;
    f32 max = 0.0f;
    if (sub_1409ADB70()) {
        cur = sub_1409AF9A0(sub_1409AD840());
        max = sub_1409AF9A0(sub_1409ADB00() - 1u);
    } else {
        cur = sub_1409AD810(sub_1409AD850());
        max = sub_1409AD810(sub_1409ADB00() - 1u);
    }
    return (cur / max) * static_cast<Bar*>(self)->width;
}

// 0x1417a5b90 (107B) - sub_1417A5B90
i32 sub_1417A5B90(void) {
    struct UnitSub { u8 pad00[0x1DC]; u32 flags; };
    struct Unit { u8 pad00[0x188]; UnitSub* sub; };
    if (!sub_1410D9A70()) {
        auto* u = static_cast<Unit*>(sub_141484770(va_ptr<void>(g_va_1431b6ce8), 8u, va_ptr<const char>(g_va_1428073c0), 0x6Eu));
        if (u != nullptr && ((u->sub->flags >> 12) & 1u) != 0) {
            sub_1415D6B20(1u, 1u);
            sub_141A32E60(0x11u);
            sub_141A32DD0(0x11u);
        }
    }
    return 0;
}

// 0x1417824d0 (107B) - sub_1417824D0
void sub_1417824D0(void* self, i32 value) {
    auto* hdr = static_cast<IntListHeader*>(self);
    IntListNode* cur = (hdr->head & 1u) ? nullptr : reinterpret_cast<IntListNode*>(hdr->head);
    while (cur != nullptr && (reinterpret_cast<uintptr_t>(cur) & 1u) == 0) {
        if (cur->value == value) return;
        cur = cur->next;
    }
    auto* node = static_cast<IntListNode*>(sub_14178A510(hdr->table, 2u, 0u, 0u));
    node->value = value;
    hdr->count += 1u;
}

// 0x141698210 (107B) - sub_141698210
void sub_141698210(void) {
    u64 curRaw = va_ref<u64>(g_va_142bb6a40);
    if ((curRaw & 1u) != 0) return;
    i32 linkOff = va_ref<i32>(g_va_142bb6a30);
    while (curRaw != 0 && (curRaw & 1u) == 0) {
        auto* node = reinterpret_cast<u8*>(curRaw);
        u64 nextRaw = *reinterpret_cast<u64*>(node + linkOff + 8);
        if (sub_1416983B0(node) != 0) {
            sub_141768F00(*reinterpret_cast<i32*>(node + 0x30));
        }
        curRaw = nextRaw;
    }
}

// 0x1416758a0 (107B) - sub_1416758A0
void sub_1416758A0(void) {
    va_ref<u64>(g_va_142bb6628) = 0;
    sub_14166F220(va_ptr<void>(g_va_142bb6638));
    auto* obj = va_ptr<UiRefObj>(g_va_142bb6720);
    obj->vtbl[0x18 / 8](obj, 0u);
    va_ref<u8>(g_va_142bb6510) = 1u;
    va_ref<u64>(g_va_142bb6838) = ~0ULL;
    va_ref<u32>(g_va_142bb6840) = 0xFFFFFFFFu;
    void* child = va_ref<void*>(g_va_142bb6808);
    if (child != nullptr) {
        sub_1416732B0(static_cast<UiCallbackList*>(child), va_ptr<void>(g_va_142bb6800));
    }
}

// 0x141fd7060 (106B) - sub_141FD7060
void* sub_141FD7060(void* arg) {
    using AllocFn = void* (*)(u64, void*);
    auto* gctx = va_ref<CertAllocCtx*>(g_va_14329d1a8);
    if (gctx != nullptr) gctx->allocCount += 1;
    void* mem = va_ref<AllocFn>(g_va_142bdd650)(0x4158u, va_ref<void*>(g_va_14329d1b8));
    void* ctx = mem != nullptr ? sub_141FCC4D0(mem, arg) : nullptr;
    if (va_ref<void*>(g_va_14329d1a8) == nullptr) {
        va_ref<void*>(g_va_14329d1a8) = ctx;
    }
    sub_141FEC510(ctx);
    return ctx;
}

// 0x141fcefd0 (106B) - sub_141FCEFD0
void sub_141FCEFD0(void* arrPtr, void* item) {
    auto* arr = static_cast<GrowPtrArr*>(arrPtr);
    sub_14203B440(item);
    if (*static_cast<u32*>(item) == 0) return;
    if (arr->count == arr->cap) {
        i32 grow = arr->cap != 0 ? (static_cast<i32>(arr->cap) + static_cast<i32>(arr->cap) / 2) : 8;
        i32 needed = static_cast<i32>(arr->count) + 1;
        sub_142003280(arr, grow > needed ? grow : needed);
    }
    arr->data[arr->count++] = item;
}

// 0x141f9e7e0 (106B) - sub_141F9E7E0
void* sub_141F9E7E0(const void* self, void* dstPtr) {
    if (dstPtr == nullptr) return nullptr;
    auto* src = static_cast<const CopyPairObj*>(self);
    auto* dst = static_cast<CopyPairObj*>(dstPtr);
    dst->vtbl = va_ptr<void>(g_va_1425e4720);
    dst->owner = src->owner;
    sub_140200210(&dst->text, src->text.ptr, src->text.len);
    sub_141F99B40(dst->tree, src->tree);
    dst->vtbl = va_ptr<void>(g_va_1428c32e0);
    return dst;
}

// 0x141a55620 (106B) - sub_141A55620
void* sub_141A55620(void* self) {
    auto* it = static_cast<WidgetIter*>(self);
    WidgetNode* cur = it->cur;
    it->prev = cur;
    if (cur != nullptr) {
        u32 id = static_cast<u32>(cur->vtbl[0xF0 / 8](cur, it->id));
        WidgetNode* n = cur->next;
        while (n != nullptr && n->matchId != id) {
            n = n->next;
        }
        it->cur = n;
        sub_141A57680(it, &it->cur);
    }
    return it;
}

// 0x141a51240 (106B) - sub_141A51240
void sub_141A51240(void* a, void* b, void* c, void* d, f32 e, void* f, u32 g, void* h, u32 i, u32 j) {
    sub_141ACC3F0(a, va_ref<void*>(g_va_142cb24c0), b, c, e, d, g, f, i, j);
    (void)h;
}

// 0x1419fac10 (106B) - sub_1419FAC10
void sub_1419FAC10(u8* begin, u8* end) {
    for (u8* it = begin; it != end; it += 0xB0) {
        u64 raw = *reinterpret_cast<u64*>(it);
        auto* target = (raw & 1u) ? reinterpret_cast<UiRefObj*>(raw & ~1ULL)
                                  : reinterpret_cast<UiRefObj*>(it);
        if (target != nullptr) {
            target->vtbl[0](target, 0u);
            if (raw & 1u) {
                sub_14020B190(target, nullptr, -6, 0u);
            }
            *reinterpret_cast<u64*>(it) = 1ULL;
        }
    }
}

// 0x141902a80 (106B) - sub_141902A80
void sub_141902A80(void* self) {
    struct ZeroObj {
        u64 v00;
        u8 v08;
        u8 pad09[0x83];
        u64 v8C;
        u64 v94;
        u64 v9C;
        u64 vA4;
        u8 vAC;
        u8 padAD[0x03];
        u64 vB0;
        Guid16 vB8;
        u64 vC8;
        u64 vD0;
        u64 vD8;
        u8 vE0;
    };
    auto* z = static_cast<ZeroObj*>(self);
    z->vE0 = 4u;
    z->v08 = 0;
    z->v00 = 0;
    z->v8C = 0;
    z->vB8 = Guid16{0, 0};
    z->v94 = 0;
    z->v9C = 0;
    z->vA4 = 0;
    z->vAC = 0;
    z->vB0 = 0;
    z->vC8 = 0;
    z->vD0 = 0;
    z->vD8 = 0;
}

// 0x1418ef550 (106B) - sub_1418EF550
f32 sub_1418EF550(const u32* self, void* unused, char* outBuf, u32 cap) {
    (void)unused;
    void* obj = sub_141634F70(self[0], self[0x2C / 4]);
    f32 val = 0.0f;
    if (obj != nullptr) {
        val = static_cast<f32>(sub_1418EB9A0(obj)) * va_ref<f32>(g_va_1425e4a54);
    }
    sub_14020B810(outBuf, cap, va_ptr<const char>(g_va_1425f4f20), static_cast<i32>(val));
    return val;
}

// 0x1418e0420 (106B) - sub_1418E0420
u64* sub_1418E0420(void* self, u64* outOff) {
    struct Arena { u8* base; u64 used; u64 cap; };
    auto* a = static_cast<Arena*>(self);
    u64 off = (a->used + 7u) & ~7ULL;
    u64 next = off + 0x20u;
    if (a->cap < next) {
        sub_1421D2710(a, next);
    } else {
        auto* slot = reinterpret_cast<Guid16*>(a->base + off);
        slot[0] = Guid16{0, 0};
        slot[1] = Guid16{0, 0};
    }
    a->used = next;
    *outOff = off;
    return outOff;
}

// 0x1418e01b0 (106B) - sub_1418E01B0
void sub_1418E01B0(void* self, u8 flag) {
    struct Payload {
        u8 pad00[4];
        u8 ch;
        u8 active;
        u8 pad06[2];
        u64 first;
        u64 second;
        u8 mode;
    };
    struct Arg { u64 val; u8 tag; };
    auto* p = static_cast<Payload*>(self);
    if (p->active == 0) return;
    if (p->mode != 0) {
        Arg a{ p->first, 1u };
        Arg b{ p->second, 1u };
        sub_14109C270(p->ch, &a, &b, flag);
    } else {
        Arg a{};
        Arg b{};
        sub_14109C270(p->ch, &a, &b, flag);
    }
}

// 0x141728980 (106B) - sub_141728980
i32 sub_141728980(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, va_ptr<const char>(g_va_142803248));
        return 0;
    }
    i32 want = sub_1405908A0(L, 1) != 0 ? 1 : 0;
    i32 cur = sub_141A4DC50() == 1 ? 1 : 0;
    if (want != cur) {
        sub_141A521A0(want);
    }
    return 0;
}

// 0x14195d150 (105B) - sub_14195D150
void sub_14195D150(void* self) {
    struct UnitA { u8 pad00[0x164]; u32 flags; };
    struct UnitB { u8 pad00[0x30]; u32 flags; };
    struct Unit { u8 pad00[0x188]; UnitA* a; u8 pad190[0xE810]; UnitB* b; };
    auto* u = static_cast<Unit*>(sub_141484770(static_cast<u8*>(self) + 0x98, 0x10u, va_ptr<const char>(g_va_142820e30), 0x1231u));
    if (u != nullptr && ((u->a->flags >> 20) & 1u) != 0 && ((u->b->flags >> 17) & 1u) != 0) {
        return;
    }
    sub_141961200(self);
}

// 0x141955e50 (105B) - sub_141955E50
i32 sub_141955E50(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, va_ptr<const char>(g_va_142820340));
        return 0;
    }
    i32 idx = static_cast<i32>(sub_1405909C0(L, 1));
    if (static_cast<u32>(idx - 1) <= 4u) {
        struct Cvar { u8 pad00[0x5C]; u32 val; };
        sub_141962690(sub_141BA0AD0(), idx, va_ref<Cvar*>(g_va_1431f9180)->val, 0u);
    }
    return 0;
}

// 0x141900e90 (105B) - sub_141900E90
void* sub_141900E90(i32 a, i32 b, u32 idx) {
    if (!sub_141908120(static_cast<u32>(a), static_cast<u32>(b))) return nullptr;
    struct Bucket { u32 count; u32 pad04; void** items; u8 pad10[0x10]; };
    i64 slot = static_cast<i64>(a + 1) * 0x1F + b;
    auto* bk = va_ptr<Bucket>(g_va_1431f0aa0) + slot;
    if (idx < bk->count) return bk->items[idx];
    return nullptr;
}

// 0x1418447b0 (105B) - sub_1418447B0
i32 sub_1418447B0(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, va_ptr<const char>(g_va_14280d808));
        return 0;
    }
    i32 tab = static_cast<i32>(sub_1405909C0(L, 1)) - 1;
    if (((va_ref<u64>(g_va_1431d1910) >> 58) & 0xFFu) != 0) {
        u8 pkt[0x30]{};
        sub_1424C8580(pkt, tab);
        sub_1402BCD10(pkt);
    }
    return 0;
}

// 0x141825150 (105B) - sub_141825150
void sub_141825150(void) {
    void* p = const_cast<void*>(sub_141268770());
    sub_1414850C0(p, 0xA0u, 5u, va_ptr<void>(g_va_1418259c0), 0);
    void* p2 = const_cast<void*>(sub_141268770());
    sub_1414850C0(p2, 0xC0u, 5u, va_ptr<void>(g_va_141825990), 0);
    va_ref<u64>(g_va_1431c1f70) = 0;
    va_ref<u64>(g_va_142bbbfb8) = 0;
    sub_141824350(va_ptr<void>(g_va_142bbbfc8));
}

} // namespace wow
