#include "wow/player.h"

extern "C" {
extern void* sub_141268AF0(); // 0x141268af0
extern void sub_1412726E0(void* player, void* target); // 0x1412726e0
extern void* sub_141BA0AD0(); // 0x141ba0ad0
extern void sub_14195F9D0(void* cam); // 0x14195f9d0
extern void sub_1413BFE70(void* player); // 0x1413bfe70
extern void sub_1416F6670(uint32_t flag); // 0x1416f6670
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern void sub_1416F2ED0(); // 0x1416f2ed0
extern void sub_1416F6A20(); // 0x1416f6a20
extern void sub_1410415B0(); // 0x1410415b0
extern void sub_1415F30D0(); // 0x1415f30d0
}

// 0x141267f10 (203B) - player_handle_active_pet_focus
extern "C" uint32_t sub_141267F10() {
    auto* player = static_cast<uint8_t*>(sub_141268AF0());
    if (player == nullptr) {
        return 1u;
    }
    auto* sub = *reinterpret_cast<uint8_t**>(player + 0x11eb8);
    auto* guid = reinterpret_cast<uint64_t*>(sub + 0x810);
    if (guid[0] == 0ULL && guid[1] == 0ULL) {
        if ((player[0x11c9c] & 1u) != 0u) {
            sub_1412726E0(player, nullptr);
            void* cam = sub_141BA0AD0();
            if (cam != nullptr) {
                sub_14195F9D0(cam);
            }
            sub_1413BFE70(player);
            sub_1416F6670(0u);
        }
    } else {
        void* obj = sub_141484770(
            guid,
            1u,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\A",
            0x7A9u);
        if (obj != nullptr) {
            sub_1412726E0(player, obj);
            sub_1416F2ED0();
        }
    }
    *reinterpret_cast<uint32_t*>(player + 0x11c9c) |= 0x80u;
    sub_1416F6A20();
    sub_1410415B0();
    auto* desc = *reinterpret_cast<uint8_t**>(player + 0x188);
    if (*reinterpret_cast<int64_t*>(desc + 0xc0) <= 0) {
        sub_1415F30D0();
    }
    return 1u;
}
