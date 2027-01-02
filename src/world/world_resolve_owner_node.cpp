#include "wow/world.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;
using u64 = std::uint64_t;

struct RawGuid16 {
    u64 low;
    u64 high;
};

struct ObjectExtInfo {
    RawGuid16 ownerGuid; // +0x00
    u8 pad10[0x74];
    u8 extFlags; // +0x84
};

struct WorldNode {
    u8 pad00[0x20];
    u8 typeIndex; // +0x20
    u8 pad21[0x15F];
    ObjectExtInfo* extInfo; // +0x180
    u8 pad188[0x11CB0];
    RawGuid16 alternateGuid; // +0x11E38
};

struct ObjectListHeader {
    u8 pad00[0x08];
    i32 linkOffset; // +0x08
    u8 pad0C[0x0C];
    WorldNode* first; // +0x18
};

extern "C" ObjectListHeader* g_worldObjectList; // 0x142FD36A8
extern "C" const char g_worldFindSourceTag[]; // 0x1427D4BF0
extern "C" const u32 g_worldNodeTypeMasks[]; // 0x1427BD3C0

extern "C" WorldNode* world_find_object_by_guid(const RawGuid16* guid, u32 typeMask,
                                                const char* fileTag, u32 line); // 0x141484770
extern "C" void world_attach_owner_guid(WorldNode* node, const RawGuid16* guid); // 0x1412556D0

static WorldNode* DecodeNode(WorldNode* ptr) {
    if ((reinterpret_cast<std::uintptr_t>(ptr) & 1u) != 0 || ptr == nullptr) {
        return nullptr;
    }
    return ptr;
}

} // namespace

// 0x141483D40 (346B)
extern "C" WorldNode* world_resolve_owner_node(const RawGuid16* guid) {
    if (g_worldObjectList == nullptr) {
        return nullptr;
    }

    WorldNode* primary = world_find_object_by_guid(guid, 0x100u, g_worldFindSourceTag, 0xC9Du);
    if (primary != nullptr) {
        const RawGuid16 ownerGuid = primary->extInfo->ownerGuid;
        WorldNode* owner = world_find_object_by_guid(&ownerGuid, 0x10u, g_worldFindSourceTag, 0xC9Fu);
        if (owner != nullptr) {
            if ((primary->extInfo->extFlags & 1u) == 0) {
                world_attach_owner_guid(owner, guid);
            }
            return owner;
        }
    }

    ObjectListHeader* list = g_worldObjectList;
    WorldNode* node = DecodeNode(list->first);
    while (node != nullptr && (reinterpret_cast<std::uintptr_t>(node) & 1u) == 0) {
        const u8* base = reinterpret_cast<const u8*>(node);
        WorldNode* nextRaw = *reinterpret_cast<WorldNode* const*>(base + list->linkOffset + 8);
        WorldNode* next = DecodeNode(nextRaw);

        if (((g_worldNodeTypeMasks[node->typeIndex] >> 4) & 1u) != 0) {
            const RawGuid16 alt = node->alternateGuid;
            if (guid->low == alt.low && guid->high == alt.high) {
                return node;
            }
        }
        node = next;
    }
    return nullptr;
}
