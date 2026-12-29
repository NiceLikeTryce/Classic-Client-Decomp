// Classic/Source/Object/ObjectClient/GameObject_C.cpp
// GameObject type-behavior factory initializers (7 identical 204B copies = 1,428B, line 7121).
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct GameObjectVTable {
    void* slot0;
    void (__fastcall *on_init)(void* owner, u64 guid, u64 zero);
};

struct GameObjectOwner {
    GameObjectVTable* vtable;
    u64               guid;
    u8                pad18[0x1A0];
    void*             scene_node;
};

struct GameObjectBase {
    u8               pad00[0x08];
    GameObjectOwner* owner;
    u64              field10;
    u8               pad18[0x458];
    void*            behavior;
};

struct GameObjectBehavior {
    void* vtable;
    void* owner;
    u32   flags;
    float interact_range;
    u32   pad18;
    u32   pad1C;
    u64   slot20;
    u64   slot28;
    u64   slot30;
    u64   slot38;
    u32   kind;
};

extern "C" {
    void  gameobj_base_init(GameObjectBase* self, u8 mode) noexcept;
    void  scene_node_set_flag(void* node, u32 flag) noexcept;
    void* smem_alloc_tagged(u32 size, u32 align, const char* file, u32 hash, u32 line, u32 flags) noexcept;
    extern const char kGameObjectCSrcPath[];
    extern void* g_gameobj_behavior_vtbl_0;
}

static constexpr const char kGameObjectCSrcLiteral[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\GameObject_C.cpp";

static __forceinline u32 fnv1a_path(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    u32 c = static_cast<u8>(*s);
    do {
        ++s;
        h = (c ^ h) * 0x01000193u;
        c = static_cast<u8>(*s);
    } while (c != 0);
    return h;
}

template <u32 Flags, u32 RangeBits>
static __forceinline GameObjectBehavior* gameobj_init_impl(GameObjectBase* self, void* vtbl) noexcept {
    gameobj_base_init(self, 3);
    GameObjectOwner* owner = self->owner;
    owner->vtable->on_init(owner, self->field10, 0);
    scene_node_set_flag(self->owner->scene_node, 2);

    u32 hash = fnv1a_path(kGameObjectCSrcLiteral);
    auto* bh = static_cast<GameObjectBehavior*>(
        smem_alloc_tagged(72, 3, kGameObjectCSrcLiteral, hash, 7121, 0));
    bh->owner = self;
    *reinterpret_cast<u64*>(&bh->interact_range) = static_cast<u64>(RangeBits);
    bh->slot20 = 0;
    bh->slot28 = 0;
    bh->slot30 = 0;
    bh->slot38 = 0;
    bh->kind   = 157;
    bh->vtable = vtbl;
    bh->flags  = Flags;
    self->behavior = bh;
    return bh;
}

// Seed: 0x14134B3A0 (IDA 0x14134A7A0, 204B)
extern "C" __declspec(noinline) GameObjectBehavior* gameobj_init_14134B3A0(GameObjectBase* self) noexcept {
    return gameobj_init_impl<0x103u, 0x40A00000u>(self, &g_gameobj_behavior_vtbl_0);
}

// Variant: flags=0x101 (6 copies: 0x14134B510, 0x14134BC90, 0x14134BD60, 0x14134C730, 0x14134CBF0, 0x14134D0B0)
extern "C" __declspec(noinline) GameObjectBehavior* gameobj_init_14134B510(GameObjectBase* self) noexcept {
    return gameobj_init_impl<0x101u, 0x40B1C71Cu>(self, &g_gameobj_behavior_vtbl_0);
}

} // namespace wow
