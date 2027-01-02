#include "wow/combat.h"

#include <cstdint>

namespace {

struct Vec3AttachPos {
    float x;
    float y;
    float z;
};

struct PackedTableRef {
    uint16_t count;
    uint16_t ptrHi;
    uint32_t ptrLo;

    const void* base() const {
        uintptr_t addr = (static_cast<uintptr_t>(ptrHi) << 32) | ptrLo;
        return reinterpret_cast<const void*>(addr);
    }
};

struct AttachmentRecord40 {
    uint8_t pad00[0x08];
    Vec3AttachPos pos;
    uint8_t pad14[0x14];
};
static_assert(sizeof(AttachmentRecord40) == 0x28, "AttachmentRecord40 size");

struct AttachmentModelData {
    uint8_t pad00[0x20];
    const PackedTableRef* attachments;
    const PackedTableRef* attachmentLookup;
};

struct AttachmentEntityVTable {
    void* slot0;
    void (*ensureLoaded)(void* self, uint32_t flags);
};

struct AttachmentEntity {
    const AttachmentEntityVTable* vtable;
    uint32_t flags;
    uint8_t pad0C[0x5F4];
    const AttachmentModelData* modelData;
};

} // namespace

// 0x141138240 (217B) - combat_get_attachment_pos_slot
extern "C" Vec3AttachPos* combat_get_attachment_pos_slot(
    AttachmentEntity* entity,
    Vec3AttachPos* outPos,
    uint32_t attachId) {
    if ((entity->flags & 1u) == 0u) {
        entity->vtable->ensureLoaded(entity, 0u);
    }

    const AttachmentModelData* data = entity->modelData;
    const PackedTableRef* attTable = data->attachments;
    const PackedTableRef* lookupTable = data->attachmentLookup;

    if ((entity->flags & 1u) != 0u && attachId == 0x37u) {
        uint16_t idx = 0xFFFFu;
        if (attachId < lookupTable->count) {
            const uint16_t* entries = static_cast<const uint16_t*>(lookupTable->base());
            idx = entries[0x37];
        }
        if (idx >= attTable->count) {
            attachId = 0x0Bu;
        }
    }

    if (attachId < lookupTable->count) {
        const uint16_t* entries = static_cast<const uint16_t*>(lookupTable->base());
        uint16_t recIdx = entries[attachId];
        if (recIdx != 0xFFFFu) {
            const AttachmentRecord40* recs = static_cast<const AttachmentRecord40*>(attTable->base());
            *outPos = recs[recIdx].pos;
            return outPos;
        }
    }

    outPos->x = 0.0f;
    outPos->y = 0.0f;
    outPos->z = 0.0f;
    return outPos;
}
