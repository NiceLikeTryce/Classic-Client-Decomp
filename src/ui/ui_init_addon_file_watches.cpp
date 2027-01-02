#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141694A20(); // 0x141694A20
const char* sub_1405AB9A0(); // 0x1405AB9A0
void sub_1401FFA10(char* dst, size_t dstSize, const char* fmt, const char* arg); // 0x1401FFA10
void sub_1411CA710(const char* path, const char* pattern, void* ctx, uint32_t flag, uint8_t recurse); // 0x1411CA710
void sub_14051D3D0(void* base, uint32_t count, size_t elemSize, void* cmp); // 0x14051D3D0

void ui_fileCb_141695BF0(); // 0x141695BF0
void ui_fileCb_141695BC0(); // 0x141695BC0
void ui_fileCmp_1416971E0(); // 0x1416971E0

extern const char g_uiAddonDir_142BB6A48[]; // 0x142BB6A48
extern const char g_uiAddonPat_1425F5574[]; // 0x1425F5574
extern void* g_uiFileCtxTag_1425E4750; // 0x1425E4750
uint32_t g_uiAddonCountA_1431A6600; // 0x1431A6600
void* g_uiAddonArrA_1431A6608; // 0x1431A6608
uint32_t g_uiAddonCapA_1431A6618; // 0x1431A6618
uint32_t g_uiAddonCountB_1431A6620; // 0x1431A6620
void* g_uiAddonArrB_1431A6628; // 0x1431A6628
uint32_t g_uiAddonCapB_1431A6638; // 0x1431A6638
}

namespace {

struct FileWatchCb {
    void* tag;
    void* fn;
};

} // namespace

// 0x1416961E0 (265B) - ui_init_addon_file_watches
void ui_init_addon_file_watches() {
    if (g_uiAddonCountA_1431A6600 != 0 || g_uiAddonCountB_1431A6620 != 0) {
        sub_141694A20();
    }

    g_uiAddonCapA_1431A6618 = 0x20u;
    g_uiAddonCapB_1431A6638 = 0x20u;

    char pathBuf[0x104];
    const char* root = sub_1405AB9A0();
    sub_1401FFA10(pathBuf, sizeof(pathBuf), root, g_uiAddonDir_142BB6A48);

    FileWatchCb cbA = {&g_uiFileCtxTag_1425E4750, reinterpret_cast<void*>(&ui_fileCb_141695BF0)};
    sub_1411CA710(pathBuf, g_uiAddonPat_1425F5574, &cbA, 0u, 0u);

    FileWatchCb cbB = {&g_uiFileCtxTag_1425E4750, reinterpret_cast<void*>(&ui_fileCb_141695BC0)};
    sub_1411CA710(g_uiAddonDir_142BB6A48, g_uiAddonPat_1425F5574, &cbB, 0u, 0u);

    sub_14051D3D0(g_uiAddonArrA_1431A6608, g_uiAddonCountA_1431A6600, 8u,
                  reinterpret_cast<void*>(&ui_fileCmp_1416971E0));
    sub_14051D3D0(g_uiAddonArrB_1431A6628, g_uiAddonCountB_1431A6620, 8u,
                  reinterpret_cast<void*>(&ui_fileCmp_1416971E0));
}
