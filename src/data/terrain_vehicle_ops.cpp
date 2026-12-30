#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr float kNormalScale = 0.0078740157f;
constexpr float kInnerRowOffset = 2.0833333f;
constexpr float kMinTiltRad = -0.78539819f;
constexpr float kMaxTiltRad = 0.78539819f;
constexpr float kZeroEps = 0.000099999997f;

struct TerrainVert36 {
    float x;
    float y;
    float z;
    float nx;
    float ny;
    float nz;
    u32 colorBgra;
    float liquidOrHeight;
    u32 flags;
};
static_assert(sizeof(TerrainVert36) == 36, "TerrainVert36 size mismatch");

struct TerrainChunkData {
    u8 pad00[128];
    float baseZ;
    float gridPos[51];
    const float* heights;
    const u8* colors;
    const std::int8_t* normals;
};
static_assert(offsetof(TerrainChunkData, baseZ) == 128, "TerrainChunkData::baseZ offset mismatch");
static_assert(offsetof(TerrainChunkData, gridPos) == 132, "TerrainChunkData::gridPos offset mismatch");
static_assert(offsetof(TerrainChunkData, heights) == 336, "TerrainChunkData::heights offset mismatch");
static_assert(offsetof(TerrainChunkData, colors) == 344, "TerrainChunkData::colors offset mismatch");
static_assert(offsetof(TerrainChunkData, normals) == 352, "TerrainChunkData::normals offset mismatch");

struct VehicleAnimHandle {
    u32 refCount;
};

struct VehicleAimState {
    VehicleAnimHandle* yawAnim;
    VehicleAnimHandle* pitchAnim;
    float yaw;
    float pitch;
    float roll;
    float targetYaw;
    float tilt;
    float targetPitch;
    u64 animInst;
};
static_assert(offsetof(VehicleAimState, pitchAnim) == 8, "VehicleAimState::pitchAnim offset mismatch");
static_assert(offsetof(VehicleAimState, yaw) == 16, "VehicleAimState::yaw offset mismatch");
static_assert(offsetof(VehicleAimState, pitch) == 20, "VehicleAimState::pitch offset mismatch");
static_assert(offsetof(VehicleAimState, roll) == 24, "VehicleAimState::roll offset mismatch");
static_assert(offsetof(VehicleAimState, targetYaw) == 28, "VehicleAimState::targetYaw offset mismatch");
static_assert(offsetof(VehicleAimState, targetPitch) == 36, "VehicleAimState::targetPitch offset mismatch");
static_assert(offsetof(VehicleAimState, animInst) == 40, "VehicleAimState::animInst offset mismatch");

struct VehicleModelOwner {
    u8 pad00[440];
    u64 animMgr;
};
static_assert(offsetof(VehicleModelOwner, animMgr) == 440, "VehicleModelOwner::animMgr offset mismatch");

struct VehicleActor {
    u8 pad00[8];
    VehicleModelOwner* owner;
    u8 pad10[96];
    u8 matRows[48];
    double xformZ;
    u32 xformPad;
    u32 padAC;
    u8 padB0[24];
    u32 flags;
    u8 padCC[100];
    u64 targetRef;
    u8 pad138[16];
    VehicleAimState* aim;
};
static_assert(offsetof(VehicleActor, owner) == 8, "VehicleActor::owner offset mismatch");
static_assert(offsetof(VehicleActor, matRows) == 112, "VehicleActor::matRows offset mismatch");
static_assert(offsetof(VehicleActor, xformZ) == 160, "VehicleActor::xformZ offset mismatch");
static_assert(offsetof(VehicleActor, flags) == 200, "VehicleActor::flags offset mismatch");
static_assert(offsetof(VehicleActor, targetRef) == 304, "VehicleActor::targetRef offset mismatch");
static_assert(offsetof(VehicleActor, aim) == 328, "VehicleActor::aim offset mismatch");

struct Mat4x4f {
    u8 rows[64];
};

} // namespace

extern "C" {
extern const u8 g_w56d_idMatRow0[];                                                 // 0x1425E82E0
extern const u8 g_w56d_idMatRow1[];                                                 // 0x1425E82F0
extern const u8 g_w56d_idMatRow2[];                                                 // 0x1425E8310
extern const u8 g_w56d_idMatRow3[];                                                 // 0x1425E8320
extern u8 g_w56d_animHandlePool[];                                                  // 0x142FA6AF8
extern u8 g_w56d_aimStatePool[];                                                    // 0x142FA6B20

u8 w56d_TerrainBuildLiquidHeights(TerrainChunkData* chunk, void* outCtx);           // 0x141B1AD30
void w56d_TerrainBuildGridCoords(const float* src, float* rowY, float* colX);       // 0x141B1A910

void w56d_VehicleInitAimState();                                                    // 0x14140EC10
u32 w56d_VehicleEvalTrack(VehicleActor* actor, VehicleAnimHandle* h, float* outVal); // 0x14140F460
float w56d_VehicleGetAngleDelta();                                                  // 0x141599710
void w56d_VehicleAdvanceTrack(float* valPtr, const float* targetPtr, i32 a, i32 b, i32 c); // 0x141597EC0
void w56d_VehicleBuildYawMatrix(Mat4x4f* mat);                                      // 0x141596D70
void w56d_AnimSetSequence(u64 inst, i32 a, u64 seqId, std::int8_t b, i32 c, i32 d, i32 e); // 0x1413199B0
u64 w56d_AnimStartSequence(u64 mgr, u64 kitId, u64 seqId, u64 zero);                // 0x141316B70
void w56d_AnimStopSequence(u64 inst, i32 flag);                                     // 0x14131B330
void w56d_AnimReleaseInst(u64 inst);                                                // 0x141318830
void w56d_PoolFree(void* pool, void* ptr, u64 a, u64 b);                            // 0x142363720
u64 w56d_GetVehicleModel(VehicleModelOwner* owner);                                 // 0x141296140
u8 w56d_ModelHasBoneCtrl(u64 model);                                                // 0x141A574E0
void w56d_ModelPrepBone(u64 model, u64 boneId, i32 a, i32 b);                       // 0x141A57970
u64 w56d_BuildAxisQuat(void* outQuat, u64 unused, const float* axis, u8 flag);      // 0x141596DF0
void w56d_ModelSetBoneRot(u64 model, u64 boneId, u64 quatPtr);                      // 0x141A57990
void w56d_AnimResetState(u64 inst, u64 zero, void* outBuf);                         // 0x14131B0E0
}

namespace {

u32 PackBgra(const u8* rgba) {
    return static_cast<u32>(rgba[2]) |
           (static_cast<u32>(rgba[1]) << 8) |
           (static_cast<u32>(rgba[0]) << 16) |
           (static_cast<u32>(rgba[3]) << 24);
}

void WriteTerrainVertex(
    TerrainVert36* dst,
    float x,
    float y,
    float z,
    const std::int8_t* nrm,
    const u8* rgba,
    float liquidH) {
    dst->x = x;
    dst->y = y;
    dst->z = z;
    dst->nx = static_cast<float>(nrm[0]) * kNormalScale;
    dst->ny = static_cast<float>(nrm[1]) * kNormalScale;
    dst->nz = static_cast<float>(nrm[2]) * kNormalScale;
    dst->colorBgra = PackBgra(rgba);
    dst->liquidOrHeight = liquidH;
    dst->flags = 0;
}

} // namespace

// 0x141B18630 (2391B)
void TerrainBuildChunkVerts(void* rawChunk, void* rawOutVerts) {
    auto* chunk = static_cast<TerrainChunkData*>(rawChunk);
    auto* out = static_cast<TerrainVert36*>(rawOutVerts);

    u8 liquidCtx[520]{};
    const bool hasLiquid = w56d_TerrainBuildLiquidHeights(chunk, liquidCtx) != 0;
    const auto* liquidHeights = reinterpret_cast<const float*>(liquidCtx + 8);

    float rowY[9]{};
    float colX[9]{};
    w56d_TerrainBuildGridCoords(chunk->gridPos, rowY, colX);

    const u8 defaultRgba[4] = {0x7F, 0x7F, 0x7F, 0xFF};
    const bool hasColors = (chunk->colors != nullptr);
    const u8* colorPtr = hasColors ? chunk->colors : defaultRgba;
    const u32 colorStep = hasColors ? 4u : 0u;
    const std::int8_t* nrmPtr = chunk->normals;
    const float* hPtr = chunk->heights;
    const float* liqPtr = liquidHeights;

    for (i32 row = 0; row < 9; ++row) {
        const float y = rowY[row];
        for (i32 col = 0; col < 9; ++col) {
            const float z = hPtr[col] + chunk->baseZ;
            const float liq = hasLiquid ? liqPtr[col] : z;
            WriteTerrainVertex(out++, y, colX[col], z, nrmPtr, colorPtr, liq);
            nrmPtr += 3;
            colorPtr += colorStep;
        }
        hPtr += 9;
        liqPtr += 9;
        if (row < 8) {
            const float innerY = y - kInnerRowOffset;
            for (i32 col = 0; col < 8; ++col) {
                const float z = hPtr[col] + chunk->baseZ;
                WriteTerrainVertex(out++, innerY, colX[col] - kInnerRowOffset, z, nrmPtr, colorPtr, z);
                nrmPtr += 3;
                colorPtr += colorStep;
            }
            hPtr += 8;
            liqPtr += 8;
        }
    }
}

// 0x14141CC80 (1730B)
void VehicleUpdateAimAnims(void* rawActor) {
    auto* actor = static_cast<VehicleActor*>(rawActor);
    VehicleAimState* aim = actor->aim;
    if (aim == nullptr) {
        if (actor->targetRef == 0) {
            return;
        }
        w56d_VehicleInitAimState();
        aim = actor->aim;
    }

    float yawGoal = 0.0f;
    if (w56d_VehicleEvalTrack(actor, aim->yawAnim, &yawGoal) == 0) {
        yawGoal = aim->yaw;
    }
    yawGoal = w56d_VehicleGetAngleDelta() + aim->yaw;
    w56d_VehicleAdvanceTrack(&aim->yaw, &yawGoal, 0, 0, 0);

    Mat4x4f rotMat{};
    std::memcpy(rotMat.rows + 0, g_w56d_idMatRow0, 16);
    std::memcpy(rotMat.rows + 16, g_w56d_idMatRow1, 16);
    std::memcpy(rotMat.rows + 32, g_w56d_idMatRow2, 16);
    std::memcpy(rotMat.rows + 48, g_w56d_idMatRow3, 16);
    w56d_VehicleBuildYawMatrix(&rotMat);
    std::memcpy(rotMat.rows + 48, &actor->xformZ, 8);
    std::memcpy(rotMat.rows + 56, &actor->xformPad, 4);
    std::memcpy(actor->matRows, rotMat.rows, 48);
    std::memcpy(&actor->xformZ, rotMat.rows + 48, 16);

    if (aim->pitch < -0.5f) {
        if (aim->animInst != 0) {
            w56d_AnimSetSequence(aim->animInst, 0, 12, -1, 0, 0, 0);
        } else {
            aim->animInst = w56d_AnimStartSequence(actor->owner->animMgr, 2094, 12, 0);
        }
    } else if (aim->pitch > 0.5f) {
        if (aim->animInst != 0) {
            w56d_AnimSetSequence(aim->animInst, 0, 11, -1, 0, 0, 0);
        } else {
            aim->animInst = w56d_AnimStartSequence(actor->owner->animMgr, 2094, 11, 0);
        }
    } else if (aim->animInst != 0) {
        w56d_AnimStopSequence(aim->animInst, 1);
        w56d_AnimReleaseInst(aim->animInst);
        aim->animInst = 0;
    }

    const bool yawIdle = std::fabs(w56d_VehicleGetAngleDelta()) < kZeroEps && std::fabs(aim->pitch) < kZeroEps;
    if (aim->yawAnim != nullptr && aim->yawAnim->refCount == 0 && yawIdle) {
        w56d_PoolFree(g_w56d_animHandlePool, aim->yawAnim, 0, 0);
        aim->yawAnim = nullptr;
    }

    const u64 model = w56d_GetVehicleModel(actor->owner);
    const bool hasPitchFlag = (actor->flags & 0x10u) != 0;
    const bool hasTiltFlag = (actor->flags & 0x20u) != 0;
    const bool hasBoneCtrl = w56d_ModelHasBoneCtrl(model) != 0;

    float pitchUnused = 0.0f;
    w56d_VehicleEvalTrack(actor, aim->pitchAnim, &pitchUnused);
    w56d_VehicleGetAngleDelta();
    float newRoll = w56d_VehicleGetAngleDelta() + aim->roll;
    w56d_VehicleAdvanceTrack(&aim->roll, &newRoll, 0, 0, 0);

    if (hasBoneCtrl && hasPitchFlag) {
        w56d_ModelPrepBone(model, 4, 128, 128);
        const float axis[3] = {0.0f, 0.0f, 1.0f};
        u8 quatBuf[64]{};
        const u64 qPtr = w56d_BuildAxisQuat(quatBuf, 0, axis, 1);
        w56d_ModelSetBoneRot(model, 4, qPtr);
    }

    const bool pitchIdle = std::fabs(w56d_VehicleGetAngleDelta()) < kZeroEps && std::fabs(aim->targetYaw) < kZeroEps;
    float tiltGoal = hasTiltFlag ? w56d_VehicleGetAngleDelta() : 0.0f;
    if (tiltGoal < kMinTiltRad) {
        tiltGoal = kMinTiltRad;
    } else if (tiltGoal > kMaxTiltRad) {
        tiltGoal = kMaxTiltRad;
    }
    w56d_VehicleAdvanceTrack(&aim->tilt, &tiltGoal, 0, 0, 0);

    if (hasBoneCtrl && hasTiltFlag) {
        w56d_ModelPrepBone(model, 6, 128, 128);
        const float axis[3] = {0.0f, 0.0f, 1.0f};
        u8 quatBuf[64]{};
        const u64 qPtr = w56d_BuildAxisQuat(quatBuf, 0, axis, 1);
        w56d_ModelSetBoneRot(model, 6, qPtr);
    }

    const bool tiltIdle = std::fabs(w56d_VehicleGetAngleDelta()) < kZeroEps && std::fabs(aim->targetPitch) < kZeroEps;
    if (actor->targetRef != 0) {
        return;
    }
    if (aim->pitchAnim != nullptr && aim->pitchAnim->refCount == 0 && yawIdle) {
        if (!pitchIdle || !tiltIdle) {
            return;
        }
        w56d_PoolFree(g_w56d_animHandlePool, aim->pitchAnim, 0, 0);
        aim->pitchAnim = nullptr;
    }
    if (!pitchIdle || !tiltIdle || aim->yawAnim != nullptr || aim->pitchAnim != nullptr) {
        return;
    }
    if (aim->animInst != 0) {
        u8 zeroBuf[16]{};
        w56d_AnimResetState(aim->animInst, 0, zeroBuf);
        w56d_AnimStopSequence(aim->animInst, 1);
        w56d_AnimReleaseInst(aim->animInst);
        aim->animInst = 0;
    }
    w56d_PoolFree(g_w56d_aimStatePool, aim, 0, 0);
    actor->aim = nullptr;
}

} // namespace wow
