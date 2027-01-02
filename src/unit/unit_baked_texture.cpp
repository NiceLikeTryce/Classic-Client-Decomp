#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1405B84A0(void*); // 0x1405B84A0
extern void* sub_1406FFF60(void*, uint64_t, void*, void*, uint64_t, uint64_t); // 0x1406FFF60
extern int32_t sub_141245F68(void*); // 0x141245F68
extern void* w98b_obj_model_141295540(void* d); // 0x141296140
extern int sub_1412A4870(const void*, uint32_t*, uint32_t*, uint32_t*, char*, uint32_t, uint32_t); // 0x1412A4870
extern void* sub_1414C2AA0(const char*, uint64_t, void*, int, int, uint8_t); // 0x1414C2AA0
extern void sub_1414C6480(void*, uint8_t); // 0x1414C6480
extern void sub_141A56590(void*, uint8_t); // 0x141A56590
extern bool sub_141A57380(void*, uint32_t, int); // 0x141A57380
extern bool sub_141A574E0(void*); // 0x141A574E0
extern void sub_141A57650(void*, uint32_t, void*); // 0x141A57650
extern void sub_141A57CF0(void*, uint32_t); // 0x141A57CF0
extern void sub_141A57D00(void*, uint32_t); // 0x141A57D00
extern void sub_141A57D10(void*, uint32_t); // 0x141A57D10
extern uint8_t g_data_1412A4F70[]; // 0x1412A4F70
extern uint8_t g_data_1425E6690[]; // 0x1425E6690
extern uint8_t g_data_1427BDFC0[]; // 0x1427BDFC0
extern uint8_t g_data_142B8EE88[]; // 0x142B8EE88
}

namespace wow {

struct Guid128_w305 {
    uint64_t lo;
    uint64_t hi;
};

struct BakedUnit_w305 {
    uint8_t pad00[0x08];
    void*   unitObj; // +0x08
    void*   guidPtr; // +0x10
    uint8_t pad18[0x08];
    uint8_t typeId;  // +0x20
};
static_assert(offsetof(BakedUnit_w305, unitObj) == 0x08, "unitObj");
static_assert(offsetof(BakedUnit_w305, typeId) == 0x20, "typeId");

struct TexReq_w305 {
    uintptr_t vtbl;
    uintptr_t listSelf;
    uintptr_t listPrev;
    uint64_t  q18;
    uint32_t  d20;
};

// 0x1412A5290 (543B) - Unit_ApplyBakedTexture
bool Unit_ApplyBakedTexture_w305(BakedUnit_w305* self, const Guid128_w305* guid) {
    using FindFn      = void*(__fastcall*)(void*, uint64_t, void*, void*, uint64_t, uint64_t);
    using GetFlagsFn  = uint32_t(__fastcall*)(BakedUnit_w305*);
    using GetAttachFn = void*(__fastcall*)(void*);
    using IsActiveFn  = bool(__fastcall*)(void*);
    using HasSlotFn   = bool(__fastcall*)(void*, uint32_t, int);
    using BuildPathFn = int(__fastcall*)(const Guid128_w305*, uint32_t*, uint32_t*, uint32_t*, char*, uint32_t, uint32_t);
    using SetFlagFn   = void(__fastcall*)(void*, uint8_t);
    using SetParamFn  = void(__fastcall*)(void*, uint32_t);
    using LoadTexFn   = void*(__fastcall*)(const char*, uint64_t, TexReq_w305*, int, int, uint8_t);
    using AttachTexFn = void(__fastcall*)(void*, uint32_t, void*);
    using ReleaseFn   = void(__fastcall*)(void**, uint8_t);
    using DtorFn      = void(__fastcall*)(TexReq_w305*);

    if (static_cast<uint8_t>(guid->hi >> 0x3A) != 0) {
        if (!reinterpret_cast<FindFn>(&sub_1406FFF60)(
                reinterpret_cast<void*>(g_data_142B8EE88),
                reinterpret_cast<uint64_t>(guid),
                self->guidPtr,
                reinterpret_cast<void*>(g_data_1412A4F70),
                0, 0)) {
            return false;
        }
    }

    uint32_t dbFlags = 0xFFFFFFFFu;
    const auto* typeMasks = reinterpret_cast<const uint32_t*>(g_data_1427BDFC0);
    if (((typeMasks[self->typeId] >> 4) & 1u) != 0) {
        dbFlags = reinterpret_cast<GetFlagsFn>(&sub_141245F68)(self);
    }

    if (!self->unitObj) {
        return false;
    }
    void* attach = reinterpret_cast<GetAttachFn>(&w98b_obj_model_141295540)(self->unitObj);
    if (!attach ||
        !reinterpret_cast<IsActiveFn>(&sub_141A574E0)(attach) ||
        !reinterpret_cast<HasSlotFn>(&sub_141A57380)(attach, 0x12u, 0)) {
        return false;
    }

    char path[0x40]{};
    uint32_t p0 = 0, p1 = 0, p2 = 0;
    if (reinterpret_cast<BuildPathFn>(&sub_1412A4870)(guid, &p0, &p1, &p2, path, 0x40u, dbFlags)) {
        char* end = path;
        size_t rem = 0x3F;
        while (rem != 0 && *end != '\0') {
            ++end;
            --rem;
        }
        const char* ext = ".blp";
        size_t cap = static_cast<size_t>((path + 0x40) - end);
        if (cap > 1) {
            for (size_t i = 0; i < cap - 1 && ext[i] != '\0'; ++i) {
                end[i] = ext[i];
                end[i + 1] = '\0';
            }
        }

        reinterpret_cast<SetFlagFn>(&sub_141A56590)(attach, 1);
        reinterpret_cast<SetParamFn>(&sub_141A57CF0)(attach, p0);
        reinterpret_cast<SetParamFn>(&sub_141A57D10)(attach, p1);
        reinterpret_cast<SetParamFn>(&sub_141A57D00)(attach, p2);

        TexReq_w305 req{};
        req.vtbl     = reinterpret_cast<uintptr_t>(g_data_1425E6690);
        req.listSelf = reinterpret_cast<uintptr_t>(&req.listSelf);
        req.listPrev = reinterpret_cast<uintptr_t>(&req.listSelf);
        void* tex = reinterpret_cast<LoadTexFn>(&sub_1414C2AA0)(path, 0x82001ULL, &req, 0, 1, 0);
        if (tex) {
            reinterpret_cast<AttachTexFn>(&sub_141A57650)(attach, 0x12u, tex);
            reinterpret_cast<ReleaseFn>(&sub_1414C6480)(&tex, 1);
        }
        reinterpret_cast<DtorFn>(&sub_1405B84A0)(&req);
    }
    return true;
}

} // namespace wow
