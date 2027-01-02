#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020B0A0
void* sub_141AA95A0(void* mem); // 0x141AA95A0
bool sub_141B48B00(void* tile, void* arg1, void* owner, uint32_t arg2); // 0x141B48B00
void sub_14238B570(void* listener, uint32_t arg2, uint32_t slot); // 0x14238B570
}

namespace {

struct MapTileObj {
    using DtorFn = void (*)(MapTileObj*, uint32_t);
    DtorFn* vtbl; // +0x00
    uint8_t pad08[0x04];
    uint16_t refCount; // +0x0C
};

struct MapListenerHolder {
    uint8_t pad00[0x28];
    void* listener; // +0x28
};

struct WorldMapOwner {
    uint8_t pad00[0x10];
    MapListenerHolder* holder; // +0x10
    uint8_t pad18[0x10];
    MapTileObj* tiles[1]; // +0x28
};

static inline uint32_t fnv1a_hash(const char* str) {
    uint32_t h = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(str); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

} // namespace

// 0x141AAD5E0 (235B) - ui_world_map_load_tile
bool ui_world_map_load_tile(WorldMapOwner* owner, void* arg1, uint32_t arg2, uint32_t slot) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\WorldMap.cpp";

    void* mem = sub_14020B0A0(0x7F8u, 0x27u, kFile, fnv1a_hash(kFile), 0x315u, 0u);
    auto* tile = static_cast<MapTileObj*>(sub_141AA95A0(mem));
    if (!sub_141B48B00(tile, arg1, owner, arg2)) {
        if (tile != nullptr) {
            tile->vtbl[0](tile, 1u);
        }
        return false;
    }

    ++tile->refCount;
    owner->tiles[slot] = tile;
    void* listener = owner->holder->listener;
    if (listener != nullptr) {
        sub_14238B570(listener, arg2, slot);
    }
    return true;
}
