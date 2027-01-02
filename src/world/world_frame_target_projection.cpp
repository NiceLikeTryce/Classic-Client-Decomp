// Clean Tier 2 world reconstruction: WorldFrame target position and marker projection helpers.

#include "wow/world.h"

#include <cmath>
#include <cstdint>
#include <xmmintrin.h>

using namespace wow;

struct WorldVec3f {
    float x;
    float y;
    float z;
};

struct WorldGuid128 {
    u64 low;
    u64 high;
};

struct WorldFrameSubTarget {
    u8 pad00[0x48];
    void* overridePtr;        // +0x48
    u8 pad50[0x48];
    WorldGuid128 targetGuid;  // +0x98
};

struct WorldFrameState {
    u8 pad00[0x38E0];
    WorldFrameSubTarget* sub; // +0x38E0
};

struct WorldUnitPosVtbl {
    u64 slot00;
    void (*getPosition)(void* self, WorldVec3f* outPos);
};

struct WorldUnitDataBlock {
    u8 pad00[0x30];
    u32 flags30;
};

struct WorldUnitObj {
    u8 pad00[0x08];
    WorldUnitObj* parentObj;      // +0x08
    u8 pad10[0x20];
    WorldUnitPosVtbl** posSource; // +0x30
    u8 pad38[0xE968];
    WorldUnitDataBlock* data;     // +0xE9A0
    u8 padE9A8[0x32F4];
    u32 flags11C9C;               // +0x11C9C
};
static_assert(offsetof(WorldUnitObj, posSource) == 0x30, "posSource");
static_assert(offsetof(WorldUnitObj, data) == 0xE9A0, "data");
static_assert(offsetof(WorldUnitObj, flags11C9C) == 0x11C9C, "flags11C9C");

struct WorldCameraData {
    u8 pad00[0x30];
    WorldVec3f position;      // +0x30
    WorldVec3f offset;        // +0x3C
};

struct WorldMarkerTarget {
    WorldGuid128 guid;
    WorldVec3f position;
};

extern const char g_worldFrameTag[];          // 0x142833F60
extern const float g_worldOffsetEpsilon;      // 0x1426AA760
extern const float g_worldOffsetMaxDist;      // 0x142BCC75C
extern const float g_worldMarkerDefaultScale; // 0x1425E5458
extern u8 g_worldMarkerEnabled;               // 0x1431AEE70
extern WorldVec3f g_worldMarkerPos;           // 0x143254688
extern float g_worldMarkerScale;              // 0x143254694
extern i32 g_worldMarkerState;                // 0x142BCC330

extern "C" bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
static inline std::int8_t Adapt_WorldGetActiveClientFlag() { return static_cast<std::int8_t>(aurora_fs_available_14020a9a0()); }
extern "C" std::uint8_t* w90c_taxi_pick_141484700(const void* g, std::uint32_t flag, const char* file, std::int32_t line); // 0x141485300
static inline WorldUnitObj* Adapt_WorldFindObjectByGuid(const WorldGuid128* _a0, i32 _a1, const char* _a2, i32 _a3) { return reinterpret_cast<WorldUnitObj*>(w90c_taxi_pick_141484700(reinterpret_cast<const void*>(_a0), static_cast<std::uint32_t>(_a1), _a2, static_cast<std::int32_t>(_a3))); }
extern "C" std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
static inline WorldUnitObj* Adapt_WorldFindTypedObject(const WorldGuid128* _a0, u32 _a1, const char* _a2, i32 _a3) { return reinterpret_cast<WorldUnitObj*>(w90_taxi_lookup_141484770(reinterpret_cast<const void*>(_a0), static_cast<std::uint32_t>(_a1), _a2, static_cast<std::int32_t>(_a3))); }
extern "C" std::uint8_t* w91b_active_player_141268af0(); // 0x1412696F0
static inline void* Adapt_w91b_active_player_141268af0() { return reinterpret_cast<void*>(w91b_active_player_141268af0()); }
static inline WorldUnitObj* Adapt_WorldGetActivePlayer() { return reinterpret_cast<WorldUnitObj*>(Adapt_w91b_active_player_141268af0()); }
extern "C" std::uint8_t w97y_is_ghost_14124a728(void* unit); // 0x14124B328
static inline bool Adapt_WorldIsPlayerInvalid(const WorldUnitObj* _a0) { return static_cast<bool>(w97y_is_ghost_14124a728(reinterpret_cast<void*>(const_cast<void*>(static_cast<const void*>(_a0))))); }
extern "C" void w97y_unit_attach_1412726e0(void* unit, void* parent); // 0x1412732E0
static inline void Adapt_WorldClearPlayerFlag(WorldUnitObj* _a0, u32 _a1) { w97y_unit_attach_1412726e0(reinterpret_cast<void*>(_a0), reinterpret_cast<void*>(_a1)); }
extern "C" void w97y_cam_set_target_141961a10(void* cam, void* target, std::int32_t z); // 0x141962610
static inline void Adapt_WorldAttachSubTarget(WorldFrameSubTarget* _a0, WorldUnitObj* _a1, u32 _a2) { w97y_cam_set_target_141961a10(reinterpret_cast<void*>(_a0), reinterpret_cast<void*>(_a1), static_cast<std::int32_t>(_a2)); }
extern "C" void w97y_unit_refresh_1413be410(void* unit); // 0x1413BF010
static inline void Adapt_WorldNotifyUnitSelected(WorldUnitObj* _a0) { w97y_unit_refresh_1413be410(reinterpret_cast<void*>(_a0)); }
extern "C" std::uint8_t* w97p_cam_cur_14194ac40(); // 0x14194B840
static inline WorldCameraData* Adapt_WorldGetCameraData() { return reinterpret_cast<WorldCameraData*>(w97p_cam_cur_14194ac40()); }
extern "C" i32 WorldCameraIsFirstPerson(const WorldCameraData* cam);                               // 0x14194C0A0
extern "C" bool WorldIsInSpecialModeA();                                                           // 0x1410DA670
extern "C" bool WorldIsInSpecialModeB();                                                           // 0x1410C5640
extern "C" void WorldUpdateMarkerSpecial(WorldFrameState* frame, const WorldMarkerTarget* target); // 0x141BA2850
extern "C" i32 WorldClassifyMarkerTarget(const WorldGuid128* guid, const WorldVec3f* pos);         // 0x1416F4AE0
extern "C" void WorldDisableMarkerOverlay();                                                       // 0x141A33660
extern "C" void WorldResetFrameMarker(WorldFrameState* frame);                                     // 0x141B9F940

// 0x141B9E1E0 (510B)
WorldVec3f* WorldFrameComputeTargetPos(WorldFrameState* frame, WorldVec3f* outPos) {
    WorldGuid128 guid = frame->sub->targetGuid;
    WorldUnitObj* target = Adapt_WorldFindObjectByGuid(&guid, Adapt_WorldGetActiveClientFlag(), g_worldFrameTag, 0x165A);
    u32 flagBit = 0;

    if (target == nullptr) {
        WorldUnitObj* active = Adapt_WorldGetActivePlayer();
        if (active != nullptr && !Adapt_WorldIsPlayerInvalid(active)) {
            if ((active->flags11C9C & 1u) != 0) {
                Adapt_WorldClearPlayerFlag(active, 0);
            }
            Adapt_WorldAttachSubTarget(frame->sub, active->parentObj, 0);
            Adapt_WorldNotifyUnitSelected(active);
            target = active->parentObj;
            flagBit = (active->data->flags30 >> 0x0E) & 1u;
        }
    } else {
        WorldUnitObj* typed = Adapt_WorldFindTypedObject(&guid, 0x10, g_worldFrameTag, 0x166E);
        if (typed != nullptr) {
            flagBit = (typed->data->flags30 >> 0x0E) & 1u;
        }
    }

    WorldCameraData* cam = Adapt_WorldGetCameraData();
    WorldVec3f basePos{};
    if (frame->sub->overridePtr == nullptr && target != nullptr) {
        (*target->posSource)->getPosition(target->posSource, &basePos);
    } else {
        basePos = cam->position;
    }
    *outPos = basePos;

    if (WorldCameraIsFirstPerson(Adapt_WorldGetCameraData()) == 0) {
        *outPos = cam->position;
        float ox = cam->offset.x;
        float oy = cam->offset.y;
        float oz = cam->offset.z;
        float dist = std::sqrt(ox * ox + oy * oy + oz * oz);
        if (dist > g_worldOffsetEpsilon) {
            float clampDist = (dist < g_worldOffsetMaxDist) ? dist : g_worldOffsetMaxDist;
            float scale = clampDist / dist;
            outPos->x += ox * scale;
            outPos->y += oy * scale;
            outPos->z += oz * scale;
        }
        return outPos;
    }

    if (flagBit != 0) {
        *outPos = cam->position;
    }
    return outPos;
}

struct WorldMarkerMatrixVtbl {
    u8 pad00[0x2D0];
    const float* (*getWorldMatrix)(void* self, float outMat[16]);
};

struct WorldMarkerObject {
    const WorldMarkerMatrixVtbl* vtable;
};

// 0x141BA4F60 (494B)
void WorldFrameUpdateTargetMarker(WorldFrameState* frame, const WorldMarkerTarget* target) {
    if (WorldIsInSpecialModeA() && WorldIsInSpecialModeB()) {
        WorldUpdateMarkerSpecial(frame, target);
        return;
    }

    if (g_worldMarkerEnabled == 0) {
        WorldDisableMarkerOverlay();
        WorldResetFrameMarker(frame);
        return;
    }

    WorldGuid128 guid{};
    WorldVec3f pos = target->position;
    g_worldMarkerPos = pos;

    if (((target->guid.high >> 0x3A) & 0xFFu) == 6u) {
        auto* obj = reinterpret_cast<WorldMarkerObject*>(
            Adapt_WorldFindTypedObject(&target->guid, 1, g_worldFrameTag, 0xAB6));
        if (obj != nullptr) {
            guid = target->guid;
            float matBuf[16];
            const float* m = obj->vtable->getWorldMatrix(obj, matBuf);
            __m128 row0 = _mm_loadu_ps(m);
            __m128 row1 = _mm_loadu_ps(m + 4);
            __m128 row2 = _mm_loadu_ps(m + 8);
            __m128 row3 = _mm_loadu_ps(m + 12);
            __m128 transformed = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_set1_ps(g_worldMarkerPos.y), row1),
                    _mm_mul_ps(_mm_set1_ps(g_worldMarkerPos.x), row0)),
                _mm_add_ps(
                    _mm_mul_ps(_mm_set1_ps(g_worldMarkerPos.z), row2),
                    row3));
            _mm_store_ss(&g_worldMarkerPos.x, transformed);
            _mm_store_ss(&g_worldMarkerPos.y, _mm_shuffle_ps(transformed, transformed, 0x55));
            _mm_store_ss(&g_worldMarkerPos.z, _mm_shuffle_ps(transformed, transformed, 0xAA));
        }
    }

    i32 mode = WorldClassifyMarkerTarget(&guid, &pos);
    if (mode == 0) {
        g_worldMarkerScale = g_worldMarkerDefaultScale;
        g_worldMarkerState = 0;
    } else if (mode == 1) {
        g_worldMarkerState = 1;
        g_worldMarkerScale = 0.0f;
    } else if (mode == 2) {
        g_worldMarkerState = 3;
        g_worldMarkerScale = 0.0f;
    }
}
