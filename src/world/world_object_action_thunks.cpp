#include "wow/world.h"

#include <cstdint>

extern "C" {
void* sub_141484770(const void* guid, std::uint64_t mask, const char* file, std::uint64_t line); // 0x141484770
void sub_1411A44E0(void* state, std::uint32_t a, std::uint32_t b, std::uint8_t flag);          // 0x1411A44E0
void sub_1413605E0(void* goObj, std::uint32_t a, std::uint32_t b, std::uint32_t c);            // 0x1413605E0
void sub_1412F8590(void* unit, const void* pos, std::uint8_t flag, const void* extra);         // 0x1412F8590
void sub_141190730(void* state, float value);                                                  // 0x141190730
void sub_1413603D0(void* goObj, const void* data, std::uint32_t flag);                         // 0x1413603D0
void sub_1411A5FD0(void* state, std::uint32_t value);                                          // 0x1411A5FD0
void sub_1412D65D0(void* ctx, void* unit);                                                     // 0x1412D65D0
void sub_1413FBBF0(void* subObj, std::uint32_t value);                                         // 0x1413FBBF0
void sub_1412DD530(void* unit, const void* pkt);                                               // 0x1412DD530
void sub_141849250(void* owner, std::uint32_t flag);                                           // 0x141849250
void sub_1412E2150(void* unit, std::uint32_t flag);                                            // 0x1412E2150
void sub_1413FC310(void* subObj);                                                              // 0x1413FC310
void sub_1412F4A70(void* unit);                                                                // 0x1412F4A70

extern const char kSrcObjUnit[];      // 0x1427C46D0
extern const char kSrcObjGo[];        // 0x1427CA740
extern const char kSrcObjPlayer[];    // 0x1427C3170
extern const char kSrcObjCreature[];  // 0x1427E8870
}

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct UnitMsg {
    u8 pad0[0x18];
    u32 argId;
    u32 pad1;
    u8 guid[0x10];
    u32 param0;
    u32 param1;
    u32 param2;
    u32 pad2;
    u8 extra[0x10];
};

struct UnitOffsetMsg {
    u8 pad0[0x28];
    u8 guid[0x10];
};

struct GuidVal {
    u64 lo;
    u64 hi;
};

struct UnitActionState {
    u8 pad0[0x15E0];
    u8 stateBlock[1];
};

struct UnitScaleDesc {
    u8 pad0[0x1C0];
    float scale;
};

struct UnitWithDesc {
    u8 pad0[0x188];
    UnitScaleDesc* desc;
};

struct SubOwner8 {
    u8 pad0[0x08];
    void* sub;
};

struct SubOwner10 {
    u8 pad0[0x10];
    void* sub;
};

struct GoHandlerVtable {
    u8 pad0[0x188];
    u32 (*getValue)(void*, u32);
};

struct GoHandler {
    const GoHandlerVtable* vtable;
};

struct GoWithHandler {
    u8 pad0[0x470];
    GoHandler* handler;
    u8 pad1[0x60];
    u32 offsetValue;
};

struct PlayerVirtVtable {
    u8 pad0[0x328];
    bool (*check)(void*);
};

struct PlayerVirtObj {
    const PlayerVirtVtable* vtable;
    u8 pad0[0x144];
    u32 flags;
};

struct InnerVirtVtable {
    u8 pad0[0x40];
    u64 (*query)(void*);
};

struct InnerVirtObj {
    const InnerVirtVtable* vtable;
};

struct OuterInnerObj {
    u8 pad0[0x08];
    InnerVirtObj* inner;
};

} // namespace

// 0x1412BE890 (74B)
extern "C" void Unit_ActionFalseF(const UnitMsg* msg) {
    auto* obj = static_cast<UnitActionState*>(sub_141484770(msg->guid, 8ULL, kSrcObjUnit, 0x25C1ULL));
    if (obj != nullptr) {
        sub_1411A44E0(obj->stateBlock, msg->argId, msg->param0, 0);
    }
}

// 0x141356D20 (71B)
extern "C" void GoObject_DispatchTriple(const UnitMsg* msg) {
    void* obj = sub_141484770(msg->guid, 0x40ULL, kSrcObjGo, 0x1B49ULL);
    if (obj != nullptr) {
        sub_1413605E0(obj, msg->param1, msg->param0, msg->param2);
    }
}

// 0x1412BE4C0 (71B)
extern "C" void Unit_DispatchExtra(const UnitMsg* msg) {
    void* obj = sub_141484770(msg->guid, 8ULL, kSrcObjUnit, 0x9E1ULL);
    if (obj != nullptr) {
        sub_1412F8590(obj, msg->extra, 1, &msg->param0);
    }
}

// 0x1412BE420 (69B)
extern "C" void Unit_SetFloatParam(const UnitMsg* msg) {
    auto* obj = static_cast<UnitActionState*>(sub_141484770(msg->guid, 8ULL, kSrcObjUnit, 0x84BULL));
    if (obj != nullptr) {
        const float value = *reinterpret_cast<const float*>(&msg->param0);
        sub_141190730(obj->stateBlock, value);
    }
}

// 0x141356CD0 (68B)
extern "C" void GoObject_DispatchData(const UnitMsg* msg) {
    void* obj = sub_141484770(msg->guid, 0x40ULL, kSrcObjGo, 0x1B43ULL);
    if (obj != nullptr) {
        sub_1413603D0(obj, &msg->param0, msg->extra[0]);
    }
}

// 0x1412860B0 (68B)
extern "C" u32 GoObject_QueryHandlerValue(const void* guid, u32 input) {
    auto* obj = static_cast<GoWithHandler*>(sub_141484770(guid, 0x40ULL, kSrcObjPlayer, 0x173ULL));
    if (obj != nullptr) {
        return obj->handler->vtable->getValue(obj->handler, input);
    }
    return input;
}

// 0x1412D8C40 (67B)
extern "C" i32 Unit_IsGuidMissing(void* unused, const GuidVal* guid) {
    (void)unused;
    if ((guid->hi >> 58) == 0) {
        return 0;
    }
    return (sub_141484770(guid, 1ULL, kSrcObjUnit, 0x635EULL) == nullptr) ? 1 : 0;
}

// 0x1412BFC90 (67B)
extern "C" void Unit_SetActionParam(const UnitMsg* msg) {
    auto* obj = static_cast<UnitActionState*>(sub_141484770(msg->guid, 8ULL, kSrcObjUnit, 0x2612ULL));
    if (obj != nullptr) {
        sub_1411A5FD0(obj->stateBlock, msg->param0);
    }
}

// 0x141286740 (67B)
extern "C" bool Player_CheckVirtual(const void* guid) {
    auto* obj = static_cast<PlayerVirtObj*>(sub_141484770(guid, 1ULL, kSrcObjPlayer, 0x7DULL));
    if (obj != nullptr && (obj->flags & 0x10000u) == 0) {
        return obj->vtable->check(obj);
    }
    return false;
}

// 0x1412D6B30 (65B)
extern "C" void Unit_NotifyContextA(void* ctx, const void* guid) {
    void* obj = sub_141484770(guid, 8ULL, kSrcObjUnit, 0x5B24ULL);
    if (obj != nullptr) {
        sub_1412D65D0(ctx, obj);
    }
}

// 0x1412D6580 (65B)
extern "C" void Unit_NotifyContextB(void* ctx, const void* guid) {
    void* obj = sub_141484770(guid, 8ULL, kSrcObjUnit, 0x5B34ULL);
    if (obj != nullptr) {
        sub_1412D65D0(ctx, obj);
    }
}

// 0x1412CB570 (65B)
extern "C" float Unit_GetDescScale(const void* guid) {
    auto* obj = static_cast<UnitWithDesc*>(sub_141484770(guid, 8ULL, kSrcObjUnit, 0x1AD6ULL));
    if (obj != nullptr) {
        return obj->desc->scale;
    }
    return 0.0f;
}

// 0x1415D7BB0 (64B)
extern "C" void Creature_ForwardParam(const UnitMsg* msg) {
    auto* obj = static_cast<SubOwner8*>(sub_141484770(msg->guid, 8ULL, kSrcObjCreature, 0x3942ULL));
    if (obj != nullptr) {
        sub_1413FBBF0(obj->sub, msg->param0);
    }
}

// 0x1412BE010 (63B)
extern "C" void Unit_ForwardOffsetMsg(const UnitOffsetMsg* msg) {
    void* obj = sub_141484770(msg->guid, 8ULL, kSrcObjUnit, 0xA02ULL);
    if (obj != nullptr) {
        sub_1412DD530(obj, msg);
    }
}

// 0x141286190 (59B)
extern "C" u64 Player_QueryInnerVirtual(const void* guid) {
    auto* obj = static_cast<OuterInnerObj*>(sub_141484770(guid, 1ULL, kSrcObjPlayer, 0x185ULL));
    if (obj != nullptr && obj->inner != nullptr) {
        return obj->inner->vtable->query(obj->inner);
    }
    return 0;
}

// 0x141286100 (58B)
extern "C" u32 GoObject_AddOffsetValue(const void* guid, u32 base) {
    auto* obj = static_cast<GoWithHandler*>(sub_141484770(guid, 0x40ULL, kSrcObjPlayer, 0x16BULL));
    if (obj != nullptr) {
        return obj->offsetValue + base;
    }
    return base;
}

// 0x141356F70 (56B)
extern "C" void GoObject_NotifySubClear(const UnitMsg* msg) {
    auto* obj = static_cast<SubOwner10*>(sub_141484770(msg->guid, 0x40ULL, kSrcObjGo, 0x148ULL));
    if (obj != nullptr) {
        sub_141849250(obj->sub, 0);
    }
}

// 0x1412BE3E0 (55B)
extern "C" void Unit_NotifyClear(const UnitMsg* msg) {
    void* obj = sub_141484770(msg->guid, 8ULL, kSrcObjUnit, 0x83CULL);
    if (obj != nullptr) {
        sub_1412E2150(obj, 0);
    }
}

// 0x1415D7C90 (54B)
extern "C" void Creature_NotifySub(const UnitMsg* msg) {
    auto* obj = static_cast<SubOwner8*>(sub_141484770(msg->guid, 8ULL, kSrcObjCreature, 0x394CULL));
    if (obj != nullptr) {
        sub_1413FC310(obj->sub);
    }
}

// 0x1412B93C0 (52B)
extern "C" void Unit_NotifyByGuid(void* unused, const void* guid) {
    (void)unused;
    void* obj = sub_141484770(guid, 8ULL, kSrcObjUnit, 0x54A5ULL);
    if (obj != nullptr) {
        sub_1412F4A70(obj);
    }
}

// 0x1412C5890 (48B)
extern "C" void* Unit_GetActionState(const void* guid) {
    auto* obj = static_cast<UnitActionState*>(sub_141484770(guid, 8ULL, kSrcObjUnit, 0x5BA0ULL));
    return (obj != nullptr) ? obj->stateBlock : nullptr;
}

// 0x141285960 (38B)
extern "C" bool Player_Exists(const void* guid) {
    return sub_141484770(guid, 1ULL, kSrcObjPlayer, 0x180ULL) != nullptr;
}
