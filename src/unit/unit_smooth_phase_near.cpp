// 0x14138F160 (335B) - SmoothPhasingGuidsNear
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern uint32_t sub_1412CBBD0(void* obj); // 0x1412CBBD0
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern uint8_t* g_smoothPhaseCfg_142F9DD40; // 0x142F9DD40
extern char g_smoothPhaseFile_1427D12E0[]; // 0x1427D12E0
}

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct ObjPosVtbl {
    uint8_t pad00[0x1C0];
    const float* (*GetPos)(void* self, float* out);
};

} // namespace

// 0x14138F160 (335B) - SmoothPhasingGuidsNear
extern "C" bool SmoothPhasingGuidsNear(const Guid128* a, const Guid128* b) {
    if (((a->hi >> 58) & 0xFF) != 9) {
        return a->lo == b->lo && a->hi == b->hi;
    }
    if (((b->hi >> 58) & 0xFF) != 9) {
        return false;
    }
    uint8_t* oa = w98a_obj_lookup_141484770(a, 8, g_smoothPhaseFile_1427D12E0, 0x255);
    uint8_t* ob = w98a_obj_lookup_141484770(b, 8, g_smoothPhaseFile_1427D12E0, 0x256);
    if (!oa || !ob) {
        return false;
    }
    if (sub_1412CBBD0(oa) != sub_1412CBBD0(ob)) {
        return false;
    }
    float maxDist = *reinterpret_cast<const float*>(g_smoothPhaseCfg_142F9DD40 + 0x58);
    float bufB[3]{};
    float bufA[3]{};
    const float* pb = (*reinterpret_cast<ObjPosVtbl**>(ob))->GetPos(ob, bufB);
    const float* pa = (*reinterpret_cast<ObjPosVtbl**>(oa))->GetPos(oa, bufA);
    float dx = pa[0] - pb[0];
    float dy = pa[1] - pb[1];
    float dz = pa[2] - pb[2];
    return (dx * dx + dy * dy + dz * dz) <= (maxDist * maxDist);
}
