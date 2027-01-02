#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using i16 = std::int16_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct SnapshotEntry {
    u32 nodeId; // +0x00
    u32 parentId; // +0x04
    u32 ownerId; // +0x08
    u32 tagVal; // +0x0c
    u8 childLevel; // +0x10
    u8 depth; // +0x11
    u16 pad12;
    u32 flags; // +0x14
    i16 minX; // +0x18
    i16 minY; // +0x1a
    i16 maxX; // +0x1c
    i16 maxY; // +0x1e
    i16 extraX; // +0x20
    i16 extraY; // +0x22
}; // size 0x24

struct OwnerRecord {
    u8 pad00[0x3f8];
    const u32* dataPtr; // +0x3f8 (id at +0x08)
};

struct UiTreeNode {
    u32 nodeId; // +0x00
    u32 pad04;
    u32 flags; // +0x08
    u32 pad0c;
    const UiTreeNode* parent; // +0x10
    const UiTreeNode* firstChild; // +0x18
    const UiTreeNode* nextSibling; // +0x20
    u8 pad28[0x18];
    float minX; // +0x40
    float minY; // +0x44
    float maxX; // +0x48
    float maxY; // +0x4c
    float extraX; // +0x50
    float extraY; // +0x54
    u8 childLevel; // +0x58
    u8 pad59[0x27];
    const OwnerRecord* owner; // +0x80
    u8 pad88[0x28];
    u32 tagVal; // +0xb0
};

struct ImGuiDockSettingsVec_141FE3CA0 {
    i32 count; // +0x00
    i32 capacity; // +0x04
    SnapshotEntry* entries; // +0x08
};

struct SnapshotBuilder {
    u8 pad00[0x20];
    ImGuiDockSettingsVec_141FE3CA0 array; // +0x20
};

extern void DataUi_ReserveDockSettings_142003320(ImGuiDockSettingsVec_141FE3CA0* arr, int newCap); // 0x142003320

} // namespace

// 0x141FE3B10 (399B)
extern "C" void data_collect_ui_tree_snapshot(SnapshotBuilder* builder,
                                              const UiTreeNode* node,
                                              u8 depth) {
    for (; node != nullptr; node = node->nextSibling, ++depth) {
        SnapshotEntry entry{};
        entry.nodeId = node->nodeId;
        entry.parentId = (node->parent != nullptr) ? node->parent->nodeId : 0;

        u32 ownerId = 0;
        if (((node->flags >> 10) & 1u) != 0 && node->owner != nullptr &&
            node->owner->dataPtr != nullptr) {
            ownerId = node->owner->dataPtr[2];
        }
        entry.ownerId = ownerId;
        entry.tagVal = node->tagVal;
        entry.childLevel = (node->firstChild != nullptr) ? node->childLevel : 0xffu;
        entry.depth = depth;
        entry.flags = node->flags & 0x61fc20u;
        entry.minX = static_cast<i16>(node->minX);
        entry.minY = static_cast<i16>(node->minY);
        entry.maxX = static_cast<i16>(node->maxX);
        entry.maxY = static_cast<i16>(node->maxY);
        entry.extraX = static_cast<i16>(node->extraX);
        entry.extraY = static_cast<i16>(node->extraY);

        if (builder->array.count == builder->array.capacity) {
            const i32 minNeed = builder->array.count + 1;
            const i32 growCap = (builder->array.capacity != 0)
                ? (builder->array.capacity + (builder->array.capacity / 2))
                : 8;
            DataUi_ReserveDockSettings_142003320(&builder->array, growCap > minNeed ? growCap : minNeed);
        }

        builder->array.entries[builder->array.count++] = entry;
        if (node->firstChild != nullptr) {
            data_collect_ui_tree_snapshot(builder, node->firstChild, static_cast<u8>(depth + 1));
        }
    }
}

} // namespace data
} // namespace wow
