#include "wow/phys_foliage_bend.h"

#include <cmath>

namespace wow {

extern "C" {
uint32_t PhysFoliageIsDisabled();
float    PhysFoliageGetMaxDistanceSq();
uint8_t  PhysBodyIsActive(uint64_t bodyHandle);
int64_t  PhysBodySetActive(uint64_t bodyHandle, uint8_t active);
uint64_t PhysBodyGetCollisionObject(uint64_t bodyHandle);
uint64_t PhysCollisionFirstContact(uint64_t collObj);
uint64_t PhysCollisionNextContact(uint64_t collObj, uint64_t contact);
uint64_t PhysContactGetBodyA(uint64_t contact);
uint64_t PhysContactGetBodyB(uint64_t contact);
uint64_t PhysContactObjGetUserBody(uint64_t collObj);
uint16_t PhysContactObjGetKind(uint64_t collObj);
void*    PhysBodyGetUserData(uint64_t bodyHandle);
void     PhysActorGetPosition(void* actor, PhysFoliageVec3* outPos);
void     PhysActorGetVelocity(void* actor, PhysFoliageVec3* outVel);
void     PhysModelGetWorldMatrix(PhysFoliageModel* model, PhysFoliageMat4* outMat);
void     PhysModelGetBoneOrigin(PhysFoliageModel* model, PhysFoliageVec3* outOrigin, uint32_t boneIdx);
void     PhysModelGetBoneTransform(PhysFoliageModel* model, const PhysFoliageVec3* origin, uint32_t boneIdx, PhysFoliageMat4* outMat);
void     PhysNormalizeVec3(PhysFoliageVec3* vec);
int64_t  PhysModelSetBoneOverride(PhysFoliageModel* model, uint32_t boneIdx, const PhysFoliageMat4* mat);
}

static bool IsInvalidPhysHandle(uint64_t h) {
    return (static_cast<uint32_t>(h) == 0xFFFFFFFFu) &&
           ((h >> 32) & 0xFFFFu) == 0 &&
           ((h >> 48) == 0xFFFFu);
}

static PhysFoliageVec3 TransformTranspose3x3(const PhysFoliageMat4& mat, const PhysFoliageVec3& v) {
    return PhysFoliageVec3{
        mat.m[0] * v.x + mat.m[1] * v.y + mat.m[2] * v.z,
        mat.m[4] * v.x + mat.m[5] * v.y + mat.m[6] * v.z,
        mat.m[8] * v.x + mat.m[9] * v.y + mat.m[10] * v.z
    };
}

static PhysFoliageMat4 MakeTranslationMat(float x, float y, float z) {
    PhysFoliageMat4 m{};
    m.m[0] = 1.0f;
    m.m[5] = 1.0f;
    m.m[10] = 1.0f;
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    m.m[15] = 1.0f;
    return m;
}

int64_t PhysFoliageUpdateBoneBend(PhysFoliageInstance* inst, float dt, uint64_t /*unusedArg*/, uint8_t forceActive) {
    if (IsInvalidPhysHandle(inst->bodyHandle)) {
        return 0xFFFF;
    }
    PhysFoliageModel* model = inst->model;
    if (model == nullptr || model->sceneHandle == nullptr) {
        return 0;
    }

    if ((model->flags08 & 8u) == 0 && forceActive == 0) {
        if (PhysFoliageIsDisabled() != 0 || PhysFoliageGetMaxDistanceSq() < model->cameraDistSq) {
            uint8_t active = PhysBodyIsActive(inst->bodyHandle);
            if (active != 0) {
                return PhysBodySetActive(inst->bodyHandle, 0);
            }
            return active;
        }
    }

    if (PhysBodyIsActive(inst->bodyHandle) == 0) {
        PhysBodySetActive(inst->bodyHandle, 1);
    }

    uint64_t collObj = PhysBodyGetCollisionObject(inst->bodyHandle);
    if (IsInvalidPhysHandle(collObj)) {
        return static_cast<int64_t>(collObj >> 32);
    }

    PhysFoliageVec3 avgPos{0.0f, 0.0f, 0.0f};
    PhysFoliageVec3 actorVel{0.0f, 0.0f, 0.0f};
    int32_t contactCount = 0;
    bool hasVel = false;

    for (uint64_t contact = PhysCollisionFirstContact(collObj);
         !IsInvalidPhysHandle(contact);
         contact = PhysCollisionNextContact(collObj, contact))
    {
        uint64_t bodyA = PhysContactGetBodyA(contact);
        uint64_t bodyB = PhysContactGetBodyB(contact);
        uint64_t otherObj = (bodyA == collObj) ? bodyB : bodyA;
        uint64_t userBody = PhysContactObjGetUserBody(otherObj);

        if (!IsInvalidPhysHandle(userBody) && PhysContactObjGetKind(otherObj) == 1u) {
            void* actor = PhysBodyGetUserData(userBody);
            if (actor != nullptr) {
                PhysFoliageVec3 pos{0.0f, 0.0f, 0.0f};
                PhysActorGetPosition(actor, &pos);
                if (!hasVel) {
                    PhysActorGetVelocity(actor, &actorVel);
                    float velLenSq = actorVel.x * actorVel.x + actorVel.y * actorVel.y + actorVel.z * actorVel.z;
                    hasVel = (std::fabs(velLenSq) >= 0.00000023841858f);
                }
                avgPos.x += pos.x;
                avgPos.y += pos.y;
                avgPos.z += pos.z;
                ++contactCount;
            }
        }
    }

    if (contactCount > 0) {
        float inv = 1.0f / static_cast<float>(contactCount);
        avgPos.x *= inv;
        avgPos.y *= inv;
        avgPos.z *= inv;
    }

    PhysFoliageConfig* cfg = inst->config;
    if (cfg == nullptr) {
        return 0;
    }

    int64_t lastResult = 0;
    for (uint64_t i = 0; i < inst->boneCount; ++i) {
        PhysFoliageBoneState& bone = inst->bones[i];
        float dirLenSq = bone.bendDir.x * bone.bendDir.x + bone.bendDir.y * bone.bendDir.y + bone.bendDir.z * bone.bendDir.z;

        if (std::fabs(dirLenSq) < 0.00000023841858f) {
            float velLenSq = actorVel.x * actorVel.x + actorVel.y * actorVel.y + actorVel.z * actorVel.z;
            if (contactCount != 0 && std::fabs(velLenSq) >= 0.00000023841858f) {
                PhysFoliageVec3 origin{};
                PhysFoliageMat4 boneMat{};
                PhysModelGetBoneOrigin(model, &origin, bone.boneIndex);
                PhysModelGetBoneTransform(model, &origin, bone.boneIndex, &boneMat);

                PhysFoliageVec3 diff{
                    boneMat.m[12] - avgPos.x,
                    boneMat.m[13] - avgPos.y,
                    boneMat.m[14] - avgPos.z
                };
                PhysFoliageVec3 local = TransformTranspose3x3(boneMat, diff);
                bone.bendDir.x = local.x;
                bone.bendDir.y = local.y;
                bone.bendDir.z = 0.0f;
                PhysNormalizeVec3(&bone.bendDir);
                bone.amplitude = 0.0f;
                bone.mode = 1;
                lastResult = 1;
            }
            continue;
        }

        if (bone.mode == 2) {
            float remain = cfg->relaxDuration - (bone.relaxPhase - cfg->relaxStartPhase);
            if (remain <= 0.0f) remain = 0.0f;
            float wave = std::sin(bone.relaxPhase) * (remain / cfg->relaxDuration);
            float tx = bone.bendDir.x * bone.amplitude * wave;
            float ty = bone.bendDir.y * bone.amplitude * wave;
            bone.relaxPhase += dt * cfg->relaxSpeed;
            if (bone.relaxPhase >= cfg->relaxDuration) {
                bone.relaxPhase = 0.0f;
                bone.amplitude = 0.0f;
                bone.mode = 0;
                bone.bendDir = PhysFoliageVec3{0.0f, 0.0f, 0.0f};
                tx = 0.0f;
                ty = 0.0f;
            }
            PhysFoliageMat4 ov = MakeTranslationMat(tx, ty, 0.0f);
            lastResult = PhysModelSetBoneOverride(model, bone.boneIndex, &ov);
            continue;
        }

        if (bone.mode != 1) {
            continue;
        }

        PhysFoliageMat4 worldMat{};
        worldMat.m[0] = 1.0f;
        worldMat.m[5] = 1.0f;
        worldMat.m[10] = 1.0f;
        worldMat.m[15] = 1.0f;
        PhysModelGetWorldMatrix(model, &worldMat);

        PhysFoliageVec3 origin{};
        PhysFoliageMat4 boneMat{};
        PhysModelGetBoneOrigin(model, &origin, bone.boneIndex);
        PhysModelGetBoneTransform(model, &origin, bone.boneIndex, &boneMat);

        PhysFoliageVec3 modelToContact{
            worldMat.m[12] - avgPos.x,
            worldMat.m[13] - avgPos.y,
            worldMat.m[14] - avgPos.z
        };
        float distSq2d = modelToContact.x * modelToContact.x + modelToContact.y * modelToContact.y;

        PhysFoliageVec3 modelDirLocal = TransformTranspose3x3(boneMat, modelToContact);
        float mLenSq = modelDirLocal.x * modelDirLocal.x + modelDirLocal.y * modelDirLocal.y;
        if (mLenSq > 0.00000023841858f) {
            float inv = 1.0f / std::sqrt(mLenSq);
            modelDirLocal.x *= inv;
            modelDirLocal.y *= inv;
        }

        PhysFoliageVec3 boneToContact{
            boneMat.m[12] - avgPos.x,
            boneMat.m[13] - avgPos.y,
            boneMat.m[14] - avgPos.z
        };
        PhysFoliageVec3 boneDirLocal = TransformTranspose3x3(boneMat, boneToContact);
        float bLenSq = boneDirLocal.x * boneDirLocal.x + boneDirLocal.y * boneDirLocal.y;
        if (bLenSq > 0.00000023841858f) {
            float inv = 1.0f / std::sqrt(bLenSq);
            boneDirLocal.x *= inv;
            boneDirLocal.y *= inv;
        }

        PhysFoliageVec3 localVel{0.0f, 0.0f, 1.0f};
        bool applyImpulse = false;
        float velLenSq = actorVel.x * actorVel.x + actorVel.y * actorVel.y + actorVel.z * actorVel.z;
        if (std::fabs(velLenSq) >= 0.00000023841858f && distSq2d < cfg->maxDistSq) {
            applyImpulse = true;
            localVel = TransformTranspose3x3(boneMat, actorVel);
            float lvLenSq = localVel.x * localVel.x + localVel.y * localVel.y + localVel.z * localVel.z;
            if (lvLenSq > 0.00000023841858f) {
                float inv = 1.0f / std::sqrt(lvLenSq);
                localVel.x *= inv;
                localVel.y *= inv;
                localVel.z *= inv;
            }
        }

        float alignDot = bone.bendDir.x * boneDirLocal.x + bone.bendDir.y * boneDirLocal.y;
        float modelDot = bone.bendDir.x * modelDirLocal.x + bone.bendDir.y * modelDirLocal.y;
        float prevAmp = bone.amplitude;
        float curAmp = prevAmp;
        bool enterRelax = false;

        if (distSq2d < cfg->maxDistSq && alignDot > cfg->minAlignDot && modelDot > 0.0f) {
            float desired = ((cfg->maxDistSq - distSq2d) / cfg->maxDistSq) * cfg->maxBend;
            if (prevAmp < desired) {
                curAmp = std::fmin(desired * cfg->bendRate + prevAmp, desired);
                bone.amplitude = curAmp;
            } else if (prevAmp > desired * 1.1f) {
                alignDot = -1.0f;
            }
        } else if (distSq2d > cfg->maxDistSq && prevAmp > 0.0f) {
            curAmp = std::fmin(cfg->maxBend, prevAmp);
            bone.amplitude = curAmp;
            enterRelax = true;
        }

        if (!enterRelax && prevAmp > 0.0f && prevAmp > curAmp) {
            curAmp = std::fmin(cfg->maxBend, prevAmp);
            bone.amplitude = curAmp;
            enterRelax = true;
        } else if (!enterRelax) {
            curAmp = std::fmin(curAmp, cfg->maxBend);
            bone.amplitude = curAmp;
            if (!(alignDot > 0.0f && contactCount != 0)) {
                enterRelax = true;
            }
        }

        float tx = bone.bendDir.x * curAmp;
        float ty = bone.bendDir.y * curAmp;
        float tz = 0.0f;

        if (enterRelax) {
            bone.relaxPhase = cfg->relaxStartPhase;
            bone.mode = 2;
        }

        if (applyImpulse) {
            if (bone.impulsePhase == 0.0f) {
                bone.impulseDir = localVel;
            }
        }
        if (applyImpulse || bone.impulsePhase != 0.0f) {
            float impRemain = cfg->impulseDuration - bone.impulsePhase;
            if (impRemain <= 0.0f) impRemain = 0.0f;
            float impScale = -(std::sin(bone.impulsePhase) * cfg->impulseAmp * (impRemain / cfg->impulseDuration));
            tx += impScale * bone.impulseDir.x;
            ty += impScale * bone.impulseDir.y;
            tz = impScale * bone.impulseDir.z;
            bone.impulsePhase += dt * cfg->impulseFreq;
            if (bone.impulsePhase >= cfg->impulseDuration) {
                bone.impulsePhase = 0.0f;
            }
        }

        PhysFoliageMat4 ov = MakeTranslationMat(tx, ty, tz);
        lastResult = PhysModelSetBoneOverride(model, bone.boneIndex, &ov);
    }

    return lastResult;
}

} // namespace wow
