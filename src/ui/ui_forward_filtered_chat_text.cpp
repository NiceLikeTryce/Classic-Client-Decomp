// 0x1418e97e0 (363B) - ui_forward_filtered_chat_text  [real=0x1418e97e0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiFilterString {
    char* data;
    uint64_t len;
    uint64_t capAndFlags;
    char inlineBuf[16];
};

struct UiFilterSinkVtbl {
    void* slot00;
    void* slot08;
    void (*emit)(void* self, uint32_t channelId, const void* str, uint32_t arg4, uint32_t arg5, uint32_t arg6);
};

struct UiFilterForwarder {
    uint8_t head[0x08];
    void* sink;
};

void sub_1419E36B0(const void* src, void* outStr);
const char* sub_1408E21F0(const char* raw);
void sub_1401FEB10(void* str, uint64_t newLen);
void sub_1404FFA10(void* dst, int32_t val, uint64_t size);
void sub_142363DA0(const char* src, char* dst, uint32_t maxLen, uint8_t optA, uint8_t optB, uint32_t zeroFlag);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(offsetof(UiFilterForwarder, sink) == 0x08, "sink offset");
static_assert(offsetof(UiFilterString, inlineBuf) == 0x18, "inlineBuf offset");

constexpr uint64_t kInlineCapFlag = 0x800000000000000FULL;
constexpr uint64_t kInlineBit = 0x8000000000000000ULL;

} // namespace

void ui_forward_filtered_chat_text(
    void* fwdPtr,
    uint32_t channelId,
    const void* src,
    uint32_t arg4,
    uint32_t arg5,
    uint32_t arg6) {
    auto* fwd = static_cast<UiFilterForwarder*>(fwdPtr);

    UiFilterString rawStr;
    rawStr.data = rawStr.inlineBuf;
    rawStr.len = 0u;
    rawStr.capAndFlags = kInlineCapFlag;
    rawStr.inlineBuf[0] = '\0';
    sub_1419E36B0(src, &rawStr);

    const char* const stripped = sub_1408E21F0(rawStr.data);
    uint64_t outLen = 0u;
    while (stripped[outLen] != '\0') {
        ++outLen;
    }
    ++outLen;

    UiFilterString cleanStr;
    cleanStr.data = cleanStr.inlineBuf;
    cleanStr.len = 0u;
    cleanStr.capAndFlags = kInlineCapFlag;
    cleanStr.inlineBuf[0] = '\0';
    sub_1401FEB10(&cleanStr, outLen);
    sub_1404FFA10(cleanStr.data, 0, outLen);
    cleanStr.data[outLen] = '\0';
    cleanStr.len = outLen;

    sub_142363DA0(stripped, cleanStr.data, static_cast<uint32_t>(cleanStr.capAndFlags), 0u, 1u, 0u);
    if ((rawStr.capAndFlags & kInlineBit) == 0u) {
        sub_14020B190(rawStr.data, ".D", -6, 0u);
    }

    if (cleanStr.len != 0u) {
        auto* vtbl = *static_cast<UiFilterSinkVtbl**>(fwd->sink);
        vtbl->emit(fwd->sink, channelId, &cleanStr, arg4, arg5, arg6);
    }

    if ((cleanStr.capAndFlags & kInlineBit) == 0u) {
        sub_14020B190(cleanStr.data, ".D", -6, 0u);
    }
}
