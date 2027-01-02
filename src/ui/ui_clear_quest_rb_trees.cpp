// 0x1417e5ef0 (274B) - ui_clear_quest_rb_trees  [real=0x1417e5ef0]
// Matches 0x1417e5ef0: frees all nodes in two red-black trees of int32 keys and clears three auxiliary hash/list containers.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiRbNode {
    uint8_t pad00[0x08];
    UiRbNode* left;
    UiRbNode* right;
};
static_assert(offsetof(UiRbNode, left) == 0x08, "left offset");
static_assert(offsetof(UiRbNode, right) == 0x10, "right offset");

struct UiRbTree {
    UiRbNode* root;
    UiRbNode* first;
    UiRbNode* last;
    uint8_t pad18[0x08];
    uint64_t count;
};
static_assert(offsetof(UiRbTree, first) == 0x08, "first offset");
static_assert(offsetof(UiRbTree, last) == 0x10, "last offset");
static_assert(offsetof(UiRbTree, count) == 0x20, "count offset");

} // namespace

extern "C" void sub_1405F2100(UiRbTree* tree, UiRbNode* child);
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
struct UIMapContainer;
extern "C" void sub_140248C30(UIMapContainer* container);

extern "C" UiRbTree g_ui_quest_rb_a;
extern "C" UiRbTree g_ui_quest_rb_b;
extern "C" uint8_t g_ui_quest_aux_a[];
extern "C" uint8_t g_ui_quest_aux_b[];
extern "C" uint8_t g_ui_quest_aux_c[];

static void ui_clear_int_rb_tree(UiRbTree* tree) {
    UiRbNode* cur = tree->root;
    while (cur != nullptr) {
        sub_1405F2100(tree, cur->left);
        UiRbNode* next = cur->right;
        sub_14020B190(cur, reinterpret_cast<const char*>(".?AU?$rb_node@H@blz@@"), -6, 0);
        cur = next;
    }
    auto* sentinel = reinterpret_cast<UiRbNode*>(tree);
    tree->root = nullptr;
    tree->first = sentinel;
    tree->last = sentinel;
    tree->count = 0;
}

extern "C" void ui_clear_quest_rb_trees() {
    ui_clear_int_rb_tree(&g_ui_quest_rb_a);
    ui_clear_int_rb_tree(&g_ui_quest_rb_b);
    sub_140248C30(reinterpret_cast<UIMapContainer*>(g_ui_quest_aux_a));
    sub_140248C30(reinterpret_cast<UIMapContainer*>(g_ui_quest_aux_b));
    sub_140248C30(reinterpret_cast<UIMapContainer*>(g_ui_quest_aux_c));
}
