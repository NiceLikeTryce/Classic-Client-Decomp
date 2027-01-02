#include "wow/world.h"
#include <cstdint>

extern void WorldLua_PushKey_141437E30(void* L, const void* ctx, const char* key); // 0x141437E30
extern void WorldLua_PushInt_141437CF0(void* L, std::int32_t value); // 0x141437CF0
extern void WorldLua_SetTable_140590600(void* L, std::int32_t tableIdx); // 0x140590600

// 0x1413B91E0 (62B)
void WorldLua_SetField_1413B91E0(void* L, const std::uint8_t* record) {
    struct Rec { std::uint8_t pad00[0x8]; std::int32_t fieldVal; };
    WorldLua_PushKey_141437E30(L, record, "integerData");
    WorldLua_PushInt_141437CF0(L, reinterpret_cast<const Rec*>(record)->fieldVal);
    WorldLua_SetTable_140590600(L, -3);
}

// 0x1413B9260 (62B)
void WorldLua_SetField_1413B9260(void* L, const std::uint8_t* record) {
    struct Rec { std::uint8_t pad00[0x4]; std::int32_t fieldVal; };
    WorldLua_PushKey_141437E30(L, record, "timeStamp");
    WorldLua_PushInt_141437CF0(L, reinterpret_cast<const Rec*>(record)->fieldVal);
    WorldLua_SetTable_140590600(L, -3);
}

// 0x141477840 (62B)
void WorldLua_SetField_141477840(void* L, const std::uint8_t* record) {
    struct Rec { std::uint8_t pad00[0x4]; std::int32_t fieldVal; };
    WorldLua_PushKey_141437E30(L, record, "animKitID");
    WorldLua_PushInt_141437CF0(L, reinterpret_cast<const Rec*>(record)->fieldVal);
    WorldLua_SetTable_140590600(L, -3);
}

// 0x1414778C0 (62B)
void WorldLua_SetField_1414778C0(void* L, const std::uint8_t* record) {
    struct Rec { std::uint8_t pad00[0x8]; std::int32_t fieldVal; };
    WorldLua_PushKey_141437E30(L, record, "animOverride");
    WorldLua_PushInt_141437CF0(L, reinterpret_cast<const Rec*>(record)->fieldVal);
    WorldLua_SetTable_140590600(L, -3);
}

// 0x141477D10 (62B)
void WorldLua_SetField_141477D10(void* L, const std::uint8_t* record) {
    struct Rec { std::uint8_t pad00[0x50]; std::int32_t fieldVal; };
    WorldLua_PushKey_141437E30(L, record, "modelFileID");
    WorldLua_PushInt_141437CF0(L, reinterpret_cast<const Rec*>(record)->fieldVal);
    WorldLua_SetTable_140590600(L, -3);
}

// 0x141477ED0 (62B)
void WorldLua_SetField_141477ED0(void* L, const std::uint8_t* record) {
    struct Rec { std::int32_t fieldVal; };
    WorldLua_PushKey_141437E30(L, record, "parentActor");
    WorldLua_PushInt_141437CF0(L, reinterpret_cast<const Rec*>(record)->fieldVal);
    WorldLua_SetTable_140590600(L, -3);
}

// 0x141477F10 (62B)
void WorldLua_SetField_141477F10(void* L, const std::uint8_t* record) {
    struct Rec { std::uint8_t pad00[0x8]; std::int32_t fieldVal; };
    WorldLua_PushKey_141437E30(L, record, "parentAttachment");
    WorldLua_PushInt_141437CF0(L, reinterpret_cast<const Rec*>(record)->fieldVal);
    WorldLua_SetTable_140590600(L, -3);
}

// 0x141477F50 (62B)
void WorldLua_SetField_141477F50(void* L, const std::uint8_t* record) {
    struct Rec { std::uint8_t pad00[0x40]; std::int32_t fieldVal; };
    WorldLua_PushKey_141437E30(L, record, "pathID");
    WorldLua_PushInt_141437CF0(L, reinterpret_cast<const Rec*>(record)->fieldVal);
    WorldLua_SetTable_140590600(L, -3);
}

// 0x141478060 (62B)
void WorldLua_SetField_141478060(void* L, const std::uint8_t* record) {
    struct Rec { std::int32_t fieldVal; };
    WorldLua_PushKey_141437E30(L, record, "pos");
    WorldLua_PushInt_141437CF0(L, reinterpret_cast<const Rec*>(record)->fieldVal);
    WorldLua_SetTable_140590600(L, -3);
}

// 0x1414780A0 (62B)
void WorldLua_SetField_1414780A0(void* L, const std::uint8_t* record) {
    struct Rec { std::uint8_t pad00[0x8]; std::int32_t fieldVal; };
    WorldLua_PushKey_141437E30(L, record, "posControl");
    WorldLua_PushInt_141437CF0(L, reinterpret_cast<const Rec*>(record)->fieldVal);
    WorldLua_SetTable_140590600(L, -3);
}

// 0x141478160 (62B)
void WorldLua_SetField_141478160(void* L, const std::uint8_t* record) {
    struct Rec { std::uint8_t pad00[0x14]; std::int32_t fieldVal; };
    WorldLua_PushKey_141437E30(L, record, "rollControl");
    WorldLua_PushInt_141437CF0(L, reinterpret_cast<const Rec*>(record)->fieldVal);
    WorldLua_SetTable_140590600(L, -3);
}
