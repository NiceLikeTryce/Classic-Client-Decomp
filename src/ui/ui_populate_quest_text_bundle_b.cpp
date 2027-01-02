// 0x1417e5540 (368B) - ui_populate_quest_text_bundle_b  [real=0x1417e5540]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiTextBundleSlice {
    const char* data;
    uint64_t len;
};

struct UiTextBundleStr {
    char* data;
    uint64_t len;
    int64_t capAndFlags;
    char inlineBuf[16];
};

struct UiTextBundleOut {
    uint8_t flag;
    uint8_t pad01[7];
    UiTextBundleStr text0;
    UiTextBundleStr text1;
    UiTextBundleStr text2;
    UiTextBundleStr text3;
    UiTextBundleStr text4;
    uint32_t valA;
    uint32_t valB;
    UiTextBundleStr text5;
};

struct UiTextBundleEntry {
    int32_t relTextOffset;
    uint32_t valBSource;
};

void* sub_1417E2680(void* tmpStr, void* ctx);
uint8_t sub_1417DF650(void* obj, uint32_t id, uint8_t oneFlag);
const UiTextBundleSlice* sub_1417E2A60(void* ctx, const uint32_t* keyPtr);
void sub_140200210(void* dstStr, const char* src, uint64_t len);
uint32_t sub_1417E3A40(void* ctx);
uint32_t sub_1417E4370(const void* fieldPtr);
}

namespace {

static_assert(offsetof(UiTextBundleOut, text0) == 0x08, "text0 offset");
static_assert(offsetof(UiTextBundleOut, text1) == 0x30, "text1 offset");
static_assert(offsetof(UiTextBundleOut, text2) == 0x58, "text2 offset");
static_assert(offsetof(UiTextBundleOut, text3) == 0x80, "text3 offset");
static_assert(offsetof(UiTextBundleOut, text4) == 0xa8, "text4 offset");
static_assert(offsetof(UiTextBundleOut, valA) == 0xd0, "valA offset");
static_assert(offsetof(UiTextBundleOut, valB) == 0xd4, "valB offset");
static_assert(offsetof(UiTextBundleOut, text5) == 0xd8, "text5 offset");

} // namespace

void* ui_populate_quest_text_bundle_b(
    void* unusedA,
    void* outPtr,
    void* unusedB,
    const void* entryPtr,
    void* valACtx,
    void* flagCtx,
    void* textCtx) {
    (void)unusedA;
    (void)unusedB;
    auto* out = static_cast<UiTextBundleOut*>(outPtr);
    const auto* entry = static_cast<const UiTextBundleEntry*>(entryPtr);

    uint32_t keys[5] = { 0x14u, 0x15u, 0x16u, 0x17u, 0x18u };
    uint8_t tmpFlagObj[0x28];
    out->flag = sub_1417DF650(sub_1417E2680(tmpFlagObj, flagCtx), 0xc0u, 1u);

    UiTextBundleStr* const slots[5] = {
        &out->text0,
        &out->text1,
        &out->text2,
        &out->text3,
        &out->text4,
    };
    for (uint32_t i = 0; i < 5u; ++i) {
        const UiTextBundleSlice* const s = sub_1417E2A60(textCtx, &keys[i]);
        sub_140200210(slots[i], s->data, s->len);
    }

    out->valA = sub_1417E3A40(valACtx);
    out->valB = sub_1417E4370(&entry->valBSource);

    const char* tail = "";
    uint64_t tailLen = 0u;
    if (entry->relTextOffset != 0) {
        tail = reinterpret_cast<const char*>(entry) + entry->relTextOffset;
        while (tail[tailLen] != '\0') {
            ++tailLen;
        }
    }
    sub_140200210(&out->text5, tail, tailLen);
    return out;
}
