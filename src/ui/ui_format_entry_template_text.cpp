#include "wow/ui.h"

namespace {

struct TextQueryKey {
    uint32_t pad00;
    uint32_t entryId;
};

static inline void CopyStringTrunc(char* dst, const char* src, uint32_t capacity) {
    if (capacity == 0) {
        return;
    }
    uint32_t rem = capacity;
    while (rem != 0 && *dst != '\0') {
        ++dst;
        --rem;
    }
    if (rem == 0 || *src == '\0') {
        if (rem != 0) {
            *dst = '\0';
        }
        return;
    }
    while (rem > 1 && *src != '\0') {
        *dst++ = *src++;
        --rem;
    }
    *dst = '\0';
}

} // namespace

// 0x1416358F0
extern "C" const char* sub_1416358F0(uint32_t entryId);
// 0x1417FA940
extern "C" bool sub_1417FA940(uint32_t entryId, char* outBuf, uint32_t outCap, const char* source,
                              uint8_t flagA, uint8_t flagB, uint32_t valA, uint32_t valB,
                              uint8_t flagC, uint64_t pA, uint64_t pB, uint32_t vA, uint32_t vB, uint32_t vC);

// 0x1418ebe60 (228B) - ui_format_entry_template_text
extern "C" float sub_1418EBE60(const TextQueryKey* key, void* /*unused*/, char* outText, uint32_t outSize) {
    const char* source = sub_1416358F0(key->entryId);
    if (source == nullptr) {
        return 0.0f;
    }

    char buffer[0x800];
    buffer[0] = '\0';
    if (sub_1417FA940(key->entryId, buffer, sizeof(buffer), source,
                      0, 0, 0, 1, 0, 0, 0, 0, 0, 0xFFFFFFFEu)) {
        CopyStringTrunc(outText, buffer, outSize);
    }
    return 0.0f;
}
