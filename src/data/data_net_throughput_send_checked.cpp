#include <cstdint>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct SlotTreeNode {
    SlotTreeNode* parent;
    SlotTreeNode* left;
    SlotTreeNode* right;
    std::uint64_t pad18;
    std::int64_t key;
    std::uint8_t pad28[0x13];
    std::uint8_t busy;
    std::uint8_t completed;
};

struct SlotTracker {
    std::uint8_t pad0[0x28];
    SlotTreeNode* root;
};

struct DispatchVtbl {
    void* pad0[5];
    std::int32_t (__fastcall* send)(void* self, std::int64_t key, void* buf, void* arg);
};

struct DispatchObj {
    DispatchVtbl* vtbl;
};

struct ThroughputNet {
    std::uint8_t pad0[0x30];
    DispatchObj* dispatch;
    std::uint8_t pad38[0x10];
    std::uint8_t mutex[8];
    SlotTreeNode* treeRoot;
    std::uint8_t pad58[0x48];
    SlotTracker** trackers;
    std::uint64_t trackerCount;
};

inline SlotTreeNode* find_lower_bound(SlotTreeNode* root, SlotTreeNode* endNode, std::int64_t key) {
    SlotTreeNode* best = endNode;
    for (SlotTreeNode* cur = root; cur != nullptr;) {
        if (cur->key >= key) {
            best = cur;
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }
    return best;
}

inline SlotTreeNode* next_node(SlotTreeNode* cur) {
    if (cur->right != nullptr) {
        cur = cur->right;
        while (cur->left != nullptr) {
            cur = cur->left;
        }
        return cur;
    }
    SlotTreeNode* parent = cur->parent;
    while (cur == parent->right) {
        cur = parent;
        parent = parent->parent;
    }
    return (cur->right != parent) ? parent : cur;
}

} // namespace

extern "C" {
// 0x1404E1910
void tact_mutex_lock_1404e0d10(void* mutex);
// 0x1404E1940
void tact_mutex_unlock_1404e0d40(void* mutex);
// 0x1408A79B0
SlotTreeNode* pb_ptr_set_upper_1408a6db0(SlotTreeNode* node, void* tag);
// 0x14257C6D0
void net_throughput_flush_tracker_14257c6d0(SlotTracker* tracker);
}

// 0x14257BAE0 (419B) - NetThroughputSendChecked
extern "C" std::int32_t __fastcall NetThroughputSendChecked(ThroughputNet* net, std::int64_t key, void* buf, void* arg) {
    tact_mutex_lock_1404e0d10(net->mutex);
    SlotTreeNode* endNode = reinterpret_cast<SlotTreeNode*>(&net->treeRoot);
    SlotTreeNode* node = find_lower_bound(net->treeRoot, endNode, key);
    if (node == endNode || key < node->key) {
        tact_mutex_unlock_1404e0d40(net->mutex);
        return 6;
    }

    node->busy = 1;
    node->completed = 1;
    std::int32_t status = net->dispatch->vtbl->send(net->dispatch, key, buf, arg);
    if (status == 0x0F) {
        for (std::uint64_t i = 0; i < net->trackerCount; ++i) {
            SlotTracker* tracker = net->trackers[i];
            SlotTreeNode* cur = tracker->root;
            while (cur != nullptr) {
                if (cur->key < key) {
                    cur = cur->right;
                } else if (cur->key > key) {
                    cur = cur->left;
                } else {
                    break;
                }
            }
            if (cur != nullptr) {
                SlotTreeNode* upper = pb_ptr_set_upper_1408a6db0(cur, nullptr);
                std::uint64_t hits = 0;
                while (cur != upper) {
                    ++hits;
                    cur = next_node(cur);
                }
                if (hits != 0) {
                    net_throughput_flush_tracker_14257c6d0(tracker);
                }
            }
        }
    } else {
        node->busy = 0;
        if (status == 0) {
            node->completed = 1;
        }
    }

    tact_mutex_unlock_1404e0d40(net->mutex);
    return status;
}
