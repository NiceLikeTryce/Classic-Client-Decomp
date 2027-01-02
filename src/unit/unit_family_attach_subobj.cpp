#include "wow/unit.h"

struct GameObjHost;

extern "C" {
extern uint8_t g_spellTargetVtbl_1427ca230[]; // 0x1427ca230
extern uint8_t g_spellTargetVtbl_1427cc800[]; // 0x1427cc800
extern void sub_141291790(GameObjHost* host, uint8_t mode); // 0x141291790
extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020b0a0
}

static uint32_t Fnv1aHashCstr(const char* s) {
    uint32_t h = 0x811c9dc5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(s); *p != 0u; ++p) {
        h = (h ^ *p) * 0x1000193u;
    }
    return h;
}

namespace {
struct SpellTargetSubObj {
    void* vtbl;
    void* owner;
    uint32_t flags;
    float radius;
};

struct SpellTargetHostObj {
    uint8_t pad00[0x08];
    void* notifyObj;
    void* notifyArg;
    uint8_t pad18[0x458];
    SpellTargetSubObj* subObj;
};
} // namespace

static void UnitAttachSubObj(uint8_t* selfRaw, void* vtbl) {
    auto* self = reinterpret_cast<SpellTargetHostObj*>(selfRaw);
    sub_141291790(reinterpret_cast<GameObjHost*>(selfRaw), 1u);
    void* obj = self->notifyObj;
    using NotifyFn = void (*)(void*, void*, uint32_t);
    (*reinterpret_cast<NotifyFn* const*>(obj))[1](obj, self->notifyArg, 0u);
    static constexpr char kSrc[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\SpellTarget.cpp";
    auto* sub = static_cast<SpellTargetSubObj*>(
        sub_14020B0A0(sizeof(SpellTargetSubObj), 3u, kSrc, Fnv1aHashCstr(kSrc), 0x1bd1u, 0u));
    sub->vtbl = vtbl;
    sub->owner = selfRaw;
    sub->flags = 0x101u;
    sub->radius = 5.0f;
    self->subObj = sub;
}

// 0x14134a870 (157B) - unit_attach_subobj_14134a870
extern "C" void sub_14134A870(uint8_t* self) {
    UnitAttachSubObj(self, g_spellTargetVtbl_1427ca230);
}

// 0x14134aff0 (157B) - unit_attach_subobj_14134aff0
extern "C" void sub_14134AFF0(uint8_t* self) {
    UnitAttachSubObj(self, g_spellTargetVtbl_1427cc800);
}
