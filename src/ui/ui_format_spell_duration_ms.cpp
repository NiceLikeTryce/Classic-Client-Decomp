// 0x1418EEF50 (485B) - UI_FormatSpellDurationMs  [real=0x1418EEF50]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UISpellDurationSpec {
    uint32_t spellId;
    uint8_t pad04[0x26];
    uint8_t useAlternateMode;
    uint8_t pad2B;
    uint32_t recordIndex;
};
static_assert(offsetof(UISpellDurationSpec, useAlternateMode) == 0x2A, "useAlternateMode offset");
static_assert(offsetof(UISpellDurationSpec, recordIndex) == 0x2C, "recordIndex offset");

struct UIDb2BitField {
    uint8_t pad00[0x98];
    uint32_t storageType;
    uint32_t bitOffset;
    uint32_t bitWidth;
};
static_assert(offsetof(UIDb2BitField, storageType) == 0x98, "storageType offset");
static_assert(offsetof(UIDb2BitField, bitOffset) == 0x9C, "bitOffset offset");
static_assert(offsetof(UIDb2BitField, bitWidth) == 0xA0, "bitWidth offset");

struct UIDb2PageTable {
    uint8_t pad00[0x08];
    const uint8_t* basePtr;
    uint8_t pad10[0x20];
    uint32_t recordSize;
    uint8_t pad34[0x0C];
    uint32_t recordCount;
};
static_assert(offsetof(UIDb2PageTable, basePtr) == 0x08, "basePtr offset");
static_assert(offsetof(UIDb2PageTable, recordSize) == 0x30, "recordSize offset");
static_assert(offsetof(UIDb2PageTable, recordCount) == 0x40, "recordCount offset");

struct UIDb2Palette {
    uint8_t pad00[0x30];
    const uint32_t* values;
};
static_assert(offsetof(UIDb2Palette, values) == 0x30, "values offset");

struct UIDb2Meta {
    uint8_t pad00[0x10];
    const UIDb2BitField* fields;
    uint8_t pad18[0x28];
    const UIDb2Palette* palette;
    uint8_t pad48[0xF8];
    const UIDb2PageTable* pageTable;
};
static_assert(offsetof(UIDb2Meta, fields) == 0x10, "fields offset");
static_assert(offsetof(UIDb2Meta, palette) == 0x40, "palette offset");
static_assert(offsetof(UIDb2Meta, pageTable) == 0x140, "pageTable offset");

struct UIDb2FallbackDesc {
    uint8_t pad00[0x18];
    int32_t fieldOffset;
};
static_assert(offsetof(UIDb2FallbackDesc, fieldOffset) == 0x18, "fieldOffset offset");

extern "C" {
extern const UIDb2FallbackDesc* g_uiSpellDurationFallbackMeta;
void sub_1417F9F20(uint64_t* outCursor, uint32_t* outLen, void* outAux);
const uint8_t* sub_141634F70(uint32_t spellId, uint32_t recordIndex);
const UIDb2Meta* sub_1408192C0();
uint32_t sub_141638010(uint32_t spellId, uint32_t level, uint8_t altMode, uint32_t flags);
uint8_t sub_141638240(float value, float tolerance);
void sub_1408CB970(char* dst, const char* fmt, ...);
void sub_1401FE520(char* str);
}

}  // namespace

float UI_FormatSpellDurationMs(
    const UISpellDurationSpec* spec,
    uint32_t level,
    char* outBuf,
    uint32_t outCap,
    uint64_t* outCursor) {
    uint32_t consumedLen = 0;
    uint64_t auxHandle = 0;
    sub_1417F9F20(outCursor, &consumedLen, &auxHandle);

    const uint8_t* row = sub_141634F70(spec->spellId, spec->recordIndex);
    uint32_t durationMs = 0;
    if (row != nullptr) {
        const UIDb2Meta* meta = sub_1408192C0();
        const UIDb2PageTable* page = meta->pageTable;
        uint32_t fieldFlags = 0;
        if (page != nullptr &&
            static_cast<uint64_t>(row - page->basePtr) <
                static_cast<uint64_t>(page->recordCount * page->recordSize)) {
            const UIDb2BitField* field = sub_1408192C0()->fields;
            if (field->storageType == 4) {
                uint32_t shiftLeft = 64u - field->bitWidth;
                uint32_t bitOff = field->bitOffset;
                uint64_t raw = *reinterpret_cast<const uint64_t*>(row + (bitOff >> 3));
                uint64_t idx = (raw << (shiftLeft - (bitOff & 7u))) >> shiftLeft;
                fieldFlags = sub_1408192C0()->palette->values[idx * 2];
            }
        } else {
            int32_t off = g_uiSpellDurationFallbackMeta->fieldOffset;
            fieldFlags = *reinterpret_cast<const uint32_t*>(row + off);
        }

        if ((fieldFlags & 1u) != 0) {
            durationMs = 0x1450u;
        } else {
            durationMs = sub_141638010(
                spec->spellId,
                level,
                spec->useAlternateMode == 0 ? 1 : 0,
                0);
        }
    } else {
        durationMs = sub_141638010(
            spec->spellId,
            level,
            spec->useAlternateMode == 0 ? 1 : 0,
            0);
    }

    float floatMs = static_cast<float>(durationMs);
    uint8_t isWhole = sub_141638240(floatMs, 0.01f);
    float durationSec = floatMs * 0.001f;

    char formatted[32];
    if (isWhole != 0) {
        sub_1408CB970(formatted, "%d", static_cast<int32_t>(durationMs) / 1000);
    } else {
        sub_1408CB970(formatted, "%.1f", static_cast<double>(durationSec));
    }
    sub_1401FE520(formatted);

    char* dst = outBuf;
    size_t remaining = outCap;
    if (outCap != 0) {
        while (remaining != 0 && *dst != '\0') {
            ++dst;
            --remaining;
        }
        remaining = (outCap - static_cast<size_t>(dst - outBuf));
        if (remaining != 0) {
            const char* src = formatted;
            while (*src != '\0' && remaining > 1) {
                *dst++ = *src++;
                --remaining;
            }
            *dst = '\0';
        }
    }

    *outCursor += consumedLen;
    return durationSec;
}
