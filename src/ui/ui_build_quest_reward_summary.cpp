// 0x1417e56b0 (936B) - ui_build_quest_reward_summary  [real=0x1417e56b0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiSummaryString {
    char* data;
    uint64_t length;
    uint64_t capacityAndFlags;
    char inlineBuf[16];
};

struct UiSummaryResult {
    uint8_t flag;
    uint8_t pad01[7];
    uint64_t mapSlotA;
    uint64_t mapSlotB;
    uint64_t mapSlotC;
    uint32_t valA;
    uint32_t valB;
    UiSummaryString text;
};

struct UiSummaryEntry {
    int32_t textRelOffset;
    uint32_t valBSource;
};

void sub_1401FEB10(void* str, uint64_t newLen);
void sub_140200320(void* dstStr, const char* src, uint64_t len);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
uint64_t sub_1417E2A60(void* ctx, const uint32_t* keyPtr);
const uint32_t* sub_1417E2920(void* ctx, const uint32_t* keyPtr);
void sub_1417E5A60(void* mapPtr, uint32_t id, const void* labelStr, uint64_t valA, uint64_t valB);
void* sub_1417E2680(void* tmpStr, void* ctx);
uint8_t sub_1417DF650(void* obj, uint32_t id, uint8_t flag);
uint32_t sub_1417E3DE0(void* ctx);
uint32_t sub_1417E4370(const void* fieldPtr);
}

namespace {

static_assert(offsetof(UiSummaryResult, mapSlotA) == 0x08, "mapSlotA offset");
static_assert(offsetof(UiSummaryResult, valA) == 0x20, "valA offset");
static_assert(offsetof(UiSummaryResult, valB) == 0x24, "valB offset");
static_assert(offsetof(UiSummaryResult, text) == 0x28, "text offset");
static_assert(offsetof(UiSummaryString, inlineBuf) == 0x18, "inlineBuf offset");

constexpr uint64_t kInlineCapFlag = 0x800000000000000FULL;
constexpr uint64_t kInlineBit = 0x8000000000000000ULL;

inline void insert_summary_row(
    void* mapPtr,
    void* idCtx,
    void* valCtx,
    uint32_t rowId,
    uint32_t keyFirst,
    uint32_t keySecond) {
    const uint64_t first = sub_1417E2A60(valCtx, &keyFirst);
    const uint64_t second = sub_1417E2A60(valCtx, &keySecond);

    UiSummaryString label;
    label.data = label.inlineBuf;
    label.length = 0u;
    label.capacityAndFlags = kInlineCapFlag;
    label.inlineBuf[0] = '\0';
    sub_1401FEB10(&label, 0u);
    label.data[0] = '\0';
    label.length = 0u;

    const uint32_t* const resolvedId = sub_1417E2920(idCtx, &rowId);
    sub_1417E5A60(mapPtr, *resolvedId, &label, first, second);
    if ((label.capacityAndFlags & kInlineBit) == 0u) {
        sub_14020B190(label.data, ".D", -6, 0u);
    }
}

} // namespace

void* ui_build_quest_reward_summary(
    void* unusedA,
    void* outPtr,
    void* unusedB,
    const void* entryPtr,
    void* valACtx,
    void* idCtx,
    void* valCtx) {
    (void)unusedA;
    (void)unusedB;
    auto* out = static_cast<UiSummaryResult*>(outPtr);
    const auto* entry = static_cast<const UiSummaryEntry*>(entryPtr);

    out->mapSlotA = 0u;
    out->mapSlotB = 0u;
    out->mapSlotC = 0u;
    out->valA = 0u;
    out->text.data = out->text.inlineBuf;
    out->text.length = 0u;
    out->text.capacityAndFlags = kInlineCapFlag;
    out->text.inlineBuf[0] = '\0';
    sub_1401FEB10(&out->text, 0u);
    out->text.data[0] = '\0';
    out->text.length = 0u;

    insert_summary_row(&out->mapSlotA, idCtx, valCtx, 0xb9u, 0x1au, 0x19u);
    insert_summary_row(&out->mapSlotA, idCtx, valCtx, 0xbau, 0x1cu, 0x1bu);
    insert_summary_row(&out->mapSlotA, idCtx, valCtx, 0xbbu, 0x1eu, 0x1du);
    insert_summary_row(&out->mapSlotA, idCtx, valCtx, 0xbcu, 0x20u, 0x1fu);

    UiSummaryString tmp;
    out->flag = sub_1417DF650(sub_1417E2680(&tmp, idCtx), 0xbdu, 1u);
    out->valA = sub_1417E3DE0(valACtx);
    out->valB = sub_1417E4370(&entry->valBSource);

    const char* textPtr = "";
    if (entry->textRelOffset != 0) {
        textPtr = reinterpret_cast<const char*>(entry) + entry->textRelOffset;
    }
    uint64_t len = 0u;
    while (textPtr[len] != '\0') {
        ++len;
    }
    sub_140200320(&out->text, textPtr, len);
    return out;
}
