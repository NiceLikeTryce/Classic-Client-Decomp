#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct TelemetryFlowStrView {
    const char* data;
    uint64_t length;
};
static_assert(sizeof(TelemetryFlowStrView) == 16, "TelemetryFlowStrView size mismatch");

struct TelemetryFlowSmallStr {
    char* data;
    uint64_t length;
    uint64_t capacityFlags;
    char inlineBuf[16];
};
static_assert(sizeof(TelemetryFlowSmallStr) == 40, "TelemetryFlowSmallStr size mismatch");

struct TelemetryFlowRuleNode {
    TelemetryFlowRuleNode* parent;      // 0x00 (0)
    TelemetryFlowRuleNode* left;        // 0x08 (8)
    TelemetryFlowRuleNode* right;       // 0x10 (16)
    uint8_t color;                      // 0x18 (24)
    uint8_t pad19[7];                   // 0x19 (25)
    TelemetryFlowSmallStr messageName;  // 0x20 (32)
    TelemetryFlowSmallStr subKey;       // 0x48 (72)
    void* rulePtr;                      // 0x70 (112)
    void* refControlBlock;              // 0x78 (120)
};
static_assert(sizeof(TelemetryFlowRuleNode) == 128, "TelemetryFlowRuleNode size mismatch");
static_assert(offsetof(TelemetryFlowRuleNode, messageName) == 32, "TelemetryFlowRuleNode::messageName");
static_assert(offsetof(TelemetryFlowRuleNode, subKey) == 72, "TelemetryFlowRuleNode::subKey");
static_assert(offsetof(TelemetryFlowRuleNode, rulePtr) == 112, "TelemetryFlowRuleNode::rulePtr");
static_assert(offsetof(TelemetryFlowRuleNode, refControlBlock) == 120, "TelemetryFlowRuleNode::refControlBlock");

struct TelemetryFlowRuleMap {
    TelemetryFlowRuleNode* root;        // 0x00 (0)
    TelemetryFlowRuleNode* leftmost;    // 0x08 (8)
    TelemetryFlowRuleNode* rightmost;   // 0x10 (16)
    uint8_t pad18[8];                   // 0x18 (24)
    uint64_t size;                      // 0x20 (32)
};
static_assert(offsetof(TelemetryFlowRuleMap, size) == 32, "TelemetryFlowRuleMap::size");

struct TelemetryFlowParseResult {
    bool success;                       // 0x00 (0)
    uint8_t pad01[7];                   // 0x01 (1)
    TelemetryFlowRuleMap ruleMap;       // 0x08 (8)
};
static_assert(offsetof(TelemetryFlowParseResult, ruleMap) == 8, "TelemetryFlowParseResult::ruleMap");

TelemetryFlowParseResult* TelemetryParseFlowRules(
    TelemetryFlowParseResult* outResult,
    const TelemetryFlowStrView* inputCsv,
    uint32_t defaultWindowMs);

} // namespace wow
