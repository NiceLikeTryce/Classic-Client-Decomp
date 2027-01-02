#include "wow/ui.h"

namespace {

struct StringView {
    const char* data;
    uint8_t pad08[0x08];
    int64_t capacityFlags;
};

struct TitleHolder {
    uint8_t pad00[0x38];
    const char* title;
};

} // namespace

// 0x142BBF5F0
extern uint8_t g_titleDbTable_142BBF5F0[];
// 0x142BE49A0
extern const char g_defaultAllocTag_142BE49A0[];

// 0x14026E210
extern "C" void* sub_14026E210(void* table, const char* key);
// 0x14050EC84
extern "C" int32_t sub_14050EC84(const char* lhs, const char* rhs);
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

static inline const char* LookupTitle(const char* key) {
    auto* entry = static_cast<uint8_t*>(sub_14026E210(g_titleDbTable_142BBF5F0, key));
    if (entry == nullptr) {
        return nullptr;
    }
    auto* holder = static_cast<TitleHolder*>(sub_14026E210(entry + 0x160, "Title"));
    return (holder != nullptr) ? holder->title : nullptr;
}

// 0x14194ed00 (218B) - ui_compare_titled_entries
extern "C" bool sub_14194ED00(void* unused, const StringView* lhs, StringView* rhs) {
    (void)unused;
    const char* leftTitle = LookupTitle(lhs->data);
    const char* rightTitle = LookupTitle(rhs->data);
    if (leftTitle == nullptr) {
        leftTitle = lhs->data;
    }
    if (rightTitle == nullptr) {
        rightTitle = rhs->data;
    }
    bool isLess = sub_14050EC84(leftTitle, rightTitle) < 0;
    if (rhs->capacityFlags >= 0) {
        sub_14020B190(const_cast<char*>(rhs->data), g_defaultAllocTag_142BE49A0, -6, 0);
    }
    return isLess;
}
