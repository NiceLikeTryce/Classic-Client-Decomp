// 0x1417FB430 (359B) - UI_LookupAndAppendToken  [real=0x1417FB430]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

struct UITokenEntry {
    char key[0x10];     // 0x00
    char value[0x20];   // 0x10
    uint32_t tokenId;   // 0x30
};
static_assert(sizeof(UITokenEntry) == 0x34, "UITokenEntry size");

struct UITokenTable {
    uint32_t count;             // 0x00
    uint32_t pad04;             // 0x04
    const UITokenEntry* entries;// 0x08
};
static_assert(offsetof(UITokenTable, entries) == 0x08, "entries offset");

struct UITokenContext {
    uint8_t pad00[0x48];
    const UITokenTable* table;  // 0x48
};
static_assert(offsetof(UITokenContext, table) == 0x48, "table offset");

// 0x1417FB430 (359B) - UI_LookupAndAppendToken
extern "C" bool UI_LookupAndAppendToken(
    const UITokenContext* ctx,
    char* outBuf,
    uint32_t outCap,
    const char** curPtr,
    const char* endPtr,
    uint32_t* outId)
{
    const char* src = *curPtr + 1;
    ptrdiff_t maxLen = (endPtr - src) + 1;
    if (maxLen > 15) {
        maxLen = 14;
    }

    char token[16]{};
    if (maxLen > 0) {
        size_t copyLen = static_cast<size_t>(maxLen - 1);
        for (size_t i = 0; i < copyLen; ++i) {
            char ch = src[i];
            token[i] = ch;
            if (ch == '\0') {
                break;
            }
        }
    }

    const UITokenTable* table = ctx->table;
    for (uint32_t i = 0; i < table->count; ++i) {
        const UITokenEntry& entry = table->entries[i];
        if (std::strcmp(entry.key, token) == 0) {
            if (outCap != 0) {
                size_t curLen = 0;
                while (curLen < outCap && outBuf[curLen] != '\0') {
                    ++curLen;
                }
                size_t rem = outCap - curLen;
                if (rem > 0) {
                    const char* val = entry.value;
                    size_t j = 0;
                    while (j + 1 < rem && val[j] != '\0') {
                        outBuf[curLen + j] = val[j];
                        ++j;
                    }
                    outBuf[curLen + j] = '\0';
                }
            }
            *outId = entry.tokenId;
            *curPtr = endPtr + 1;
            return true;
        }
    }
    return false;
}
