#include "wow/ui.h"
#include <cstdint>

extern "C" {
void sub_14020C530(char* dst, size_t maxLen, const char* fmt, ...);
void* sub_1408A9910(
    const char* path,
    uint32_t one,
    void* ctx,
    uint32_t zero,
    void* cb0,
    void* cb1,
    void* cb2,
    void* cb3,
    void* cb4,
    uint8_t flag);
void sub_1408A8750(uint32_t a, uint32_t b, void* cb);
void sub_1408A9E40(void* handle);
void sub_141B49640(void* mapObj);
}

namespace {

struct WdtMapObj {
    uint8_t pad00[0x5C];
    uint32_t mapFlags;
    uint8_t pad60[0x1C];
    uint32_t mapId;
    uint32_t loadState;
    uint8_t pad84[0x01];
    uint8_t failFlags;
    char dirName[0x100];
    char baseName[0x100];
    uint8_t pad286[0x14A];
    void* wdtHandle;
};

} // namespace

extern void* g_wdtIoQueue;       // 0x143246890
extern uint32_t g_wdtLoadedFlag; // 0x143246BCC
extern void wdt_cb_141A779E0();  // 0x141A779E0
extern void wdt_cb_141A779F0();  // 0x141A779F0
extern void wdt_cb_141B49D60();  // 0x141B49D60
extern void wdt_cb_141B49DC0();  // 0x141B49DC0
extern void wdt_cb_141B48AE0();  // 0x141B48AE0

// 0x141b49170 (393B) - ui_load_wdt_map_file
bool ui_load_wdt_map_file(WdtMapObj* mapObj) {
    char path[0x100];
    sub_14020C530(path, sizeof(path), "%s\\%s.wdt", mapObj->dirName, mapObj->baseName);

    void* handle = sub_1408A9910(
        path,
        1,
        mapObj,
        0,
        reinterpret_cast<void*>(&wdt_cb_141A779E0),
        nullptr,
        reinterpret_cast<void*>(&wdt_cb_141B49DC0),
        reinterpret_cast<void*>(&wdt_cb_141B49D60),
        reinterpret_cast<void*>(&wdt_cb_141A779F0),
        0);
    mapObj->wdtHandle = handle;

    if (g_wdtIoQueue != nullptr) {
        sub_1408A8750(0, 0, reinterpret_cast<void*>(&wdt_cb_141B48AE0));
    }
    sub_1408A9E40(handle);
    if (g_wdtIoQueue != nullptr) {
        sub_1408A8750(0, 0, nullptr);
    }

    if ((mapObj->failFlags & 1u) != 0) {
        return false;
    }

    sub_141B49640(mapObj);
    uint32_t flags = mapObj->mapFlags;
    if ((flags & 0x100u) == 0) {
        flags |= 0x8000u;
        mapObj->mapFlags = flags;
    }

    const uint32_t mapId = mapObj->mapId;
    if (mapId <= 1 || mapId == 0x23Bu || mapId == 0x366u || mapId == 0x45Cu) {
        flags |= 0x8000u;
        mapObj->mapFlags = flags;
    }

    g_wdtLoadedFlag = 1;
    flags = mapObj->mapFlags;
    mapObj->loadState = 0;
    if ((flags & 0x80u) != 0) {
        mapObj->loadState = 6;
    } else if ((flags & 0x04u) != 0) {
        mapObj->loadState = 2;
    }
    return true;
}
