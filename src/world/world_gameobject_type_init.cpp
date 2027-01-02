// Clean Tier 2 world reconstruction: GameObject_C type-handler allocators.

#include "wow/world.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct GameObjectHandlerVtbl {
    void* slot00;
    void (*NotifyInit)(void* self, void* guidCtx, u32 zero);
};

struct GameObjectHandlerOwner {
    GameObjectHandlerVtbl* vtable;
};

struct GameObjectClient {
    u8 pad00[0x08];
    GameObjectHandlerOwner* handlerOwner;
    void* guidCtx;
    u8 pad18[0x458];
    void* typeImpl;
};
static_assert(offsetof(GameObjectClient, handlerOwner) == 0x08, "handlerOwner");
static_assert(offsetof(GameObjectClient, guidCtx) == 0x10, "guidCtx");
static_assert(offsetof(GameObjectClient, typeImpl) == 0x470, "typeImpl");

struct GameObjectTypeImplA {
    void* vtable;
    GameObjectClient* owner;
    u32 flags10;
    float radius14;
    u64 pad18;
    u32 pad20;
    u32 pad24;
    u8 zeroBlock[0x60];
    i32 slotIndex88;
    u32 zero8C;
    u32 zero90;
    u32 zero94;
    u64 zero98;
    u64 zeroA0;
    u64 zeroA8;
    u16 stateFlagsB0;
    u16 padB2;
    u32 zeroB4;
    u64 zeroB8;
    u64 zeroC0;
    u64 zeroC8;
};
static_assert(offsetof(GameObjectTypeImplA, slotIndex88) == 0x88, "slotIndex88");
static_assert(offsetof(GameObjectTypeImplA, stateFlagsB0) == 0xB0, "stateFlagsB0");
static_assert(sizeof(GameObjectTypeImplA) == 0xD0, "GameObjectTypeImplA");

struct GameObjectTypeImplB {
    void* vtable;
    u8 baseData[0x58];
    u64 zero60;
    i32 slotIndex68;
    u32 pad6C;
    u32 zero70;
    u32 pad74;
    u64 zero78;
    u32 zero80;
    u32 pad84;
    u32 zero88;
    u32 pad8C;
    u32 zero90;
    u32 pad94;
    u64 zero98;
    u32 zeroA0;
    u32 padA4;
    u32 zeroA8;
    u32 padAC;
    u64 zeroB0;
    u64 zeroB8;
    u32 zeroC0;
    u32 zeroC4;
    u32 zeroC8;
    u32 padCC;
};
static_assert(offsetof(GameObjectTypeImplB, slotIndex68) == 0x68, "slotIndex68");
static_assert(sizeof(GameObjectTypeImplB) == 0xD0, "GameObjectTypeImplB");

extern void* g_gameObjectTypeImplAVtable;
extern void* g_gameObjectTypeImplBVtable;
extern const char g_gameObjectSourceFile[];

extern "C" void GameObjectCleanupPrevImpl(GameObjectClient* obj, bool flag); // 0x141292390
extern "C" void GameObjectConstructImplB(
    GameObjectTypeImplB* impl,
    GameObjectClient* obj,
    void* extraCtx); // 0x14134DD40

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

static inline u32 HashGameObjectSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x14134B920 (280B)
void InitGameObjectTypeImplA(GameObjectClient* obj) {
    GameObjectCleanupPrevImpl(obj, true);
    obj->handlerOwner->vtable->NotifyInit(obj->handlerOwner, obj->guidCtx, 0u);

    const u32 tagHash = HashGameObjectSourceFnv1a(g_gameObjectSourceFile);
    auto* impl = static_cast<GameObjectTypeImplA*>(w57a_AllocTagged(
        sizeof(GameObjectTypeImplA), 3u, g_gameObjectSourceFile, 0x1BD1u, tagHash, 0u));

    impl->owner = obj;
    impl->zeroB8 = 0;
    impl->zeroC0 = 0;
    impl->zeroC8 = 0;
    impl->radius14 = 5.0f;
    impl->flags10 = 0x101u;
    impl->pad18 = 0;
    impl->pad20 = 0;
    impl->vtable = &g_gameObjectTypeImplAVtable;
    for (std::size_t i = 0; i < sizeof(impl->zeroBlock); ++i) {
        impl->zeroBlock[i] = 0;
    }
    impl->stateFlagsB0 = 1u;
    impl->slotIndex88 = -1;
    impl->zero8C = 0;
    impl->zero90 = 0;
    impl->zero94 = 0;
    impl->zero98 = 0;
    impl->zeroA0 = 0;
    impl->zeroA8 = 0;
    impl->zeroB4 = 0;
    obj->typeImpl = impl;
}

// 0x14134C300 (274B)
void InitGameObjectTypeImplB(GameObjectClient* obj, void* extraCtx) {
    GameObjectCleanupPrevImpl(obj, true);
    obj->handlerOwner->vtable->NotifyInit(obj->handlerOwner, obj->guidCtx, 0u);

    const u32 tagHash = HashGameObjectSourceFnv1a(g_gameObjectSourceFile);
    auto* impl = static_cast<GameObjectTypeImplB*>(w57a_AllocTagged(
        sizeof(GameObjectTypeImplB), 3u, g_gameObjectSourceFile, 0x1BD1u, tagHash, 0u));

    GameObjectConstructImplB(impl, obj, extraCtx);
    impl->vtable = &g_gameObjectTypeImplBVtable;
    impl->zero60 = 0;
    impl->zero70 = 0;
    impl->zero78 = 0;
    impl->zero80 = 0;
    impl->zero88 = 0;
    impl->zero90 = 0;
    impl->zero98 = 0;
    impl->zeroA0 = 0;
    impl->zeroA8 = 0;
    impl->zeroB0 = 0;
    impl->zeroB8 = 0;
    impl->zeroC0 = 0;
    impl->zeroC4 = 0;
    impl->zeroC8 = 0;
    impl->slotIndex68 = -1;
    obj->typeImpl = impl;
}
