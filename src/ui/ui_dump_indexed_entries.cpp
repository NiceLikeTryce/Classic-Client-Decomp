// 0x1415F7CE0 (335B) - UiDumpIndexedEntries
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void w98b_snprintf_14020c530(char* dst, int32_t sz, const char* fmt, ...); // 0x14020D130
extern void sub_1416074E0(const char* msg, uint32_t type, void* user); // 0x1416074E0
extern char g_fmtIndexedEntry_1427F82A0[]; // 0x1427F82A0
extern uint32_t g_uiDumpCount_1431A4720; // 0x1431A4720
extern uint8_t* g_uiDumpItems_1431A4728; // 0x1431A4728
}

// 0x1415F7CE0 (335B) - UiDumpIndexedEntries
extern "C" int32_t UiDumpIndexedEntries() {
    char out[0xBC0];
    out[0] = '\0';
    for (uint32_t i = 0; i < g_uiDumpCount_1431A4720; ++i) {
        const uint8_t* entry = g_uiDumpItems_1431A4728 + static_cast<uint64_t>(i) * 0x160;
        uint32_t id = *reinterpret_cast<const uint32_t*>(entry);
        if (id == 0 || *reinterpret_cast<const uint32_t*>(entry + 0xB0) != 0) {
            continue;
        }
        char tmp[0x90];
        w98b_snprintf_14020c530(tmp, 0x8A, g_fmtIndexedEntry_1427F82A0, id, reinterpret_cast<const char*>(entry + 4));
        uint64_t tmpLen = 0;
        while (tmp[tmpLen] != '\0') {
            ++tmpLen;
        }
        uint64_t outLen = 0;
        while (out[outLen] != '\0') {
            ++outLen;
        }
        if (tmpLen + outLen >= 0xBB8u) {
            sub_1416074E0(out, 0x14, nullptr);
            out[0] = '\0';
        }
        uint64_t pos = 0;
        while (pos < 0xBB7u && out[pos] != '\0') {
            ++pos;
        }
        uint64_t rem = sizeof(out) - 8 - pos;
        if (rem > 0) {
            uint64_t j = 0;
            while (rem > 1 && tmp[j] != '\0') {
                out[pos++] = tmp[j++];
                --rem;
            }
            out[pos] = '\0';
        }
    }
    sub_1416074E0(out, 0x14, nullptr);
    return 0;
}
