// 0x14114B3D0 (480B) - Combat_SetSequenceSpeed  [real=0x14114B3D0]
#include "wow/combat.h"
#include <cmath>
#include <cstdint>

struct CombatAnimCmd {
    uint32_t kind;          // 0x00
    uint32_t pad04;         // 0x04
    CombatAnimCmd* next;    // 0x08
    uint32_t timestamp;     // 0x10
    uint32_t pad14;         // 0x14
    uint32_t seqId;         // 0x18
    float speed;            // 0x1C
};
static_assert(offsetof(CombatAnimCmd, speed) == 0x1C, "speed offset");

extern "C" {
extern void* sub_14116B860(void* model); // 0x14116B860
}

struct CombatSeqM2Ref {
    uint16_t count; // 0x00
    uint16_t ptrHi; // 0x02
    uint32_t ptrLo; // 0x04
};
static_assert(sizeof(CombatSeqM2Ref) == 0x08, "CombatSeqM2Ref size");

struct CombatSeqAnimDesc {
    uint32_t pad00;     // 0x00
    uint32_t duration;  // 0x04
    uint8_t pad08[0x38];
};
static_assert(sizeof(CombatSeqAnimDesc) == 0x40, "CombatSeqAnimDesc size");

struct CombatSeqSlot {
    uint8_t pad00[0x08];
    uint16_t animIndex;     // 0x08
    uint16_t pad0A;         // 0x0A
    uint32_t startTime;     // 0x0C
    uint32_t endTime;       // 0x10
    float speed;            // 0x14
    float invSpeed;         // 0x18
    uint32_t currentTime;   // 0x1C
    uint32_t repeatCount;   // 0x20
    uint8_t pad24[0x14];
    const CombatSeqM2Ref* anims; // 0x38
};
static_assert(offsetof(CombatSeqSlot, anims) == 0x38, "anims offset");

struct CombatSeqEntry {
    uint8_t pad00[0x40];
    CombatSeqSlot* slot;    // 0x40
    uint8_t pad48[0x48];
};
static_assert(sizeof(CombatSeqEntry) == 0x90, "CombatSeqEntry size");

struct CombatSeqGeom {
    const CombatSeqM2Ref* seqArray;     // 0x00
    const CombatSeqM2Ref* seqLookup;    // 0x08
    uint8_t pad10[0x20];
    const CombatSeqEntry* entries;      // 0x30
};
static_assert(offsetof(CombatSeqGeom, entries) == 0x30, "entries offset");

struct CombatSeqClock {
    uint8_t pad00[0x78];
    uint32_t nowMs; // 0x78
};
static_assert(offsetof(CombatSeqClock, nowMs) == 0x78, "nowMs offset");

struct CombatSeqModel {
    uint8_t pad00[0x08];
    uint32_t flags;             // 0x08
    uint32_t pad0C;             // 0x0C
    uint8_t pad10[0x08];
    const CombatSeqClock* clock;// 0x18
    uint8_t pad20[0x48];
    CombatAnimCmd** cmdTail;    // 0x68
    uint8_t pad70[0x590];
    const CombatSeqGeom* geom;  // 0x600
};
static_assert(offsetof(CombatSeqModel, flags) == 0x08, "flags offset");
static_assert(offsetof(CombatSeqModel, clock) == 0x18, "clock offset");
static_assert(offsetof(CombatSeqModel, cmdTail) == 0x68, "cmdTail offset");
static_assert(offsetof(CombatSeqModel, geom) == 0x600, "geom offset");

namespace {

template <typename T>
static const T* UnpackSeqPtr(const CombatSeqM2Ref* ref) {
    uint64_t addr = (static_cast<uint64_t>(ref->ptrHi) << 32) | ref->ptrLo;
    return reinterpret_cast<const T*>(static_cast<uintptr_t>(addr));
}

} // namespace

// 0x14114B3D0 (480B) - Combat_SetSequenceSpeed
extern "C" void Combat_SetSequenceSpeed(CombatSeqModel* model, uint32_t seqId, float speed) {
    if (speed > 10000.0f) {
        speed = 1.0f;
    } else if (speed < -10000.0f) {
        speed = -1.0f;
    }

    if ((model->flags & 1u) == 0) {
        CombatAnimCmd* cmd = static_cast<CombatAnimCmd*>(sub_14116B860(model));
        if (cmd != nullptr) {
            cmd->kind = 9;
            cmd->next = nullptr;
            cmd->timestamp = model->clock->nowMs;
            cmd->seqId = seqId;
            cmd->speed = speed;
            *model->cmdTail = cmd;
            model->cmdTail = &cmd->next;
        }
        return;
    }

    const CombatSeqGeom* geom = model->geom;
    uint16_t mapped = 0;
    if (seqId != 0xFFFFFFFFu) {
        const CombatSeqM2Ref* lookup = geom->seqLookup;
        if (seqId < lookup->count) {
            mapped = UnpackSeqPtr<uint16_t>(lookup)[seqId];
        } else {
            mapped = 0xFFFFu;
        }
    }
    if (mapped >= geom->seqArray->count) {
        return;
    }

    CombatSeqSlot* slot = geom->entries[mapped].slot;
    if (slot == nullptr || slot->animIndex == 0xFFFFu) {
        return;
    }

    const CombatSeqAnimDesc* anim = &UnpackSeqPtr<CombatSeqAnimDesc>(slot->anims)[slot->animIndex];
    uint32_t now = model->clock->nowMs;
    int32_t elapsed;
    if (slot->speed == 1.0f) {
        elapsed = static_cast<int32_t>(now - slot->startTime + slot->currentTime);
    } else {
        float scaled = static_cast<float>(static_cast<int32_t>(now - slot->startTime)) * slot->speed;
        elapsed = static_cast<int32_t>(scaled) + static_cast<int32_t>(slot->currentTime);
        if (elapsed < 0) {
            if (slot->currentTime == 0) {
                elapsed = 0;
            } else {
                while (elapsed < 0) {
                    elapsed += static_cast<int32_t>(slot->currentTime);
                }
            }
        }
    }

    uint32_t totalLen = slot->repeatCount * anim->duration;
    float invSpeed = (std::fabs(speed) > 9.999999747378752e-06f) ? (1.0f / speed) : 0.0f;
    float absInv = std::fabs(invSpeed);
    slot->speed = speed;
    slot->invSpeed = invSpeed;
    uint32_t newStart = now - static_cast<uint32_t>(static_cast<int32_t>(static_cast<float>(elapsed) * absInv));
    slot->startTime = newStart;
    slot->endTime = newStart + static_cast<uint32_t>(static_cast<int64_t>(static_cast<float>(totalLen) * absInv));
}
