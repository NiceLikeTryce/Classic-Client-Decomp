#include "wow/unit.h"
#include <cstdint>
#include <cmath>

namespace {

using wow::i32;
using wow::u32;
using wow::u64;
using wow::u8;

struct GfxSubEntry {
    void* handle;
    u8 tail[0x88];
};

struct ModelSlotOwner {
    u8 pad0[0x10];
    void* factory;      // +0x10
    u8 pad18[8];
    i32 flag20;         // +0x20
    u8 pad24[0xF4];
    void* slotMain;     // +0x118
    void* slotAlt;      // +0x120
};

struct ThrottleUnit {
    void** vtable;      // +0x00
    u8 pad8[8];
    const u8* guid;     // +0x10
    u8 pad18[0xE7A2];
    u8 stateFlags;      // +0xE7BA
};

struct FacingUnit {
    void** vtable;      // +0x00
    u8 pad8[0x178];
    void** moveCtrl;    // +0x180
};

extern "C" {
void sub_1403E1B10(void** slot, void* val); // 0x1403E1B10
void sub_1403E1B30(void** slot, void* val); // 0x1403E1B30
void sub_1403E1B70(void** slot, void* val); // 0x1403E1B70
void sub_1414BBFF0(void* p); // 0x1414BBFF0
void* sub_14041FD70(); // 0x14041FD70
void sub_1414FAEB0(void* obj); // 0x1414FAEB0
void sub_1403E4B00(void* sub); // 0x1403E4B00
void sub_1403E2F60(void** slot); // 0x1403E2F60
void sub_1414F0C60(void* sub); // 0x1414F0C60
void sub_1403E58F0(void** ptr); // 0x1403E58F0
void sub_1403E78B0(uint8_t* tailBuf); // 0x1403E78B0

void sub_14131A730(void* obj, u64 flag); // 0x14131A730
int16_t sub_1413C5620(void* data); // 0x1413C5620
int16_t sub_1413C5A40(void* data); // 0x1413C5A40
u32 sub_1413C4DE0(void* data); // 0x1413C4DE0
u32 sub_1413C4FF0(void* data); // 0x1413C4FF0
u32 sub_1413C47B0(void* data); // 0x1413C47B0
u32 sub_1413C49C0(void* data); // 0x1413C49C0
u64 sub_141315F70(void* model, u64 a2, u32 a3, u64 a4); // 0x141315F70
void sub_141318DB0(void* obj, i32 a2, u32 a3, u8 a4, u8 a5, u8 a6, uint16_t a7); // 0x141318DB0
u64 sub_14131A4E0(u64 handle, void* cb, const u64* ctx); // 0x14131A4E0

void sub_1414EEEE0(void* target, const void* rect, i32 a3, u8 a4); // 0x1414EEEE0
void* sub_1414FB100(void* allocator, uint32_t idA, uint32_t idB, uint64_t payload, uint32_t size, uint32_t tag, uint8_t op, uint8_t count, uint32_t arg8, uint64_t arg9); // 0x1414FB100

void* sub_1412C8EC0(void* unit); // 0x1412C8EC0
u32 sub_1411CE3D0(); // 0x1411CE3D0
void sub_140A7FA50(void* packet); // 0x140A7FA50
void sub_1402BCD10(void* packet); // 0x1402BCD10

float sub_141598B50(float angle); // 0x141598B50
i32 sub_1412C9DC0(void* unit); // 0x1412C9DC0

extern void* g_gfxResA_14316BC98; // 0x14316BC98
extern void* g_gfxResB_14316BC60; // 0x14316BC60
extern void* g_gfxResArr_14316BC68[2]; // 0x14316BC68
extern void* g_gfxResC_14316BC78; // 0x14316BC78
extern void* g_gfxPool_14316D598; // 0x14316D598
extern void* g_gfxHandles_14316B8E0[2]; // 0x14316B8E0
extern void* g_gfxHandleF_14316B8F0; // 0x14316B8F0
extern void* g_gfxHandleG_14316B8F8; // 0x14316B8F8
extern u8 g_gfxObj_14316B900[]; // 0x14316B900
extern i32 g_gfxSlot1_142BAC6E4; // 0x142BAC6E4
extern i32 g_gfxSlot2_142BAC6E0; // 0x142BAC6E0
extern void* g_gfxSubA_14316B8D0; // 0x14316B8D0
extern void* g_gfxSubB_14316B8D8; // 0x14316B8D8
extern void* g_gfxSubC_14316BC80; // 0x14316BC80
extern void* g_gfxSubD_14316BC88; // 0x14316BC88
extern void* g_gfxSubE_14316BC90; // 0x14316BC90
extern u8 g_gfxTailA_14316B8C0[]; // 0x14316B8C0
extern u8 g_gfxTailB_14316B8C8[]; // 0x14316B8C8
extern void* g_gfxTailC_14316B880; // 0x14316B880
extern GfxSubEntry g_gfxEntries_14316BCA0[8]; // 0x14316BCA0

extern const char g_modelSlotCb_1413C87F0[]; // 0x1413C87F0

extern void* g_drawCtx_142CB24C0; // 0x142CB24C0
extern void* g_drawShaders_14316B4E0[]; // 0x14316B4E0
extern const float g_defaultColor_1427B9130[4]; // 0x1427B9130
extern const float g_drawScale_14316B6E8; // 0x14316B6E8

extern const u32 g_moveFlagsTable_1427BD3C0[]; // 0x1427BD3C0
extern u32 g_lastThrottleSend_142F90114; // 0x142F90114
extern u32 g_lastThrottleMove_142F90118; // 0x142F90118
extern u8 g_throttleReset_142F9011C; // 0x142F9011C
extern float g_throttleLastPos_142F90508[3]; // 0x142F90508
extern const float g_throttleDistSq_1425E7690; // 0x1425E7690

extern const float g_pitchMax_1427D1C90; // 0x1427D1C90
extern const float g_pitchBase_1427D1C94; // 0x1427D1C94
extern const float g_pitchDefault_1427D1C98; // 0x1427D1C98
extern const float g_pitchThreshold_1427D1C9C; // 0x1427D1C9C
extern const float g_pitchSlope_1425E7698; // 0x1425E7698
extern const float g_pitchBias_1425EB8C0; // 0x1425EB8C0
}

// 0x141501090 (692B) - sub_141501090
void sub_141501090(u8 fullTeardown) {
    if (fullTeardown) {
        if (void* p = g_gfxResA_14316BC98) {
            g_gfxResA_14316BC98 = nullptr;
            sub_1403E1B70(&g_gfxResA_14316BC98, p);
        }
        if (void* p = g_gfxResB_14316BC60) {
            g_gfxResB_14316BC60 = nullptr;
            sub_1403E1B10(&g_gfxResB_14316BC60, p);
        }
        for (i32 i = 0; i < 2; ++i) {
            if (void* p = g_gfxResArr_14316BC68[i]) {
                g_gfxResArr_14316BC68[i] = nullptr;
                sub_1403E1B10(&g_gfxResArr_14316BC68[i], p);
            }
        }
        if (void* p = g_gfxResC_14316BC78) {
            g_gfxResC_14316BC78 = nullptr;
            sub_1403E1B30(&g_gfxResC_14316BC78, p);
        }
        sub_1414BBFF0(g_gfxPool_14316D598);
        g_gfxPool_14316D598 = nullptr;
    }

    for (i32 i = 0; i < 2; ++i) {
        if (void* h = g_gfxHandles_14316B8E0[i]) {
            g_gfxHandles_14316B8E0[i] = nullptr;
            void* mgr = sub_14041FD70();
            reinterpret_cast<void (*)(void*, void*)>((*reinterpret_cast<void***>(mgr))[1])(mgr, h);
        }
    }
    if (void* h = g_gfxHandleF_14316B8F0) {
        g_gfxHandleF_14316B8F0 = nullptr;
        void* mgr = sub_14041FD70();
        reinterpret_cast<void (*)(void*, void*)>((*reinterpret_cast<void***>(mgr))[7])(mgr, h);
    }
    if (void* h = g_gfxHandleG_14316B8F8) {
        g_gfxHandleG_14316B8F8 = nullptr;
        void* mgr = sub_14041FD70();
        reinterpret_cast<void (*)(void*, void*)>((*reinterpret_cast<void***>(mgr))[15])(mgr, h);
    }

    sub_1414FAEB0(g_gfxObj_14316B900);
    void* mgr = sub_14041FD70();
    void** vtbl = *reinterpret_cast<void***>(mgr);
    if (g_gfxSlot1_142BAC6E4 != -1) {
        reinterpret_cast<void (*)(void*, i32)>(vtbl[9])(mgr, g_gfxSlot1_142BAC6E4);
        g_gfxSlot1_142BAC6E4 = -1;
    }
    if (g_gfxSlot2_142BAC6E0 != -1) {
        reinterpret_cast<void (*)(void*, i32)>(vtbl[13])(mgr, g_gfxSlot2_142BAC6E0);
        g_gfxSlot2_142BAC6E0 = -1;
    }

    if (void* p = g_gfxSubA_14316B8D0) {
        g_gfxSubA_14316B8D0 = nullptr;
        sub_1403E4B00(&p);
    }
    if (void* p = g_gfxSubB_14316B8D8) {
        g_gfxSubB_14316B8D8 = nullptr;
        sub_1403E2F60(&p);
    }
    if (void* p = g_gfxSubC_14316BC80) {
        g_gfxSubC_14316BC80 = nullptr;
        sub_1403E2F60(&p);
    }
    if (void* p = g_gfxSubD_14316BC88) {
        g_gfxSubD_14316BC88 = nullptr;
        sub_1403E2F60(&p);
    }
    if (void* p = g_gfxSubE_14316BC90) {
        g_gfxSubE_14316BC90 = nullptr;
        sub_1403E4B00(&p);
    }

    sub_1414F0C60(g_gfxTailA_14316B8C0);
    sub_1403E4B00(g_gfxTailB_14316B8C8);
    sub_1403E58F0(&g_gfxTailC_14316B880);

    for (i32 i = 0; i < 8; ++i) {
        if (g_gfxEntries_14316BCA0[i].handle) {
            sub_1403E58F0(&g_gfxEntries_14316BCA0[i].handle);
        }
        sub_1403E78B0(g_gfxEntries_14316BCA0[i].tail);
    }
}

// 0x1413cb2d0 (634B) - sub_1413CB2D0
void sub_1413CB2D0(ModelSlotOwner* owner, u8* itemData, i32 useAlt) {
    if (owner->slotMain) {
        reinterpret_cast<void (*)(void*, i32, u32)>(sub_14131A730)(owner->slotMain, 1, 0);
    }
    if (owner->slotAlt) {
        reinterpret_cast<void (*)(void*, i32, u32)>(sub_14131A730)(owner->slotAlt, 1, 0);
    }
    if (!itemData) {
        return;
    }

    u8* data = itemData + 0x18;
    auto getFactoryObj = [&]() -> void* {
        void** vtbl = *reinterpret_cast<void***>(owner->factory);
        return reinterpret_cast<void* (*)(void*)>(vtbl[0x300 / 8])(owner->factory);
    };

    u32 slotA = 0;
    u32 slotB = 0;
    if (useAlt) {
        const int16_t direct = sub_1413C5620(data);
        if (direct > 0) {
            void* model = reinterpret_cast<void*>(sub_141315F70(getFactoryObj(), static_cast<u64>(direct), 0xFFFFFFFFu, 0));
            owner->slotAlt = model;
            if (model) {
                u64 ctx[2] = { reinterpret_cast<u64>(&owner->slotAlt), 0 };
                sub_14131A4E0(reinterpret_cast<u64>(model), const_cast<char*>(g_modelSlotCb_1413C87F0), ctx);
            }
            return;
        }
        const u32 d0 = sub_1413C4DE0(data);
        slotA = (d0 < 0x688u) ? d0 : sub_1413C4FF0(data);
        const u32 d1 = sub_1413C4FF0(data);
        slotB = (d1 < 0x688u) ? d1 : sub_1413C4DE0(data);
    } else {
        const int16_t direct = sub_1413C5A40(data);
        if (direct > 0) {
            void* model = reinterpret_cast<void*>(sub_141315F70(getFactoryObj(), static_cast<u64>(direct), 0xFFFFFFFFu, 0));
            owner->slotAlt = model;
            if (model) {
                u64 ctx[2] = { reinterpret_cast<u64>(&owner->slotAlt), 0 };
                sub_14131A4E0(reinterpret_cast<u64>(model), const_cast<char*>(g_modelSlotCb_1413C87F0), ctx);
            }
            return;
        }
        const u32 d0 = sub_1413C47B0(data);
        slotA = (d0 < 0x688u) ? d0 : sub_1413C49C0(data);
        const u32 d1 = sub_1413C49C0(data);
        slotB = (d1 < 0x688u) ? d1 : sub_1413C47B0(data);
    }

    if (slotA >= 0x688u || slotB >= 0x688u) {
        return;
    }

    struct SlotParams {
        u32 id;
        u64 flags;
        float weight;
        u8 a;
        u8 b;
        uint16_t mode;
        u64 zero;
        u8 pad;
    } params{};
    params.id = 0xFFFFFFFFu;
    params.flags = 0xFFu;
    params.b = (useAlt && owner->flag20 == 0) ? 0 : 3;
    params.mode = 0xAFu;

    void* model = reinterpret_cast<void*>(sub_141315F70(getFactoryObj(), 0xDDu, slotA, reinterpret_cast<u64>(&params)));
    owner->slotMain = model;
    if (!model) {
        return;
    }
    sub_141318DB0(model, 1, slotB, 0xFFu, 0, 0, 0);
    u64 ctx[2] = { reinterpret_cast<u64>(&owner->slotMain), 0 };
    sub_14131A4E0(reinterpret_cast<u64>(model), const_cast<char*>(g_modelSlotCb_1413C87F0), ctx);
}

// 0x1414eeb20 (476B) - sub_1414EEB20
i32 sub_1414EEB20(
    const i32* rect, i32 a2, u32 flags, u64 payload,
    u32 arg4, u32 arg5, u8 arg6, u32 arg7, u8 shaderA, u8 shaderB) {
    (void)a2;
    void* ctx = g_drawCtx_142CB24C0;
    const u8 effShader = (shaderB != 0x29u) ? shaderB : shaderA;
    const u8 useSolid = static_cast<u8>((flags >> 1) & 1u);
    const u8 argFlag = static_cast<u8>((flags >> 2) & 1u);
    i32 pA = -1;
    i32 pB = -1;
    if (g_drawShaders_14316B4E0[shaderA]) {
        pA = static_cast<i32>(flags & 1u);
        pB = static_cast<i32>((flags >> 3) & 1u);
    }

    sub_1414EEEE0(ctx, rect, pA, argFlag);

    float color[4];
    if (useSolid) {
        const float v = static_cast<float>(rect[0]);
        color[0] = v;
        color[1] = v;
        color[2] = v;
        color[3] = 0.0f;
    } else {
        for (i32 i = 0; i < 4; ++i) {
            color[i] = g_defaultColor_1427B9130[i];
        }
    }

    void** vtbl = *reinterpret_cast<void***>(ctx);
    float* cb = reinterpret_cast<float* (*)(void*, u8, u32, u32)>(vtbl[0x158 / 8])(ctx, 2, 3, 0x30);
    for (i32 i = 0; i < 4; ++i) {
        cb[i] = color[i];
    }
    cb[4] = g_drawScale_14316B6E8;
    cb[5] = 0.0f;
    cb[6] = 0.0f;
    cb[7] = 0.0f;
    cb[8] = 0.0f;
    cb[9] = 0.0f;
    cb[10] = 0.0f;
    cb[11] = 0.0f;
    reinterpret_cast<void (*)(void*, u8, u32)>(vtbl[0x160 / 8])(ctx, 2, 3);

    void* cmd = sub_1414FB100(
        g_drawShaders_14316B4E0[effShader], static_cast<u32>(pA), static_cast<u32>(pB),
        payload, arg4, arg5, shaderA, arg6, arg7, 0);
    reinterpret_cast<void (*)(void*, void*)>(vtbl[0x88 / 8])(ctx, cmd);
    return 1;
}

// 0x1412b8cd0 (356B) - sub_1412B8CD0
bool sub_1412B8CD0(ThrottleUnit* unit) {
    if ((unit->stateFlags & 0x20u) == 0) {
        return false;
    }
    const u8* moveData = static_cast<const u8*>(sub_1412C8EC0(unit));
    if (!moveData) {
        return false;
    }
    if (((g_moveFlagsTable_1427BD3C0[moveData[0x20]] >> 5) & 1u) == 0) {
        return false;
    }
    const i32 now = static_cast<i32>(sub_1411CE3D0());
    if (now - static_cast<i32>(g_lastThrottleSend_142F90114) < 0xC8) {
        return false;
    }

    float posBuf[3]{};
    using GetPosFn = const float* (*)(ThrottleUnit*, float*);
    const float* pos = reinterpret_cast<GetPosFn>(unit->vtable[0x1C0 / 8])(unit, posBuf);
    const float dx = pos[0] - g_throttleLastPos_142F90508[0];
    const float dy = pos[1] - g_throttleLastPos_142F90508[1];
    const float dz = pos[2] - g_throttleLastPos_142F90508[2];

    if (g_throttleReset_142F9011C) {
        g_lastThrottleMove_142F90118 = sub_1411CE3D0();
        const float* cur = reinterpret_cast<GetPosFn>(unit->vtable[0x1C0 / 8])(unit, posBuf);
        g_throttleReset_142F9011C = 0;
        g_throttleLastPos_142F90508[0] = cur[0];
        g_throttleLastPos_142F90508[1] = cur[1];
        g_throttleLastPos_142F90508[2] = cur[2];
        return false;
    }

    const float distSq = dy * dy + dx * dx + dz * dz;
    if (distSq >= g_throttleDistSq_1425E7690) {
        g_lastThrottleMove_142F90118 = sub_1411CE3D0();
        const float* cur = reinterpret_cast<GetPosFn>(unit->vtable[0x1C0 / 8])(unit, posBuf);
        g_throttleLastPos_142F90508[0] = cur[0];
        g_throttleLastPos_142F90508[1] = cur[1];
        g_throttleLastPos_142F90508[2] = cur[2];
        return false;
    }

    if (now - static_cast<i32>(g_lastThrottleMove_142F90118) < 0x32) {
        return false;
    }
    g_lastThrottleSend_142F90114 = sub_1411CE3D0();

    u8 pkt[0x30]{};
    sub_140A7FA50(pkt);
    for (i32 i = 0; i < 16; ++i) {
        pkt[0x20 + i] = unit->guid[i];
    }
    sub_1402BCD10(pkt);
    return true;
}

// 0x1413fde40 (298B) - sub_1413FDE40
void sub_1413FDE40(FacingUnit* unit, float* outYaw, float* inOutPitch, u8 relative) {
    using GetYawFn = float (*)(FacingUnit*);
    using GetModeFn = i32 (*)(void*);

    float yaw = *outYaw;
    if (relative) {
        yaw -= reinterpret_cast<GetYawFn>(unit->vtable[0x1D8 / 8])(unit);
    }
    yaw = sub_141598B50(yaw);
    *outYaw = yaw;

    float limit = g_pitchDefault_1427D1C98;
    const i32 mode = reinterpret_cast<GetModeFn>(reinterpret_cast<void**>(unit->moveCtrl[0])[0])(unit->moveCtrl);
    if (mode == 7 || (mode == 8 && sub_1412C9DC0(unit) == 0)) {
        float p = *inOutPitch;
        if (p > g_pitchMax_1427D1C90) {
            *inOutPitch = 0.6981317f;
            p = g_pitchMax_1427D1C90;
        }
        limit = g_pitchBase_1427D1C94 - std::fabs(p) * g_pitchSlope_1425E7698;
    }

    if (*outYaw >= g_pitchThreshold_1427D1C9C) {
        const float maxYaw = limit + g_pitchBias_1425EB8C0;
        yaw = (maxYaw < *outYaw) ? maxYaw : *outYaw;
    }
    *outYaw = yaw;
    if (relative) {
        *outYaw += reinterpret_cast<GetYawFn>(unit->vtable[0x1D8 / 8])(unit);
    }
}

} // namespace
