#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_141A8A500(void* obj, std::uint32_t idx); // 0x141A8A500
void* sub_141B06610(void* obj);                    // 0x141B06610
}

// ui 0x141AF17F0 (604B): populate per-LOD tile layer slot arrays and update refcounts.
namespace {

struct TileMeta32 {
    std::uint32_t flags;
    std::uint32_t pad[7];
};
static_assert(sizeof(TileMeta32) == 32, "TileMeta32 size mismatch");

struct TileLevel8 {
    std::uint8_t pad00[4];
    std::uint8_t level;
    std::uint8_t pad05[3];
};
static_assert(sizeof(TileLevel8) == 8, "TileLevel8 size mismatch");

struct TileLayerEntry {
    std::uint8_t pad00[0x0C];
    std::uint16_t refcount;
    std::uint8_t pad0E[0x18 - 0x0E];
    void* owner;
    std::uint16_t slot_index;
    std::uint16_t lod_index;
    std::uint8_t pad24[0x408 - 0x24];
    std::uint8_t flags;
};

struct TileLayerExtra {
    std::uint8_t pad00[0x3C];
    std::uint16_t flags;
};

struct TileLayerObj {
    std::uint8_t pad000[0x5A];
    std::uint16_t active_slot;
    std::uint8_t active_lod_a;
    std::uint8_t active_lod_b;
    std::uint8_t pad05E[0x68 - 0x5E];
    std::uint8_t* base_pool;
    TileLayerEntry** tables[16];
    std::uint8_t pad0F0[0x1E8 - 0xF0];
    TileLayerExtra* extra;
    std::uint8_t pad1F0[0x210 - 0x1F0];
    const TileMeta32* meta;
    TileLevel8* levels;
    std::uint8_t pad220[0x308 - 0x220];
    std::uint32_t slot_count;
    std::uint8_t pad30C[0x359 - 0x30C];
    std::uint8_t mode_flags;
};

inline TileLayerEntry* bind_entry(TileLayerObj* obj, std::uint32_t lod, std::uint32_t slot) {
    auto* entry = reinterpret_cast<TileLayerEntry*>(sub_141B06610(obj));
    entry->flags |= 0x20U;
    entry->lod_index = static_cast<std::uint16_t>(lod);
    entry->owner = obj;
    entry->slot_index = static_cast<std::uint16_t>(slot);
    return entry;
}

} // namespace

// 0x141AF17F0 (604B) - ui_init_tile_layers
extern "C" void ui_init_tile_layers_141AF17F0(TileLayerObj* obj, std::uint32_t lod_count, std::uint32_t stride) {
    if (lod_count == 0) {
        return;
    }

    const bool alt_mode = (obj->mode_flags & 2U) != 0;
    for (std::uint32_t lod = 1; lod <= lod_count; ++lod) {
        auto** row = reinterpret_cast<TileLayerEntry**>(obj->base_pool + lod * stride);
        obj->tables[lod] = row;
        for (std::uint32_t i = 0; i < obj->slot_count; ++i) {
            row[i] = reinterpret_cast<TileLayerEntry*>(sub_141A8A500(obj, i));
            const std::uint32_t flags = obj->meta[i].flags;
            if ((flags & 0x400U) != 0) {
                if (!alt_mode) {
                    if (obj->levels[i].level >= lod) {
                        row[i] = bind_entry(obj, lod, i);
                    }
                } else {
                    if (lod < obj->active_lod_a || i == obj->active_slot) {
                        row[i] = bind_entry(obj, lod, i);
                        obj->levels[i].level = static_cast<std::uint8_t>(lod);
                    }
                }
            } else if ((flags & 0x4000000U) == 0 && lod == 1U) {
                obj->levels[i].level = 1U;
            }
        }
    }

    const std::uint16_t slot = obj->active_slot;
    if (slot == 0xFFFFU || obj->extra == nullptr) {
        return;
    }
    if ((obj->extra->flags & 0x20U) != 0) {
        ++obj->tables[obj->active_lod_a][slot]->refcount;
    }
    if (obj->extra != nullptr && (obj->extra->flags & 0x200U) != 0) {
        ++obj->tables[obj->active_lod_b][slot]->refcount;
    }
}
