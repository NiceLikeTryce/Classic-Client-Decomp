#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t sub_1405916D0(void*, int32_t); // 0x1405916D0
extern const char* sub_14095E710(void*, char*, uint32_t); // 0x14095E710
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern const char* sub_140590920(void*, int32_t, uint64_t*); // 0x140590920
extern int32_t sub_1417AD430(void* L, int32_t* outSlot, int32_t argIdx); // 0x1417AD430
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void* sub_141A2D1F0(void* a, const char* b, uint32_t c); // 0x141A2D1F0
extern void sub_1402250A0(void*, void*); // 0x1402250A0
extern uint8_t* w98b_pguid_141268770(); // 0x141269370
extern void* sub_1413D1030(void*, int32_t); // 0x1413D1030
extern void sub_140590540(void*, int32_t); // 0x140590540
extern uint8_t g_data_142808680[]; // 0x142808680
extern uint8_t g_data_1431B7B70[]; // 0x1431B7B70
}

namespace wow {

struct ItemSlotData {
    uint8_t  pad000[0x5C];
    uint32_t flags5C;
    uint8_t  pad060[0xA4];
    uint32_t val104;
    uint32_t count108;
};
static_assert(offsetof(ItemSlotData, flags5C) == 0x5C, "flags5C");
static_assert(offsetof(ItemSlotData, val104) == 0x104, "val104");
static_assert(offsetof(ItemSlotData, count108) == 0x108, "count108");

struct GuidPair {
    uint64_t lo;
    uint64_t hi;
};

// 0x1417A9640 (441B) - Script_IsInventoryItemBroken
int32_t Script_IsInventoryItemBroken(void* L) {
    int32_t slot = 0;
    if (sub_1405916D0(L, 1) != 4) {
        char buf[0x400];
        const char* fn = sub_14095E710(L, buf, 0x400);
        sub_140592120(L, reinterpret_cast<const char*>(g_data_142808680), fn);
        return 0;
    }

    const char* unitId = sub_140590920(L, 1, nullptr);
    if (!sub_1417AD430(L, &slot, 2)) {
        return 0;
    }
    uint8_t* player = w98b_active_player_141268af0();
    if (!player) {
        return 0;
    }

    GuidPair ug{};
    sub_141A2D1F0(&ug, unitId, 0);
    if (ug.lo == 0 && ug.hi == 0) {
        return 0;
    }

    GuidPair tgt = *reinterpret_cast<const GuidPair*>(g_data_1431B7B70);
    if (((tgt.hi >> 0x3A) & 0xFDULL) != 0) {
        GuidPair zero{};
        GuidPair resolved{};
        sub_1402250A0(&resolved, &zero);
        tgt = resolved;
    }
    if (tgt.lo != ug.lo || tgt.hi != ug.hi) {
        const uint64_t* pg = reinterpret_cast<const uint64_t*>(w98b_pguid_141268770());
        if (pg[0] != ug.lo || pg[1] != ug.hi) {
            sub_140590540(L, 0);
            return 1;
        }
        const uint64_t* selfG = *reinterpret_cast<const uint64_t* const*>(player + 0x10);
        if (selfG[0] != ug.lo || selfG[1] != ug.hi) {
            sub_140590540(L, 0);
            return 1;
        }
    }

    if (slot == -1) {
        sub_140590540(L, 0);
        return 1;
    }
    uint8_t* item = static_cast<uint8_t*>(sub_1413D1030(player + 0x28FE0, slot));
    if (!item) {
        sub_140590540(L, 0);
        return 1;
    }
    auto* data = *reinterpret_cast<const ItemSlotData* const*>(item + 0x188);
    int32_t broken = (((data->flags5C >> 3) & 1) == 0 && data->count108 > 0 && data->val104 == 0) ? 1 : 0;
    sub_140590540(L, broken);
    return 1;
}

} // namespace wow
