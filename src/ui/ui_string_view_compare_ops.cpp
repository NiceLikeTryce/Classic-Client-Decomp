#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace {

struct StringViewSpan {
    const char* data;
    size_t length;
};

struct NamedItemPayload {
    uint8_t pad00[0x18];
    const StringViewSpan* name;
};

struct NamedItemList {
    NamedItemPayload** items;
    int32_t count;
};

struct StringViewRecord96 {
    StringViewSpan name;
    uint8_t payload[0x50];
};
static_assert(sizeof(StringViewRecord96) == 0x60, "StringViewRecord96 size");

struct StringViewRecordList {
    const StringViewRecord96* items;
    size_t count;
};

static inline bool stringViewEqualsCstr(const StringViewSpan* view, const char* cstr) {
    size_t len = std::strlen(cstr);
    size_t minLen = (len < view->length) ? len : view->length;
    if (minLen != 0u && std::memcmp(view->data, cstr, minLen) != 0) {
        return false;
    }
    return static_cast<uint32_t>(view->length) == static_cast<uint32_t>(len);
}

} // namespace

// 0x141924FF0 (182B) - ui_find_named_item_cstr
extern "C" NamedItemPayload* ui_find_named_item_cstr(const NamedItemList* list, const char* target) {
    NamedItemPayload** begin = list->items;
    NamedItemPayload** end = begin + list->count;
    for (NamedItemPayload** it = begin; it != end; ++it) {
        if (stringViewEqualsCstr((*it)->name, target)) {
            return *it;
        }
    }
    return nullptr;
}

// 0x1418DDB20 (145B) - ui_find_string_view_record96
extern "C" const StringViewRecord96* ui_find_string_view_record96(
    const StringViewRecordList* list,
    const StringViewSpan* target) {
    if (target->length == 0u) {
        return nullptr;
    }
    const StringViewRecord96* begin = list->items;
    const StringViewRecord96* end = begin + list->count;
    for (const StringViewRecord96* it = begin; it != end; ++it) {
        size_t minLen = (target->length < it->name.length) ? target->length : it->name.length;
        if (minLen != 0u && std::memcmp(it->name.data, target->data, minLen) != 0) {
            continue;
        }
        if (static_cast<uint32_t>(it->name.length) == static_cast<uint32_t>(target->length)) {
            return it;
        }
    }
    return nullptr;
}

// 0x14169CF70 (99B) - ui_cstr_equals_string_view
extern "C" bool ui_cstr_equals_string_view(const char* cstr, const StringViewSpan* view) {
    return stringViewEqualsCstr(view, cstr);
}
