#include "wow/bnet.h"
#include <cstdint>
#include <new>

using BnetProtoDelFn = void (*)(void* self, std::int32_t flags);
struct BnetProtoChildSlot { BnetProtoDelFn* vtbl; };

extern void DataProto_ClearUnknownFields_14220F780(void* fields); // 0x14220F780
extern void DataProto_DestroyMessage_14220E020(void* msg); // 0x14220E020
extern void* g_bnetProtoDtorVt_1427DEF98; // 0x1427DEF98
extern void* g_bnetProtoDtorVt_142884248; // 0x142884248
extern void* g_bnetProtoDtorVt_142885FA8; // 0x142885FA8
extern void* g_bnetProtoDtorVt_142886890; // 0x142886890
extern void* g_bnetProtoDtorVt_142889008; // 0x142889008
extern void* g_bnetProtoDtorVt_142889918; // 0x142889918
extern void* g_bnetProtoDtorVt_14288AA68; // 0x14288AA68
extern void* g_bnetProtoDtorVt_14288AE90; // 0x14288AE90
extern void* g_bnetProtoDtorVt_14288D2A8; // 0x14288D2A8
extern void* g_bnetProtoDtorVt_14288EAE0; // 0x14288EAE0
extern void* g_bnetProtoDtorVt_14288ED40; // 0x14288ED40
extern void* g_bnetProtoDtorVt_14288F4F8; // 0x14288F4F8
extern void* g_bnetProtoDtorVt_14288F590; // 0x14288F590
extern void* g_bnetProtoDtorVt_14288F9B8; // 0x14288F9B8
extern void* g_bnetProtoDtorVt_142890208; // 0x142890208
extern void* g_bnetProtoDtorVt_1428909C0; // 0x1428909C0
extern void* g_bnetProtoDtorVt_142890DE8; // 0x142890DE8
extern void* g_bnetProtoDtorVt_142891210; // 0x142891210
extern void* g_bnetProtoDtorVt_1428913D8; // 0x1428913D8
extern void* g_bnetProtoDtorVt_142895140; // 0x142895140
extern void* g_bnetProtoDtorVt_142898840; // 0x142898840
extern void* g_bnetProtoDtorVt_14289C240; // 0x14289C240
extern void* g_bnetProtoDtorVt_14289C2D8; // 0x14289C2D8
extern void* g_bnetProtoDtorVt_14289C370; // 0x14289C370
extern void* g_bnetProtoDtorVt_14289C668; // 0x14289C668
extern void* g_bnetProtoDtorVt_14289E1D8; // 0x14289E1D8
extern void* g_bnetProtoDtorVt_14289E270; // 0x14289E270
extern void* g_bnetProtoDtorVt_14289E308; // 0x14289E308
extern void* g_bnetProtoDtorVt_14289E3A0; // 0x14289E3A0
extern void* g_bnetProtoDtorVt_14289E438; // 0x14289E438
extern void* g_bnetProtoDtorVt_14289E4D0; // 0x14289E4D0
extern void* g_bnetProtoDtorVt_14289E568; // 0x14289E568
extern void* g_bnetProtoDtorVt_1428A60F8; // 0x1428A60F8
extern void* g_bnetProtoDtorVt_1428A7FA8; // 0x1428A7FA8
extern void* g_bnetProtoDtorVt_1428AC298; // 0x1428AC298
extern void* g_bnetProtoDtorVt_1428ACE78; // 0x1428ACE78
extern void* g_bnetProtoDtorVt_1428ACFA8; // 0x1428ACFA8
extern void* g_bnetProtoDtorVt_1428B8968; // 0x1428B8968
extern void* g_bnetProtoDefaultInst_143299BA0; // 0x143299BA0
extern void* g_bnetProtoDefaultInst_143299DC8; // 0x143299DC8
extern void* g_bnetProtoDefaultInst_14329A260; // 0x14329A260
extern void* g_bnetProtoDefaultInst_14329A418; // 0x14329A418
extern void* g_bnetProtoDefaultInst_14329A668; // 0x14329A668
extern void* g_bnetProtoDefaultInst_14329A7D8; // 0x14329A7D8
extern void* g_bnetProtoDefaultInst_14329A7F8; // 0x14329A7F8
extern void* g_bnetProtoDefaultInst_14329A860; // 0x14329A860
extern void* g_bnetProtoDefaultInst_14329A868; // 0x14329A868
extern void* g_bnetProtoDefaultInst_14329A8A0; // 0x14329A8A0
extern void* g_bnetProtoDefaultInst_14329A910; // 0x14329A910
extern void* g_bnetProtoDefaultInst_14329A978; // 0x14329A978
extern void* g_bnetProtoDefaultInst_14329A9B0; // 0x14329A9B0
extern void* g_bnetProtoDefaultInst_14329A9E8; // 0x14329A9E8
extern void* g_bnetProtoDefaultInst_14329B8F8; // 0x14329B8F8
extern void* g_bnetProtoDefaultInst_14329B900; // 0x14329B900
extern void* g_bnetProtoDefaultInst_14329B928; // 0x14329B928
extern void* g_bnetProtoDefaultInst_14329B940; // 0x14329B940
extern void* g_bnetProtoDefaultInst_14329BAF8; // 0x14329BAF8
extern void* g_bnetProtoDefaultInst_14329BB00; // 0x14329BB00
extern void* g_bnetProtoDefaultInst_14329BB08; // 0x14329BB08
extern void* g_bnetProtoDefaultInst_14329BB10; // 0x14329BB10
extern void* g_bnetProtoDefaultInst_14329BB18; // 0x14329BB18
extern void* g_bnetProtoDefaultInst_14329BB20; // 0x14329BB20
extern void* g_bnetProtoDefaultInst_14329BB28; // 0x14329BB28
extern void* g_bnetProtoDefaultInst_14329C318; // 0x14329C318
extern void* g_bnetProtoDefaultInst_14329C538; // 0x14329C538
extern void* g_bnetProtoDefaultInst_14329CB30; // 0x14329CB30
extern void* g_bnetProtoDefaultInst_14329CB40; // 0x14329CB40

// 0x141583830 (74B)
void* BnetProto_DeletingDtor_141583830(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[8]; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_1427DEF98;
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x28u);
    return msg;
}

// 0x141DA40F0 (74B)
void* BnetProto_DeletingDtor_141DA40F0(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[8]; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_142886890;
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x20u);
    return msg;
}

// 0x141DC41F0 (74B)
void* BnetProto_DeletingDtor_141DC41F0(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[8]; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_142889008;
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x28u);
    return msg;
}

// 0x141DD8C10 (74B)
void* BnetProto_DeletingDtor_141DD8C10(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[8]; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_14288AA68;
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x20u);
    return msg;
}

// 0x141E065D0 (74B)
void* BnetProto_DeletingDtor_141E065D0(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[8]; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_1428913D8;
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x20u);
    return msg;
}

// 0x141E3EE50 (74B)
void* BnetProto_DeletingDtor_141E3EE50(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[8]; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_142895140;
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x20u);
    return msg;
}

// 0x141E658B0 (74B)
void* BnetProto_DeletingDtor_141E658B0(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[8]; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_142898840;
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x28u);
    return msg;
}

// 0x141F14380 (74B)
void* BnetProto_DeletingDtor_141F14380(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[8]; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_1428AC298;
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x20u);
    return msg;
}

// 0x141F4EBD0 (74B)
void* BnetProto_DeletingDtor_141F4EBD0(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[8]; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_1428B8968;
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x28u);
    return msg;
}

// 0x141D8FE00 (69B)
void w96g_cr_id_dtor_141d8fe00(std::uint8_t* self) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_142884248;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_143299BA0 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
}

// 0x141D8FE50 (103B)
void* BnetProto_DestroyChild_141D8FE50(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_142884248;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_143299BA0 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x28u);
    return msg;
}

// 0x141DA4140 (179B)
void* BnetProto_DestroyChild_141DA4140(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x18]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_142885FA8;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_143299DC8 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x50u);
    return msg;
}

// 0x141DC78B0 (69B)
void BnetProto_DestroyChild_141DC78B0(std::uint8_t* self) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x20]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_142889918;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329A260 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
}

// 0x141DD8AB0 (69B)
void BnetProto_DestroyChild_141DD8AB0(std::uint8_t* self) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x18]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_14288AE90;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329A418 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
}

// 0x141DF0FB0 (69B)
void BnetProto_DestroyChild_141DF0FB0(std::uint8_t* self) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_14288D2A8;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329A668 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
}

// 0x141E063D0 (103B)
void* BnetProto_DestroyChild_141E063D0(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_142890208;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329A910 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x20u);
    return msg;
}

// 0x141E06810 (103B)
void* BnetProto_DestroyChild_141E06810(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_14288F4F8;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329A860 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x30u);
    return msg;
}

// 0x141E06880 (103B)
void* BnetProto_DestroyChild_141E06880(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_14288F590;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329A868 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x20u);
    return msg;
}

// 0x141E06D20 (122B)
void* BnetProto_DestroyChild_141E06D20(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_142891210;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329A9E8 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x38u);
    return msg;
}

// 0x141E071E0 (103B)
void* BnetProto_DestroyChild_141E071E0(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_14288F9B8;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329A8A0 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x20u);
    return msg;
}

// 0x141E07690 (122B)
void* BnetProto_DestroyChild_141E07690(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_14288ED40;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329A7F8 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x30u);
    return msg;
}

// 0x141E07A20 (103B)
void* BnetProto_DestroyChild_141E07A20(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_142890DE8;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329A9B0 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x30u);
    return msg;
}

// 0x141E07A90 (103B)
void* BnetProto_DestroyChild_141E07A90(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_1428909C0;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329A978 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x38u);
    return msg;
}

// 0x141E07DB0 (122B)
void* BnetProto_DestroyChild_141E07DB0(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_14288EAE0;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329A7D8 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x30u);
    return msg;
}

// 0x141E8A9C0 (69B)
void BnetProto_DestroyChild_141E8A9C0(std::uint8_t* self) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_14289C668;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329B928 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
}

// 0x141E8AA10 (88B)
void BnetProto_DestroyChild_141E8AA10(std::uint8_t* self) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_14289C2D8;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329B8F8 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
}

// 0x141E8ACE0 (69B)
void BnetProto_DestroyChild_141E8ACE0(std::uint8_t* self) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_14289C240;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329B940 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
}

// 0x141E8AE80 (103B)
void* BnetProto_DestroyChild_141E8AE80(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_14289C370;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329B900 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x20u);
    return msg;
}

// 0x141E9E100 (88B)
void BnetProto_DestroyChild_141E9E100(std::uint8_t* self) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_14289E568;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329BB28 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
}

// 0x141E9E160 (69B)
void BnetProto_DestroyChild_141E9E160(std::uint8_t* self) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_14289E3A0;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329BB10 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
}

// 0x141E9E1B0 (126B)
void BnetProto_DestroyChild_141E9E1B0(std::uint8_t* self) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_14289E270;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329BB00 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
}

// 0x141E9E230 (126B)
void BnetProto_DestroyChild_141E9E230(std::uint8_t* self) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_14289E308;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329BB08 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
}

// 0x141E9E2B0 (69B)
void BnetProto_DestroyChild_141E9E2B0(std::uint8_t* self) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_14289E438;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329BB18 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
}

// 0x141E9E300 (69B)
void BnetProto_DestroyChild_141E9E300(std::uint8_t* self) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_14289E4D0;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329BB20 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
}

// 0x141E9E760 (278B)
void* BnetProto_DestroyChild_141E9E760(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_14289E1D8;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329BAF8 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x68u);
    return msg;
}

// 0x141EE8230 (88B)
void BnetProto_DestroyChild_141EE8230(std::uint8_t* self) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_1428A60F8;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329C318 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
}

// 0x141EF5DD0 (69B)
void BnetProto_DestroyChild_141EF5DD0(std::uint8_t* self) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_1428A7FA8;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329C538 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
}

// 0x141F20BB0 (145B)
void BnetProto_DestroyChild_141F20BB0(std::uint8_t* self) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_1428ACFA8;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329CB40 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
}

// 0x141F210C0 (122B)
void* BnetProto_DestroyChild_141F210C0(std::uint8_t* self, std::uint32_t flags) {
    struct Msg { void* vtbl; std::uint8_t unknownFields[0x10]; BnetProtoChildSlot* child; };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_bnetProtoDtorVt_1428ACE78;
    if (static_cast<void*>(msg) != g_bnetProtoDefaultInst_14329CB30 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x30u);
    return msg;
}
