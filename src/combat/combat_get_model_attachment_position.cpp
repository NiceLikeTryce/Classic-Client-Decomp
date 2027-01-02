// 0x141138320 (336B) - combat_get_model_attachment_position  [real=0x141138320]
#include "wow/combat.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_14112CB80(void* model, uint32_t boneIdx);
void sub_14114E680(void* model, const void* attachment, uint32_t boneIdx, float* outPos);
}

namespace {

struct CompactArrayHeader {
    uint16_t count;
    uint16_t ptrHi;
    uint32_t ptrLo;
};

struct AttachmentEntry {
    uint32_t pad00;
    uint16_t boneIdx;
    uint16_t pad06;
    float localPos[3];
    uint8_t tail[0x14];
};

struct ModelGeomData {
    uint8_t head[0x20];
    CompactArrayHeader* attachments;
    CompactArrayHeader* attachmentLookup;
};

struct ModelInstanceVtbl {
    uint8_t head[0x08];
    void (*ensureInitialized)(void* model, uint32_t flag);
};

struct ModelInstance {
    ModelInstanceVtbl* vtbl;
    uint32_t stateFlags;
    uint8_t head[0x124];
    float fallbackPos[3];
    uint8_t mid[0x4c4];
    ModelGeomData* geom;
};

static_assert(sizeof(AttachmentEntry) == 0x28, "AttachmentEntry size");
static_assert(offsetof(ModelGeomData, attachments) == 0x20, "attachments offset");
static_assert(offsetof(ModelGeomData, attachmentLookup) == 0x28, "attachmentLookup offset");
static_assert(offsetof(ModelInstance, fallbackPos) == 0x130, "fallbackPos offset");
static_assert(offsetof(ModelInstance, geom) == 0x600, "geom offset");

static uintptr_t unpack_ptr(const CompactArrayHeader* hdr) {
    return (static_cast<uintptr_t>(hdr->ptrHi) << 32) | static_cast<uintptr_t>(hdr->ptrLo);
}

} // namespace

float* combat_get_model_attachment_position(void* modelPtr, float* outPos, uint32_t attachId) {
    auto* model = static_cast<ModelInstance*>(modelPtr);
    if ((model->stateFlags & 1u) == 0) {
        model->vtbl->ensureInitialized(model, 0u);
    }

    const ModelGeomData* geom = model->geom;
    const CompactArrayHeader* attachments = geom->attachments;
    const CompactArrayHeader* lookup = geom->attachmentLookup;

    if ((model->stateFlags & 1u) != 0 && attachId == 0x37u && attachId < lookup->count) {
        const auto* table = reinterpret_cast<const uint16_t*>(unpack_ptr(lookup));
        if (table[0x37] >= attachments->count) {
            attachId = 0x0bu;
        }
    }

    uint16_t attachIdx = 0xffffu;
    if (attachId < lookup->count) {
        const auto* table = reinterpret_cast<const uint16_t*>(unpack_ptr(lookup));
        attachIdx = table[attachId];
    }

    if (attachIdx < attachments->count) {
        const auto* entries = reinterpret_cast<const AttachmentEntry*>(unpack_ptr(attachments));
        const AttachmentEntry* entry = &entries[attachIdx];
        if (entry->boneIdx != 0xffffu) {
            sub_14112CB80(model, entry->boneIdx);
            float pos[3] = { 0.0f, 0.0f, 0.0f };
            sub_14114E680(model, entry->localPos, entry->boneIdx, pos);
            outPos[0] = pos[0];
            outPos[1] = pos[1];
            outPos[2] = pos[2];
            return outPos;
        }
    }

    outPos[0] = model->fallbackPos[0];
    outPos[1] = model->fallbackPos[1];
    outPos[2] = model->fallbackPos[2];
    return outPos;
}
