// 0x1417e1450 (710B) - ui_lookup_quest_display_bundle_a  [real=0x1417e1450]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiBundleRbIntNode {
    UiBundleRbIntNode* parent;
    UiBundleRbIntNode* left;
    UiBundleRbIntNode* right;
    uint64_t pad18;
    int32_t key;
};

struct UiBundleRbStrNode {
    UiBundleRbStrNode* parent;
    UiBundleRbStrNode* left;
    UiBundleRbStrNode* right;
    uint64_t pad18;
    uint64_t pad20;
    void* strData;
    uint64_t strLen;
    int64_t strCapAndFlags;
};

struct UiBundleString {
    void* data;
    uint64_t len;
    int64_t capAndFlags;
    uint8_t inlineBuf[16];
};

struct UiBundlePayloadA {
    uint8_t tag;
    uint8_t pad01[3];
    uint32_t partA;
    uint32_t partB;
    uint32_t partC;
    UiBundleString textA;
    uint32_t partD;
    uint32_t partE;
    uint32_t partF;
    uint32_t partG;
    uint32_t partH;
    uint32_t pad4C;
    UiBundleString textB;
    uint8_t hasValue;
    uint8_t pad79[7];
};

extern UiBundleRbIntNode* g_uiQuestBundleRoot;
extern uint8_t g_uiQuestBundleDbA[];
extern uint8_t g_uiQuestBundleDbB[];

void* sub_1408638B0(void* db2, int32_t id, uint32_t zeroFlag, void* outIndex);
int32_t sub_1417E3C00(const void* fieldPtr);
uint8_t sub_1417E24A0(const void* record);
void sub_1417E6510(void* tree, int32_t id, uint8_t includeFlag);
void sub_1417E6C00(void* tree, int32_t id);
const UiBundlePayloadA* sub_1417E4A50(
    void* ctx,
    void* outBuf,
    int32_t id,
    const void* recA,
    const void* recB,
    void* treeA,
    void* treeB);
void sub_14027D160(void* dstStr, const void* srcStr);
void sub_1417E8B70(void* tree, void* node);
void sub_1417E8B10(void* tree, void* node);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(offsetof(UiBundleRbIntNode, key) == 0x20, "rb int key offset");
static_assert(offsetof(UiBundleRbStrNode, strData) == 0x28, "rb str data offset");
static_assert(offsetof(UiBundleRbStrNode, strCapAndFlags) == 0x38, "rb str cap offset");
static_assert(offsetof(UiBundlePayloadA, textA) == 0x10, "textA offset");
static_assert(offsetof(UiBundlePayloadA, partD) == 0x38, "partD offset");
static_assert(offsetof(UiBundlePayloadA, textB) == 0x50, "textB offset");
static_assert(offsetof(UiBundlePayloadA, hasValue) == 0x78, "hasValue offset");

} // namespace

void* ui_lookup_quest_display_bundle_a(void* outPtr, int32_t questId, uint8_t filterKind, void* ctx) {
    auto* out = static_cast<UiBundlePayloadA*>(outPtr);
    const UiBundleRbIntNode* const sentinel = reinterpret_cast<const UiBundleRbIntNode*>(&g_uiQuestBundleRoot);
    const UiBundleRbIntNode* best = sentinel;
    const UiBundleRbIntNode* node = g_uiQuestBundleRoot;
    while (node != nullptr) {
        if (node->key >= questId) {
            best = node;
            node = node->left;
        } else {
            node = node->right;
        }
    }
    if (best == sentinel || questId < best->key) {
        out->hasValue = 0u;
        return out;
    }

    uint8_t outIdxA = 0u;
    uint8_t outIdxB = 0u;
    const auto* recA = static_cast<const uint8_t*>(sub_1408638B0(g_uiQuestBundleDbA, questId, 0u, &outIdxB));
    if (recA == nullptr) {
        out->hasValue = 0u;
        return out;
    }
    const auto* checkB = static_cast<const uint8_t*>(
        sub_1408638B0(g_uiQuestBundleDbB, sub_1417E3C00(recA + 4), 0u, &outIdxA));
    if (checkB == nullptr || sub_1417E24A0(checkB) != filterKind) {
        out->hasValue = 0u;
        return out;
    }

    const auto* recA2 = static_cast<const uint8_t*>(sub_1408638B0(g_uiQuestBundleDbA, questId, 0u, &outIdxA));
    if (recA2 == nullptr) {
        out->hasValue = 0u;
        return out;
    }
    const void* const recB = sub_1408638B0(g_uiQuestBundleDbB, sub_1417E3C00(recA2 + 4), 0u, &outIdxA);
    if (recB == nullptr) {
        out->hasValue = 0u;
        return out;
    }

    UiBundleRbIntNode* treeA = nullptr;
    uint8_t treeABuf[0x28] = {};
    sub_1417E6510(treeABuf, questId, filterKind < 2u ? 1u : 0u);
    UiBundleRbStrNode* treeB = nullptr;
    uint8_t treeBBuf[0x28] = {};
    sub_1417E6C00(treeBBuf, questId);

    UiBundlePayloadA tmp;
    const UiBundlePayloadA* const res = sub_1417E4A50(ctx, &tmp, questId, recA, recB, treeABuf, treeBBuf);
    out->hasValue = 1u;
    out->tag = res->tag;
    out->partA = res->partA;
    out->partB = res->partB;
    out->partC = res->partC;
    sub_14027D160(&out->textA, &res->textA);
    out->partD = res->partD;
    out->partE = res->partE;
    out->partF = res->partF;
    out->partG = res->partG;
    out->partH = res->partH;
    sub_14027D160(&out->textB, &res->textB);

    if (tmp.textB.capAndFlags >= 0) {
        sub_14020B190(tmp.textB.data, ".D", -6, 0u);
    }
    if (tmp.textA.capAndFlags >= 0) {
        sub_14020B190(tmp.textA.data, ".D", -6, 0u);
    }

    treeB = *reinterpret_cast<UiBundleRbStrNode**>(treeBBuf);
    while (treeB != nullptr) {
        sub_1417E8B70(treeBBuf, treeB->left);
        UiBundleRbStrNode* const nextRight = treeB->right;
        if (treeB->strCapAndFlags >= 0) {
            sub_14020B190(treeB->strData, ".D", -6, 0u);
        }
        sub_14020B190(treeB, ".?AU?$rb_node", -6, 0u);
        treeB = nextRight;
    }

    treeA = *reinterpret_cast<UiBundleRbIntNode**>(treeABuf);
    while (treeA != nullptr) {
        sub_1417E8B10(treeABuf, treeA->left);
        UiBundleRbIntNode* const nextRight = treeA->right;
        sub_14020B190(treeA, ".?AU?$rb_node@U?$pair@$$CBHH@blz@@@blz@@", -6, 0u);
        treeA = nextRight;
    }
    return out;
}
