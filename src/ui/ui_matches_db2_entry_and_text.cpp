// 0x1419e1f10 (262B) - ui_matches_db2_entry_and_text  [real=0x1419e1f10]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern void* g_uiEntryTextDb2A;
extern void* g_uiEntryTextDb2B;
extern void* g_uiTextQueryVtbl;

void* sub_1408638B0(void* db2, int32_t id, uint32_t zeroFlag, void* outIndex);
int32_t sub_14020B8F0(const char* a, const char* b, int32_t maxLen);
int32_t sub_1412CD4A0(void* db2, int32_t id, void* query, uint32_t optA, uint32_t optB);
}

namespace {

struct TextMatchQuery {
    uint8_t head[0x18];
    const char* primaryText;
    const char* secondaryText;
};

struct SecondaryTextCallback {
    void* vtbl;
    int32_t entryId;
    uint32_t pad0C;
    const char** outText;
};

static_assert(offsetof(TextMatchQuery, primaryText) == 0x18, "primaryText offset");
static_assert(offsetof(TextMatchQuery, secondaryText) == 0x20, "secondaryText offset");

} // namespace

uint8_t ui_matches_db2_entry_and_text(int32_t entryId, const void* queryPtr) {
    const auto* query = static_cast<const TextMatchQuery*>(queryPtr);
    uint32_t outIndex = 0;
    auto* row = static_cast<const uint8_t*>(
        sub_1408638B0(&g_uiEntryTextDb2A, entryId, 0u, &outIndex));
    if (!row || !query->primaryText) {
        return 0;
    }

    const int32_t strOffset = *reinterpret_cast<const int32_t*>(row);
    const char* rowText = (strOffset == 0) ? "" : reinterpret_cast<const char*>(row + strOffset);
    if (sub_14020B8F0(query->primaryText, rowText, 0x7fffffff) != 0) {
        return 0;
    }

    if (!query->secondaryText) {
        return 1;
    }

    const char* extraText = nullptr;
    SecondaryTextCallback cb = { &g_uiTextQueryVtbl, entryId, 0u, &extraText };
    if (sub_1412CD4A0(&g_uiEntryTextDb2B, entryId, &cb, 0u, 0u) != 0) {
        return 0;
    }
    return sub_14020B8F0(query->secondaryText, extraText, 0x7fffffff) == 0 ? 1 : 0;
}
