// 0x14169F880 (246B) - UI_MedianOfThreeByText  [real=0x14169F880]
#include "wow/ui.h"
#include <cstdint>

namespace {

struct UITextSortNode {
    uint32_t keyId;
    char text[1];
};

static int CompareNodeText(const UITextSortNode* a, const UITextSortNode* b) {
    const unsigned char* s1 = reinterpret_cast<const unsigned char*>(a->text);
    const unsigned char* s2 = reinterpret_cast<const unsigned char*>(b->text);
    while (true) {
        int diff = static_cast<int>(*s1) - static_cast<int>(*s2);
        if (diff != 0) {
            return diff;
        }
        if (*s2 == 0) {
            return 0;
        }
        ++s1;
        ++s2;
    }
}

}  // namespace

const UITextSortNode* UI_MedianOfThreeByText(
    const UITextSortNode* a,
    const UITextSortNode* b,
    const UITextSortNode* c) {
    if (CompareNodeText(a, b) < 0) {
        if (CompareNodeText(b, c) < 0) {
            return b;
        }
        if (CompareNodeText(a, c) < 0) {
            return c;
        }
        return a;
    }

    if (CompareNodeText(a, c) < 0) {
        return a;
    }
    if (CompareNodeText(b, c) < 0) {
        return c;
    }
    return b;
}
