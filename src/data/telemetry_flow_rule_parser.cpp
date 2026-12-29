#include "wow/telemetry_flow_rule_parser.h"

#include <cstring>

namespace wow {

struct TelemetryFlowRuleShared {
    void* ptr;
    void* controlBlock;
};

struct TelemetryFlowInsertPos {
    TelemetryFlowRuleNode* parent;
    TelemetryFlowRuleNode** linkSlot;
};

extern void TelemetryReadNextLine(TelemetryFlowStrView* outLine, TelemetryFlowStrView* inOutRemaining);
extern void TelemetryAdvanceView(TelemetryFlowStrView* inOutRemaining, uint64_t consumed);
extern void TelemetryTrimWhitespace(TelemetryFlowStrView* inOutView, const void* whitespaceSet);
extern bool TelemetrySplitCsvField(TelemetryFlowStrView* inOutLine, void* sinkClosure, const char* delimiter, uint64_t flags);
extern int32_t TelemetryGetLogLevel();
extern void TelemetryLogWarning(const char* module, int32_t level, const char* file, int32_t line, const char* fmt);
extern uint64_t TelemetryParseFloatString(const char* text, uint64_t len, int32_t* outFloatBits, bool* outError);
extern int32_t TelemetryCompareAscii(const char* expected, const char* actual);
extern void TelemetryCreateFlowRule(TelemetryFlowRuleShared* outRule, uint64_t ruleType, int32_t rateBits, uint32_t defaultWindowMs);
extern void TelemetryRuleMapFindSlot(TelemetryFlowRuleMap* map, TelemetryFlowInsertPos* outPos, const TelemetryFlowSmallStr* keyPair);
extern void TelemetryRuleMapRebalance(TelemetryFlowRuleMap* map, TelemetryFlowRuleNode* inserted);
extern TelemetryFlowRuleNode* TelemetryRuleMapCloneSubtree(
    TelemetryFlowRuleMap* dstMap,
    const TelemetryFlowRuleNode* srcNode,
    TelemetryFlowRuleNode* dstParent);
extern void TelemetryRuleMapFreeSubtree(TelemetryFlowRuleMap* map, TelemetryFlowRuleNode* node);
extern void TelemetrySmallStrReserve(TelemetryFlowSmallStr* s, uint64_t len);
extern void TelemetrySmallStrInitCopy(TelemetryFlowSmallStr* dst, const char* src, uint64_t len);
extern void TelemetryRuleNodeDestroyPayload(void* payload);
extern void TelemetryRefBlockAddRef(void* controlBlock);
extern void TelemetryRefBlockRelease(void* controlBlock);
extern void* TelemetryAllocNode(int32_t size, int32_t tag, const char* typeName, uint32_t typeHash, int32_t line, int32_t flags);
extern void TelemetryFreeRaw(void* ptr, const char* typeName, uint64_t line);

extern const char g_telemetryWhitespaceSet[];
extern const char g_telemetryRateLimitKeyword[];

namespace {

constexpr char kFlowRuleParserFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\flowcontrol\\flow_rule_parser.cpp";
constexpr char kRuleNodeTypeName[] =
    ".?AU?$rb_node@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@V12@@blz@@V?$shared_ptr@VRule@flowcontrol@btel@@@2@@blz@@@blz@@";
constexpr char kSmallStrTag[] = ".D";
constexpr uint64_t kSmallStrInlineCap = 0x800000000000000FULL;
constexpr uint64_t kFreeLineSentinel = 4294967290ULL;

uint32_t Fnv1aHash(const char* s) {
    uint32_t h = 2166136261u;
    for (const auto* p = reinterpret_cast<const unsigned char*>(s); *p; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

void InitEmptySmallStr(TelemetryFlowSmallStr& s) {
    s.data = s.inlineBuf;
    s.length = 0;
    s.capacityFlags = kSmallStrInlineCap;
    s.inlineBuf[0] = '\0';
}

void FreeSmallStr(TelemetryFlowSmallStr& s) {
    if (static_cast<int64_t>(s.capacityFlags) >= 0) {
        TelemetryFreeRaw(s.data, kSmallStrTag, kFreeLineSentinel);
    }
}

void CopyRuleMap(TelemetryFlowRuleMap& dst, const TelemetryFlowRuleMap& src) {
    dst.root = nullptr;
    dst.leftmost = reinterpret_cast<TelemetryFlowRuleNode*>(&dst);
    dst.rightmost = reinterpret_cast<TelemetryFlowRuleNode*>(&dst);
    dst.size = 0;

    if (!src.root) {
        return;
    }

    auto* cloned = TelemetryRuleMapCloneSubtree(&dst, src.root, reinterpret_cast<TelemetryFlowRuleNode*>(&dst));
    dst.root = cloned;

    TelemetryFlowRuleNode* minNode = cloned;
    while (minNode->left) {
        minNode = minNode->left;
    }
    dst.leftmost = minNode;

    TelemetryFlowRuleNode* maxNode = cloned;
    while (maxNode->right) {
        maxNode = maxNode->right;
    }
    dst.rightmost = maxNode;
    dst.size = src.size;
}

void DestroyRuleMap(TelemetryFlowRuleMap& map) {
    TelemetryFlowRuleNode* cur = map.root;
    while (cur) {
        TelemetryRuleMapFreeSubtree(&map, cur->left);
        TelemetryFlowRuleNode* next = cur->right;
        TelemetryRuleNodeDestroyPayload(&cur->messageName);
        TelemetryFreeRaw(cur, kRuleNodeTypeName, kFreeLineSentinel);
        cur = next;
    }
    map.root = nullptr;
}

TelemetryFlowParseResult* FinishParse(
    TelemetryFlowParseResult* outResult,
    bool success,
    TelemetryFlowRuleMap& workingMap)
{
    outResult->success = success;
    CopyRuleMap(outResult->ruleMap, workingMap);
    DestroyRuleMap(workingMap);
    return outResult;
}

} // namespace

TelemetryFlowParseResult* TelemetryParseFlowRules(
    TelemetryFlowParseResult* outResult,
    const TelemetryFlowStrView* inputCsv,
    uint32_t defaultWindowMs)
{
    TelemetryFlowRuleMap workingMap{};
    workingMap.root = nullptr;
    workingMap.leftmost = reinterpret_cast<TelemetryFlowRuleNode*>(&workingMap);
    workingMap.rightmost = reinterpret_cast<TelemetryFlowRuleNode*>(&workingMap);
    workingMap.size = 0;

    TelemetryFlowStrView remaining = *inputCsv;
    while (remaining.length != 0) {
        TelemetryFlowStrView line{};
        TelemetryReadNextLine(&line, &remaining);
        TelemetryAdvanceView(&remaining, line.length);
        TelemetryTrimWhitespace(&line, g_telemetryWhitespaceSet);

        if (line.length > 0 && line.data[0] == '#') {
            continue;
        }

        TelemetryFlowSmallStr msgKeyPair[2];
        InitEmptySmallStr(msgKeyPair[0]);
        InitEmptySmallStr(msgKeyPair[1]);

        if (!TelemetrySplitCsvField(&line, &msgKeyPair[0], ",", 0)) {
            const int32_t level = TelemetryGetLogLevel();
            if (level > 0 && level <= 4) {
                TelemetryLogWarning("Telemetry", 4, kFlowRuleParserFile, 113,
                                    "FlowControl: invalid message name on line #%zu");
            }
            FreeSmallStr(msgKeyPair[1]);
            FreeSmallStr(msgKeyPair[0]);
            return FinishParse(outResult, false, workingMap);
        }

        TelemetryFlowSmallStr ruleTypeStr;
        InitEmptySmallStr(ruleTypeStr);
        if (!TelemetrySplitCsvField(&line, &ruleTypeStr, ",", 0)) {
            const int32_t level = TelemetryGetLogLevel();
            if (level > 0 && level <= 4) {
                TelemetryLogWarning("Telemetry", 4, kFlowRuleParserFile, 126,
                                    "FlowControl: invalid rule type on line #%zu");
            }
            FreeSmallStr(ruleTypeStr);
            FreeSmallStr(msgKeyPair[1]);
            FreeSmallStr(msgKeyPair[0]);
            return FinishParse(outResult, false, workingMap);
        }

        TelemetryTrimWhitespace(&line, g_telemetryWhitespaceSet);
        if (line.length == 0) {
            const int32_t level = TelemetryGetLogLevel();
            if (level > 0 && level <= 4) {
                TelemetryLogWarning("Telemetry", 4, kFlowRuleParserFile, 134,
                                    "FlowControl: invalid rule rate on line #%zu");
            }
            FreeSmallStr(ruleTypeStr);
            FreeSmallStr(msgKeyPair[1]);
            FreeSmallStr(msgKeyPair[0]);
            return FinishParse(outResult, false, workingMap);
        }

        TelemetryFlowSmallStr rateStr;
        InitEmptySmallStr(rateStr);
        TelemetrySmallStrReserve(&rateStr, line.length);
        std::memcpy(rateStr.data, line.data, static_cast<size_t>(line.length));
        rateStr.data[line.length] = '\0';
        rateStr.length = line.length;

        int32_t rateBits = 0;
        bool parseError = false;
        const uint64_t parsedChars = TelemetryParseFloatString(rateStr.data, rateStr.length, &rateBits, &parseError);
        if (parseError || parsedChars < rateStr.length) {
            const int32_t level = TelemetryGetLogLevel();
            if (level > 0 && level <= 4) {
                TelemetryLogWarning("Telemetry", 4, kFlowRuleParserFile, 61,
                                    "FlowControl: Invalid floating point string '%s'");
            }
            FreeSmallStr(rateStr);
            FreeSmallStr(ruleTypeStr);
            FreeSmallStr(msgKeyPair[1]);
            FreeSmallStr(msgKeyPair[0]);
            return FinishParse(outResult, false, workingMap);
        }

        uint64_t ruleTypeKind = 0;
        if (TelemetryCompareAscii("SAMPLING", ruleTypeStr.data) != 0) {
            if (TelemetryCompareAscii(g_telemetryRateLimitKeyword, ruleTypeStr.data) != 0) {
                const int32_t level = TelemetryGetLogLevel();
                if (level > 0 && level <= 4) {
                    TelemetryLogWarning("Telemetry", 4, kFlowRuleParserFile, 75,
                                        "FlowControl: Invalid type string '%s'");
                }
                FreeSmallStr(rateStr);
                FreeSmallStr(ruleTypeStr);
                FreeSmallStr(msgKeyPair[1]);
                FreeSmallStr(msgKeyPair[0]);
                return FinishParse(outResult, false, workingMap);
            }
            ruleTypeKind = 1;
        }

        TelemetryFlowRuleShared newRule{};
        TelemetryCreateFlowRule(&newRule, ruleTypeKind, rateBits, defaultWindowMs);
        if (!newRule.ptr) {
            if (newRule.controlBlock) {
                TelemetryRefBlockRelease(newRule.controlBlock);
            }
            FreeSmallStr(rateStr);
            FreeSmallStr(ruleTypeStr);
            FreeSmallStr(msgKeyPair[1]);
            FreeSmallStr(msgKeyPair[0]);
            return FinishParse(outResult, false, workingMap);
        }

        TelemetryFlowInsertPos insertPos{};
        TelemetryRuleMapFindSlot(&workingMap, &insertPos, msgKeyPair);
        TelemetryFlowRuleNode* targetNode = insertPos.parent;

        if (insertPos.linkSlot) {
            auto* node = static_cast<TelemetryFlowRuleNode*>(
                TelemetryAllocNode(sizeof(TelemetryFlowRuleNode), 11, kRuleNodeTypeName, Fnv1aHash(kRuleNodeTypeName), -6, 0));
            TelemetrySmallStrInitCopy(&node->messageName, msgKeyPair[0].data, msgKeyPair[0].length);
            TelemetrySmallStrInitCopy(&node->subKey, msgKeyPair[1].data, msgKeyPair[1].length);
            node->rulePtr = nullptr;
            node->refControlBlock = nullptr;
            node->parent = insertPos.parent;
            node->left = nullptr;
            node->right = nullptr;
            node->color = 0;

            ++workingMap.size;
            auto* sentinel = reinterpret_cast<TelemetryFlowRuleNode*>(&workingMap);
            if (insertPos.parent == sentinel) {
                workingMap.root = node;
                workingMap.leftmost = node;
                workingMap.rightmost = node;
            } else {
                *insertPos.linkSlot = node;
                if (insertPos.parent == workingMap.leftmost && insertPos.linkSlot == &insertPos.parent->left) {
                    workingMap.leftmost = node;
                }
                if (insertPos.parent == workingMap.rightmost && insertPos.linkSlot == &insertPos.parent->right) {
                    workingMap.rightmost = node;
                }
            }
            TelemetryRuleMapRebalance(&workingMap, node);
            targetNode = node;
        }

        if (newRule.controlBlock) {
            TelemetryRefBlockAddRef(newRule.controlBlock);
        }
        void* oldControl = targetNode->refControlBlock;
        targetNode->rulePtr = newRule.ptr;
        targetNode->refControlBlock = newRule.controlBlock;
        if (oldControl) {
            TelemetryRefBlockRelease(oldControl);
        }
        if (newRule.controlBlock) {
            TelemetryRefBlockRelease(newRule.controlBlock);
        }

        FreeSmallStr(rateStr);
        FreeSmallStr(ruleTypeStr);
        FreeSmallStr(msgKeyPair[1]);
        FreeSmallStr(msgKeyPair[0]);
    }

    return FinishParse(outResult, true, workingMap);
}

} // namespace wow
