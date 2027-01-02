// 0x1417FC030 (359B) - MacroLookupIconToken
#include "wow/ui.h"
#include <cstdint>

namespace {

struct IconEntry34 {
    char key[0x10];
    char value[0x20];
    uint32_t id;
};
static_assert(sizeof(IconEntry34) == 0x34, "IconEntry34");

struct IconTable {
    uint32_t count;
    uint32_t pad04;
    const IconEntry34* entries;
};

struct IconHolder {
    uint8_t pad00[0x48];
    const IconTable* table;
};
static_assert(offsetof(IconHolder, table) == 0x48, "IconHolder::table");

} // namespace

// 0x1417FC030 (359B) - MacroLookupIconToken
extern "C" uint8_t MacroLookupIconToken(const IconHolder* holder, char* dst, uint32_t dstSize, const char** cursorPtr, const char* endPtr, uint32_t* outId) {
    const char* src = *cursorPtr + 1;
    int64_t len = (endPtr - src) + 1;
    if (len > 15) {
        len = 14;
    }
    char keyBuf[16]{};
    if (len > 0) {
        int64_t rem = len;
        char* d = keyBuf;
        while (rem > 1) {
            char c = *src++;
            *d++ = c;
            if (c == '\0') {
                break;
            }
            --rem;
        }
        if (rem == 1) {
            *d = '\0';
        }
    }
    const IconTable* tbl = holder->table;
    for (uint32_t i = 0; i < tbl->count; ++i) {
        const IconEntry34* e = &tbl->entries[i];
        const char* a = e->key;
        const char* b = keyBuf;
        while (*a == *b && *b != '\0') {
            ++a;
            ++b;
        }
        if (*a == *b) {
            if (dstSize > 0) {
                char* out = dst;
                uint32_t rem = dstSize;
                while (rem > 0 && *out != '\0') {
                    ++out;
                    --rem;
                }
                if (rem > 0) {
                    const char* v = e->value;
                    while (*v != '\0' && rem > 1) {
                        *out++ = *v++;
                        --rem;
                    }
                    *out = '\0';
                }
            }
            *outId = e->id;
            *cursorPtr = endPtr + 1;
            return 1;
        }
    }
    return 0;
}
