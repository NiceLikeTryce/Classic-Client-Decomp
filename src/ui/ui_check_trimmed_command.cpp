#include "wow/ui.h"

namespace {

struct SmallString {
    char* data;
    size_t length;
    int64_t capacityOrInline;
    char inlineBuf[0x10];
};

} // namespace

// 0x1401FEB10
extern "C" void sub_1401FEB10(void* str, size_t len);
// 0x1404FF230
extern "C" void sub_1404FF230(void* dst, const void* src, size_t size);
// 0x1419E3290
extern "C" bool sub_1419E3290(uint32_t mode, const SmallString* str);
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

// 0x141704530 (227B) - ui_check_trimmed_command
extern "C" bool sub_141704530(const char* text, size_t length) {
    while (length != 0 && (text[0] == ' ' || text[0] == '\t')) {
        ++text;
        --length;
    }
    while (length != 0 && (text[length - 1] == ' ' || text[length - 1] == '\t')) {
        ++text;
        --length;
    }

    SmallString copy = {};
    copy.data = copy.inlineBuf;
    copy.length = 0;
    copy.capacityOrInline = static_cast<int64_t>(0x800000000000000FULL);
    copy.inlineBuf[0] = '\0';

    sub_1401FEB10(&copy, length);
    if (length != 0) {
        sub_1404FF230(copy.data, text, length);
    }
    copy.data[length] = '\0';
    copy.length = length;

    bool result = sub_1419E3290(0, &copy);
    if (copy.capacityOrInline >= 0) {
        sub_14020B190(copy.data, ".D", -6, 0);
    }
    return result;
}
