// 0x1418ecf00 (345B) - ui_format_spell_coeff_value  [real=0x1418ecf00]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiCoeffSpec {
    uint32_t spellId;
    uint8_t pad04[0x28];
    uint32_t effectIndex;
};

struct UiCoeffFormat {
    uint8_t head[0x0c];
    float scale;
    const char** fmtPtr;
};

void sub_1417F9F20(uint64_t* cursor, uint32_t* outFlag, void* outArg);
uint32_t sub_141637F30(uint32_t spellId);
void* sub_141635DC0(uint32_t spellId, uint32_t index, uint32_t effectIndex);
void* sub_141635DB0(uint32_t spellId, uint32_t index);
float sub_141631170(void* rec);
void sub_1408CB970(char* dst, const char* fmt, ...);
void sub_1401FE520(const char* str);
}

namespace {

static_assert(offsetof(UiCoeffSpec, effectIndex) == 0x2c, "effectIndex offset");
static_assert(offsetof(UiCoeffFormat, scale) == 0x0c, "scale offset");
static_assert(offsetof(UiCoeffFormat, fmtPtr) == 0x10, "fmtPtr offset");

} // namespace

float ui_format_spell_coeff_value(
    const void* specPtr,
    const void* fmtPtr,
    char* outBuf,
    uint32_t outCap,
    uint32_t index,
    uint64_t* cursor) {
    const auto* spec = static_cast<const UiCoeffSpec*>(specPtr);
    const auto* fmt = static_cast<const UiCoeffFormat*>(fmtPtr);

    uint32_t flag = 0u;
    uint32_t advance = 0u;
    sub_1417F9F20(cursor, &flag, &advance);

    const uint32_t maxCount = sub_141637F30(spec->spellId);
    const uint32_t useIdx = (index < maxCount) ? index : 0u;
    void* const rec = (spec->effectIndex != 0u)
                    ? sub_141635DC0(spec->spellId, useIdx, spec->effectIndex)
                    : sub_141635DB0(spec->spellId, useIdx);

    const float val = ((rec != nullptr) ? sub_141631170(rec) : 1.0f) * fmt->scale;
    char numBuf[0x20];
    if (*fmt->fmtPtr[0] == 'f') {
        sub_1408CB970(numBuf, "%.1f", static_cast<double>(val));
        sub_1401FE520(numBuf);
    } else {
        sub_1408CB970(numBuf, "%lld", static_cast<int64_t>(val));
    }

    uint32_t pos = 0u;
    while (pos < outCap && outBuf[pos] != '\0') {
        ++pos;
    }
    uint32_t rem = outCap - pos;
    if (rem != 0u) {
        uint32_t j = 0u;
        while (rem > 1u && numBuf[j] != '\0') {
            outBuf[pos++] = numBuf[j++];
            --rem;
        }
        outBuf[pos] = '\0';
    }

    *cursor += advance;
    return val;
}
