#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void w98b_cust_key_1405dc2b0(uint32_t*, uint32_t, void*, uint32_t); // 0x1405DCEB0
extern void w98b_cust_init_1405f58f0(void* c); // 0x1405F64F0
extern void* w98b_disp_rec_140709680(uint32_t id); // 0x14070A280
extern void* w98b_disp_ex_140709910(uint32_t id); // 0x14070A510
extern float sub_1412B46D0(uint8_t*); // 0x1412B46D0
extern void* sub_1412C9E20(void*, uint32_t); // 0x1412C9E20
extern uint32_t sub_1412CBBD0(void*); // 0x1412CBBD0
extern uint8_t g_data_142BED8E0[]; // 0x142BED8E0
}

namespace wow {

struct AABox_w345 {
    float minX, minY, minZ;
    float maxX, maxY, maxZ;
};
static_assert(sizeof(AABox_w345) == 0x18, "AABox_w345");

struct UnitBoxData_w345 {
    uint8_t pad000[0x198];
    int32_t mountId; // +0x198
};

struct UnitBoxObj_w345 {
    uintptr_t*        vtbl;
    uint8_t           pad0008[0x180];
    UnitBoxData_w345* data;       // +0x188
    uint8_t           pad0190[0x16E0];
    void*             cached1870; // +0x1870
    uint8_t           pad1878[0x78];
    uint32_t          dispId18F0; // +0x18F0
};
static_assert(offsetof(UnitBoxObj_w345, cached1870) == 0x1870, "cached1870");
static_assert(offsetof(UnitBoxObj_w345, dispId18F0) == 0x18F0, "dispId18F0");

struct StrBuf_w345 {
    uint8_t  pad00[0x28];
    void*    ptr28; // +0x28
    uint64_t pad30;
    int64_t  cap38; // +0x38
};

// 0x1412CEEB0 (502B) - Unit_C_GetBoundingBox
AABox_w345* Unit_C_GetBoundingBox_w345(UnitBoxObj_w345* self, AABox_w345* out) {
    using GetCurIdFn  = uint32_t(__fastcall*)(UnitBoxObj_w345*);
    using GetBoxFn    = AABox_w345*(__fastcall*)(UnitBoxObj_w345*, uint32_t);
    using GetDispFn   = void*(__fastcall*)(uint32_t);
    using InitStrFn   = void(__fastcall*)(void*);
    using GetNameFn   = bool(__fastcall*)(UnitBoxObj_w345*, void*, uint32_t);
    using BuildMdlFn  = void(__fastcall*)(uint32_t*, uint32_t, void*, void*);
    using SMemFreeFn  = void(__fastcall*)(void*, const char*, int, int);
    using GetMdlBoxFn = AABox_w345*(__fastcall*)(uint32_t);
    using GetHeightFn = float(__fastcall*)(uint8_t*);

    *out = AABox_w345{};
    if (!self->cached1870) {
        uint32_t curId = reinterpret_cast<GetCurIdFn>(&sub_1412CBBD0)(self);
        AABox_w345* b = reinterpret_cast<GetBoxFn>(&sub_1412C9E20)(self, curId);
        if (b) {
            *out = *b;
        }
    }

    if (self->data->mountId <= 0) {
        return out;
    }

    uint32_t dispId = self->dispId18F0;
    void* disp = reinterpret_cast<GetDispFn>(&w98b_disp_rec_140709680)(dispId);
    if (!disp) {
        return out;
    }

    StrBuf_w345 nameBuf{};
    reinterpret_cast<InitStrFn>(&w98b_cust_init_1405f58f0)(&nameBuf);
    bool hasName = reinterpret_cast<GetNameFn>(self->vtbl[0x3A8 / 8])(self, &nameBuf, dispId);
    uint32_t modelIds[4]{};
    reinterpret_cast<BuildMdlFn>(&w98b_cust_key_1405dc2b0)(modelIds, dispId, disp, hasName ? &nameBuf : nullptr);
    if (nameBuf.cap38 >= 0) {
        reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
            nameBuf.ptr28, reinterpret_cast<const char*>(g_data_142BED8E0), -6, 0);
    }

    AABox_w345* mBox = reinterpret_cast<GetMdlBoxFn>(&w98b_disp_ex_140709910)(modelIds[0]);
    if (!mBox) {
        return out;
    }

    float halfH = (out->maxZ - out->minZ) * 0.5f;
    float mountH = reinterpret_cast<GetHeightFn>(&sub_1412B46D0)(
        reinterpret_cast<uint8_t*>(mBox) + 0x18);
    float dz = mountH - halfH;
    out->minZ += dz;
    out->maxZ += dz;

    out->minX = (out->minX < mBox->minX) ? out->minX : mBox->minX;
    out->minY = (mBox->minY < out->minY) ? mBox->minY : out->minY;
    out->minZ = (mBox->minZ < out->minZ) ? mBox->minZ : out->minZ;
    out->maxX = (out->maxX > mBox->maxX) ? out->maxX : mBox->maxX;
    out->maxY = (out->maxY > mBox->maxY) ? out->maxY : mBox->maxY;
    out->maxZ = (out->maxZ > mBox->maxZ) ? out->maxZ : mBox->maxZ;
    return out;
}

} // namespace wow
