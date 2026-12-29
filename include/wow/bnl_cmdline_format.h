#pragma once

#include <wow/types.h>
#include <wow/tact_cdn_parser.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnlCmdLineFlagNode {
    BnlCmdLineFlagNode* parent;
    BnlCmdLineFlagNode* left;
    BnlCmdLineFlagNode* right;
    u64 colorAndPad;
    TactInlineString flagName;
    TactInlineString flagValue;
};
static_assert(offsetof(BnlCmdLineFlagNode, flagName) == 32, "flagName offset");
static_assert(offsetof(BnlCmdLineFlagNode, flagValue) == 72, "flagValue offset");

struct BnlCmdLineFlagMap {
    BnlCmdLineFlagNode* parent;
    BnlCmdLineFlagNode* beginNode;
    BnlCmdLineFlagNode* endNode;
    u64 pad18;
    size_t count;
};
static_assert(offsetof(BnlCmdLineFlagMap, beginNode) == 8, "beginNode offset");
static_assert(offsetof(BnlCmdLineFlagMap, count) == 32, "count offset");

TactInlineString* BnlCommandLineFormatFlags(TactInlineString* outStr,
                                            const BnlCmdLineFlagMap* flagMap);

} // namespace wow
