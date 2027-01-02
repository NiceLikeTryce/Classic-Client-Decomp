#include "wow/unit.h"

struct ItemLinkBuffer {
    uint8_t storage[0x290];
};

// 0x1404FFE60
extern "C" const char* sub_1404FFE60(const char* haystack, const char* needle);
// 0x140E8C040
extern "C" void sub_140E8C040(ItemLinkBuffer* buf);
// 0x141A1F5B0
extern "C" void sub_141A1F5B0(ItemLinkBuffer* buf, const char* linkText);
// 0x140E8C1D0
extern "C" void sub_140E8C1D0(ItemLinkBuffer* buf);
// 0x1413CF080
extern "C" void sub_1413CF080();
// 0x1413CF020
extern "C" void sub_1413CF020();
// 0x1413CE920
extern "C" void* sub_1413CE920(void* owner, void (*handler)(), const void* linkArg,
                               void* paramA, void* paramB, uint32_t paramC, uint8_t flag);

// 0x1413cec20 (229B) - unit_dispatch_item_link_a
extern "C" void* sub_1413CEC20(void* owner, const char* linkText, void* paramA,
                               void* paramB, uint32_t paramC) {
    if (linkText == nullptr || linkText[0] == '\0') {
        return nullptr;
    }
    if (sub_1404FFE60(linkText, "item:") != nullptr) {
        ItemLinkBuffer parsed = {};
        sub_140E8C040(&parsed);
        sub_141A1F5B0(&parsed, linkText);
        void* result = sub_1413CE920(owner, &sub_1413CF080, &parsed, paramA, paramB, paramC, 1);
        sub_140E8C1D0(&parsed);
        return result;
    }
    return sub_1413CE920(owner, &sub_1413CF020, linkText, paramA, paramB, paramC, 1);
}

// 0x1413ced10 (223B) - unit_dispatch_item_link_b
extern "C" void* sub_1413CED10(void* owner, const char* linkText, uint32_t paramC) {
    if (linkText == nullptr || linkText[0] == '\0') {
        return nullptr;
    }
    uint8_t localA[0x10] = {};
    uint8_t localB[0x10] = {};
    if (sub_1404FFE60(linkText, "item:") != nullptr) {
        ItemLinkBuffer parsed = {};
        sub_140E8C040(&parsed);
        sub_141A1F5B0(&parsed, linkText);
        void* result = sub_1413CE920(owner, &sub_1413CF080, &parsed, localA, localB, paramC, 1);
        sub_140E8C1D0(&parsed);
        return result;
    }
    return sub_1413CE920(owner, &sub_1413CF020, linkText, localA, localB, paramC, 1);
}
