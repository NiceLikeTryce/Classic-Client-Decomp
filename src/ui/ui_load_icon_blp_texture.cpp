#include "wow/ui.h"

using i32 = int32_t;
using u64 = uint64_t;

struct IconCacheEntry {
    uint8_t pad00[0x08];
    IconCacheEntry* next;
    uint8_t pad10[0x08];
    int32_t iconIndex;
    uint8_t pad1C[0x04];
    char iconName[0x104];
    uint8_t pad124[0x208];
    int32_t ownerId;
};

extern IconCacheEntry* g_iconCacheHead_142BB9B80; // 0x142BB9B80

// 0x140527D28
extern "C" uint32_t sub_140527D28(const char* text, const char* end, uint32_t base);
// 0x1401FFA10
extern "C" void sub_1401FFA10(char* outPath, size_t capacity, const char* prefix, const char* name);
// 0x1401FFF90
extern "C" void sub_1401FFF90(char* outPath, size_t capacity, const char* src, const char* ext);
// 0x1405ABFE0
extern "C" i32 sub_1405ABFE0(const char* path, u64 flags);

// 0x1417779e0 (256B) - ui_load_icon_blp_texture
extern "C" uint32_t sub_1417779E0(int32_t ownerId, int32_t iconIndex) {
    IconCacheEntry* cur = g_iconCacheHead_142BB9B80;
    if ((reinterpret_cast<uintptr_t>(cur) & 1) != 0) {
        cur = nullptr;
    }

    while (cur != nullptr && (reinterpret_cast<uintptr_t>(cur) & 1) == 0) {
        if (cur->ownerId == ownerId && cur->iconIndex == iconIndex) {
            const char* name = cur->iconName;
            if (name[0] == '\0') {
                return 0;
            }
            uint32_t base = 10;
            if (name[0] == '0' && ((name[1] - 'X') & 0xDF) == 0) {
                base = 16;
            }
            uint32_t parsed = sub_140527D28(name, nullptr, base);
            if (parsed != 0) {
                return parsed;
            }
            char path[0x104];
            sub_1401FFA10(path, sizeof(path), "Interface\\Icons", name);
            sub_1401FFF90(path, sizeof(path), path, ".blp");
            return sub_1405ABFE0(path, 0);
        }
        cur = cur->next;
    }
    return 0;
}
