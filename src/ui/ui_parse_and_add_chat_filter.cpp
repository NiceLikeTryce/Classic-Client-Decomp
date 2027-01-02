// 0x141953530 (438B) - UI_ParseAndAddChatFilter  [real=0x141954130]
#include "wow/ui.h"
#include <cstdint>
#include <malloc.h>

extern "C" {
extern int32_t sub_1408A60E0(const char* str); // 0x1408A60E0
extern int32_t sub_1408A5AE0(); // 0x1408A5AE0
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern const void* sub_14026EE10(const void*, const char*); // 0x14026EE10
extern uint32_t sub_14020CBB0(const char* key); // 0x14020CBB0
extern uint8_t* sub_141952030(void* table, uint32_t hash, uint32_t z1, uint32_t z2); // 0x141952030
extern void sub_14020C960(void* slot, uint32_t z1, uint32_t z2); // 0x14020C960
extern char* sub_14020C8F0(const char* str, uint32_t z1, uint32_t z2); // 0x14020C8F0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90

extern const char g_uiFilterFreeTag_1428209C0[]; // 0x1428209C0
}

namespace {

struct FilterEntry {
    uint8_t  pad00[0x28];
    uint32_t keyHash;
    uint32_t pad2C;
    char*    key;
    char*    value;
};

} // namespace

// 0x141953530 (438B) - UI_ParseAndAddChatFilter
extern "C" void UI_ParseAndAddChatFilter(uint8_t* owner, const char* line) {
    const char* cur = line;
    const char* dashAfter = nullptr;
    while (*cur != '\0') {
        char ch = *cur;
        const char* next = cur + 1;
        if (ch == '-') {
            dashAfter = next;
        }
        if (ch == ':') {
            break;
        }
        cur = next;
    }

    const char* keyEnd = cur;
    if (dashAfter) {
        uint64_t suffixLen = 0;
        while (dashAfter[suffixLen] != '\0') {
            ++suffixLen;
        }
        if (suffixLen >= 4) {
            int32_t lang = sub_1408A60E0(dashAfter);
            if (lang != 0x0C && lang != sub_1408A5AE0()) {
                return;
            }
            keyEnd = dashAfter - 1;
        }
    }

    while (keyEnd > line && keyEnd[-1] == ' ') {
        --keyEnd;
    }
    while (*cur == ':' || *cur == ' ') {
        ++cur;
    }

    uint64_t keyLen = static_cast<uint64_t>(keyEnd - line);
    auto* keyBuf = static_cast<char*>(_alloca(keyLen + 1));
    w98e_memcpy_1404ff230(keyBuf, line, keyLen);
    keyBuf[keyLen] = '\0';

    auto* entry = const_cast<FilterEntry*>(reinterpret_cast<const FilterEntry*>(sub_14026EE10(owner + 0x160, keyBuf)));
    if (!entry) {
        uint32_t h = sub_14020CBB0(keyBuf);
        entry = reinterpret_cast<FilterEntry*>(sub_141952030(owner + 0x160, h, 0, 0));
        entry->keyHash = h;
        if (entry->key != keyBuf) {
            sub_14020C960(&entry->key, 0, 0);
            entry->key = sub_14020C8F0(keyBuf, 0, 0);
        }
    }

    w98d_free_14020b190(entry->value, g_uiFilterFreeTag_1428209C0, 0xBC);
    entry->value = sub_14020C8F0(cur, 0, 0);
}
