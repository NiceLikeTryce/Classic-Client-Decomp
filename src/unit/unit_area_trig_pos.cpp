// 0x1414341E0 (381B) - AreaTriggerMoveResolvePos
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void sub_14118EF40(void*, float*, const void*); // 0x14118EF40
extern void sub_14129EF70(float* p0, const float* p1, float* out, uint8_t* flag, uint8_t* hit, uint8_t b0, void* extra); // 0x14129EF70
extern void sub_1413215C0(void* self); // 0x1413215C0
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern char g_areaTrigFile_1427D3D90[]; // 0x1427D3D90
}

namespace {

struct AreaTrigTargetVtbl {
    uint8_t pad00[0x1C0];
    const float* (*GetPosition)(void* self, float* scratch);
};

struct AreaTrigObj {
    uint8_t pad00[8];
    uint8_t* owner;
    uint8_t* desc;
    uint8_t pad18[8];
    uint64_t* targetGuid;
    float basePos[3];
};
static_assert(offsetof(AreaTrigObj, owner) == 0x08, "AreaTrigObj::owner");
static_assert(offsetof(AreaTrigObj, desc) == 0x10, "AreaTrigObj::desc");
static_assert(offsetof(AreaTrigObj, targetGuid) == 0x20, "AreaTrigObj::targetGuid");
static_assert(offsetof(AreaTrigObj, basePos) == 0x28, "AreaTrigObj::basePos");

} // namespace

// 0x1414341E0 (381B) - AreaTriggerMoveResolvePos
extern "C" void AreaTriggerMoveResolvePos(AreaTrigObj* obj, void* /*unused*/, float* outPos) {
    sub_1413215C0(obj);
    float off[3]{0.0f, 0.0f, 0.0f};
    if (obj->targetGuid[0] == 0 && obj->targetGuid[1] == 0) {
        off[0] = obj->basePos[0];
        off[1] = obj->basePos[1];
        off[2] = obj->basePos[2];
    } else {
        const uint64_t* descGuid = reinterpret_cast<const uint64_t*>(obj->desc + 0x10);
        if (descGuid[0] == 0 && descGuid[1] == 0) {
            uint8_t* tgt = w98a_obj_lookup_141484770(obj->targetGuid, 1, g_areaTrigFile_1427D3D90, 0x3C);
            if (!tgt) {
                return;
            }
            auto* vtbl = *reinterpret_cast<AreaTrigTargetVtbl**>(tgt);
            float scratch[3]{};
            const float* p = vtbl->GetPosition(tgt, scratch);
            off[0] = p[0];
            off[1] = p[1];
            off[2] = p[2];
        }
    }
    outPos[0] += off[0];
    outPos[1] += off[1];
    outPos[2] += off[2];
    if (static_cast<int8_t>(obj->owner[0x89C]) < 0) {
        float localA[3]{};
        float localB[3]{};
        uint8_t flag = 0;
        uint8_t hit = 0;
        uint64_t extra[2]{0, 0};
        sub_14118EF40(obj->desc, localA, outPos);
        sub_14129EF70(localB, localA, localB, &flag, &hit, 0, extra);
        float dz = hit ? (localA[2] - localB[2]) : 0.0f;
        outPos[2] += dz;
        outPos[2] += *reinterpret_cast<const float*>(obj->owner + 0x80C);
    }
}
