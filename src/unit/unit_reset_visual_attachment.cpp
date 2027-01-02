// 0x141412F10 (434B) - Unit_ResetVisualAttachment  [real=0x141413B10]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void sub_141413940(void* self); // 0x141413940
extern void* w98b_disp_rec_140709680(uint32_t id); // 0x14070A280
extern void* w98b_disp_ex_140709910(uint32_t id); // 0x14070A510
extern void sub_1413EACD0(void* model); // 0x1413EACD0
extern void sub_14141C980(void* self, uint32_t idx, void* ctx); // 0x14141C980
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_142363720(void* pool, void* obj, uint32_t a, uint32_t b); // 0x142363720
extern uint32_t sub_140248DF0(uint8_t*); // 0x140248DF0
extern void w98b_mdl_cust_1405d0fd0(void*, uint32_t, void*, void*); // 0x1405D1BD0
extern void sub_1405E7170(void* subObj, uint32_t a, uint32_t b); // 0x1405E7170
extern void sub_1413F6200(void* model, void* recB, void* extra, uint32_t isType3); // 0x1413F6200
extern uint16_t sub_1413FDB00(void* rec); // 0x1413FDB00
extern void sub_14131CE40(void*, uint32_t, void*); // 0x14131CE40
extern void w98b_disp_dead2_1413f6070(void* model, uint8_t flag); // 0x1413F6C70

extern uint8_t g_unitResetPool_142FA6B48[]; // 0x142FA6B48
extern const char g_unitResetTag_142BED8F0[]; // 0x142BED8F0
}

namespace {

struct AttachPayload {
    uint8_t  pad00[0x28];
    void*    strPtr;
    uint64_t strLen;
    int64_t  strCap;
};

struct ExtraVisual {
    uint8_t  pad00[6];
    uint16_t kind;
};

struct ModelState {
    uint8_t      pad00[0x1B8];
    ExtraVisual* extra;
    uint8_t      pad1C0[0x48];
    void*        subObj;
};

struct ResetNode {
    uint8_t        pad00[8];
    ModelState*    model;
    uint8_t        pad10[0xA0];
    uint64_t       posXY;
    uint32_t       posZ;
    uint8_t        padBC[0xBC];
    int64_t        activeCount;
    uint8_t        pad180[8];
    uint64_t       savedPosXY;
    uint32_t       savedPosZ;
    uint8_t        pad194[0xC];
    AttachPayload* payload;
    uint32_t       pad1A8;
    uint32_t       itemIdA;
    uint8_t        pad1B0[8];
    uint32_t       itemIdB;
};

} // namespace

// 0x141412F10 (434B) - Unit_ResetVisualAttachment
extern "C" void Unit_ResetVisualAttachment(uint8_t* selfPtr, void* ctx) {
    auto* self = reinterpret_cast<ResetNode*>(selfPtr);
    sub_141413940(self);
    self->savedPosXY = self->posXY;
    self->savedPosZ = self->posZ;

    auto* recA = static_cast<uint8_t*>(w98b_disp_rec_140709680(self->itemIdA));
    auto* recB = static_cast<uint8_t*>(w98b_disp_ex_140709910(self->itemIdB));
    ModelState* model = self->model;

    if (!model->subObj) {
        sub_1413EACD0(model);
        if (self->payload) {
            if (model->subObj) {
                for (uint32_t i = 0; i < 12u; ++i) {
                    sub_14141C980(self, i, ctx);
                }
            }
            AttachPayload* p = self->payload;
            if (p->strCap >= 0) {
                w98d_free_14020b190(p->strPtr, g_unitResetTag_142BED8F0, -6);
                p->strPtr = nullptr;
            }
            sub_142363720(g_unitResetPool_142FA6B48, p, 0, 0);
            self->payload = nullptr;
        }
        if (recA && recB && (sub_140248DF0(recB + 0x18) & 4u) == 0) {
            w98b_mdl_cust_1405d0fd0(ctx, self->itemIdA, recA, 0);
        }
        if (model->subObj) {
            sub_1405E7170(model->subObj, 0, 0);
        }
    }

    if (model->extra) {
        sub_1413F6200(model, recB, model->extra, (model->extra->kind == 3) ? 1u : 0u);
        if (recA && sub_1413FDB00(recA) != 0) {
            uint32_t val = sub_1413FDB00(recA);
            sub_14131CE40(model->extra, 1u, &val);
        } else {
            sub_14131CE40(model->extra, 0u, nullptr);
        }
    }

    w98b_disp_dead2_1413f6070(model, (self->activeCount <= 0) ? 1u : 0u);
}
