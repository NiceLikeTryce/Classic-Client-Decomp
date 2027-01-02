#include "wow/ui.h"

extern "C" {
extern uint8_t* sub_141668260(void* obj); // 0x141668260
extern uint8_t* sub_1416683D0(void* obj); // 0x1416683d0
extern void sub_140200320(void* strObj, const char* src, uint64_t len); // 0x140200320
}

static uint32_t UiSetEntryString(void* obj, const char* str, bool allowOverwrite,
                                 uint8_t* (*getEntry)(void*)) {
    uint8_t* entry = getEntry(obj);
    if (entry == nullptr) {
        return 0u;
    }
    if (*reinterpret_cast<const uint64_t*>(entry + 0x18) != 0ULL && !allowOverwrite) {
        return 0u;
    }
    size_t len = 0u;
    while (str[len] != '\0') {
        ++len;
    }
    sub_140200320(entry + 0x10, str, len);
    return 1u;
}

// 0x14166af00 (138B) - ui_set_entry_str_14166af00
extern "C" uint32_t sub_14166AF00(void* obj, const char* str, bool allowOverwrite) {
    return UiSetEntryString(obj, str, allowOverwrite, &sub_141668260);
}

// 0x14166af90 (138B) - ui_set_entry_str_14166af90
extern "C" uint32_t sub_14166AF90(void* obj, const char* str, bool allowOverwrite) {
    return UiSetEntryString(obj, str, allowOverwrite, &sub_1416683D0);
}
