// UNIT RB-tree erase twins (2 functions, 890B)
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void sub_14036F040(void* tree, void* node, void* fixNode, void* fixParent); // 0x14036F040
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90

extern const char g_unitRbTagA_142C2AA50[]; // 0x142C2AA50
extern const char g_unitRbTagB_142C2B970[]; // 0x142C2B970
}

namespace {

struct RbNode {
    RbNode* parent;
    RbNode* left;
    RbNode* right;
    uint8_t color;
    uint8_t pad19[7];
};

struct RbTree {
    RbNode*  root;
    RbNode*  minNode;
    RbNode*  maxNode;
    uint64_t pad18;
    uint64_t count;
};

static RbNode* RbEraseNode(RbTree* tree, RbNode* target, const char* tag) {
    RbNode* next = target;
    RbNode* right = target->right;
    if (right) {
        RbNode* cur = right;
        while (cur->left) {
            cur = cur->left;
        }
        next = cur;
    } else {
        RbNode* p = target->parent;
        while (next == p->right) {
            next = p;
            p = p->parent;
        }
        if (next->right != p) {
            next = p;
        }
    }

    RbNode* fix = nullptr;
    RbNode* fixParent = nullptr;
    RbNode* left = target->left;
    if (!left) {
        fix = right;
        fixParent = target->parent;
        if (right) {
            right->parent = fixParent;
        }
        if (tree->root == target) {
            tree->root = right;
        } else if (target->parent->left == target) {
            target->parent->left = right;
        } else {
            target->parent->right = right;
        }
        if (tree->minNode == target) {
            if (!right) {
                tree->minNode = target->parent;
            } else {
                RbNode* cur = right;
                while (cur->left) {
                    cur = cur->left;
                }
                tree->minNode = cur;
            }
        }
        if (tree->maxNode == target) {
            if (!left) {
                tree->maxNode = target->parent;
            } else {
                RbNode* cur = right;
                while (cur->right) {
                    cur = cur->right;
                }
                tree->maxNode = cur;
            }
        }
    } else if (!right) {
        fix = left;
        fixParent = target->parent;
        left->parent = fixParent;
        if (tree->root == target) {
            tree->root = left;
        } else if (target->parent->left == target) {
            target->parent->left = left;
        } else {
            target->parent->right = left;
        }
        if (tree->minNode == target) {
            tree->minNode = target->parent;
        }
        if (tree->maxNode == target) {
            RbNode* cur = left;
            while (cur->right) {
                cur = cur->right;
            }
            tree->maxNode = cur;
        }
    } else {
        fix = next->right;
        left->parent = next;
        next->left = left;
        if (target->right != next) {
            fixParent = next->parent;
            if (fix) {
                fix->parent = fixParent;
            }
            next->parent->left = fix;
            next->right = target->right;
            target->right->parent = next;
        } else {
            fixParent = next;
        }
        if (tree->root == target) {
            tree->root = next;
        } else if (target->parent->left == target) {
            target->parent->left = next;
        } else {
            target->parent->right = next;
        }
        next->parent = target->parent;
        uint8_t tmpColor = next->color;
        next->color = target->color;
        target->color = tmpColor;
    }

    if (target->color == 1) {
        sub_14036F040(tree, target, fix, fixParent);
    }
    w98d_free_14020b190(target, tag, -6);
    tree->count--;
    return next;
}

} // namespace

// 0x141397C20 (445B) - Unit_RbTreeEraseA  [real=0x141398820]
extern "C" void* Unit_RbTreeEraseA(void* tree, void* node) {
    return RbEraseNode(static_cast<RbTree*>(tree), static_cast<RbNode*>(node), g_unitRbTagA_142C2AA50);
}

// 0x1414383B0 (445B) - Unit_RbTreeEraseB  [real=0x141438FB0]
extern "C" void* Unit_RbTreeEraseB(void* tree, void* node) {
    return RbEraseNode(static_cast<RbTree*>(tree), static_cast<RbNode*>(node), g_unitRbTagB_142C2B970);
}
