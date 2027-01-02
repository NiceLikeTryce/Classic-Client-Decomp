// 0x1413592F0 (335B) - UnitApplyPendingBoxScale
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern int32_t sub_1413519B0(void* rec); // 0x1413519B0
extern void sub_1413611E0(void* model, uint32_t a, int32_t animId, uint32_t b); // 0x1413611E0
extern void sub_141A50880(void* model, float* outBox); // 0x141A50880
extern void sub_141A51040(void* model, const float* pos, float scale, float zero, float flagF, uint32_t flag); // 0x141A51040
extern uint8_t g_db2BoxAnim_142CD70A0[]; // 0x142CD70A0
}

namespace {

struct BoxScaleOwner {
    uint64_t pad00;
    void*    model;
};

struct BoxScaleState {
    uint32_t       pad00;
    uint32_t       dbId;
    uint64_t       pad08;
    BoxScaleOwner* owner;
    uint32_t       pad18;
    uint32_t       mode;
    float          pos[3];
    float          scale;
    uint64_t       pad30;
    void*          sceneModel;
};
static_assert(offsetof(BoxScaleState, dbId) == 0x04, "dbId");
static_assert(offsetof(BoxScaleState, owner) == 0x10, "owner");
static_assert(offsetof(BoxScaleState, mode) == 0x1C, "mode");
static_assert(offsetof(BoxScaleState, pos) == 0x20, "pos");
static_assert(offsetof(BoxScaleState, scale) == 0x2C, "scale");
static_assert(offsetof(BoxScaleState, sceneModel) == 0x38, "sceneModel");

} // namespace

// 0x1413592F0 (335B) - UnitApplyPendingBoxScale
extern "C" void UnitApplyPendingBoxScale(BoxScaleState* self) {
    if (self->mode == 0 || !self->sceneModel) {
        return;
    }
    int32_t found = 0;
    uint8_t* rec = w98b_db2_get_1408638b0(g_db2BoxAnim_142CD70A0, self->dbId, 0, &found);
    if (rec && sub_1413519B0(rec) > 0) {
        sub_1413611E0(self->owner->model, 0, sub_1413519B0(rec), 0);
    }
    if (self->mode == 2) {
        float box[6]{};
        sub_141A50880(self->sceneModel, box);
        float half = box[5] - box[2];
        float pos[3]{ self->pos[0] - half, self->pos[1] - half, self->pos[2] - half };
        sub_141A51040(self->sceneModel, pos, self->scale, 0.0f, 0.0f, 0);
        self->mode = 0;
    } else if (self->mode == 4) {
        sub_141A51040(self->sceneModel, self->pos, self->scale, 0.0f, 0.0f, 0);
        self->mode = 0;
    }
}
