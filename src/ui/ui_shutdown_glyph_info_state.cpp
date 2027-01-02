// 0x14180ba10 (304B) - ui_shutdown_glyph_info_state  [real=0x14180ba10]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct GlyphTreeNode {
    uint64_t pad00;
    GlyphTreeNode* right;
    GlyphTreeNode* left;
};

struct GlyphTree {
    void* root;
    GlyphTreeNode* sentinelA;
    GlyphTreeNode* sentinelB;
    uint64_t size;
};

extern void** g_glyphItems;
extern int32_t g_glyphItemCount;
extern uint32_t g_glyphItemCapacity;
extern void* g_glyphAuxBuffer;
extern GlyphTree g_glyphIndexTree;
extern int32_t g_glyphCachedIds[3];

void sub_14020A260(void* obj, uint32_t typeId);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void sub_14125C558(void* tree, void* node);
}

namespace {

static_assert(offsetof(GlyphTreeNode, right) == 0x08, "right offset");
static_assert(offsetof(GlyphTreeNode, left) == 0x10, "left offset");

} // namespace

void ui_shutdown_glyph_info_state() {
    for (int32_t i = g_glyphItemCount - 1; i >= 0; --i) {
        sub_14020A260(g_glyphItems[i], 0x0cu);
    }

    if (g_glyphItems) {
        static const char kArrayTag[] = ".?AV?$TSFixedArray@PEAUGlyphItem@@$07@@";
        sub_14020B190(g_glyphItems, kArrayTag, -2, 0);
    }

    g_glyphItemCapacity = 0;
    g_glyphItemCount = 0;
    g_glyphItems = nullptr;

    auto* node = static_cast<GlyphTreeNode*>(g_glyphIndexTree.root);
    static const char kNodeTag[] = ".?AU?$rb_node@U?$pair@$$CBHI@blz@@@blz@@";
    while (node != nullptr) {
        sub_14125C558(&g_glyphIndexTree, node->right);
        GlyphTreeNode* nextLeft = node->left;
        sub_14020B190(node, kNodeTag, -6, 0);
        node = nextLeft;
    }

    auto* selfSentinel = reinterpret_cast<GlyphTreeNode*>(&g_glyphIndexTree);
    g_glyphIndexTree.root = nullptr;
    g_glyphIndexTree.sentinelA = selfSentinel;
    g_glyphIndexTree.sentinelB = selfSentinel;
    g_glyphIndexTree.size = 0;

    static const char kSourceFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GlyphInfo.cpp";
    sub_14020B190(g_glyphAuxBuffer, kSourceFile, 0x64, 0);
    g_glyphAuxBuffer = nullptr;

    g_glyphCachedIds[0] = -1;
    g_glyphCachedIds[1] = -1;
    g_glyphCachedIds[2] = -1;
}
