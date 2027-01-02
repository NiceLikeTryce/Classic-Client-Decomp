#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_141413940(void*); // 0x141413940
extern void* w98b_disp_rec_140709680(uint32_t id); // 0x14070A280
extern void* w98b_disp_ex_140709910(uint32_t id); // 0x14070A510
extern void sub_1413EACD0(void*); // 0x1413EACD0
extern void sub_14141C980(void*, uint32_t, void*); // 0x14141C980
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_142363720(void* a, void* b, uint32_t c, uint32_t d); // 0x142363720
extern uint32_t sub_140248DF0(uint8_t*); // 0x140248DF0
extern void w98b_mdl_cust_1405d0fd0(void*, uint32_t, void*, void*); // 0x1405D1BD0
extern void sub_1405E7170(void*, uint32_t, uint32_t); // 0x1405E7170
extern void sub_1413F6200(void*, void*, void*, uint32_t); // 0x1413F6200
extern uint16_t sub_1413FDB00(void*); // 0x1413FDB00
extern void sub_14131CE40(void*, uint32_t, void*); // 0x14131CE40
extern void w98b_disp_dead2_1413f6070(void*, uint8_t); // 0x1413F6C70
extern uint8_t g_data_142BED8E0[]; // 0x142BED8E0
extern uint8_t g_data_142FA6B48[]; // 0x142FA6B48
}

namespace wow {

struct PendingStr {
    uint8_t  pad00[0x28];
    void*    ptr28;
    uint64_t pad30;
    int64_t  cap38;
};

struct DisplayApplyCtx {
    uint8_t     pad000[0x08];
    uint8_t*    unit;
    uint8_t     pad010[0xA0];
    double      posXY;
    uint32_t    posZ;
    uint8_t     pad0BC[0xBC];
    int64_t     flag178;
    uint8_t     pad180[0x08];
    double      savedPosXY;
    uint32_t    savedPosZ;
    uint8_t     pad194[0x0C];
    PendingStr* pending;
    uint32_t    pad1A8;
    uint32_t    dispId;
    uint8_t     pad1B0[0x08];
    uint32_t    modelId;
};
static_assert(offsetof(DisplayApplyCtx, pending) == 0x1A0, "pending");
static_assert(offsetof(DisplayApplyCtx, dispId) == 0x1AC, "dispId");
static_assert(offsetof(DisplayApplyCtx, modelId) == 0x1B8, "modelId");

// 0x141413B10 (434B) - UnitDisplay_FinishApplyModel
void UnitDisplay_FinishApplyModel(DisplayApplyCtx* ctx, void* arg) {
    sub_141413940(ctx);
    ctx->savedPosXY = ctx->posXY;
    ctx->savedPosZ = ctx->posZ;

    void* disp = w98b_disp_rec_140709680(ctx->dispId);
    uint8_t* mdl = static_cast<uint8_t*>(w98b_disp_ex_140709910(ctx->modelId));
    uint8_t* unit = ctx->unit;
    void* attach = *reinterpret_cast<void**>(unit + 0x208);
    if (!attach) {
        sub_1413EACD0(unit);
        if (ctx->pending) {
            if (*reinterpret_cast<void**>(unit + 0x208)) {
                for (uint32_t i = 0; i < 0xC; ++i) {
                    sub_14141C980(ctx, i, arg);
                }
            }
            PendingStr* ps = ctx->pending;
            if (ps->cap38 >= 0) {
                w98d_free_14020b190(ps->ptr28, reinterpret_cast<const char*>(g_data_142BED8E0), -6);
            }
            ps->ptr28 = nullptr;
            sub_142363720(g_data_142FA6B48, ps, 0, 0);
            ctx->pending = nullptr;
        }
        if (disp && mdl && (sub_140248DF0(mdl + 0x18) & 4) == 0) {
            w98b_mdl_cust_1405d0fd0(arg, ctx->dispId, disp, nullptr);
        }
        void* a2 = *reinterpret_cast<void**>(unit + 0x208);
        if (a2) {
            sub_1405E7170(a2, 0, 0);
        }
    }

    uint8_t* curModel = *reinterpret_cast<uint8_t**>(unit + 0x1B8);
    if (curModel) {
        uint32_t isType3 = (*reinterpret_cast<const uint16_t*>(curModel + 6) == 3) ? 1 : 0;
        sub_1413F6200(unit, mdl, curModel, isType3);
        if (disp && sub_1413FDB00(disp) != 0) {
            uint32_t val = sub_1413FDB00(disp);
            sub_14131CE40(curModel, 1, &val);
        } else {
            sub_14131CE40(curModel, 0, nullptr);
        }
    }
    w98b_disp_dead2_1413f6070(unit, ctx->flag178 <= 0 ? 1 : 0);
}

} // namespace wow
