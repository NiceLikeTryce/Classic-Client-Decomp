#include "wow/player.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

extern "C" {
char g_va_142d16350; // 0x142d16350
char g_va_1427600a0; // 0x1427600a0
char g_va_142f45548; // 0x142f45548
char g_va_1427bd180; // 0x1427bd180
char g_va_142f45681; // 0x142f45681
char g_va_1427bd160; // 0x1427bd160
char g_va_1427bd170; // 0x1427bd170

int32_t sub_141483EB0(void* player);
void* sub_1408638B0(void* db, int32_t id, uint32_t zero, void* outDummy);
void* sub_140888A50();
void sub_1411E84F0(void* iface);
void sub_1411E7FE0(void* iface);
void sub_1411E52C0(int32_t kind, int32_t code, void* argA, void* argB);
}

struct PlayerFlagBlock {
    uint8_t pad00[0x1f2c];
    uint32_t stateFlags;
};

struct PlayerEntity {
    uint8_t pad00[0x11eb8];
    PlayerFlagBlock* flagBlock;
};

struct SparseRange {
    uint64_t pad00;
    uint64_t baseAddr;
    uint8_t pad10[0x20];
    uint32_t count;
    uint8_t pad34[0x0c];
    uint32_t stride;
};

struct BitFieldMeta {
    uint8_t pad00[0x1e8];
    uint32_t kind;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct PaletteData {
    uint8_t pad00[0xa0];
    const uint32_t* entries;
};

struct Db2MetaStore {
    uint8_t pad00[0x10];
    const BitFieldMeta* meta;
    uint8_t pad18[0x28];
    const PaletteData* palette;
    uint8_t pad48[0xf8];
    const SparseRange* sparse;
};

struct Db2OffsetDesc {
    uint8_t pad00[0x50];
    int32_t flagsOffset;
};

struct ComUnknown;

struct ComVtable {
    int32_t (*queryInterface)(ComUnknown* self, const void* riid, void** outObj);
    uint32_t (*addRef)(ComUnknown* self);
    uint32_t (*release)(ComUnknown* self);
    void* slot18;
    void* slot20;
    void* slot28;
    int32_t (*getByIndex)(ComUnknown* self, uint32_t index, void** outObj);
};

struct ComUnknown {
    ComVtable* vtable;
};

} // namespace

// 0x14126c270 (1263B) - sub_14126C270
extern "C" uint8_t sub_14126C270(PlayerEntity* player) {
    void* dummy = nullptr;
    int32_t recId = sub_141483EB0(player);
    uint8_t* rec = static_cast<uint8_t*>(sub_1408638B0(&g_va_142d16350, recId, 0, &dummy));
    if (!rec) {
        return 0;
    }
    uint8_t* entry = rec + 0x18;
    const Db2MetaStore* store = static_cast<const Db2MetaStore*>(sub_140888A50());
    const SparseRange* sparse = store->sparse;
    uint32_t flags = 0;
    if (sparse &&
        (reinterpret_cast<uintptr_t>(rec) - sparse->baseAddr) <
            static_cast<uint64_t>(sparse->stride * sparse->count)) {
        const BitFieldMeta* meta = static_cast<const Db2MetaStore*>(sub_140888A50())->meta;
        if (meta->kind != 4) {
            return 0;
        }
        uint32_t bitOffset = meta->bitOffset;
        uint32_t shift = 64u - meta->bitWidth;
        uint64_t raw = 0;
        std::memcpy(&raw, entry + (bitOffset >> 3), sizeof(raw));
        raw <<= (shift - (bitOffset & 7u));
        raw >>= shift;
        uint32_t idx = static_cast<uint32_t>(raw);
        const PaletteData* palette = static_cast<const Db2MetaStore*>(sub_140888A50())->palette;
        flags = palette->entries[idx * 2];
    } else {
        const Db2OffsetDesc* desc = *reinterpret_cast<const Db2OffsetDesc* const*>(&g_va_1427600a0);
        std::memcpy(&flags, rec + static_cast<ptrdiff_t>(desc->flagsOffset), sizeof(flags));
    }
    if ((flags & (1u << 26)) == 0) {
        return 0;
    }
    return static_cast<uint8_t>((player->flagBlock->stateFlags >> 8) & 1u);
}

// 0x1411e9bf0 (403B) - sub_1411E9BF0
extern "C" int32_t sub_1411E9BF0(void* unused, uint32_t index) {
    (void)unused;
    ComUnknown* root = *reinterpret_cast<ComUnknown**>(&g_va_142f45548);
    ComUnknown* listObj = nullptr;
    ComUnknown* item = nullptr;
    if (root->vtable->queryInterface(root, &g_va_1427bd180, reinterpret_cast<void**>(&listObj)) >= 0) {
        listObj->vtable->getByIndex(listObj, index, reinterpret_cast<void**>(&item));
        listObj->vtable->release(listObj);
    }
    if (!item) {
        return static_cast<int32_t>(0x80070057u);
    }
    ComUnknown* ifaceA = nullptr;
    ComUnknown* ifaceB = nullptr;
    if (*reinterpret_cast<uint8_t*>(&g_va_142f45681) == 0 &&
        item->vtable->queryInterface(item, &g_va_1427bd160, reinterpret_cast<void**>(&ifaceA)) >= 0) {
        sub_1411E84F0(ifaceA);
        ifaceA->vtable->release(ifaceA);
        sub_1411E52C0(2, 7, nullptr, nullptr);
    } else if (item->vtable->queryInterface(item, &g_va_1427bd170, reinterpret_cast<void**>(&ifaceB)) >= 0) {
        sub_1411E7FE0(ifaceB);
        ifaceB->vtable->release(ifaceB);
        sub_1411E52C0(2, 4, nullptr, nullptr);
    }
    item->vtable->release(item);
    return 0;
}
