// 0x14138e8f0 (303B) - unit_clear_smooth_phasing_trees  [real=0x14138e8f0]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct PhasingRbNode {
    uint64_t pad00;
    PhasingRbNode* right;
    PhasingRbNode* left;
    uint8_t mid[0x10];
    void* buffer;
    uint64_t pad30;
    int64_t capacityAndFlags;
};

struct PhasingRbTree {
    PhasingRbNode* root;
    PhasingRbNode* sentinelA;
    PhasingRbNode* sentinelB;
    uint64_t size;
};

extern PhasingRbTree g_smoothPhasingTreeA;
extern PhasingRbTree g_smoothPhasingTreeB;
extern uint64_t g_smoothPhasingCounterA;
extern uint64_t g_smoothPhasingCounterB;
extern uint64_t g_smoothPhasingCounterC;

void sub_14138F680(void* tree, void* node);
void sub_14138F710(void* tree, void* node);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(offsetof(PhasingRbNode, buffer) == 0x28, "buffer offset");
static_assert(offsetof(PhasingRbNode, capacityAndFlags) == 0x38, "cap offset");

} // namespace

void unit_clear_smooth_phasing_trees() {
    g_smoothPhasingCounterA = 0;
    g_smoothPhasingCounterB = 0;

    static const char kInfoTag[] = ".?AUDisplayPurgatoryInfo@SmoothPhasing@@";
    static const char kNodeATag[] = ".?AU?$rb_node@UDisplayPurgatoryInfo@SmoothPhasing@@@blz@@";

    PhasingRbNode* nodeA = g_smoothPhasingTreeA.root;
    while (nodeA != nullptr) {
        sub_14138F680(&g_smoothPhasingTreeA, nodeA->right);
        PhasingRbNode* nextLeft = nodeA->left;
        if (nodeA->capacityAndFlags >= 0) {
            sub_14020B190(nodeA->buffer, kInfoTag, -6, 0);
            nodeA->buffer = nullptr;
        }
        sub_14020B190(nodeA, kNodeATag, -6, 0);
        nodeA = nextLeft;
    }

    auto* selfA = reinterpret_cast<PhasingRbNode*>(&g_smoothPhasingTreeA);
    g_smoothPhasingTreeA.root = nullptr;
    g_smoothPhasingTreeA.sentinelA = selfA;
    g_smoothPhasingTreeA.sentinelB = selfA;
    g_smoothPhasingTreeA.size = 0;

    g_smoothPhasingCounterC = 0;
    static const char kNodeBTag[] =
        ".?AU?$rb_node@U?$pair@$$CBVWOWGUID@@VC3Vector@@@blz@@@blz@@";

    PhasingRbNode* nodeB = g_smoothPhasingTreeB.root;
    while (nodeB != nullptr) {
        sub_14138F710(&g_smoothPhasingTreeB, nodeB->right);
        PhasingRbNode* nextLeft = nodeB->left;
        sub_14020B190(nodeB, kNodeBTag, -6, 0);
        nodeB = nextLeft;
    }

    auto* selfB = reinterpret_cast<PhasingRbNode*>(&g_smoothPhasingTreeB);
    g_smoothPhasingTreeB.root = nullptr;
    g_smoothPhasingTreeB.sentinelA = selfB;
    g_smoothPhasingTreeB.sentinelB = selfB;
    g_smoothPhasingTreeB.size = 0;
}
