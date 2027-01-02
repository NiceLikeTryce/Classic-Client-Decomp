// 0x141363E00 (353B) - GoDisplayApplyModelState
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern int32_t sub_141351600(const void* rec); // 0x141351600
extern uint32_t sub_141353670(const void* rec); // 0x141353670
extern void sub_1413611E0(void* sub, uint32_t z0, int32_t animId, uint32_t z1); // 0x1413611E0
extern void sub_141A507A0(void* obj, uint32_t zero); // 0x141A507A0
extern void sub_141A50880(void* obj, float* outBox); // 0x141A50880
extern void sub_141A50D80(void* obj, uint32_t one, uint8_t flag); // 0x141A50D80
extern void sub_141A51040(void* obj, const float* pos, float yaw, float z0, float z1, uint32_t z2); // 0x141A51040
extern uint8_t g_dbGoModel_142CD70A0[]; // 0x142CD70A0
}

namespace {

struct GoModelEntry {
    uint32_t pad00;
    uint32_t recId;
    uint8_t pad08[8];
    uint8_t** ownerPtr;
    uint32_t pad18;
    uint32_t mode;
    float pos[3];
    float yaw;
    uint8_t pad30[8];
    void* sceneObj;
};
static_assert(offsetof(GoModelEntry, mode) == 0x1C, "GoModelEntry::mode");
static_assert(offsetof(GoModelEntry, pos) == 0x20, "GoModelEntry::pos");
static_assert(offsetof(GoModelEntry, sceneObj) == 0x38, "GoModelEntry::sceneObj");

} // namespace

// 0x141363E00 (353B) - GoDisplayApplyModelState
extern "C" void GoDisplayApplyModelState(GoModelEntry* e) {
    uint8_t found = 0;
    uint8_t* rec = w98b_db2_get_1408638b0(g_dbGoModel_142CD70A0, e->recId, 0, &found);
    if (!rec) {
        return;
    }
    uint32_t mode = sub_141353670(rec);
    e->mode = mode;
    if (mode == 2) {
        sub_141A51040(e->sceneObj, e->pos, e->yaw, 0.0f, 0.0f, 0);
    } else if (mode == 4) {
        float box[6]{};
        sub_141A50880(e->sceneObj, box);
        float adj[3] = { e->pos[0], e->pos[1], e->pos[2] - (box[5] - box[2]) };
        sub_141A51040(e->sceneObj, adj, e->yaw, 0.0f, 0.0f, 0);
    }
    sub_141A50D80(e->sceneObj, 1, 1);
    sub_141A507A0(e->sceneObj, 0);
    int32_t animId = sub_141351600(rec);
    if (animId > 0) {
        sub_1413611E0(e->ownerPtr[1], 0, animId, 0);
    }
}
