#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_140299540(void*, uint64_t); // 0x140299540
extern void* sub_1408A79B0(void*); // 0x1408A79B0
extern uint8_t g_data_142BBAA28[]; // 0x142BBAA28
extern uint8_t g_data_142BBAA30[]; // 0x142BBAA30
extern uint8_t g_data_142BBAA90[]; // 0x142BBAA90
extern uint8_t g_data_1431B7851[]; // 0x1431B7851
}

namespace wow {

struct EntryPtr_w336 {
    uint8_t  pad000[0x4C8];
    uint32_t id4C8; // +0x4C8
};

struct HashNode_w336 {
    HashNode_w336* next;
    uint64_t       pad08;
    EntryPtr_w336* obj; // +0x10
};

struct TreeNode_w336 {
    TreeNode_w336* parent;
    TreeNode_w336* left;
    TreeNode_w336* right;
    uint64_t       pad18;
    uint32_t       key; // +0x20
};

struct VecU32_w336 {
    uint32_t* data;
    uint64_t  size;
    uint64_t  cap;
};

// 0x1417985E0 (511B) - Raid_CollectUnassignedIds
void Raid_CollectUnassignedIds_w336(uint32_t* outCount, VecU32_w336* outVec, uint8_t filterAssigned) {
    using NextFn    = TreeNode_w336*(__fastcall*)(TreeNode_w336*);
    using ReserveFn = void(__fastcall*)(VecU32_w336*, uint64_t);

    if (*reinterpret_cast<const uint8_t*>(g_data_1431B7851) != 0) {
        return;
    }

    auto** buckets = *reinterpret_cast<HashNode_w336***>(g_data_142BBAA30);
    if (!buckets) {
        return;
    }
    uint64_t bCount = *reinterpret_cast<const uint64_t*>(g_data_142BBAA28);
    auto** bEnd = buckets + bCount;

    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    auto* root = *reinterpret_cast<TreeNode_w336**>(g_data_142BBAA90);

    for (auto** b = buckets; b < bEnd; ++b) {
        for (HashNode_w336* n = *b; n; n = n->next) {
            uint32_t id = n->obj->id4C8;
            bool skip = false;
            if (filterAssigned != 0 && root) {
                TreeNode_w336* cur = root;
                while (cur) {
                    if (id < cur->key) {
                        cur = cur->left;
                    } else if (id > cur->key) {
                        cur = cur->right;
                    } else {
                        break;
                    }
                }
                if (cur) {
                    TreeNode_w336* end = reinterpret_cast<NextFn>(&sub_1408A79B0)(cur);
                    uint64_t cnt = 0;
                    while (cur != end) {
                        ++cnt;
                        if (cur->right) {
                            cur = cur->right;
                            while (cur->left) cur = cur->left;
                        } else {
                            TreeNode_w336* p = cur->parent;
                            while (cur == p->right) {
                                cur = p;
                                p = p->parent;
                            }
                            cur = (cur->right != p) ? p : cur;
                        }
                    }
                    if (cnt != 0) {
                        skip = true;
                    }
                }
            }
            if (!skip) {
                uint64_t cap = outVec->cap & kCapMask;
                if (outVec->size == cap) {
                    reinterpret_cast<ReserveFn>(&sub_140299540)(outVec, cap + 1);
                }
                outVec->data[outVec->size++] = id;
            }
        }
    }
    *outCount = static_cast<uint32_t>(outVec->size);
}

} // namespace wow
