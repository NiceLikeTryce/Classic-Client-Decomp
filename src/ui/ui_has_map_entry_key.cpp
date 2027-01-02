#include "wow/ui.h"

namespace {

struct MapKeyGuid {
    uint64_t low;
    uint64_t high;
};

struct MapEntryTreeNode {
    uint8_t pad00[0x08];
    MapEntryTreeNode* left;
    MapEntryTreeNode* right;
    uint8_t pad18[0x08];
    int32_t key;
};

struct MapEntryBucket {
    MapEntryTreeNode* root;
};

} // namespace

// 0x141684B80
extern "C" const MapKeyGuid* sub_141684B80(void* owner);
// 0x1402244A0
extern "C" void sub_1402244A0(void* dst, const void* src);
// 0x141684AD0
extern "C" uint8_t* sub_141684AD0(void* owner, const MapKeyGuid* guid);

// 0x1416869f0 (219B) - ui_has_map_entry_key
extern "C" bool sub_1416869F0(void* owner, uint32_t /*unused*/, uint32_t /*unused2*/,
                              int32_t key, uint32_t bucketIndex) {
    const MapKeyGuid* srcGuid = sub_141684B80(owner);
    MapKeyGuid guid = (srcGuid != nullptr) ? *srcGuid : MapKeyGuid{0, 0};
    if (((guid.high >> 58) & 0xFDu) != 0) {
        MapKeyGuid empty = {};
        MapKeyGuid normalized = {};
        sub_1402244A0(&normalized, &empty);
        guid = normalized;
    }

    uint8_t* container = sub_141684AD0(owner, &guid);
    if (container == nullptr) {
        return false;
    }

    auto* bucket = reinterpret_cast<MapEntryBucket*>(
        container + (static_cast<size_t>(bucketIndex) * 5 + 0x27) * 8);
    MapEntryTreeNode* sentinel = reinterpret_cast<MapEntryTreeNode*>(bucket);
    MapEntryTreeNode* best = sentinel;
    MapEntryTreeNode* cur = bucket->root;
    while (cur != nullptr) {
        if (cur->key >= key) {
            best = cur;
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }
    return best != sentinel && key >= best->key;
}
