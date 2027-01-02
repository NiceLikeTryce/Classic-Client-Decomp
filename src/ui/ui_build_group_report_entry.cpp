// 0x141920fa0 (378B) - ui_build_group_report_entry  [real=0x141920fa0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiReportSlice {
    const char* data;
    uint64_t len;
};

struct UiReportEvent {
    uint64_t handle;
    uint8_t pad08[0x18];
    const UiReportSlice* tagSlice;
    uint32_t tagId;
};

struct UiReportPayload {
    uint32_t id;
    uint32_t pad04;
    const char* text;
    uint64_t textLen;
};

struct UiReportOut {
    uint8_t isMatched;
    uint8_t pad01[3];
    uint32_t id;
    uint8_t body[0x32];
    uint8_t cleared;
    uint8_t kind;
    uint8_t initialized;
};

struct UiReportContext {
    uint8_t head[0x80];
    uint32_t matchIdA;
    uint32_t matchIdB;
};

struct UiReportString {
    char* data;
    uint64_t len;
    uint64_t capAndFlags;
    char inlineBuf[16];
};

extern uint32_t g_uiGroupTagId;

int32_t sub_140500070(const char* lhs, const char* rhs, size_t count);
void sub_14191D7A0(void* out);
void sub_1401FEB10(void* str, uint64_t newLen);
void sub_1404FF230(void* dst, const void* src, uint64_t size);
void sub_1419238E0(
    void* out,
    uint8_t kind,
    uint64_t eventHandle,
    const void* payload,
    const void* textStr,
    uint64_t zeroA,
    uint8_t zeroB);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(offsetof(UiReportEvent, tagSlice) == 0x20, "tagSlice offset");
static_assert(offsetof(UiReportEvent, tagId) == 0x28, "tagId offset");
static_assert(offsetof(UiReportOut, cleared) == 0x3a, "cleared offset");
static_assert(offsetof(UiReportOut, kind) == 0x3b, "kind offset");
static_assert(offsetof(UiReportOut, initialized) == 0x3c, "initialized offset");
static_assert(offsetof(UiReportContext, matchIdA) == 0x80, "matchIdA offset");
static_assert(offsetof(UiReportContext, matchIdB) == 0x84, "matchIdB offset");

constexpr uint64_t kInlineCapFlag = 0x800000000000000FULL;
constexpr uint64_t kInlineBit = 0x8000000000000000ULL;

} // namespace

void* ui_build_group_report_entry(
    const void* ctxPtr,
    void* outPtr,
    const void* eventPtr,
    const void* payloadPtr) {
    const auto* ctx = static_cast<const UiReportContext*>(ctxPtr);
    auto* out = static_cast<UiReportOut*>(outPtr);
    const auto* event = static_cast<const UiReportEvent*>(eventPtr);
    const auto* payload = static_cast<const UiReportPayload*>(payloadPtr);

    uint8_t kind = 3u;
    if (event->tagId == g_uiGroupTagId) {
        const UiReportSlice* const slice = event->tagSlice;
        if (slice->len == 5u && sub_140500070(slice->data, "group", 5u) == 0) {
            kind = 0u;
        }
    }

    sub_14191D7A0(out);
    out->cleared = 0u;
    out->isMatched = (payload->id == ctx->matchIdA || payload->id == ctx->matchIdB) ? 1u : 0u;
    out->id = payload->id;
    out->kind = kind;
    if (out->initialized == 0u) {
        out->initialized = 1u;
    }

    UiReportString copyStr;
    copyStr.data = copyStr.inlineBuf;
    copyStr.len = 0u;
    copyStr.capAndFlags = kInlineCapFlag;
    copyStr.inlineBuf[0] = '\0';

    sub_1401FEB10(&copyStr, payload->textLen);
    if (payload->textLen != 0u) {
        sub_1404FF230(copyStr.data, payload->text, payload->textLen);
    }
    copyStr.data[payload->textLen] = '\0';
    copyStr.len = payload->textLen;

    sub_1419238E0(out, kind, event->handle, payload, &copyStr, 0u, 0u);
    if ((copyStr.capAndFlags & kInlineBit) == 0u) {
        sub_14020B190(copyStr.data, ".D", -6, 0u);
    }
    return out;
}
