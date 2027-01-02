#include "wow/ui.h"

namespace {

struct NodeParent {
    uint8_t pad00[0x28];
    void* activeScene;
};

struct LayoutNode {
    uint8_t pad00[0x10];
    NodeParent* parent;
    uint8_t pad18[0x0C];
    uint32_t flags;
    uint8_t pad28[0xC0];
    void* attachment;
};

struct UpdateDesc {
    uint32_t kind;
};

struct TimestampPair {
    uint32_t ticks;
    float weight;
};

} // namespace

// 0x143246C20
extern uint32_t g_nodeUpdateCount_143246C20;

// 0x141A6ED00
extern "C" void sub_141A6ED00(void* node);
// 0x141ABB5A0
extern "C" void sub_141ABB5A0(void* node, void* desc);
// 0x141ABB200
extern "C" void sub_141ABB200(void* node, void* desc);
// 0x141B56F90
extern "C" void sub_141B56F90(void* node);
// 0x141B503C0
extern "C" void sub_141B503C0(void* attachment);
// 0x141B4C400
extern "C" void sub_141B4C400(void* state, void* node, bool flag);
// 0x141B4CC50
extern "C" void sub_141B4CC50(void* state);
// 0x1401FE520
extern "C" void sub_1401FE520(const void* guid);
// 0x14097AB00
extern "C" uint32_t sub_14097AB00();
// 0x141A8E550
extern "C" void sub_141A8E550(const void* stamp);
// 0x141ABA520
extern "C" void sub_141ABA520(void* node, void* desc, uint32_t mode);
// 0x14238B6A0
extern "C" void sub_14238B6A0(void* scene);
// 0x1408A9E10
extern "C" void sub_1408A9E10();

// 0x141abb770 (247B) - ui_update_scene_node_state
extern "C" void sub_141ABB770(void* rawNode, void* rawDesc, uint32_t mode) {
    ++g_nodeUpdateCount_143246C20;
    auto* node = static_cast<LayoutNode*>(rawNode);
    auto* desc = static_cast<UpdateDesc*>(rawDesc);

    sub_141A6ED00(node);
    if ((node->flags & 0x20u) == 0) {
        if (desc->kind == 6u) {
            sub_141ABB5A0(node, desc);
        } else {
            sub_141ABB200(node, desc);
        }
    }

    sub_141B56F90(node);
    if (node->attachment != nullptr) {
        sub_141B503C0(node->attachment);
    }

    uint8_t stateBuf[0x150]{};
    sub_141B4C400(stateBuf, node, true);
    sub_141B4CC50(stateBuf);
    sub_1401FE520(stateBuf);

    TimestampPair stamp{sub_14097AB00(), mode != 0 ? 1111.11f : 3.402823466e+38f};
    sub_141A8E550(&stamp);

    if (desc->kind != 5u) {
        sub_141ABA520(node, desc, mode);
    }
    if (node->parent->activeScene != nullptr) {
        sub_14238B6A0(node->parent->activeScene);
    }
    sub_1408A9E10();
}
