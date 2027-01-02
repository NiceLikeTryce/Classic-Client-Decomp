// 0x1417dfdf0 (697B) - ui_lookup_quest_display_bundle_b  [real=0x1417dfdf0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiBundleBRbIntNode {
    UiBundleBRbIntNode* parent;
    UiBundleBRbIntNode* left;
    UiBundleBRbIntNode* right;
    uint64_t pad18;
    int32_t key;
};

struct UiBundleBRbStrNode {
    UiBundleBRbStrNode* parent;
    UiBundleBRbStrNode* left;
    UiBundleBRbStrNode* right;
    uint64_t pad18;
    uint64_t pad20;
    void* strData;
    uint64_t strLen;
    int64_t strCapAndFlags;
};

struct UiBundleBString {
    void* data;
    uint64_t len;
    int64_t capAndFlags;
    uint8_t inlineBuf[16];
};

struct UiBundlePayloadB {
    uint8_t tag;
    uint8_t pad01[7];
    UiBundleBString text0;
    UiBundleBString text1;
    UiBundleBString text2;
    UiBundleBString text3;
    UiBundleBString text4;
    uint32_t valA;
    uint32_t valB;
    UiBundleBString text5;
    uint8_t hasValue;
    uint8_t pad101[7];
};

extern UiBundleBRbIntNode* g_uiQuestBundleBRoot;
extern uint8_t g_uiQuestBundleBDbA[];
extern uint8_t g_uiQuestBundleBDbB[];

void* sub_1408638B0(void* db2, int32_t id, uint32_t zeroFlag, void* outIndex);
int32_t sub_1417E3C00(const void* fieldPtr);
uint8_t sub_1417E24A0(const void* record);
void sub_1417E6510(void* tree, int32_t id, uint8_t includeFlag);
void sub_1417E6C00(void* tree, int32_t id);
const UiBundlePayloadB* sub_1417E5540(
    void* ctx,
    void* outBuf,
    int32_t id,
    const void* recA,
    const void* recB,
    void* treeA,
    void* treeB);
void sub_14027D160(void* dstStr, const void* srcStr);
void sub_140FB1980(void* payload);
void sub_1417E8B70(void* tree, void* node);
void sub_1417E8B10(void* tree, void* node);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(offsetof(UiBundlePayloadB, text0) == 0x08, "text0 offset");
static_assert(offsetof(UiBundlePayloadB, text4) == 0xa8, "text4 offset");
static_assert(offsetof(UiBundlePayloadB, valA) == 0xd0, "valA offset");
static_assert(offsetof(UiBundlePayloadB, text5) == 0xd8, "text5 offset");
static_assert(offsetof(UiBundlePayloadB, hasValue) == 0x100, "hasValue offset");

} // namespace

void* ui_lookup_quest_display_bundle_b(void* outPtr, int32_t questId, uint8_t filterKind, void* ctx) {
    auto* out = static_cast<UiBundlePayloadB*>(outPtr);
    const UiBundleBRbIntNode* const sentinel = reinterpret_cast<const UiBundleBRbIntNode*>(&g_uiQuestBundleBRoot);
    const UiBundleBRbIntNode* best = sentinel;
    const UiBundleBRbIntNode* node = g_uiQuestBundleBRoot;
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
    const auto* recA = static_cast<const uint8_t*>(sub_1408638B0(g_uiQuestBundleBDbA, questId, 0u, &outIdxB));
    if (recA == nullptr) {
        out->hasValue = 0u;
        return out;
    }
    const auto* checkB = static_cast<const uint8_t*>(
        sub_1408638B0(g_uiQuestBundleBDbB, sub_1417E3C00(recA + 4), 0u, &outIdxA));
    if (checkB == nullptr || sub_1417E24A0(checkB) != filterKind) {
        out->hasValue = 0u;
        return out;
    }

    const auto* recA2 = static_cast<const uint8_t*>(sub_1408638B0(g_uiQuestBundleBDbA, questId, 0u, &outIdxA));
    if (recA2 == nullptr) {
        out->hasValue = 0u;
        return out;
    }
    const void* const recB = sub_1408638B0(g_uiQuestBundleBDbB, sub_1417E3C00(recA2 + 4), 0u, &outIdxA);
    if (recB == nullptr) {
        out->hasValue = 0u;
        return out;
    }

    uint8_t treeABuf[0x28] = {};
    sub_1417E6510(treeABuf, questId, filterKind < 2u ? 1u : 0u);
    uint8_t treeBBuf[0x28] = {};
    sub_1417E6C00(treeBBuf, questId);

    UiBundlePayloadB tmp;
    const UiBundlePayloadB* const res = sub_1417E5540(ctx, &tmp, questId, recA, recB, treeABuf, treeBBuf);
    out->hasValue = 1u;
    out->tag = res->tag;
    sub_14027D160(&out->text0, &res->text0);
    sub_14027D160(&out->text1, &res->text1);
    sub_14027D160(&out->text2, &res->text2);
    sub_14027D160(&out->text3, &res->text3);
    sub_14027D160(&out->text4, &res->text4);
    out->valA = res->valA;
    out->valB = res->valB;
    sub_14027D160(&out->text5, &res->text5);
    sub_140FB1980(&tmp);

    auto* treeB = *reinterpret_cast<UiBundleBRbStrNode**>(treeBBuf);
    while (treeB != nullptr) {
        sub_1417E8B70(treeBBuf, treeB->left);
        UiBundleBRbStrNode* const nextRight = treeB->right;
        if (treeB->strCapAndFlags >= 0) {
            sub_14020B190(treeB->strData, ".D", -6, 0u);
        }
        sub_14020B190(treeB, ".?AU?$rb_node", -6, 0u);
        treeB = nextRight;
    }

    auto* treeA = *reinterpret_cast<UiBundleBRbIntNode**>(treeABuf);
    while (treeA != nullptr) {
        sub_1417E8B10(treeABuf, treeA->left);
        UiBundleBRbIntNode* const nextRight = treeA->right;
        sub_14020B190(treeA, ".?AU?$rb_node@U?$pair@$$CBHH@blz@@@blz@@", -6, 0u);
        treeA = nextRight;
    }
    return out;
}
