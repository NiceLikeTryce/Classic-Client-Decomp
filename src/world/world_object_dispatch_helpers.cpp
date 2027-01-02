#include "wow/world.h"

#include <cstdint>

extern "C" {
void* sub_141484770(const void* guid, std::uint64_t mask, const char* file, std::uint64_t line); // 0x141484770
void sub_1413C3C10(void* ctx);                                                                 // 0x1413C3C10
void sub_141315F40(void* container, std::uint32_t itemId, std::int32_t flag, std::uint32_t p); // 0x141315F40
void sub_141A26850(void* owner, void* obj, void* target);                                      // 0x141A26850
void sub_1411A7160(void* state, std::uint32_t a, std::uint32_t b, float c);                    // 0x1411A7160
void sub_1411A65B0(void* state, std::uint32_t a, std::uint32_t b, float c);                    // 0x1411A65B0
void sub_1411A5770(void* state, std::uint32_t a, std::uint32_t b, float c);                    // 0x1411A5770
void sub_1411A7260(void* state, std::uint32_t a, std::uint32_t b, std::uint8_t flag);          // 0x1411A7260
void sub_1411A4680(void* state, std::uint32_t a, std::uint32_t b, std::uint8_t flag);          // 0x1411A4680
void sub_1411A42B0(void* state, std::uint32_t a, std::uint32_t b, std::uint8_t flag);          // 0x1411A42B0
void sub_1411A4210(void* state, std::uint32_t a, std::uint32_t b, std::uint8_t flag);          // 0x1411A4210
void sub_1411A4190(void* state, std::uint32_t a, std::uint32_t b, std::uint8_t flag);          // 0x1411A4190
void sub_1411A4260(void* state, std::uint32_t a, std::uint32_t b, std::uint8_t flag);          // 0x1411A4260
void sub_1411A4460(void* state, std::uint32_t a, std::uint32_t b, std::uint8_t flag);          // 0x1411A4460
void sub_1411A4440(void* state, std::uint32_t a, std::uint32_t b, std::uint8_t flag);          // 0x1411A4440
void sub_1411A44E0(void* state, std::uint32_t a, std::uint32_t b, std::uint8_t flag);          // 0x1411A44E0

extern const char kSrcObjUnit[];      // 0x1427C46D0
extern const char kSrcObjGo[];        // 0x1427CA740
extern const char kSrcObjItem[];      // 0x1427D0A20
extern const char kSrcObjPlayer[];    // 0x1427C3170
extern const char kSrcObjDyn[];       // 0x142824DA0
extern const char kSrcObjActive[];    // 0x1428073C0
extern const std::uint8_t gActivePlayerGuid[0x10]; // 0x1431B6CE8
}

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i8 = std::int8_t;
using i32 = std::int32_t;

struct SmallArray {
    u32 count;
    u32 pad0;
    u32* heapData;
    u8 inlineData[0x14];
    i32 inlineCount;
};

struct ObjPacket {
    u8 pad0[0x18];
    u32 argId;
    u32 pad1;
    u8 guid[0x10];
    u32 param0;
    float paramF;
    u32 pad2;
    u8 flagByte;
};

struct SlotPacket {
    u8 pad0[0x20];
    u8 guid[0x10];
    u8 slotIndex;
    u8 subIndex;
};

struct ShortIdPacket {
    u8 pad0[0x20];
    u8 guid[0x10];
    u16 itemId;
};

struct StatePacket {
    u8 pad0[0x20];
    u8 guid[0x10];
    u32 stateValue;
    u8 stateFlag;
};

struct GuidRef {
    u64 lo;
    u64 hi;
};

struct OwnerLookupMsg {
    u8 pad0[0x08];
    void* owner;
    u8 guid[0x10];
};

struct ItemOwnerDesc {
    u8 pad0[0x14];
    u32 flags;
};

struct ItemExtDesc {
    u8 pad0[0xC0];
    i32* countPtr;
};

struct UnitFlagsDesc {
    u8 pad0[0x1DC];
    u32 flags;
};

struct ItemObj {
    u8 pad0[0x10];
    ItemOwnerDesc* desc;
    u8 pad1[0x170];
    ItemExtDesc* ext;
};

struct GoDesc {
    u8 pad0[0x41];
    i8 kind;
};

struct GoHandlerVtable {
    u8 pad0[0x08];
    void (*onPacket)(void*, const void*);
    u8 pad1[0x88];
    void (*onAction)(void*, u32, u32, void*, u32);
    u8 pad2[0x10];
    void (*onDisable)(void*, i32);
    u8 pad3[0x08];
    void (*onState)(void*, u32, u32);
};

struct GoHandler {
    const GoHandlerVtable* vtable;
};

struct GoObject {
    u8 pad0[0x180];
    GoDesc* desc;
    u8 pad1[0x2E8];
    GoHandler* handler;
    u8 pad2[0x68];
    u8 flags;
    u8 pad3[3];
    u32 state;
};

struct UnitSlotContainer {
    u8 pad0[0x1B8];
    void* inner;
};

struct UnitStateObj {
    u8 pad0[0x08];
    UnitSlotContainer* container;
    u8 pad1[0x15D0];
    u8 stateBlock[1];
};

struct UnitActionTarget {
    u8 pad0[0x15E0];
    u8 actionState[1];
};

struct UnitDescObj {
    u8 pad0[0x188];
    UnitFlagsDesc* desc;
};

struct PlayerCtxObj {
    u8 pad0[0xE810];
    void* subCtx;
};

struct OwnerWithTarget {
    u8 pad0[0x300];
    void* target;
};

inline void DispatchUnitActionFlag(const ObjPacket* pkt, u64 line, void (*fn)(void*, u32, u32, u8), u8 flag) {
    auto* obj = static_cast<UnitActionTarget*>(sub_141484770(pkt->guid, 8ULL, kSrcObjUnit, line));
    if (obj != nullptr) {
        fn(obj->actionState, pkt->argId, pkt->param0, flag);
    }
}

inline void DispatchUnitActionFloat(const ObjPacket* pkt, u64 line, void (*fn)(void*, u32, u32, float)) {
    auto* obj = static_cast<UnitActionTarget*>(sub_141484770(pkt->guid, 8ULL, kSrcObjUnit, line));
    if (obj != nullptr) {
        fn(obj->actionState, pkt->argId, pkt->param0, pkt->paramF);
    }
}

} // namespace

// 0x1412B64D0 (114B)
extern "C" void Unit_ClearSlotValue(const SlotPacket* pkt) {
    auto* base = static_cast<u8*>(sub_141484770(pkt->guid, 8ULL, kSrcObjUnit, 0xA18ULL));
    if (base == nullptr) {
        return;
    }
    const u32 slot = pkt->slotIndex;
    const u32 sub = pkt->subIndex;
    const u32 maxSlots = *reinterpret_cast<const u32*>(base + 0x1B78);
    if (slot >= maxSlots) {
        return;
    }
    auto* arr = reinterpret_cast<SmallArray*>(base + (static_cast<u64>(slot) + 0x28ULL) * 0xB0ULL);
    const u32 len = (arr->inlineCount == -1) ? arr->count : static_cast<u32>(arr->inlineCount);
    if (sub >= len) {
        return;
    }
    u32* data = (arr->inlineCount == -1) ? arr->heapData : reinterpret_cast<u32*>(arr);
    data[sub] = 0;
}

// 0x141358010 (102B)
extern "C" void GoObject_DispatchAction(u32 p0, u32 p1, u32 p2, u32 p3, u32 p4, void* p5, u32 p6, const void* guid) {
    (void)p0; (void)p1; (void)p2;
    auto* obj = static_cast<GoObject*>(sub_141484770(guid, 0x40ULL, kSrcObjGo, 0x1198ULL));
    if (obj != nullptr) {
        obj->handler->vtable->onAction(obj->handler, p3, p4, obj->desc, p6);
        (void)p5;
    }
}

// 0x141356B50 (101B)
extern "C" void GoObject_DispatchKindPacket(const ObjPacket* pkt) {
    auto* obj = static_cast<GoObject*>(sub_141484770(pkt->guid, 0x40ULL, kSrcObjGo, 0x192ULL));
    if (obj == nullptr || obj->handler == nullptr) {
        return;
    }
    const i32 kind = obj->desc->kind;
    if ((kind == 0x34 || kind == 0x35) && pkt->flagByte != 0) {
        obj->handler->vtable->onPacket(obj->handler, pkt);
    }
}

// 0x141356C70 (88B)
extern "C" void GoObject_SetDisabledFlag(const SlotPacket* pkt) {
    auto* obj = static_cast<GoObject*>(sub_141484770(pkt->guid, 0x40ULL, kSrcObjGo, 0x18CULL));
    if (obj == nullptr || (obj->flags & 4u) != 0) {
        return;
    }
    obj->flags |= 4u;
    obj->handler->vtable->onDisable(obj->handler, -1);
}

// 0x14139E230 (86B)
extern "C" bool Item_CheckNotExpired(void* unused, const u8* guidHolder) {
    (void)unused;
    auto* item = static_cast<ItemObj*>(sub_141484770(guidHolder + 0x10, 8ULL, kSrcObjItem, 0x1CDULL));
    if (item == nullptr) {
        return true;
    }
    const u32 flags = item->desc->flags;
    if ((flags & 1u) != 0 && (flags & 2u) == 0) {
        return false;
    }
    return reinterpret_cast<std::intptr_t>(item->ext->countPtr) > 0;
}

// 0x141356AF0 (83B)
extern "C" void GoObject_UpdateState(const StatePacket* pkt) {
    auto* obj = static_cast<GoObject*>(sub_141484770(pkt->guid, 0x40ULL, kSrcObjGo, 0x183ULL));
    if (obj != nullptr) {
        obj->state = pkt->stateValue;
        obj->handler->vtable->onState(obj->handler, pkt->stateValue, pkt->stateFlag);
    }
}

// 0x1412866E0 (82B)
extern "C" void Player_NotifySubContext(void* unused, const GuidRef* guid) {
    (void)unused;
    const u64 typeId = guid->hi >> 58;
    if (typeId != 9ULL && typeId != 2ULL) {
        return;
    }
    auto* obj = static_cast<PlayerCtxObj*>(sub_141484770(guid, 8ULL, kSrcObjPlayer, 0xF4ULL));
    if (obj != nullptr && obj->subCtx != nullptr) {
        sub_1413C3C10(obj->subCtx);
    }
}

// 0x1412C1C20 (79B)
extern "C" void Unit_TriggerSlotItem(const ShortIdPacket* pkt) {
    auto* obj = static_cast<UnitStateObj*>(sub_141484770(pkt->guid, 8ULL, kSrcObjUnit, 0x9B1ULL));
    if (obj != nullptr) {
        sub_141315F40(obj->container->inner, pkt->itemId, -1, 0);
    }
}

// 0x1419EE720 (76B)
extern "C" void DynamicObj_NotifyOwner(const OwnerLookupMsg* msg) {
    auto* owner = static_cast<OwnerWithTarget*>(msg->owner);
    void* obj = sub_141484770(msg->guid, 2ULL, kSrcObjDyn, 0x3A77ULL);
    if (obj != nullptr && owner->target != nullptr) {
        sub_141A26850(owner, obj, owner->target);
    }
}

// 0x1417A78F0 (76B)
extern "C" i32 ActivePlayer_HasFlag1000() {
    auto* obj = static_cast<UnitDescObj*>(sub_141484770(gActivePlayerGuid, 8ULL, kSrcObjActive, 0x6EULL));
    if (obj != nullptr && ((obj->desc->flags >> 12) & 1u) != 0) {
        return 1;
    }
    return 0;
}

// 0x1412BFBF0 (76B)
extern "C" void Unit_ActionFloatA(const ObjPacket* pkt) {
    DispatchUnitActionFloat(pkt, 0x23B3ULL, sub_1411A7160);
}

// 0x1412BFAB0 (76B)
extern "C" void Unit_ActionFloatB(const ObjPacket* pkt) {
    DispatchUnitActionFloat(pkt, 0x237AULL, sub_1411A65B0);
}

// 0x1412BFA10 (76B)
extern "C" void Unit_ActionFloatC(const ObjPacket* pkt) {
    DispatchUnitActionFloat(pkt, 0x2354ULL, sub_1411A5770);
}

// 0x1412BFC40 (74B)
extern "C" void Unit_ActionTrueA(const ObjPacket* pkt) {
    DispatchUnitActionFlag(pkt, 0x2410ULL, sub_1411A7260, 1);
}

// 0x1412BF970 (74B)
extern "C" void Unit_ActionFalseA(const ObjPacket* pkt) {
    DispatchUnitActionFlag(pkt, 0x2446ULL, sub_1411A4680, 0);
}

// 0x1412BED00 (74B)
extern "C" void Unit_ActionTrueB(const ObjPacket* pkt) {
    DispatchUnitActionFlag(pkt, 0x250DULL, sub_1411A42B0, 1);
}

// 0x1412BECB0 (74B)
extern "C" void Unit_ActionTrueC(const ObjPacket* pkt) {
    DispatchUnitActionFlag(pkt, 0x24C4ULL, sub_1411A4210, 1);
}

// 0x1412BEC60 (74B)
extern "C" void Unit_ActionTrueD(const ObjPacket* pkt) {
    DispatchUnitActionFlag(pkt, 0x24E9ULL, sub_1411A4190, 1);
}

// 0x1412BEAC0 (74B)
extern "C" void Unit_ActionTrueE(const ObjPacket* pkt) {
    DispatchUnitActionFlag(pkt, 0x2555ULL, sub_1411A4260, 1);
}

// 0x1412BEA70 (74B)
extern "C" void Unit_ActionFalseB(const ObjPacket* pkt) {
    DispatchUnitActionFlag(pkt, 0x25AFULL, sub_1411A4460, 0);
}

// 0x1412BEA20 (74B)
extern "C" void Unit_ActionFalseC(const ObjPacket* pkt) {
    DispatchUnitActionFlag(pkt, 0x258BULL, sub_1411A4440, 0);
}

// 0x1412BE9D0 (74B)
extern "C" void Unit_ActionTrueF(const ObjPacket* pkt) {
    DispatchUnitActionFlag(pkt, 0x25D3ULL, sub_1411A44E0, 1);
}

// 0x1412BE980 (74B)
extern "C" void Unit_ActionFalseD(const ObjPacket* pkt) {
    DispatchUnitActionFlag(pkt, 0x2567ULL, sub_1411A4260, 0);
}

// 0x1412BE930 (74B)
extern "C" void Unit_ActionTrueG(const ObjPacket* pkt) {
    DispatchUnitActionFlag(pkt, 0x259DULL, sub_1411A4460, 1);
}

// 0x1412BE8E0 (74B)
extern "C" void Unit_ActionTrueH(const ObjPacket* pkt) {
    DispatchUnitActionFlag(pkt, 0x2579ULL, sub_1411A4440, 1);
}
