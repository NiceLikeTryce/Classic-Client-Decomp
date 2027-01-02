#include "wow/ui.h"

#include <cstdint>

extern "C" void sub_1414C5880(void** subObj, uint8_t flag);
extern "C" void sub_141B83CF0(void* target, const void* arg);
extern "C" void sub_141B83CC0(void* target, const void* arg);

namespace {

struct LightCommonFields {
    uint32_t id;
    uint32_t kind;
    uint64_t guidLo;
    uint32_t flags;
    uint32_t colorA;
    uint32_t colorB;
    uint32_t colorC;
    uint64_t rangePair;
    uint32_t intensity;
};

struct LightKind0 {
    LightCommonFields common;
};

struct LightKind1 {
    LightCommonFields common;
    uint32_t extraA;
    uint32_t extraB;
    uint32_t extraC;
};

struct LightKind4 {
    uint32_t mode;
    uint8_t pad04[0x44];
    uint8_t posA[0x0C];
    uint8_t posB[0x10];
    uint32_t versionTag;
    uint8_t pad68[0x50];
};
static_assert(sizeof(LightKind4) == 0xB8, "LightKind4 size");

struct LightUpdatePacket {
    const LightKind4* kind4;
    const LightKind1* kind1;
    const LightKind0* kind0;
    const void* posB;
    const void* posA;
    uint8_t pad28[0x08];
    uint8_t kind;
};

struct LightRenderTarget {
    uint8_t pad00[0x38];
    uint32_t stateFlags;
    uint8_t pad3C[0x0C];
    union {
        LightKind4 copy4;
        struct {
            uint32_t id;
            uint8_t pad4C[0x08];
            uint32_t kind;
            uint64_t guidLo;
            uint32_t flags;
            uint64_t rangePair;
            uint32_t intensity;
            uint32_t colorA;
            uint32_t colorB;
            uint32_t colorC;
            uint8_t pad80[0x2C];
            uint32_t targetVer;
            uint8_t padB0[0x14];
            uint32_t extraA;
            uint32_t extraB;
            uint32_t extraC;
        } fields;
    };
    void* handleSlot;
    uint8_t pad108[0x08];
};

static inline void copyCommonToTarget(LightRenderTarget* dst, const LightCommonFields& c) {
    dst->fields.id = c.id;
    dst->fields.kind = c.kind;
    dst->fields.guidLo = c.guidLo;
    dst->fields.flags = c.flags;
    dst->fields.colorA = c.colorA;
    dst->fields.colorB = c.colorB;
    dst->fields.colorC = c.colorC;
    dst->fields.rangePair = c.rangePair;
    dst->fields.intensity = c.intensity;
}

} // namespace

// 0x141B719D0 (537B) - ui_apply_light_entry_update
extern "C" bool ui_apply_light_entry_update(
    void* /*owner*/,
    LightRenderTarget* target,
    const LightUpdatePacket* packet) {
    uint8_t kind = packet->kind;
    const void* posA = nullptr;
    const void* posB = nullptr;

    if ((kind & 0xFDu) == 0u) {
        const LightKind0* src = packet->kind0;
        if (src == nullptr) {
            return false;
        }
        copyCommonToTarget(target, src->common);
        target->stateFlags = 0x24u;
        posA = packet->posA;
        posB = packet->posB;
    } else if (((kind - 1u) & 0xFDu) == 0u) {
        const LightKind1* src = packet->kind1;
        if (src == nullptr) {
            return false;
        }
        target->fields.extraA = src->extraA;
        target->fields.extraB = src->extraB;
        target->fields.extraC = src->extraC;
        copyCommonToTarget(target, src->common);
        target->stateFlags = 0x28u;
        posA = packet->posA;
        posB = packet->posB;
    } else if (kind == 4u) {
        const LightKind4* src = packet->kind4;
        if (src == nullptr) {
            return false;
        }
        if (target->fields.targetVer != src->versionTag) {
            sub_1414C5880(&target->handleSlot, 1u);
        }
        target->copy4 = *src;
        uint32_t flags = (src->mode == 0u) ? 0x24u : 0x20u;
        if (src->mode == 1u) {
            flags |= 0x08u;
        }
        target->stateFlags = flags;
        posA = src->posA;
        posB = src->posB;
    } else {
        return false;
    }

    sub_141B83CF0(target, posB);
    sub_141B83CC0(target, posA);
    return true;
}
