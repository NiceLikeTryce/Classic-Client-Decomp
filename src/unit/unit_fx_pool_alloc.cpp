// 0x141344B20 (382B) - EffectPoolAllocNode
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_14022E870(void* obj); // 0x14022E870
extern void sub_14024F0A0(void*, uint8_t); // 0x14024F0A0
extern void sub_140500610(void* dst, int val, size_t sz); // 0x140500610
extern uint32_t sub_140618460(void*); // 0x140618460
extern void* sub_142363620(void*, uint32_t, const char*, int32_t, uint32_t); // 0x142363620
extern char g_fxAllocTag_142C2A0E8[]; // 0x142C2A0E8
extern uint8_t g_fxIdGen_142C90230[]; // 0x142C90230
}

namespace {

struct EffectPoolNode {
    uint64_t head00[8];
    uint32_t scaleX;
    uint32_t scaleY;
    uint64_t scaleZ;
    uint64_t mid50[4];
    uint32_t node70;
    uint32_t node74[2];
    uint32_t node7C;
    uint64_t node80;
    uint8_t  block88[0xA8];
    uint64_t mid130[3];
    uint32_t field148;
    uint32_t pad14C;
    uint64_t mid150[8];
    uint32_t uniqueId;
    uint8_t  pad194[0x14];
    uint8_t  flag1A8;
    uint8_t  pad1A9[3];
    uint32_t field1AC;
    uint64_t field1B0;
    uint32_t node1B8;
    uint32_t node1BC[2];
    uint32_t pad1C4;
    uint64_t tail1C8[4];
    uint32_t field1E8;
    uint32_t pad1EC;
    uint64_t tail1F0[3];
};
static_assert(offsetof(EffectPoolNode, scaleX) == 0x40, "scaleX");
static_assert(offsetof(EffectPoolNode, node70) == 0x70, "node70");
static_assert(offsetof(EffectPoolNode, block88) == 0x88, "block88");
static_assert(offsetof(EffectPoolNode, uniqueId) == 0x190, "uniqueId");
static_assert(offsetof(EffectPoolNode, node1B8) == 0x1B8, "node1B8");
static_assert(offsetof(EffectPoolNode, field1E8) == 0x1E8, "field1E8");

} // namespace

// 0x141344B20 (382B) - EffectPoolAllocNode
extern "C" EffectPoolNode* EffectPoolAllocNode(void* pool) {
    auto* node = static_cast<EffectPoolNode*>(sub_142363620(pool, 0, g_fxAllocTag_142C2A0E8, -2, 1));
    for (uint64_t& q : node->head00) {
        q = 0;
    }
    node->scaleX = 0;
    node->scaleY = 0x3F800000u;
    node->scaleZ = 0x3F800000ULL;
    for (uint64_t& q : node->mid50) {
        q = 0;
    }
    sub_14022E870(&node->node70);
    node->node74[0] = 0;
    node->node74[1] = 0;
    node->node7C = 0;
    node->node80 = 0;
    for (uint64_t& q : node->mid130) {
        q = 0;
    }
    node->field148 = 0;
    for (uint64_t& q : node->mid150) {
        q = 0;
    }
    node->flag1A8 = 0;
    node->field1AC = 0;
    node->field1B0 = 0;
    sub_14022E870(&node->node1B8);
    node->node1BC[0] = 0;
    node->node1BC[1] = 0;
    for (uint64_t& q : node->tail1C8) {
        q = 0;
    }
    node->field1E8 = 0;
    for (uint64_t& q : node->tail1F0) {
        q = 0;
    }
    sub_14024F0A0(&node->node1B8, 1);
    sub_140500610(node->block88, 0, sizeof(node->block88));
    node->uniqueId = sub_140618460(g_fxIdGen_142C90230);
    return node;
}
