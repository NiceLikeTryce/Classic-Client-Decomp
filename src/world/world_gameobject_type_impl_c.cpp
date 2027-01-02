// Clean Tier 2 world reconstruction: GameObject_C secondary type-impl initializers.

#include "wow/world.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct GoTypeImplCVtbl {
    void* slot00;
    void (*Notify)(void* self, void* guidCtx, u32 zero);
};

struct GoTypeImplCOwner {
    GoTypeImplCVtbl* vtable;
    u8 pad08[0x1B0];
    void* subComponent;
};
static_assert(offsetof(GoTypeImplCOwner, subComponent) == 0x1B8, "subComponent");

struct GoClientObjC {
    u8 pad00[0x08];
    GoTypeImplCOwner* owner;
    void* guidCtx;
    u8 pad18[0x458];
    void* typeImpl;
};
static_assert(offsetof(GoClientObjC, typeImpl) == 0x470, "typeImpl");

struct GoTypeImplC {
    void* vtable;
    GoClientObjC* client;
    u32 flags10;
    float radius14;
    u32 zero18;
    u32 pad1C;
    u64 zero20;
    u64 zero28;
    u64 zero30;
    u64 zero38;
    u32 typeTag40;
    u32 pad44;
    u8 bitFlags48;
    u8 pad49[0x07];
};
static_assert(offsetof(GoTypeImplC, typeTag40) == 0x40, "typeTag40");
static_assert(offsetof(GoTypeImplC, bitFlags48) == 0x48, "bitFlags48");
static_assert(sizeof(GoTypeImplC) == 0x50, "GoTypeImplC");

extern void* g_goTypeImplCVtableA;
extern void* g_goTypeImplCVtableB;
extern const char g_goTypeImplCSourceFile[];

struct GameObjectClient;
extern "C" void GameObjectCleanupPrevImpl(GameObjectClient* _p0, bool _p1); // 0x141292390
static inline void Call_GameObjectCleanupPrevImpl(GoClientObjC* a0, u8 a1) { GameObjectCleanupPrevImpl(reinterpret_cast<GameObjectClient*>(a0), static_cast<bool>(a1)); }
extern "C" void GoClientSetSubModeC(void* subComponent, u32 mode); // 0x14131A710
extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

static inline u32 HashGoTypeImplCFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

static inline GoTypeImplC* AllocGoTypeImplC(
    GoClientObjC* obj,
    const u8* specBytes,
    void* vtable,
    u32 initialFlags) {
    Call_GameObjectCleanupPrevImpl(obj, 3u);
    obj->owner->vtable->Notify(obj->owner, obj->guidCtx, 0u);
    GoClientSetSubModeC(obj->owner->subComponent, 2u);

    const u32 tagHash = HashGoTypeImplCFnv1a(g_goTypeImplCSourceFile);
    auto* impl = static_cast<GoTypeImplC*>(w57a_AllocTagged(
        sizeof(GoTypeImplC), 3u, g_goTypeImplCSourceFile, 0x1BD1u, tagHash, 0u));

    impl->client = obj;
    impl->zero18 = 0;
    impl->zero20 = 0;
    impl->zero28 = 0;
    impl->zero30 = 0;
    impl->zero38 = 0;
    impl->radius14 = 5.0f;
    impl->typeTag40 = 0x9Du;
    impl->vtable = vtable;
    impl->flags10 = initialFlags;
    const u8 bit = specBytes[1] & 1u;
    impl->bitFlags48 = static_cast<u8>((impl->bitFlags48 & 0xF8u) | bit);
    obj->typeImpl = impl;
    return impl;
}

// 0x14134BA40 (255B)
void InitGoTypeImplCVariantA(GoClientObjC* obj, const u8* specBytes) {
    AllocGoTypeImplC(obj, specBytes, &g_goTypeImplCVtableA, 0x102u);
}

// 0x14134CE20 (240B)
void InitGoTypeImplCVariantB(GoClientObjC* obj, const u8* specBytes) {
    Call_GameObjectCleanupPrevImpl(obj, 3u);
    obj->owner->vtable->Notify(obj->owner, obj->guidCtx, 0u);
    GoClientSetSubModeC(obj->owner->subComponent, 2u);

    const u32 tagHash = HashGoTypeImplCFnv1a(g_goTypeImplCSourceFile);
    auto* impl = static_cast<GoTypeImplC*>(w57a_AllocTagged(
        sizeof(GoTypeImplC), 3u, g_goTypeImplCSourceFile, 0x1BD1u, tagHash, 0u));

    impl->vtable = &g_goTypeImplCVtableB;
    impl->client = obj;
    impl->zero18 = 0;
    impl->zero20 = 0;
    impl->zero28 = 0;
    impl->zero30 = 0;
    impl->zero38 = 0;
    impl->radius14 = 5.0f;
    impl->flags10 = 0x101u;
    impl->typeTag40 = 0x9Du;
    impl->bitFlags48 = static_cast<u8>((impl->bitFlags48 & ~1u) | (specBytes[1] & 1u));
    obj->typeImpl = impl;
}