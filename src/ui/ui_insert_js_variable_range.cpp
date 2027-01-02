#include "wow/ui.h"

#include <cstdint>

namespace {

constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr const char* kJsVarTag = ".?AVJSVariable@browser@bnl@@";

struct JsString {
    const char* ptr;
    uint64_t len;
    uint64_t cap;
    uint8_t inlineBuf[0x10];
};

struct JsVariableVec {
    struct JsVariable* data;
    uint64_t size;
    uint64_t cap;
};

struct JsVariable {
    uint32_t kind;
    uint32_t pad04;
    uint64_t scalarData;
    uint8_t pad10[0x28];
    JsVariableVec children;
};

static_assert(sizeof(JsVariable) == 0x50, "JsVariable size mismatch");

struct JsVarRange {
    JsVariable* begin;
    JsVariable* end;
};

static inline uint32_t Fnv1a(const char* s) {
    uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h = (h ^ static_cast<uint8_t>(*s)) * 0x1000193U;
        ++s;
    }
    return h;
}

}  // namespace

extern "C" {
void* sub_14020B0A0(uint64_t size, uint32_t align, const char* tag, uint32_t tagHash, int32_t line, uint32_t flags);
JsVarRange* sub_1418F4770(
    JsVariableVec* vec,
    JsVarRange* outRange,
    JsVariable* pos,
    int64_t count);
void sub_140200320(void* dst, const char* src, uint64_t len);
void sub_140200210(void* dst, const char* src, uint64_t len);
void sub_1418F3910(JsVariableVec* dst, const JsVariableVec* src);
void sub_1418F3780(JsVariable* dst, const JsVariable* src);
}

// 0x1418F2E10 (668B) - ui_insert_js_variable_range
JsVariable* ui_insert_js_variable_range(
    JsVariableVec* vec,
    JsVariable* pos,
    const JsVariable* first,
    const JsVariable* last) {
    const int64_t insertIdx = pos - vec->data;
    const int64_t addCount = last - first;

    JsVarRange slot = {};
    sub_1418F4770(vec, &slot, pos, addCount);

    const int64_t overwriteCount = slot.end - slot.begin;
    const JsVariable* cur = first;
    if (overwriteCount != 0) {
        const JsVariable* overEnd = first + overwriteCount;
        JsVariable* dst = slot.begin;
        while (cur != overEnd) {
            dst->kind = cur->kind;
            dst->scalarData = cur->scalarData;
            const JsString* srcStr = reinterpret_cast<const JsString*>(cur->pad10);
            sub_140200320(dst->pad10, srcStr->ptr, srcStr->len);
            sub_1418F3910(&dst->children, &cur->children);
            ++cur;
            ++dst;
        }
    }

    if (cur != last) {
        JsVariable* dst = slot.end;
        while (cur != last) {
            if (dst != nullptr) {
                dst->kind = cur->kind;
                dst->scalarData = cur->scalarData;
                const JsString* srcStr = reinterpret_cast<const JsString*>(cur->pad10);
                sub_140200210(dst->pad10, srcStr->ptr, srcStr->len);
                dst->children.data = nullptr;
                dst->children.size = 0;
                dst->children.cap = 0;

                const uint64_t childCount = cur->children.size;
                JsVariable* newChildren = static_cast<JsVariable*>(
                    sub_14020B0A0(childCount * sizeof(JsVariable), 0x0B, kJsVarTag, Fnv1a(kJsVarTag), -6, 0));
                dst->children.data = newChildren;
                dst->children.cap = childCount & kCapMask;
                for (uint64_t i = 0; i < childCount; ++i) {
                    sub_1418F3780(&newChildren[i], &cur->children.data[i]);
                }
                dst->children.size = childCount;
            }
            ++cur;
            ++dst;
        }
    }

    return vec->data + insertIdx;
}
