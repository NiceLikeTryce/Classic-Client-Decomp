#include "wow/combat.h"

#include <cstdint>

extern "C" {
void sub_14114E9D0(void* model); // 0x14114E9D0
int32_t sub_141141760(void* model); // 0x141141760
uint16_t sub_141185400(void* ctx, const void* table, const void* meta); // 0x141185400
}

namespace {

struct BoundRecord {
    uint8_t pad00[0x20];
    float minX;      // +0x20
    float minY;      // +0x24
    float minZ;      // +0x28
    float maxX;      // +0x2C
    float maxY;      // +0x30
    float maxZ;      // +0x34
    uint32_t tag;    // +0x38
    uint8_t pad3C[4];
};

struct AltInner {
    uint8_t pad00[0x08];
    uint16_t pad08;
    uint16_t baseHi; // +0x0A
    uint32_t baseLo; // +0x0C
    uint8_t table[1]; // +0x10
};

struct AltHolder {
    uint8_t pad00[0x08];
    AltInner* inner; // +0x08
};

struct AltOwner {
    uint8_t pad00[0x1A8];
    AltHolder* holder; // +0x1A8
};

struct ModelData {
    uint8_t pad00[0x1C];
    uint16_t pad1C;
    uint16_t baseHi; // +0x1E
    uint32_t baseLo; // +0x20
    uint8_t table[1]; // +0x24
};

struct CombatActor {
    uint8_t pad00[0x10];
    uint32_t flags; // +0x10
    uint8_t pad14[0x14];
    uint32_t tag;     // +0x28
    float centerX;    // +0x2C
    float centerY;    // +0x30
    float centerZ;    // +0x34
    uint8_t pad38[0x128];
    void* model; // +0x160
    uint8_t pad168[0x70];
    ModelData* modelData; // +0x1D8
    uint8_t pad1E0[0x82];
    uint16_t subCount; // +0x262
    uint8_t pad264[0x1A4];
    AltOwner* altOwner; // +0x408
};

} // namespace

// 0x1411255B0 (281B) - combat_refresh_bounds
void combat_refresh_bounds(CombatActor* actor) {
    actor->flags &= ~0x100u;
    if (actor->subCount > 1u) {
        actor->flags |= 0x100u;
    }

    if (actor->model != nullptr) {
        sub_14114E9D0(actor->model);
        if (sub_141141760(actor->model) == 0) {
            actor->flags |= 0x40u;
        }
    }

    uint64_t baseAddr = 0;
    uint16_t idx = 0;
    if (actor->model != nullptr) {
        ModelData* data = actor->modelData;
        idx = sub_141185400(nullptr, data->table, &data->pad1C);
        baseAddr = (static_cast<uint64_t>(data->baseHi) << 32) | data->baseLo;
    } else if (actor->altOwner != nullptr) {
        AltInner* inner = actor->altOwner->holder->inner;
        idx = sub_141185400(nullptr, inner->table, &inner->pad08);
        baseAddr = (static_cast<uint64_t>(inner->baseHi) << 32) | inner->baseLo;
    } else {
        return;
    }

    const auto* rec = reinterpret_cast<const BoundRecord*>(baseAddr + (static_cast<uint64_t>(idx) << 6));
    actor->tag = rec->tag;
    actor->centerX = (rec->minX + rec->maxX) * 0.5f;
    actor->centerY = (rec->minY + rec->maxY) * 0.5f;
    actor->centerZ = (rec->minZ + rec->maxZ) * 0.5f;
}
