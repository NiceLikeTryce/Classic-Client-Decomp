#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int32_t sub_14050F884(const char* a, const char* b); // 0x14050F884
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern int sub_140590130(void*, int); // 0x140590130
extern void sub_140590540(void*, int32_t); // 0x140590540
extern void sub_1405907D0(void*); // 0x1405907D0
extern void sub_140590810(void*, const char*); // 0x140590810
extern int32_t sub_1405914A0(void*, int32_t); // 0x1405914A0
extern const char* sub_140591520(void*, int32_t, size_t*); // 0x140591520
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern uint8_t g_data_1431EF130[]; // 0x1431EF130
extern uint8_t g_data_1431EF1D0[]; // 0x1431EF1D0
extern uint8_t g_data_1431EF270[]; // 0x1431EF270
}

namespace wow {

struct AuctionSortSlot_w326 {
    int32_t  column;
    int32_t  reverse;
    uint32_t valid;
};

// 0x14188F680 (524B) - Script_GetAuctionSort
int Script_GetAuctionSort_w326(void* luaState) {
    using IsStrFn    = int(__fastcall*)(void*, int);
    using IsNumFn    = int(__fastcall*)(void*, int);
    using ToLStrFn   = const char*(__fastcall*)(void*, int, size_t*);
    using ToIntFn    = int(__fastcall*)(void*, int);
    using StricmpFn  = int(__fastcall*)(const char*, const char*);
    using PushStrFn  = void(__fastcall*)(void*, const char*);
    using PushBoolFn = void(__fastcall*)(void*, int);
    using PushNilFn  = void(__fastcall*)(void*);
    using ErrorFn    = void(__fastcall*)(void*, const char*);

    if (!reinterpret_cast<IsStrFn>(&sub_140590130)(luaState, 1) ||
        !reinterpret_cast<IsNumFn>(&sub_140590100)(luaState, 2)) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(luaState, "Usage: GetAuctionSort(\"type\", \"index\")");
        return 0;
    }

    const char* typeStr = reinterpret_cast<ToLStrFn>(&sub_140591520)(luaState, 1, nullptr);
    uint32_t idx = static_cast<uint32_t>(reinterpret_cast<ToIntFn>(&sub_1405914A0)(luaState, 2) - 1);
    const auto stricmpFn = reinterpret_cast<StricmpFn>(&sub_14050F884);

    const AuctionSortSlot_w326* table = nullptr;
    if (stricmpFn(typeStr, "owner") == 0 && idx < 0xDu) {
        table = reinterpret_cast<const AuctionSortSlot_w326*>(g_data_1431EF1D0);
    } else if (stricmpFn(typeStr, "bidder") == 0 && idx < 0xDu) {
        table = reinterpret_cast<const AuctionSortSlot_w326*>(g_data_1431EF270);
    } else if (stricmpFn(typeStr, "list") == 0 && idx < 0xDu) {
        table = reinterpret_cast<const AuctionSortSlot_w326*>(g_data_1431EF130);
    }

    const AuctionSortSlot_w326* slot = table ? (table + idx) : nullptr;
    if (!slot || slot->valid == 0) {
        const auto pushNil = reinterpret_cast<PushNilFn>(&sub_1405907D0);
        pushNil(luaState);
        pushNil(luaState);
        return 2;
    }

    const char* colName = nullptr;
    switch (slot->column) {
        case 0:  colName = "level"; break;
        case 1:  colName = "quality"; break;
        case 2:  colName = "bid"; break;
        case 3:  colName = "duration"; break;
        case 4:  colName = "status"; break;
        case 5:  colName = "name"; break;
        case 6:  colName = "minbidbuyout"; break;
        case 7:  colName = "seller"; break;
        case 8:  colName = "buyoutthenbid"; break;
        case 9:  colName = "quantity"; break;
        case 10: colName = "buyout"; break;
        case 11: colName = "unitprice"; break;
        default: break;
    }

    reinterpret_cast<PushStrFn>(&sub_140590810)(luaState, colName);
    reinterpret_cast<PushBoolFn>(&sub_140590540)(luaState, slot->reverse);
    return 2;
}

} // namespace wow
