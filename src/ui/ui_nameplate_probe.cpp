#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern bool sub_1408C9EB0(void*, float*); // 0x1408C9EB0
extern void sub_1408CAE30(void*, uint8_t); // 0x1408CAE30
extern void sub_141BA1EA0(void*, void*); // 0x141BA1EA0
extern uint8_t g_data_1425E8298[]; // 0x1425E8298
extern uint8_t g_data_1425E82D0[]; // 0x1425E82D0
extern uint8_t g_data_1425EA2CC[]; // 0x1425EA2CC
extern uint8_t g_data_1427B78E8[]; // 0x1427B78E8
extern uint8_t g_data_142B8CE54[]; // 0x142B8CE54
extern uint8_t g_data_142B8CE5C[]; // 0x142B8CE5C
}

namespace wow {

struct ProbeObj_w368 {
    uint8_t pad00[0x08];
    uint8_t* world;
    uint8_t* owner;
    uint8_t  pad18[0x0C];
    float    posX;
    float    posY;
    float    posZ;
    float    hitX;
    float    hitY;
    float    hitZ;
    uint8_t  pad3C[0x18];
    float    height54;
    float    top58;
    float    bot5C;
};
static_assert(offsetof(ProbeObj_w368, posX) == 0x24, "posX");
static_assert(offsetof(ProbeObj_w368, hitX) == 0x30, "hitX");
static_assert(offsetof(ProbeObj_w368, height54) == 0x54, "height54");

struct RayReq_w368 {
    float    startX, startY, startZ;
    float    endZ1, endZ2;
    uint8_t  flag14;
    uint8_t  pad15[3];
    uint64_t zero18, zero20;
    uint32_t zero28;
    float    copyX, copyY, copyZ;
    uint32_t outFlags;
    uint8_t  pad3C;
    uint8_t  pad3D[3];
    double   hitXY;
    float    hitZ;
};
static_assert(offsetof(RayReq_w368, outFlags) == 0x38, "outFlags");
static_assert(offsetof(RayReq_w368, hitXY) == 0x40, "hitXY");

struct PosVtbl_w368 {
    uint8_t pad00[0x60];
    float(__fastcall* getZ1)(void*);
    float(__fastcall* getZ2)(void*);
};

// 0x14176F380 (479B) - UI_Nameplate_ProbeHeight
uint8_t UI_Nameplate_ProbeHeight_w368(ProbeObj_w368* obj, uint8_t* unit) {
    using RayCastFn    = void(__fastcall*)(void*, RayReq_w368*);
    using SetFlagFn    = void(__fastcall*)(void*, uint8_t);
    using GetBoxFn     = bool(__fastcall*)(void*, float*);

    float scale = *reinterpret_cast<const float*>(g_data_142B8CE5C)
                  * *reinterpret_cast<const float*>(g_data_1425E82D0);
    float mul = *reinterpret_cast<const float*>(g_data_142B8CE54);
    obj->height54 = (*reinterpret_cast<const float*>(g_data_1427B78E8) / scale) * mul;

    void* mover = unit + 0x28;
    PosVtbl_w368* vt = *reinterpret_cast<PosVtbl_w368**>(mover);
    obj->top58 = vt->getZ1(mover) + obj->height54 * 2.0f;
    obj->bot5C = vt->getZ2(mover) + obj->height54 * 2.0f;

    float baseZ = obj->posZ + *reinterpret_cast<const float*>(g_data_1425E8298);
    RayReq_w368 req{};
    req.startX = obj->posX;
    req.startY = obj->posY;
    req.startZ = baseZ;
    req.endZ1 = obj->top58;
    req.endZ2 = obj->bot5C;
    req.copyX = obj->posX;
    req.copyY = obj->posY;
    req.copyZ = baseZ;
    reinterpret_cast<RayCastFn>(&sub_141BA1EA0)(obj->world, &req);

    uint8_t blocked = ((req.outFlags >> 4) ^ 1U) & 1U;
    *reinterpret_cast<double*>(&obj->hitX) = req.hitXY;
    obj->hitZ = req.hitZ;

    if (!blocked) {
        uint8_t* mount = *reinterpret_cast<uint8_t**>(obj->owner + 0x340);
        if (mount) {
            if (mount[0x1C8] & 2) {
                reinterpret_cast<SetFlagFn>(&sub_1408CAE30)(mount + 0x28, 1);
            }
            float boxA[4]{};
            float boxB[4]{};
            reinterpret_cast<GetBoxFn>(&sub_1408C9EB0)(obj->world + 0x28, boxB);
            if (reinterpret_cast<GetBoxFn>(&sub_1408C9EB0)(mount + 0x28, boxA)) {
                float s2 = *reinterpret_cast<const float*>(g_data_142B8CE5C)
                           * *reinterpret_cast<const float*>(g_data_1425E82D0);
                float off = (*reinterpret_cast<const float*>(g_data_1425EA2CC) / s2)
                            * *reinterpret_cast<const float*>(g_data_142B8CE54);
                float candY = off + (boxA[2] - boxB[0]) + obj->height54;
                if (candY > obj->hitY) {
                    obj->hitY = candY;
                }
            }
        }
    }
    return blocked ^ 1U;
}

} // namespace wow
