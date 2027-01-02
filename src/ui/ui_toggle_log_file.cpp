#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t sub_14058FE00(void*); // 0x14058FE00
extern int32_t sub_140591440(void*, int32_t); // 0x140591440
extern void sub_1411CA7F0(const char* msg, uint32_t a, uint32_t b); // 0x1411CA7F0
extern void sub_1404DFE90(char*, size_t, const char*); // 0x1404DFE90
extern int32_t sub_14020E4D0(const char*, uint32_t, void*); // 0x14020E4D0
extern void sub_14161B280(uint8_t); // 0x14161B280
extern void sub_140590540(void*, int32_t); // 0x140590540
extern void sub_1404FEC3C(int32_t*); // 0x1404FEC3C
extern void sub_1404FEBDC(int32_t*); // 0x1404FEBDC
extern void sub_141606BF0(void*, void*); // 0x141606BF0
extern void sub_1404FE934(void*); // 0x1404FE934
extern uint8_t g_data_1425C0D30[]; // 0x1425C0D30
extern uint8_t g_data_1425E52F0[]; // 0x1425E52F0
extern uint8_t g_data_1427F7F30[]; // 0x1427F7F30
extern uint8_t g_data_1427F7F48[]; // 0x1427F7F48
extern uint8_t g_data_142C94F18[]; // 0x142C94F18
extern uint8_t g_data_143171E78[]; // 0x143171E78
extern uint8_t g_data_143171E88[]; // 0x143171E88
extern uint8_t g_data_1431725D0[]; // 0x1431725D0
extern uint8_t g_data_143172A8C[]; // 0x143172A8C
extern uint8_t g_data_1431A5490[]; // 0x1431A5490
extern uint8_t g_data_1431A54B8[]; // 0x1431A54B8
}

namespace wow {

// 0x1416185F0 (419B) - Script_ToggleLogFile
int32_t Script_ToggleLogFile(void* L, int32_t logType) {
    auto* enabledArr = reinterpret_cast<int32_t*>(g_data_143171E88);
    auto** handleArr = reinterpret_cast<void**>(g_data_143171E78);

    if (sub_14058FE00(L) > 0) {
        int32_t enable = sub_140591440(L, 1);
        enabledArr[logType] = enable;
        if (enable && !handleArr[logType]) {
            sub_1411CA7F0(reinterpret_cast<const char*>(g_data_1425E52F0), 0, 0);
            const char* fileName = "";
            if (logType == 0) {
                fileName = reinterpret_cast<const char*>(g_data_1427F7F30);
            } else if (logType == 1) {
                const uint8_t* cvar = *reinterpret_cast<const uint8_t* const*>(g_data_1431725D0);
                if (*reinterpret_cast<const int32_t*>(cvar + 0x5C) != 0) {
                    auto* guard = reinterpret_cast<int32_t*>(g_data_1431A54B8);
                    if (*guard == 0) {
                        sub_1404FEC3C(guard);
                        if (*guard == -1) {
                            uint8_t tmp[8]{};
                            sub_141606BF0(tmp, g_data_1431A5490);
                            sub_1404FE934(g_data_1425C0D30);
                            sub_1404FEBDC(guard);
                        }
                    }
                    fileName = *reinterpret_cast<const char* const*>(g_data_1431A5490);
                } else {
                    fileName = reinterpret_cast<const char*>(g_data_1427F7F48);
                }
            }
            char path[0x104]{};
            sub_1404DFE90(path, 0x104, fileName);
            if (!sub_14020E4D0(path, 4, &handleArr[logType])) {
                enabledArr[logType] = 0;
            }
        }
        if (logType == 1 && *reinterpret_cast<const int32_t*>(g_data_143172A8C) == 1) {
            const uint8_t* cvar = *reinterpret_cast<const uint8_t* const*>(g_data_142C94F18);
            uint8_t flag = (cvar && *reinterpret_cast<const int32_t*>(cvar + 0x5C) != 0) ? 1 : 0;
            sub_14161B280(flag);
        }
    }

    sub_140590540(L, enabledArr[logType]);
    return 1;
}

} // namespace wow
