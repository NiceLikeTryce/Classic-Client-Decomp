// Classic/Source/Object/ObjectClient/GameObject_C.cpp
// Rebuilt 1-to-1 from 0x14134B090 (200B), 0x14134B230 (195B), 0x14134B5E0 (201B),
// 0x14134BEE0 (210B), 0x14134C4F0 (201B), 0x14134CA50 (201B)

#include "wow/world.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct GameObjectClient;

struct GoTypeBaseObj {
    u8 pad00[0x1B8];
    void* modelHandle;           // +0x1B8
};

struct GoClientHeader {
    u8 pad00[0x08];
    GoTypeBaseObj* baseObj;      // +0x08
    void* ownerCtx;              // +0x10
    u8 pad18[0x458];
    void* typeImpl;              // +0x470
};

struct GoTypeChairImpl {
    const void* const* vtbl;     // +0x00
    GoClientHeader* owner;       // +0x08
    u64 flags10;                 // +0x10
    u32 state18;                 // +0x18
    u32 pad1C;
    u8 body20[0x20];             // +0x20
    u32 tag40;                   // +0x40
    u32 pad44;
};

struct GoTypeChestImpl {
    const void* const* vtbl;     // +0x00
    GoClientHeader* owner;       // +0x08
    u32 flags10;                 // +0x10
    u32 radiusBits;              // +0x14
    u32 state18;                 // +0x18
    u32 pad1C;
    u8 body20[0x20];             // +0x20
    u32 tag40;                   // +0x40
    u32 pad44;
    u8 readyFlag;                // +0x48
    u8 pad49[7];
};

struct GoTypeTrapImpl {
    const void* const* vtbl;     // +0x00
    GoClientHeader* owner;       // +0x08
    u32 flags10;                 // +0x10
    u32 radiusBits;              // +0x14
    u8 body18[0x48];             // +0x18
};

struct GoTypeSlot5Impl {
    const void* const* vtbl;     // +0x00
    GoClientHeader* owner;       // +0x08
    u32 flags10;                 // +0x10
    u32 radiusBits;              // +0x14
    u8 slots[5 * 0x0C];          // +0x18
};

extern const char g_go_alloc_file[];        // 0x1427CB340
extern const void* g_go_vtbl_chair[];       // 0x1427CB560
extern const void* g_go_vtbl_spell_a[];     // 0x1427CC940
extern const void* g_go_vtbl_spell_b[];     // 0x1427CC778
extern const void* g_go_vtbl_chest[];       // 0x1427CD238
extern const void* g_go_vtbl_trap[];        // 0x1427CEF80

extern "C" void GameObjectCleanupPrevImpl(GameObjectClient* go, bool flag); // 0x141292390
extern "C" void GoClientSetSubModeC(void* model, u32 mode); // 0x14131A710
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0

static inline u32 world_fnv1a_e(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

static inline void go_reset_base(GoClientHeader* go, u8 cleanupMode, bool setModelMode) {
    GameObjectCleanupPrevImpl(reinterpret_cast<GameObjectClient*>(go), cleanupMode != 0);
    GoTypeBaseObj* obj = go->baseObj;
    using InitFn = void (*)(void*, void*, i32);
    auto* vtbl = *reinterpret_cast<InitFn* const*>(obj);
    vtbl[1](obj, go->ownerCtx, 0);
    if (setModelMode) {
        GoClientSetSubModeC(obj->modelHandle, 2u);
    }
}

static inline void go_init_trap_helper(GoClientHeader* go) {
    go_reset_base(go, 1, false);
    auto* h = static_cast<GoTypeTrapImpl*>(w57a_AllocTagged(
        sizeof(GoTypeTrapImpl), 3u, g_go_alloc_file, world_fnv1a_e(g_go_alloc_file), 0x1BD1, 0u));
    *h = {};
    h->vtbl = g_go_vtbl_trap;
    h->owner = go;
    h->flags10 = 0x101u;
    h->radiusBits = 0x40A00000u;
    go->typeImpl = h;
}

static inline void go_init_slot5_helper(GoClientHeader* go, const void* const* vtblPtr) {
    go_reset_base(go, 1, false);
    auto* h = static_cast<GoTypeSlot5Impl*>(w57a_AllocTagged(
        sizeof(GoTypeSlot5Impl), 3u, g_go_alloc_file, world_fnv1a_e(g_go_alloc_file), 0x1BD1, 0u));
    *h = {};
    h->vtbl = vtblPtr;
    h->owner = go;
    h->flags10 = 0x101u;
    h->radiusBits = 0x40400000u;
    go->typeImpl = h;
}

// 0x14134B090 (200B) — Initialize GameObject_C chair/interactive type helper
void GameObjectC_InitTypeChair(GoClientHeader* go) {
    go_reset_base(go, 3, true);
    auto* h = static_cast<GoTypeChairImpl*>(w57a_AllocTagged(
        sizeof(GoTypeChairImpl), 3u, g_go_alloc_file, world_fnv1a_e(g_go_alloc_file), 0x1BD1, 0u));
    *h = {};
    h->vtbl = g_go_vtbl_chair;
    h->owner = go;
    h->flags10 = 0x101u;
    h->tag40 = 0x9Du;
    go->typeImpl = h;
}

// 0x14134B230 (195B) — Initialize GameObject_C 5-slot helper variant A
void GameObjectC_InitTypeSlotA(GoClientHeader* go) {
    go_init_slot5_helper(go, g_go_vtbl_spell_a);
}

// 0x14134B5E0 (201B) — Initialize GameObject_C 5-slot helper variant B
void GameObjectC_InitTypeSlotB(GoClientHeader* go) {
    go_init_slot5_helper(go, g_go_vtbl_spell_b);
}

// 0x14134BEE0 (210B) — Initialize GameObject_C chest/container type helper
void GameObjectC_InitTypeChest(GoClientHeader* go) {
    go_reset_base(go, 3, true);
    auto* h = static_cast<GoTypeChestImpl*>(w57a_AllocTagged(
        sizeof(GoTypeChestImpl), 3u, g_go_alloc_file, world_fnv1a_e(g_go_alloc_file), 0x1BD1, 0u));
    *h = {};
    h->vtbl = g_go_vtbl_chest;
    h->owner = go;
    h->flags10 = 0x101u;
    h->radiusBits = 0x40A00000u;
    h->tag40 = 0x9Du;
    go->typeImpl = h;
}

// 0x14134C4F0 (201B) — Initialize GameObject_C trap helper variant A
void GameObjectC_InitTypeTrapA(GoClientHeader* go) {
    go_init_trap_helper(go);
}

// 0x14134CA50 (201B) — Initialize GameObject_C trap helper variant B
void GameObjectC_InitTypeTrapB(GoClientHeader* go) {
    go_init_trap_helper(go);
}

} // namespace wow
