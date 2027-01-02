#include "wow/player.h"

#include <cstdint>

namespace {

struct AttachEntry {
    uint8_t pad00[0x4C];
    float pos[3];         // 0x4C
};
static_assert(sizeof(AttachEntry) == 0x58, "AttachEntry size");

struct AttachHdr {
    uint16_t maxSlots;    // 0x00
    uint16_t entryHi;     // 0x02
    uint32_t entryLo;     // 0x04
    uint16_t mapCount;    // 0x08
    uint16_t mapHi;       // 0x0A
    uint32_t mapLo;       // 0x0C

    inline const AttachEntry* entries() const noexcept {
        return reinterpret_cast<const AttachEntry*>((static_cast<uint64_t>(entryHi) << 32) | entryLo);
    }
    inline const uint16_t* slotMap() const noexcept {
        return reinterpret_cast<const uint16_t*>((static_cast<uint64_t>(mapHi) << 32) | mapLo);
    }
};

struct AttachAnim {
    uint8_t pad00[0x10];
    const AttachHdr* hdr; // 0x10
};

struct AttachModel {
    uint8_t pad00[0x1A8];
    const AttachAnim* anim; // 0x1A8
};

struct AttachOwner {
    uint8_t pad00[0x28];
    uint8_t readyFlags;   // 0x28
    uint8_t pad29[0x0F];
    const AttachModel* model; // 0x38
};

} // namespace

// 0x141189aa0 (175B) - player_get_model_attachment_pos
extern "C" float* sub_141189AA0(const AttachOwner* obj, float* outPos, uint32_t attachId) {
    const AttachHdr* hdr = obj->model->anim->hdr;
    uint16_t slot = 0u;
    if (attachId != 0xffffffffu) {
        slot = (attachId >= hdr->mapCount) ? 0xffffu : hdr->slotMap()[attachId];
    }
    const uint32_t maxSlots = ((obj->readyFlags & 1u) != 0u) ? hdr->maxSlots : 0u;
    if (slot >= maxSlots) {
        outPos[0] = 0.0f;
        outPos[1] = 0.0f;
        outPos[2] = 0.0f;
        return outPos;
    }
    const float* pos = hdr->entries()[slot].pos;
    outPos[0] = pos[0];
    outPos[1] = pos[1];
    outPos[2] = pos[2];
    return outPos;
}
