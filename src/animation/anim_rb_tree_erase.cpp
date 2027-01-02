#include "wow/animation.h"
#include <cstdint>

using u8 = std::uint8_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct RbTreeNode {
    RbTreeNode* parent;
    RbTreeNode* left;
    RbTreeNode* right;
    u8 color;
};

struct RbTreeHead {
    RbTreeNode* root;
    RbTreeNode* leftmost;
    RbTreeNode* rightmost;
    u64 count;
};

extern "C" {
void anim_rb_rebalance_erase(RbTreeHead* tree); // 0x14036E440
void anim_rb_free_node(void* ptr, const char* typeTag, i32 line, i32 flags); // 0x14020B190
extern const char g_anim_rb_tag_a[]; // 0x142C2A060
}

static RbTreeNode* rb_erase_node_impl(RbTreeHead* tree, RbTreeNode* node, const char* allocTag) {
    RbTreeNode* successor = node;
    RbTreeNode* rightChild = node->right;
    if (rightChild) {
        RbTreeNode* walk = rightChild->left;
        successor = rightChild;
        while (walk) {
            successor = walk;
            walk = walk->left;
        }
    } else {
        RbTreeNode* p = node->parent;
        while (successor == p->right) {
            successor = p;
            p = p->parent;
        }
        if (successor->right != p) {
            successor = p;
        }
    }

    RbTreeNode* fixChild = nullptr;
    if (node->left && node->right) {
        fixChild = successor->right;
        node->left->parent = successor;
        successor->left = node->left;
        if (node->right != successor) {
            RbTreeNode* succParent = successor->parent;
            if (fixChild) {
                fixChild->parent = succParent;
            }
            succParent->left = fixChild;
            successor->right = node->right;
            node->right->parent = successor;
        }
        if (tree->root == node) {
            tree->root = successor;
        } else if (node->parent->left == node) {
            node->parent->left = successor;
        } else {
            node->parent->right = successor;
        }
        successor->parent = node->parent;
        u8 oldColor = successor->color;
        successor->color = node->color;
        node->color = oldColor;
    } else {
        fixChild = node->left ? node->left : node->right;
        if (fixChild) {
            fixChild->parent = node->parent;
        }
        if (tree->root == node) {
            tree->root = fixChild;
        } else if (node->parent->left == node) {
            node->parent->left = fixChild;
        } else {
            node->parent->right = fixChild;
        }
        if (tree->leftmost == node) {
            if (!node->right) {
                tree->leftmost = node->parent;
            } else {
                RbTreeNode* minNode = fixChild;
                while (minNode->left) {
                    minNode = minNode->left;
                }
                tree->leftmost = minNode;
            }
        }
        if (tree->rightmost == node) {
            if (!node->left) {
                tree->rightmost = node->parent;
            } else {
                RbTreeNode* maxNode = fixChild;
                while (maxNode->right) {
                    maxNode = maxNode->right;
                }
                tree->rightmost = maxNode;
            }
        }
    }

    if (node->color == 1) {
        anim_rb_rebalance_erase(tree);
    }
    anim_rb_free_node(node, allocTag, -6, 0);
    --tree->count;
    return successor;
}

// 0x141397C20 (445B) - Erase node from animation red-black tree and return successor
RbTreeNode* anim_rb_tree_erase(RbTreeHead* tree, RbTreeNode* node) {
    return rb_erase_node_impl(tree, node, g_anim_rb_tag_a);
}
