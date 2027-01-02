#include "wow/ui.h"

#include <cstdint>

// 0x141B3C7E0 (433B) - ui_get_or_load_doodad_instance_141B3C7E0

extern "C" {
void* sub_141AAD6D0(void* mgr, const void* desc);
void sub_141B6C470(void* outDesc, const char* name, uint32_t a, const float* bounds,
                   uint8_t flags, uint8_t b, const void* c, const void* d, const float* origin);
}

namespace {

constexpr float kMapOrigin = 17066.666f;

struct DoodadDef {
    uint32_t nameIdx;
    uint8_t pad04[0x1C];
    float pos[3];
    float rot[3];
    uint16_t flags;
    uint16_t pad3A;
};
static_assert(sizeof(DoodadDef) == 0x3C, "DoodadDef size");

struct DoodadTable {
    void* inlineSlots[0x80];
    int32_t modeFlag;
};

struct DoodadHost {
    uint8_t pad00[0x20];
    void* mgr;
    uint8_t pad28[0x70];
    DoodadTable table;
    uint8_t pad49C[0x54];
    const uint8_t* defs;
    const uint8_t* weights;
    const void* extraA;
    const void* extraB;
    uint8_t pad510[0x20];
    const char* nameData;
    const uint32_t* nameOffsets;
};

void** get_slots(DoodadTable* tbl) {
    return (tbl->modeFlag == -1) ? reinterpret_cast<void**>(tbl->inlineSlots[1]) : tbl->inlineSlots;
}

}  // namespace

void* ui_get_or_load_doodad_instance_141B3C7E0(DoodadHost* host, uint32_t index) {
    void** slots = get_slots(&host->table);
    if (reinterpret_cast<uintptr_t>(slots[index]) != ~uintptr_t(0)) {
        return slots[index];
    }

    const auto* def = reinterpret_cast<const DoodadDef*>(
        host->defs + static_cast<size_t>(index) * 0x40u);
    if ((def->flags & 1u) != 0) {
        slots[index] = nullptr;
        return nullptr;
    }

    uint8_t weight = host->weights ? host->weights[index] : 0x80u;
    float bounds[6]{
        kMapOrigin - def->pos[2],
        kMapOrigin - def->pos[1],
        def->pos[0],
        kMapOrigin - def->rot[1],
        kMapOrigin - def->rot[0],
        def->rot[2],
    };
    float origin[3]{kMapOrigin, kMapOrigin, 0.0f};
    const char* name = ((def->flags & 8u) != 0)
        ? nullptr
        : (host->nameData + host->nameOffsets[def->nameIdx]);

    uint8_t desc[0x80]{};
    sub_141B6C470(desc, name, 0u, bounds, weight, 0u, host->extraA, host->extraB, origin);
    auto* inst = static_cast<uint8_t*>(sub_141AAD6D0(host->mgr, desc));
    ++(*reinterpret_cast<uint16_t*>(inst + 0x0C));
    slots[index] = inst;
    return inst;
}
