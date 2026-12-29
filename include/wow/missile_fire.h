#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct MissileFireGuid {
    uint64_t low;
    uint64_t high;

    bool IsEmpty() const {
        return (high >> 58) == 0;
    }

    uint64_t GetHighType() const {
        return high >> 58;
    }

    bool operator==(const MissileFireGuid& rhs) const {
        return low == rhs.low && high == rhs.high;
    }
};

static_assert(sizeof(MissileFireGuid) == 16, "MissileFireGuid size mismatch");

struct MissileFireVec3 {
    float x;
    float y;
    float z;
};

static_assert(sizeof(MissileFireVec3) == 12, "MissileFireVec3 size mismatch");

struct MissileIndirectOrientation {
    MissileFireVec3 controlPoints[4];
    uint32_t pad30;
    MissileFireVec3 velocity;
    uint8_t flags;
    uint8_t pad41[3];
};

static_assert(sizeof(MissileIndirectOrientation) == 68, "MissileIndirectOrientation size mismatch");
static_assert(offsetof(MissileIndirectOrientation, flags) == 64, "MissileIndirectOrientation::flags offset mismatch");

struct MissileModelEffect {
    uint8_t pad00[24];
    void* sceneNode;
    uint8_t pad20[16];
    void* attachmentParent;
};

struct MissileFireObject {
    MissileFireGuid casterGuid;
    MissileFireGuid sourceUnitGuid;
    MissileFireGuid targetGuid;
    MissileFireGuid transportGuid;
    MissileModelEffect* modelEffect;
    uint64_t pad48;
    uint32_t spellId;
    uint32_t spellVisualId;
    uint8_t visualSlot[20];
    uint32_t fallbackVisualId;
    uint32_t spellMissileId;
    float baseSpeed;
    uint32_t pad78;
    float alternateSpeed;
    uint32_t pad80;
    float delaySeconds;
    uint32_t pad88;
    MissileFireVec3 currentPos;
    MissileFireVec3 prevPos;
    MissileFireVec3 launchPos;
    MissileFireVec3 casterRelativeLaunchPos;
    MissileFireVec3 destinationPos;
    MissileFireVec3 targetNormal;
    uint32_t padD4;
    MissileIndirectOrientation* indirectOrientation;
    uint32_t flags;
    uint32_t extraFlags;
    uint8_t padE8[12];
    uint32_t launchSoundId;
    uint32_t loopSoundKitId;
    uint32_t activeSoundHandle;
    uint8_t trajectoryState;
    uint8_t pad101[71];
    uint32_t multiStateCount;
    uint32_t pad14C;
    uint8_t* multiStateArray;
    uint8_t pad158[56];
    int32_t launchExpireTimeMs;
    uint32_t pad194;
    uint32_t currentSubIndex;
    uint8_t pad19C[20];
    uint8_t trajectoryStateBlock[24];
    uint32_t elapsedTrack;
    float arcHeight;
    uint8_t pad1D0[8];
    uint32_t suppressCastVisual;
    uint8_t pad1DC[72];
    MissileFireVec3 arcVelocity;
    void* soundEmitter;
    void* activeSoundInstance;
    float modelScale;
    uint8_t pad244[12];
    int32_t targetAttachmentId;
    uint32_t pad254;
    uint8_t targetAttachmentCache[16];
    MissileFireObject** prevLinkPtr;
    MissileFireObject* nextMissile;
    MissileFireGuid visualOwnerGuid;
    uint32_t visualEventToken;
    uint32_t pad28C;
    float flightDistance;
    float jitterX;
    float jitterY;
    float jitterZ;
    uint8_t rngState[16];
};

static_assert(offsetof(MissileFireObject, casterGuid) == 0, "MissileFireObject::casterGuid offset mismatch");
static_assert(offsetof(MissileFireObject, sourceUnitGuid) == 16, "MissileFireObject::sourceUnitGuid offset mismatch");
static_assert(offsetof(MissileFireObject, targetGuid) == 32, "MissileFireObject::targetGuid offset mismatch");
static_assert(offsetof(MissileFireObject, transportGuid) == 48, "MissileFireObject::transportGuid offset mismatch");
static_assert(offsetof(MissileFireObject, modelEffect) == 64, "MissileFireObject::modelEffect offset mismatch");
static_assert(offsetof(MissileFireObject, spellId) == 80, "MissileFireObject::spellId offset mismatch");
static_assert(offsetof(MissileFireObject, fallbackVisualId) == 108, "MissileFireObject::fallbackVisualId offset mismatch");
static_assert(offsetof(MissileFireObject, spellMissileId) == 112, "MissileFireObject::spellMissileId offset mismatch");
static_assert(offsetof(MissileFireObject, currentPos) == 140, "MissileFireObject::currentPos offset mismatch");
static_assert(offsetof(MissileFireObject, launchPos) == 164, "MissileFireObject::launchPos offset mismatch");
static_assert(offsetof(MissileFireObject, destinationPos) == 188, "MissileFireObject::destinationPos offset mismatch");
static_assert(offsetof(MissileFireObject, indirectOrientation) == 216, "MissileFireObject::indirectOrientation offset mismatch");
static_assert(offsetof(MissileFireObject, flags) == 224, "MissileFireObject::flags offset mismatch");
static_assert(offsetof(MissileFireObject, trajectoryState) == 256, "MissileFireObject::trajectoryState offset mismatch");
static_assert(offsetof(MissileFireObject, multiStateCount) == 328, "MissileFireObject::multiStateCount offset mismatch");
static_assert(offsetof(MissileFireObject, multiStateArray) == 336, "MissileFireObject::multiStateArray offset mismatch");
static_assert(offsetof(MissileFireObject, launchExpireTimeMs) == 400, "MissileFireObject::launchExpireTimeMs offset mismatch");
static_assert(offsetof(MissileFireObject, currentSubIndex) == 408, "MissileFireObject::currentSubIndex offset mismatch");
static_assert(offsetof(MissileFireObject, arcHeight) == 460, "MissileFireObject::arcHeight offset mismatch");
static_assert(offsetof(MissileFireObject, arcVelocity) == 548, "MissileFireObject::arcVelocity offset mismatch");
static_assert(offsetof(MissileFireObject, targetAttachmentId) == 592, "MissileFireObject::targetAttachmentId offset mismatch");
static_assert(offsetof(MissileFireObject, prevLinkPtr) == 616, "MissileFireObject::prevLinkPtr offset mismatch");
static_assert(offsetof(MissileFireObject, nextMissile) == 624, "MissileFireObject::nextMissile offset mismatch");
static_assert(offsetof(MissileFireObject, flightDistance) == 656, "MissileFireObject::flightDistance offset mismatch");

struct MissileWorldEntity {
    uint64_t vtbl;
    MissileFireGuid guid;
    uint8_t pad18[24];
    void* movementComponent;
};

int64_t MissileFireMissiles(MissileFireObject* missile, const MissileFireVec3* launchPos);

} // namespace wow
