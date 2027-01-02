#include "wow/core.h"
#include <cstdint>

struct CoreLuaComponentSlots_Fam167 {
    std::uint8_t pad00[0x308];
    void* slot308; // +0x308
    void* slot310; // +0x310
    void* slot318; // +0x318
    void* slot320; // +0x320
    std::uint8_t pad328[0x38];
    void* slot360; // +0x360
};

extern void* CoreComponent_ResolveTypeA_142456680(void* entity, std::uint8_t allowCreate); // 0x142456680
extern void* CoreComponent_ResolveTypeF_1424573D0(void* entity, std::uint8_t allowCreate); // 0x1424573D0
extern void* CoreComponent_ResolveTypeH_14247D740(void* entity, std::uint8_t allowCreate); // 0x14247D740
extern void* CoreComponent_Resolve_14247E120(void* entity, std::uint8_t allowCreate); // 0x14247E120
extern void* CoreComponent_Resolve_14247ED00(void* entity, std::uint8_t allowCreate); // 0x14247ED00
extern void CoreLua_PushObject_140963360(void* L, void* obj); // 0x140963360

// 0x142455C90 (36B)
void CoreLua_GetComponentField_142455C90(void* L) {
    const auto* comp = static_cast<const CoreLuaComponentSlots_Fam167*>(CoreComponent_ResolveTypeA_142456680(L, 0));
    CoreLua_PushObject_140963360(L, comp->slot320);
}

// 0x142455FE0 (36B)
void CoreLua_GetComponentField_142455FE0(void* L) {
    const auto* comp = static_cast<const CoreLuaComponentSlots_Fam167*>(CoreComponent_ResolveTypeA_142456680(L, 0));
    CoreLua_PushObject_140963360(L, comp->slot360);
}

// 0x142456D30 (36B)
void CoreLua_GetComponentField_142456D30(void* L) {
    const auto* comp = static_cast<const CoreLuaComponentSlots_Fam167*>(CoreComponent_ResolveTypeF_1424573D0(L, 0));
    CoreLua_PushObject_140963360(L, comp->slot308);
}

// 0x142456E10 (36B)
void CoreLua_GetComponentField_142456E10(void* L) {
    const auto* comp = static_cast<const CoreLuaComponentSlots_Fam167*>(CoreComponent_ResolveTypeF_1424573D0(L, 0));
    CoreLua_PushObject_140963360(L, comp->slot310);
}

// 0x142457000 (36B)
void CoreLua_GetComponentField_142457000(void* L) {
    const auto* comp = static_cast<const CoreLuaComponentSlots_Fam167*>(CoreComponent_ResolveTypeF_1424573D0(L, 0));
    CoreLua_PushObject_140963360(L, comp->slot320);
}

// 0x14247D3D0 (36B)
void CoreLua_GetComponentField_14247D3D0(void* L) {
    const auto* comp = static_cast<const CoreLuaComponentSlots_Fam167*>(CoreComponent_ResolveTypeH_14247D740(L, 0));
    CoreLua_PushObject_140963360(L, comp->slot308);
}

// 0x14247D830 (36B)
void CoreLua_GetComponentField_14247D830(void* L) {
    const auto* comp = static_cast<const CoreLuaComponentSlots_Fam167*>(CoreComponent_Resolve_14247E120(L, 0));
    CoreLua_PushObject_140963360(L, comp->slot318);
}

// 0x14247E590 (36B)
void CoreLua_GetComponentField_14247E590(void* L) {
    const auto* comp = static_cast<const CoreLuaComponentSlots_Fam167*>(CoreComponent_Resolve_14247ED00(L, 0));
    CoreLua_PushObject_140963360(L, comp->slot310);
}
