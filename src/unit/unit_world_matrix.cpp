#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
}

namespace wow {

struct Mat4x4_w270 {
    float m[4][4];
};
static_assert(sizeof(Mat4x4_w270) == 0x40, "Mat4x4_w270");

struct CachedMat_w270 {
    uint8_t     pad00[0x10];
    Mat4x4_w270 mat; // +0x10
};

struct TransportRef_w270 {
    uintptr_t vtbl;
    uint64_t  guidHi; // +0x08
};

struct UnitMatObj_w270 {
    uintptr_t*      vtbl;
    uint8_t         pad0008[0xE808];
    CachedMat_w270* cachedMat; // +0xE810
};
static_assert(offsetof(UnitMatObj_w270, cachedMat) == 0xE810, "cachedMat");

// 0x1412CBD10 (575B) - Unit_C_GetWorldMatrix
Mat4x4_w270* Unit_C_GetWorldMatrix_w270(UnitMatObj_w270* self, Mat4x4_w270* out) {
    using GetMatFn       = void(__fastcall*)(UnitMatObj_w270*, Mat4x4_w270*);
    using GetTransportFn = TransportRef_w270*(__fastcall*)(UnitMatObj_w270*);
    using ResolveFn      = TransportRef_w270*(__fastcall*)(TransportRef_w270*, int, const char*, int);
    using GetParentMatFn = Mat4x4_w270*(__fastcall*)(TransportRef_w270*, Mat4x4_w270*);

    if (self->cachedMat) {
        *out = self->cachedMat->mat;
        return out;
    }

    Mat4x4_w270 local{};
    reinterpret_cast<GetMatFn>(self->vtbl[0x2D8 / 8])(self, &local);

    auto getTr = reinterpret_cast<GetTransportFn>(self->vtbl[0x210 / 8]);
    TransportRef_w270* tr = getTr(self);
    if (static_cast<uint8_t>(tr->guidHi >> 0x3A) != 0) {
        TransportRef_w270* tr2 = getTr(self);
        TransportRef_w270* resolved = reinterpret_cast<ResolveFn>(&w98a_obj_lookup_141484770)(
            tr2, 1,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp",
            0x5C15);
        if (resolved) {
            Mat4x4_w270 parent{};
            auto* pVt = reinterpret_cast<uintptr_t*>(resolved->vtbl);
            Mat4x4_w270* p = reinterpret_cast<GetParentMatFn>(pVt[0x2D0 / 8])(resolved, &parent);
            for (int r = 0; r < 4; ++r) {
                for (int c = 0; c < 4; ++c) {
                    out->m[r][c] =
                        local.m[r][0] * p->m[0][c] +
                        local.m[r][1] * p->m[1][c] +
                        local.m[r][2] * p->m[2][c] +
                        local.m[r][3] * p->m[3][c];
                }
            }
            return out;
        }
    }

    *out = local;
    return out;
}

} // namespace wow
