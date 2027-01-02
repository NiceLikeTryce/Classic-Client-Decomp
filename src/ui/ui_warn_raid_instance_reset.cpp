#include "wow/ui.h"

// 0x1415DCDE0
extern "C" uint32_t sub_1415DCDE0();
// 0x141483EB0
extern "C" uint32_t sub_141483EB0();
// 0x1417CA2C0
extern "C" void sub_1417CA2C0(char* dst, size_t size, uint32_t mapId, uint32_t diffId);
// 0x140962A00
extern "C" const char* sub_140962A00(const char* key, int32_t gender, uint32_t a, uint32_t b);
// 0x14020C390
extern "C" void sub_14020C390(char* dst, size_t size, const char* fmt, const char* mapName, uint32_t val);
// 0x1416068E0
extern "C" void sub_1416068E0(const char* text, uint32_t chatType, uint32_t flags);

// 0x141614f80 (191B) - ui_warn_raid_instance_reset
extern "C" void sub_141614F80(uint32_t secondsRemaining) {
    uint32_t diffId = sub_1415DCDE0();
    uint32_t mapId = sub_141483EB0();
    char mapName[0x100]{};
    sub_1417CA2C0(mapName, sizeof(mapName), mapId, diffId);

    const char* key = nullptr;
    uint32_t amount = 0;
    if (secondsRemaining >= 3600u) {
        key = "RAID_INSTANCE_WARNING_HOURS";
        amount = secondsRemaining / 3600u;
    } else {
        amount = secondsRemaining / 60u;
        key = (secondsRemaining >= 900u) ? "RAID_INSTANCE_WARNING_MIN"
                                         : "RAID_INSTANCE_WARNING_MIN_SOON";
    }
    const char* fmt = sub_140962A00(key, -1, 0u, 0u);
    char msg[0xBB8]{};
    sub_14020C390(msg, sizeof(msg), fmt, mapName, amount);
    sub_1416068E0(msg, 0u, 0u);
}
