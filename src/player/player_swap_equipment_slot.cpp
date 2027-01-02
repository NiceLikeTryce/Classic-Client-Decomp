// 0x14125A13C (507B) - Player_SwapEquipmentSlot  [real=0x14125AD3C]
#include "wow/player.h"
#include <cstdint>

extern "C" {
extern void* sub_1412479F0(void* player, uint32_t slot); // 0x1412479F0
extern void sub_1412B9400(void* player); // 0x1412B9400
extern uint32_t sub_141244D50(void* item); // 0x141244D50
extern uint32_t sub_141243920(void* item); // 0x141243920
extern uint32_t sub_14124B320(void* item); // 0x14124B320
extern void sub_14125BA54(void* player, void* oldItem, uint32_t slot); // 0x14125BA54
extern void sub_141254210(uint32_t zero); // 0x141254210
extern void sub_14180A130(); // 0x14180A130
extern void sub_1417AEB20(); // 0x1417AEB20
extern uint8_t sub_14124A170(void* player); // 0x14124A170
extern void sub_14176AA90(); // 0x14176AA90
extern void sub_141769580(uint32_t itemId); // 0x141769580
extern void sub_1412391D8(void* player, uint32_t slotFlag); // 0x1412391D8
extern void sub_14165BB90(uint8_t, uint32_t, uint32_t); // 0x14165BB90
extern void* sub_1401FF190(void* obj); // 0x1401FF190
extern void sub_141042560(const uint64_t* guid); // 0x141042560
extern void sub_141042980(const uint64_t* guid); // 0x141042980
extern void sub_14125AF38(void* player, uint32_t slot, void* newItem); // 0x14125AF38
extern const void* sub_1402DB5C0(void* player); // 0x1402DB5C0
extern void sub_1413E2AF0(void* visual); // 0x1413E2AF0
extern void sub_1415F36C0(void* guid, uint32_t mode); // 0x1415F36C0
}

// 0x14125A13C (507B) - Player_SwapEquipmentSlot
extern "C" int32_t Player_SwapEquipmentSlot(uint8_t* player, uint32_t slot, void* newItem) {
    void* oldItem = sub_1412479F0(player, slot);
    sub_1412B9400(player);

    if (sub_141244D50(newItem) == sub_141244D50(oldItem) &&
        sub_141243920(newItem) == sub_141243920(oldItem) &&
        sub_14124B320(newItem) == sub_14124B320(oldItem)) {
        sub_14125BA54(player, oldItem, slot);
        return 1;
    }

    sub_141254210(0);
    sub_14180A130();
    sub_1417AEB20();

    if (sub_14124A170(player)) {
        sub_14176AA90();
        sub_141769580(sub_141244D50(newItem));
        sub_141769580(sub_141244D50(oldItem));
        if (slot == 0x0F) {
            sub_1412391D8(player, 0);
            sub_14165BB90(0, 0, 0);
        } else if (slot == 0x10) {
            sub_1412391D8(player, 1);
        } else if (slot == 0x11) {
            auto* g = static_cast<uint64_t*>(sub_1401FF190(player + 0x10));
            uint64_t guidA[2]{ g[0], g[1] };
            sub_141042560(guidA);
            auto* g2 = static_cast<uint64_t*>(sub_1401FF190(player + 0x10));
            uint64_t guidB[2]{ g2[0], g2[1] };
            sub_141042980(guidB);
            sub_14165BB90(0, 0, 0);
        }
    }

    sub_14125AF38(player, slot, newItem);
    const void* visual = sub_1402DB5C0(player);
    sub_1413E2AF0(const_cast<void*>(visual));
    sub_1415F36C0(sub_1401FF190(player + 0x10), 3u);
    return 1;
}
