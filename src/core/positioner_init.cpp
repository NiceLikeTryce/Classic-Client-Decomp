#include "wow/positioner_init.h"

#include <cmath>
#include <cstring>

namespace wow {

extern "C" {
void*                 PositionerDb2Lookup(void* db, int32_t id, uint64_t p2, uint8_t* statusOut);
uint16_t              PositionerRecGetEntryId(const void* rec);
uint8_t               PositionerRecGetFlags(const void* rec);
float                 PositionerRecGetSpeedRaw(const void* rec);
void                  PositionerModelRelease(void* model);
void                  PositionerModelAddRef(void* model);
void                  PositionerBuildCurves(PositionerInitState* pos, int32_t recId, const void* rec, const void* entryRec, int32_t p4, float durationSec);
uint8_t               PositionerFinalizeEntry(PositionerInitState* pos, uint16_t entryId);
PositionerAnchorData* PositionerAllocAnchor();
PositionerUnitObj*    PositionerLookupUnitByGuid(const PositionerGuid128* guid, uint64_t mask, const char* file, uint64_t line);
uint8_t               PositionerGetObjectTypeMask();
PositionerFallbackObj* PositionerLookupObjectByGuid(const PositionerGuid128* guid, uint32_t mask, const char* file, uint64_t line);
const float*          PositionerModelGetWorldMatrix(void* model);
void                  PositionerMatrixSetRotationZ(PositionerAnchorData* anchor, float yaw);
void                  PositionerMatrixNormalize(PositionerAnchorData* anchor);

extern void* g_PositionerDb2;
extern void* g_PositionerEntryDb2;
}

static constexpr const char* kPositionerCppPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\GameplaySystems\\Positioner.cpp";

static bool IsIdentityMat4(const float m[16]) {
    static const float kId[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f
    };
    for (int i = 0; i < 16; ++i) {
        if (m[i] != kId[i]) {
            return false;
        }
    }
    return true;
}

uint8_t PositionerInitialize(PositionerInitState* pos,
                             int32_t recordId,
                             void* casterModel,
                             void* targetModel,
                             const PositionerAnchorData* initialAnchor,
                             const int32_t* startTimeMs,
                             const int32_t* endTimeMs,
                             uint8_t flag40000000)
{
    uint8_t statusA = 0;
    void* rec = PositionerDb2Lookup(&g_PositionerDb2, recordId, 0, &statusA);
    if (rec == nullptr) {
        pos->statusFlags |= 4u;
        return 0;
    }

    uint16_t entryId = PositionerRecGetEntryId(rec);
    uint8_t statusB = 0;
    void* entryRec = PositionerDb2Lookup(&g_PositionerEntryDb2, entryId, 0, &statusB);
    if (entryRec == nullptr) {
        pos->statusFlags |= 4u;
        return 0;
    }

    pos->recordId = recordId;
    pos->statusFlags |= 0x1F00u;

    if (pos->casterModel != nullptr) PositionerModelRelease(pos->casterModel);
    pos->casterModel = casterModel;
    if (casterModel != nullptr) PositionerModelAddRef(casterModel);

    if (pos->targetModel != nullptr) PositionerModelRelease(pos->targetModel);
    pos->targetModel = targetModel;
    if (targetModel != nullptr) PositionerModelAddRef(targetModel);

    pos->startTimeMs = *startTimeMs;
    pos->endTimeMs = *endTimeMs;

    if ((PositionerRecGetFlags(rec) & 2u) != 0) {
        pos->modeFlags |= 0x10000u;
        pos->endTimeMs = pos->startTimeMs;
    } else {
        uint32_t timedBit = (pos->startTimeMs != 0 && pos->endTimeMs != 0) ? 0x20000u : 0u;
        pos->modeFlags = (pos->modeFlags & ~0x20000u) | timedBit;
        pos->speedScale = PositionerRecGetSpeedRaw(rec) * 0.0099999998f;
    }

    float durationSec = static_cast<float>(pos->endTimeMs - pos->startTimeMs) * 0.001f;
    PositionerBuildCurves(pos, recordId, rec, entryRec, 0, durationSec);
    if ((pos->statusFlags & 4u) != 0) {
        return 0;
    }

    if ((pos->modeFlags & 0x30000u) == 0x30000u) {
        int32_t deltaMs = pos->endTimeMs - pos->startTimeMs;
        pos->speedScale = PositionerRecGetSpeedRaw(rec) * (999.99994f / static_cast<float>(deltaMs));
    }

    if ((pos->modeFlags & 7u) != 0) {
        bool hasValidAnchor = false;
        if (initialAnchor != nullptr) {
            float posLenSq = initialAnchor->transform[12] * initialAnchor->transform[12] +
                             initialAnchor->transform[13] * initialAnchor->transform[13] +
                             initialAnchor->transform[14] * initialAnchor->transform[14];
            if ((initialAnchor->secondaryGuid.hi >> 58) != 0 ||
                (initialAnchor->transportGuid.hi >> 58) != 0 ||
                std::fabs(posLenSq) >= 0.00000023841858f)
            {
                hasValidAnchor = true;
            }
        }

        if (hasValidAnchor) {
            PositionerAnchorData* copy = PositionerAllocAnchor();
            *copy = *initialAnchor;
            pos->anchor = copy;
        } else {
            pos->anchor = PositionerAllocAnchor();
            PositionerUnitObj* unit = PositionerLookupUnitByGuid(&pos->casterGuid, 1, kPositionerCppPath, 720);
            if (unit == nullptr) {
                unit = PositionerLookupUnitByGuid(&pos->targetGuid, 1, kPositionerCppPath, 722);
            }

            if (unit != nullptr) {
                if (IsIdentityMat4(pos->anchor->transform)) {
                    float matBuf[16];
                    const float* m = unit->vtbl->getWorldMatrix(unit, matBuf);
                    std::memcpy(pos->anchor->transform, m, 64);
                } else {
                    float posBuf[4]{};
                    const float* p = unit->vtbl->getPosition(unit, posBuf);
                    pos->anchor->transform[12] = p[0];
                    pos->anchor->transform[13] = p[1];
                    pos->anchor->transform[14] = p[2];
                }
                pos->anchor->transportGuid = *unit->vtbl->getTransportGuid(unit);
                pos->anchor->attachmentId = -1;
            } else {
                uint32_t mask1 = PositionerGetObjectTypeMask();
                PositionerFallbackObj* obj = PositionerLookupObjectByGuid(&pos->casterGuid, mask1, kPositionerCppPath, 737);
                if (obj == nullptr) {
                    uint32_t mask2 = PositionerGetObjectTypeMask();
                    obj = PositionerLookupObjectByGuid(&pos->targetGuid, mask2, kPositionerCppPath, 739);
                }

                if (obj != nullptr) {
                    static const float kId[16] = {
                        1.0f, 0.0f, 0.0f, 0.0f,
                        0.0f, 1.0f, 0.0f, 0.0f,
                        0.0f, 0.0f, 1.0f, 0.0f,
                        0.0f, 0.0f, 0.0f, 1.0f
                    };
                    std::memcpy(pos->anchor->transform, kId, 64);
                    float yaw = obj->movement->vtbl->getFacing(obj->movement);
                    PositionerMatrixSetRotationZ(pos->anchor, yaw);
                    float objPos[4]{};
                    obj->movement->vtbl->getPosition(obj->movement, objPos);
                    pos->anchor->transform[12] = objPos[0];
                    pos->anchor->transform[13] = objPos[1];
                    pos->anchor->transform[14] = objPos[2];
                    pos->anchor->transportGuid = *obj->movement->vtbl->getTransportGuid(obj->movement);
                    pos->anchor->attachmentId = -1;
                } else if (casterModel != nullptr) {
                    const float* m = PositionerModelGetWorldMatrix(casterModel);
                    std::memcpy(pos->anchor->transform, m, 64);
                    PositionerMatrixNormalize(pos->anchor);
                    pos->anchor->transportGuid = PositionerGuid128{0, 0};
                    pos->anchor->attachmentId = -1;
                } else {
                    pos->statusFlags |= 4u;
                }
            }
        }

        if ((pos->anchor->transportGuid.hi >> 58) != 0) {
            pos->modeFlags |= 8u;
        }
    }

    if (flag40000000 != 0) {
        pos->modeFlags |= 0x40000000u;
    }

    uint16_t finalEntryId = PositionerRecGetEntryId(rec);
    if (PositionerFinalizeEntry(pos, finalEntryId) != 0 && (pos->statusFlags & 4u) == 0) {
        pos->statusFlags |= 2u;
        return 1;
    }

    pos->statusFlags |= 4u;
    return 0;
}

} // namespace wow
