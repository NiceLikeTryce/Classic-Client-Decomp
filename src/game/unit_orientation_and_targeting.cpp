#include "wow/unit.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <immintrin.h>

namespace wow {

namespace {

struct UnitAnimState {
    std::uint8_t pad00[392];
    std::int32_t currentState;
    std::uint8_t pad18C[4];
    std::int32_t targetState;
};
static_assert(offsetof(UnitAnimState, currentState) == 392, "currentState offset");
static_assert(offsetof(UnitAnimState, targetState) == 400, "targetState offset");

struct UnitHeadVtbl {
    std::uint8_t pad00[472];
    float (*GetBaseFacing)(void* unit);
};

struct UnitHeadObject {
    UnitHeadVtbl* vtbl;
    std::uint64_t modelHandle;
    std::uint8_t pad10[16];
    std::uint8_t unitTypeByte;
    std::uint8_t pad21[392 - 33];
    UnitAnimState* animState;
    std::uint8_t pad190[6248 - 400];
    std::uint64_t overrideFlag;
    std::uint8_t pad1870[6808 - 6256];
    float bodyFacing;
    std::uint8_t pad1A9C[6820 - 6812];
    float targetFacing;
};
static_assert(offsetof(UnitHeadObject, animState) == 392, "animState offset");
static_assert(offsetof(UnitHeadObject, overrideFlag) == 6248, "overrideFlag offset");
static_assert(offsetof(UnitHeadObject, bodyFacing) == 6808, "bodyFacing offset");
static_assert(offsetof(UnitHeadObject, targetFacing) == 6820, "targetFacing offset");

struct UnitHeadCameraInfo {
    std::uint8_t pad00[16];
    float posX;
    float posY;
    float posZ;
    std::uint8_t pad1C[196 - 28];
    std::int32_t mountFlags;
    std::uint8_t padC8[4];
    std::int32_t mode;
    std::uint8_t padD0[316 - 208];
    float yaw;
    float pitch;
};
static_assert(offsetof(UnitHeadCameraInfo, mountFlags) == 196, "mountFlags offset");
static_assert(offsetof(UnitHeadCameraInfo, mode) == 204, "mode offset");
static_assert(offsetof(UnitHeadCameraInfo, yaw) == 316, "yaw offset");
static_assert(offsetof(UnitHeadCameraInfo, pitch) == 320, "pitch offset");

struct HeadBoneTransform {
    std::uint64_t row0xy;
    std::uint32_t row0z;
    std::uint32_t row0w;
    std::uint32_t row1x;
    std::uint64_t row1yz;
    std::uint32_t row1w;
    std::uint64_t row2xy;
    std::uint32_t row2z;
    std::uint32_t row3[4];
    std::uint32_t row3w;
};
static_assert(sizeof(HeadBoneTransform) == 64, "HeadBoneTransform size");

struct WorldMeshResourceVtbl {
    std::uint8_t pad00[64];
    std::uint8_t (*IsDoubleSided)(void* self);
};

struct WorldMeshResource {
    WorldMeshResourceVtbl* vtbl;
};

struct WorldMeshSourceData {
    std::uint8_t pad00[32];
    struct {
        std::uint8_t pad00[16];
        std::uint64_t geomHandle;
        std::uint8_t pad18[16];
        struct {
            std::uint8_t pad00[92];
            std::uint32_t flags;
        }* extra;
    }* desc;
    float boundsMin[3];
    float boundsMax[3];
    std::uint8_t pad40[272 - 64];
    std::uint64_t vertexBuf;
    std::uint64_t indexBuf;
};
static_assert(offsetof(WorldMeshSourceData, boundsMin) == 40, "boundsMin offset");
static_assert(offsetof(WorldMeshSourceData, vertexBuf) == 272, "vertexBuf offset");
static_assert(offsetof(WorldMeshSourceData, indexBuf) == 280, "indexBuf offset");

struct WorldMeshInstanceData {
    std::uint8_t pad00[24];
    std::uint64_t geomRef;
    std::uint8_t pad20[8];
    float matrix[16];
    float center[3];
    float radius;
    std::uint64_t vertexBuf;
    std::uint64_t indexBuf;
    std::uint64_t materialRef;
    std::uint16_t twoSidedFlag;
    std::uint16_t renderMode;
    std::uint8_t pad96[156 - 150];
    std::uint32_t extraGuid[4];
};
static_assert(offsetof(WorldMeshInstanceData, matrix) == 40, "matrix offset");
static_assert(offsetof(WorldMeshInstanceData, center) == 104, "center offset");
static_assert(offsetof(WorldMeshInstanceData, radius) == 116, "radius offset");
static_assert(offsetof(WorldMeshInstanceData, materialRef) == 136, "materialRef offset");
static_assert(offsetof(WorldMeshInstanceData, extraGuid) == 156, "extraGuid offset");

struct WorldMeshInstanceHolder {
    std::uint64_t pad00;
    WorldMeshInstanceData* inst;
    float boundsMin[3];
    float boundsMax[3];
};
static_assert(offsetof(WorldMeshInstanceHolder, inst) == 8, "inst offset");

struct TargetGuid {
    std::uint64_t lo;
    std::uint64_t hi;
};

struct TargetUnitVtbl {
    std::uint8_t pad00[448];
    void (*GetPosition)(void* self, float outPos[3]);
};

struct TargetUnitObj {
    TargetUnitVtbl* vtbl;
    std::uint64_t pad08;
    TargetGuid* guid;
    std::uint8_t pad18[392 - 24];
    struct {
        std::uint8_t pad00[388];
        float combatReach;
    }* info;
    std::uint8_t pad190[702 * 8 - 400];
    TargetGuid focusGuid;
};
static_assert(offsetof(TargetUnitObj, info) == 392, "info offset");
static_assert(offsetof(TargetUnitObj, focusGuid) == 702 * 8, "focusGuid offset");

struct PlayerTargetSearchState {
    std::uint64_t pad00;
    std::uint8_t listState[96];
    TargetGuid activeGuid;
    std::uint8_t pad78[16];
    std::uint8_t foundFlag;
};
static_assert(offsetof(PlayerTargetSearchState, activeGuid) == 104, "activeGuid offset");
static_assert(offsetof(PlayerTargetSearchState, foundFlag) == 136, "foundFlag offset");

struct TargetQueryContext {
    TargetUnitObj* unit;
    float pos[3];
    std::uint32_t pad14;
    std::uint8_t* listState;
    float radius;
    float maxDistSq;
    std::uint8_t isSpecial;
    std::uint8_t isStateBlocked;
    std::uint8_t pad2A[6];
};

struct UnitCombatActionArgs {
    std::uint8_t pad00[32];
    std::int32_t mode;
};

struct ItemEnchantRecord {
    std::uint8_t pad00[8];
    std::uint32_t enchantId[3];
    std::uint8_t pad14[44 - 20];
    std::int16_t amount[3];
    std::uint8_t pad32[61 - 50];
    std::uint8_t enchantType[3];
};
static_assert(offsetof(ItemEnchantRecord, enchantId) == 8, "enchantId offset");
static_assert(offsetof(ItemEnchantRecord, amount) == 44, "amount offset");
static_assert(offsetof(ItemEnchantRecord, enchantType) == 61, "enchantType offset");

extern "C" {
extern std::uint32_t dword_1427BD3C0[];
extern __m128 xmmword_1425E76E0;
extern std::uint8_t* qword_1432539F8;
extern std::int32_t dword_142BA3670;
extern struct { std::uint8_t pad00[92]; std::uint32_t tier; }* qword_142D248B8;
extern float flt_14277C0D0[];
extern std::uint8_t qword_142CCC420[];

std::uint64_t sub_141295540(std::uint64_t handle);
std::uint8_t sub_141A568E0(std::uint64_t model);
UnitHeadCameraInfo* sub_141BA0AD0();
std::uint8_t sub_141A56610(std::uint64_t model, std::int64_t bone);
std::uint32_t sub_141A55C50(std::uint64_t model, std::int64_t bone);
void sub_141A55CE0(void* outMat, std::uint64_t model, std::int64_t bone);
void struct_copy_1415a0260(HeadBoneTransform* dst, const void* src);
void sub_1415A1EE0(const HeadBoneTransform* t, std::int32_t* outRoll, float* outPitch, float* outYaw);
void sub_141402120(UnitHeadObject* unit, const float* yaw, const float* pitch, const std::int32_t* roll);
void sub_14195E950(UnitHeadCameraInfo* cam);
void sub_141598B10();
void sub_1415A0880(void* mat2x4, std::int64_t b, std::int64_t c);
void sub_141A56D70(std::uint64_t model, std::int64_t bone, std::int64_t flags, std::int64_t mask);
void sub_141A56D90(std::uint64_t model, std::int64_t bone, const HeadBoneTransform* t);
std::uint64_t sub_141A56080(std::uint64_t model, std::int64_t attach);
void sub_141A55AA0(float outPos[3], std::uint64_t model, std::int64_t attach);
void sub_141A56CA0(std::uint64_t attachObj);

WorldMeshResource* cfg28_141ac5380();
WorldMeshInstanceData* sub_142511680(std::int64_t a, std::int64_t b, WorldMeshResource* res);
std::uint64_t sub_141AC0A90(std::uint64_t handle, std::int8_t flag, std::int64_t extra);
void sub_1414C0C70(std::uint64_t buf, std::int8_t flag);
std::uint64_t sub_141AADEA0(const void* desc);
const void* sub_141AAF0A0(void* scratch, std::int64_t mode);

void sub_1409D9E90(std::uint8_t* listState, std::int64_t extra);
TargetUnitObj* sub_141268AF0(std::uint64_t a, std::uint64_t b);
TargetUnitObj* sub_14126AFD0(TargetUnitObj* unit);
std::uint8_t* sub_1413BDEE0(TargetUnitObj* unit);
std::uint32_t db2_get_m2u32_14026b480(const void* field);
const float* sub_141A4DA40(std::uint64_t camObj);
std::int32_t sub_14097AA80(std::uint32_t timestamp);
std::uint8_t od_unit_state_db_chk_14124A4AC(TargetUnitObj* unit);
std::uint8_t sub_1409D80C0(TargetUnitObj* unit);
void sub_1414807B0(void* fn, TargetQueryContext* ctx);
void sub_1409D57B0();

std::int64_t sub_1412548C8(std::int64_t mode);
std::int64_t sub_14123FF1C(std::int64_t unit, std::int64_t flag);

std::uint8_t sub_1408864C0(const void* db, std::uint32_t enchantId);
void sub_141A18A50(std::int32_t* stats, std::uint32_t enchantId);
}

} // namespace

// 0x141402AD9 (4467B) UnitModelHeadOrientationUpdate
double UnitModelHeadOrientationUpdate(UnitHeadObject* unit) {
    if (unit->animState->targetState != unit->animState->currentState && !unit->overrideFlag) {
        return 0.0;
    }
    if (!unit->modelHandle) {
        return 0.0;
    }
    const std::uint64_t model = sub_141295540(unit->modelHandle);
    if (!model || !sub_141A568E0(model)) {
        return 0.0;
    }

    UnitHeadCameraInfo* cam = sub_141BA0AD0();
    const bool eligible =
        (dword_1427BD3C0[unit->unitTypeByte] & 0x20u) != 0u &&
        cam->mode == 8 &&
        sub_141A56610(model, 3) &&
        sub_141A56610(model, 4);

    if (!eligible) {
        if (sub_141A56610(model, 3)) {
            sub_141A56D70(model, 3, 0, 128);
        }
        return 0.0;
    }

    float yaw = cam->yaw;
    if (cam->mountFlags > 0) {
        yaw -= unit->vtbl->GetBaseFacing(unit);
    }
    yaw = ((unit->targetFacing - unit->bodyFacing) + yaw) + 3.1415927f;

    HeadBoneTransform boneT = {};
    std::int32_t roll = 0;
    float pitch = 0.0f;

    if ((sub_141A55C50(model, 4) & 0x80u) != 0u) {
        std::uint8_t rawMat[64];
        sub_141A55CE0(rawMat, model, 4);
        struct_copy_1415a0260(&boneT, rawMat);
        float baseYaw = yaw;
        sub_1415A1EE0(&boneT, &roll, &pitch, &baseYaw);
        yaw -= baseYaw;
    }

    pitch = -cam->pitch;
    roll = 0;
    sub_141402120(unit, &yaw, &pitch, &roll);
    sub_14195E950(cam);
    sub_141598B10();
    sub_141598B10();
    sub_141598B10();

    struct {
        __m128 row0;
        __m128 row1;
        std::uint32_t w;
    } matBuf = { xmmword_1425E76E0, xmmword_1425E76E0, 0x3F800000u };
    sub_1415A0880(&matBuf, 0, 0);
    sub_141A56D70(model, 3, 128, 128);

    std::uint32_t r0[4];
    std::uint32_t r1[4];
    std::memcpy(r0, &matBuf.row0, sizeof(r0));
    std::memcpy(r1, &matBuf.row1, sizeof(r1));
    std::memcpy(&boneT.row0xy, &r0[0], 8);
    boneT.row0z = r0[2];
    boneT.row0w = 0;
    boneT.row1x = r0[3];
    std::memcpy(&boneT.row1yz, &r1[0], 8);
    boneT.row1w = 0;
    std::memcpy(&boneT.row2xy, &r1[2], 8);
    boneT.row2z = matBuf.w;
    std::memset(boneT.row3, 0, sizeof(boneT.row3));
    boneT.row3w = 0x3F800000u;

    sub_141A56D90(model, 3, &boneT);

    float distOut = 0.0f;
    const std::uint64_t attach = sub_141A56080(model, 1);
    if (attach) {
        float attachPos[3] = {};
        sub_141A55AA0(attachPos, model, 1);
        const float dx = attachPos[0] - cam->posX;
        const float dy = attachPos[1] - cam->posY;
        const float dz = attachPos[2] - cam->posZ;
        distOut = std::sqrt((dy * dy) + (dx * dx) + (dz * dz)) - 1.2f;
        sub_141A56CA0(attach);
    }
    return static_cast<double>(distOut);
}

// 0x141B41E10 (3072B) WorldMeshInstanceBuildBounds
WorldMeshInstanceData* WorldMeshInstanceBuildBounds(WorldMeshSourceData* src, WorldMeshInstanceHolder* out) {
    WorldMeshResource* res = cfg28_141ac5380();
    WorldMeshInstanceData* inst = sub_142511680(42, 2, res);
    out->inst = inst;
    inst->geomRef = sub_141AC0A90(src->desc->geomHandle, 1, 0);

    std::memset(inst->matrix, 0, sizeof(inst->matrix));
    inst->matrix[0] = 1.0f;
    inst->matrix[5] = 1.0f;
    inst->matrix[10] = 1.0f;
    inst->matrix[15] = 1.0f;

    inst->twoSidedFlag = (res->vtbl->IsDoubleSided(res) == 0) ? 1u : 0u;

    for (int i = 0; i < 3; ++i) {
        out->boundsMin[i] = src->boundsMin[i];
        out->boundsMax[i] = src->boundsMax[i];
        inst->center[i] = (src->boundsMin[i] + src->boundsMax[i]) * 0.5f;
    }

    const float dx = src->boundsMax[0] - inst->center[0];
    const float dy = src->boundsMax[1] - inst->center[1];
    const float dz = src->boundsMax[2] - inst->center[2];
    inst->radius = std::sqrt((dy * dy) + (dx * dx) + (dz * dz));

    sub_1414C0C70(src->vertexBuf, 1);
    sub_1414C0C70(src->indexBuf, 1);
    inst->vertexBuf = src->vertexBuf;
    inst->indexBuf = src->indexBuf;
    inst->materialRef = sub_141AADEA0(src->desc);

    const std::uint32_t flag = src->desc->extra ? (src->desc->extra->flags & 0x100u) : 0u;
    inst->renderMode = static_cast<std::uint16_t>(2 - (flag != 0u));

    std::uint8_t scratch[16];
    std::memcpy(inst->extraGuid, sub_141AAF0A0(scratch, 2), sizeof(inst->extraGuid));
    return inst;
}

// 0x1409D638D (1480B) PlayerTargetingFindCandidate
bool PlayerTargetingFindCandidate(PlayerTargetSearchState* state) {
    sub_1409D9E90(state->listState, 0);
    state->foundFlag = 0;
    state->activeGuid = {};

    TargetUnitObj* player = sub_141268AF0(0, 0);
    if (!player) {
        return false;
    }
    TargetUnitObj* target = sub_14126AFD0(player);
    if (!target) {
        target = player;
    }

    if (target->guid->lo == player->focusGuid.lo && target->guid->hi == player->focusGuid.hi) {
        std::uint8_t* aura = sub_1413BDEE0(player);
        if (aura && (db2_get_m2u32_14026b480(aura + 24) & 0x4000u) != 0u) {
            target = player;
        }
    }
    state->activeGuid = *target->guid;

    if (qword_1432539F8) {
        std::uint64_t camObj = 0;
        std::memcpy(&camObj, qword_1432539F8 + 105 * 8, sizeof(camObj));
        if (camObj) {
            const float* vel = sub_141A4DA40(camObj);
            const float lenSq = (vel[0] * vel[0]) + (vel[1] * vel[1]) + (vel[2] * vel[2]);
            if (std::fabs(lenSq) < 0.00000023841858f) {
                return false;
            }
        }
    }

    float targetPos[3] = {};
    target->vtbl->GetPosition(target, targetPos);

    auto pickTier = []() -> std::uint32_t {
        if (dword_142BA3670 && (sub_14097AA80(static_cast<std::uint32_t>(dword_142BA3670)) - dword_142BA3670) >= 0) {
            return 2u;
        }
        if (qword_142D248B8 && qword_142D248B8->tier <= 2u) {
            return qword_142D248B8->tier;
        }
        return 1u;
    };

    const float radiusPad = flt_14277C0D0[pickTier()];
    const float maxDist = flt_14277C0D0[pickTier() + 3];

    TargetUnitObj* focusUnit = sub_141268AF0(static_cast<std::uint64_t>(static_cast<std::uint32_t>(dword_142BA3670)), 0);
    const std::uint8_t stateBlocked = focusUnit ? od_unit_state_db_chk_14124A4AC(focusUnit) : 0u;
    const std::uint8_t isSpecial = (stateBlocked || sub_1409D80C0(target)) ? 1u : 0u;

    TargetQueryContext ctx = {};
    ctx.unit = target;
    ctx.pos[0] = targetPos[0];
    ctx.pos[1] = targetPos[1];
    ctx.pos[2] = targetPos[2];
    ctx.listState = state->listState;
    ctx.radius = radiusPad + target->info->combatReach;
    ctx.maxDistSq = maxDist * maxDist;
    ctx.isSpecial = isSpecial;
    ctx.isStateBlocked = stateBlocked;
    sub_1414807B0(reinterpret_cast<void*>(sub_1409D57B0), &ctx);
    return true;
}

// 0x14139D840 (1466B) UnitCombatDispatchModeAction
std::int64_t UnitCombatDispatchModeAction(UnitCombatActionArgs* args) {
    const std::int32_t mode = args->mode;
    if (mode == 0) {
        return sub_1412548C8(1);
    }
    if (mode == 1) {
        return sub_1412548C8(2);
    }
    if (static_cast<std::uint32_t>(mode - 2) >= 2u) {
        __debugbreak();
    }
    TargetUnitObj* unit = sub_141268AF0(reinterpret_cast<std::uint64_t>(args), static_cast<std::uint32_t>(mode - 2));
    if (unit) {
        return sub_14123FF1C(reinterpret_cast<std::int64_t>(unit), 1);
    }
    return 0;
}

// 0x141A19370 (1213B) ItemStatsApplyEnchantEntries
void ItemStatsApplyEnchantEntries(std::int32_t* stats, const ItemEnchantRecord* rec) {
    for (int i = 0; i < 3; ++i) {
        const std::int32_t val = rec->amount[i];
        const std::uint32_t id = rec->enchantId[i];
        switch (rec->enchantType[i]) {
            case 3:
                if (sub_1408864C0(qword_142CCC420, id)) {
                    sub_141A18A50(stats, id);
                }
                break;
            case 4:
                stats[id + 2] += val;
                break;
            case 5:
                if (id == 50u) {
                    stats[2] = val;
                } else {
                    const std::uint32_t slot = id + 12u;
                    if (slot < 0x84u) {
                        stats[slot + 1] += val;
                        if (id == 38u) {
                            stats[10] += val;
                            stats[11] += val;
                        } else if (id == 39u) {
                            stats[11] += val;
                        }
                    }
                }
                break;
            default:
                break;
        }
    }
}

} // namespace wow
