// 0x1413EFB50 (382B) - UnitDisplaySyncEmitterSlot
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern uint32_t sub_1405946A0(void* emitter); // 0x1405946A0
extern void* sub_141316B70(void* mgr, uint32_t typeId, uint32_t id, uint32_t zero); // 0x141316B70
extern void sub_141318830(void* emitter); // 0x141318830
extern void sub_1413192D0(void* emitter); // 0x1413192D0
extern void sub_1413199B0(void* emitter, uint32_t a, uint32_t id, uint8_t ff, uint8_t b0, uint8_t b1, uint16_t w0); // 0x1413199B0
extern void sub_14131B0E0(void*, const void*, const void*); // 0x14131B0E0
extern void sub_14131B330(void*, int32_t, int32_t); // 0x14131B330
extern int32_t sub_1413E2580(void* disp, uint32_t one); // 0x1413E2580
extern void g_emitCb_1413F92D0(); // 0x1413F92D0
}

namespace {

struct EmitProviderVtbl {
    void (*Resolve)(void* self, uint32_t slot, int32_t* outId, uint32_t* outAlt);
};

struct EmitDisplay {
    uint8_t pad00[0xB0];
    EmitDisplay* parent;
    uint8_t padB8[0x100];
    void* mgr;
    uint8_t pad1C0[0x20];
    void* ownerCtx;
    uint8_t pad1E8[0x18];
    EmitProviderVtbl** provider;
    uint8_t pad208[0xC8];
    void* activeEmitter;
};
static_assert(offsetof(EmitDisplay, parent) == 0xB0, "EmitDisplay::parent");
static_assert(offsetof(EmitDisplay, mgr) == 0x1B8, "EmitDisplay::mgr");
static_assert(offsetof(EmitDisplay, provider) == 0x200, "EmitDisplay::provider");
static_assert(offsetof(EmitDisplay, activeEmitter) == 0x2D0, "EmitDisplay::activeEmitter");

} // namespace

// 0x1413EFB50 (382B) - UnitDisplaySyncEmitterSlot
extern "C" void UnitDisplaySyncEmitterSlot(EmitDisplay* disp, uint32_t slot) {
    if (sub_1413E2580(disp, 1) != 0) {
        return;
    }
    EmitProviderVtbl** prov = disp->provider;
    if (disp->parent) {
        uint32_t pf = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(disp->parent) + 0x64);
        if ((pf >> 2) & 1u) {
            return;
        }
        if (disp->parent->provider) {
            prov = disp->parent->provider;
        }
    }
    int32_t id = -1;
    uint32_t alt = 0;
    (*prov)->Resolve(prov, slot, &id, &alt);
    if (id == -1) {
        return;
    }
    uint32_t typeId = alt ? 0x53u : 0x65u;
    if (disp->activeEmitter && sub_1405946A0(disp->activeEmitter) == typeId) {
        sub_1413199B0(disp->activeEmitter, 0, static_cast<uint32_t>(id), 0xFF, 0, 0, 0);
        sub_1413192D0(disp->activeEmitter);
        return;
    }
    if (disp->activeEmitter) {
        uint64_t zeroCtx[2]{0, 0};
        sub_14131B0E0(disp->activeEmitter, nullptr, zeroCtx);
        sub_14131B330(disp->activeEmitter, 1, 0);
        sub_141318830(disp->activeEmitter);
    }
    void* created = sub_141316B70(disp->mgr, typeId, static_cast<uint32_t>(id), 0);
    disp->activeEmitter = created;
    if (created) {
        const void* cbCtx[2] = { disp->ownerCtx, nullptr };
        sub_14131B0E0(created, reinterpret_cast<const void*>(&g_emitCb_1413F92D0), cbCtx);
    }
}
