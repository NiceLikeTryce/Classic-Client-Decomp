#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern float w98b_unit_dist2_1410bfef0(const void* a, const void* b); // 0x1410C0AF0
extern void sub_1410C56C0(uint32_t, void*, int32_t); // 0x1410C56C0
extern void sub_140A99090(void*); // 0x140A99090
extern void sub_1402BD910(void*); // 0x1402BD910
extern int32_t sub_141481450(void* a, void* b); // 0x141481450
extern void sub_1415D60D0(); // 0x1415D60D0
extern uint8_t g_data_1427E9470[]; // 0x1427E9470
extern uint8_t g_data_1427F6238[]; // 0x1427F6238
extern uint8_t g_data_143172270[]; // 0x143172270
extern uint8_t g_data_1431727B8[]; // 0x1431727B8
extern uint8_t g_data_1431727C0[]; // 0x1431727C0
}

namespace wow {

struct Guid128Val {
    uint64_t lo;
    uint64_t hi;
};

static void clearInteractTarget(uint8_t* player) {
    auto* tgt = reinterpret_cast<Guid128Val*>(g_data_1431727B8);
    if (tgt->lo == 0 && tgt->hi == 0) {
        return;
    }
    tgt->lo = 0;
    tgt->hi = 0;
    uint8_t* p = w98b_active_player_141268af0();
    if (p) {
        sub_1410C56C0(0xA18, p, -1);
    }
    *reinterpret_cast<uint32_t*>(g_data_143172270) = 0;
    if (((*reinterpret_cast<const uint64_t*>(g_data_1431727C0)) >> 0x3A) & 0xFF) {
        uint8_t pkt[0x40]{};
        sub_140A99090(pkt);
        *reinterpret_cast<Guid128Val*>(pkt + 0x20) = *tgt;
        sub_1402BD910(pkt);
    }
    (void)player;
}

// 0x1415F3D10 (431B) - GameUI_UpdateInteractRange
void GameUI_UpdateInteractRange() {
    uint8_t* player = w98b_active_player_141268af0();
    if (!player) {
        return;
    }
    uint8_t* pData = *reinterpret_cast<uint8_t**>(player + 0xE9A0);
    if (((*reinterpret_cast<const uint32_t*>(pData + 0x30)) >> 4) & 1) {
        uint64_t tgtHi = *reinterpret_cast<const uint64_t*>(g_data_1431727C0);
        if ((tgtHi >> 0x3A) & 0xFF) {
            uint8_t* obj = w98a_obj_lookup_141484770(
                g_data_1431727B8, 8, reinterpret_cast<const char*>(g_data_1427E9470), 0x3995);
            if (obj) {
                auto* vt = *reinterpret_cast<uintptr_t**>(obj);
                using GetPosFn = const float*(__fastcall*)(void*, float*);
                float posBuf[4]{};
                const float* pos = reinterpret_cast<GetPosFn>(vt[0x1C0 / 8])(obj, posBuf);
                float dist = w98b_unit_dist2_1410bfef0(player, pos);
                if (dist > *reinterpret_cast<const float*>(g_data_1427F6238)) {
                    clearInteractTarget(player);
                }
            } else {
                clearInteractTarget(player);
            }
        }
        if (((*reinterpret_cast<const uint64_t*>(g_data_1431727C0)) >> 0x3A) == 0) {
            sub_141481450(reinterpret_cast<void*>(&sub_1415D60D0), player);
        }
    } else {
        clearInteractTarget(player);
    }
}

} // namespace wow
