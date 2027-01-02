#include "wow/unit.h"

namespace {

struct GameObjSub {
    const void* vtable;
    void* owner;
    uint32_t flags;
    float value;
    uint32_t extra;
    uint32_t pad1C;
    uint64_t slot20;
    uint64_t slot28;
    uint64_t slot30;
    uint64_t slot38;
    uint32_t kind;
};

struct GameObjSubWide {
    const void* vtable;
    void* owner;
    uint32_t flags;
    float value;
    uint32_t extra;
    uint32_t pad1C;
    uint64_t slot20;
    uint64_t slot28;
    uint64_t slot30;
    uint64_t slot38;
    uint64_t slot40;
    uint64_t slot48;
    uint64_t slot50;
    uint64_t slot58;
};

struct ModelRefHost {
    void (**vtable)();
    uint8_t pad08[0x1B0];
    void* attachMgr;
};

struct GameObjHost {
    uint8_t pad00[0x08];
    ModelRefHost* modelHost;
    uint64_t objGuid;
    uint8_t pad18[0x458];
    void* subBehavior;
};

static inline uint32_t HashFnv1a(const char* text) {
    uint32_t h = 0x811C9DC5u;
    while (*text != '\0') {
        h = (h ^ static_cast<uint8_t>(*text++)) * 0x01000193u;
    }
    return h;
}

} // namespace

// 0x1427CC9C0
extern const void* g_goBehaviorVtblA_1427CC9C0;
// 0x1427CB248
extern const void* g_goBehaviorVtblB_1427CB248;
// 0x1427CCF18
extern const void* g_goBehaviorVtblC_1427CCF18;
// 0x1427CE380
extern const void* g_goBehaviorVtblD_1427CE380;

// 0x141291790
extern "C" void sub_141291790(GameObjHost* host, uint8_t mode);
// 0x141319B10
extern "C" void sub_141319B10(void* mgr, uint32_t kind);
// 0x14020B0A0
extern "C" void* sub_14020B0A0(size_t size, uint32_t alignment, const char* tag,
                               uint32_t line, uint32_t flags, uint32_t hash);

static inline void InitGameObjBehavior(GameObjHost* host, const void* vtable, float defaultVal) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\GameObject_C.cpp";
    using InitHostFn = void (*)(ModelRefHost*, uint64_t, uint32_t);

    sub_141291790(host, 3u);
    ModelRefHost* mh = host->modelHost;
    reinterpret_cast<InitHostFn>(mh->vtable[0x08 / sizeof(void*)])(mh, host->objGuid, 0);
    sub_141319B10(mh->attachMgr, 2u);

    auto* sub = static_cast<GameObjSub*>(
        sub_14020B0A0(0x48u, 3u, kFile, 0x1BD1u, 0, HashFnv1a(kFile)));
    sub->owner = host;
    sub->flags = 0x101u;
    sub->value = defaultVal;
    sub->extra = 0;
    sub->slot20 = 0;
    sub->slot28 = 0;
    sub->slot30 = 0;
    sub->slot38 = 0;
    sub->kind = 0x9Du;
    sub->vtable = vtable;
    host->subBehavior = sub;
}

// 0x14134b090 (206B) - unit_init_go_behavior_a
extern "C" void sub_14134B090(GameObjHost* host) {
    InitGameObjBehavior(host, g_goBehaviorVtblA_1427CC9C0, 100.0f);
}

// 0x14134ba60 (206B) - unit_init_go_behavior_b
extern "C" void sub_14134BA60(GameObjHost* host) {
    InitGameObjBehavior(host, g_goBehaviorVtblB_1427CB248, 5.0f);
}

// 0x14134c310 (206B) - unit_init_go_behavior_c
extern "C" void sub_14134C310(GameObjHost* host) {
    InitGameObjBehavior(host, g_goBehaviorVtblC_1427CCF18, 5.0f);
}

// 0x14134be50 (201B) - unit_init_go_behavior_d
extern "C" void sub_14134BE50(GameObjHost* host) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\GameObject_C.cpp";
    using InitHostFn = void (*)(ModelRefHost*, uint64_t, uint32_t);

    sub_141291790(host, 1u);
    ModelRefHost* mh = host->modelHost;
    reinterpret_cast<InitHostFn>(mh->vtable[0x08 / sizeof(void*)])(mh, host->objGuid, 0);

    auto* sub = static_cast<GameObjSubWide*>(
        sub_14020B0A0(0x60u, 3u, kFile, 0x1BD1u, 0, HashFnv1a(kFile)));
    sub->owner = host;
    sub->flags = 0x101u;
    sub->value = 5.0f;
    sub->extra = 0;
    sub->slot20 = 0;
    sub->slot28 = 0;
    sub->slot30 = 0;
    sub->slot38 = 0;
    sub->slot40 = 0;
    sub->slot48 = 0;
    sub->slot50 = 0;
    sub->slot58 = 0;
    sub->vtable = g_goBehaviorVtblD_1427CE380;
    host->subBehavior = sub;
}
