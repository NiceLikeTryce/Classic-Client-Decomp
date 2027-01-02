#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern bool sub_1409A0400(const char*, char*, uint32_t, uint32_t, uint8_t); // 0x1409A0400
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void sub_141779C40(void*, const char*, void*); // 0x141779C40
extern uint8_t g_data_142BBA780[]; // 0x142BBA780
}

namespace wow {

struct Guid128_w394 {
    uint64_t lo;
    uint64_t hi;
};

struct EquipSetNode_w394 {
    uint64_t           pad00;
    EquipSetNode_w394* next;
    uint64_t           pad10;
    uint32_t           setId;
    uint8_t            pad1C[0x18C];
    Guid128_w394       items[19];
    uint8_t            pad2D8[0x4C];
    uint32_t           ignoreMask;
    uint32_t           pad328;
    uint32_t           deleted;
};
static_assert(offsetof(EquipSetNode_w394, setId) == 0x18, "setId");
static_assert(offsetof(EquipSetNode_w394, items) == 0x1A8, "items");
static_assert(offsetof(EquipSetNode_w394, ignoreMask) == 0x324, "ignoreMask");
static_assert(offsetof(EquipSetNode_w394, deleted) == 0x32C, "deleted");

struct PlayerInv_w394 {
    uint8_t       pad00000[0x28FE0];
    uint32_t      slotCount;
    uint32_t      pad28FE4;
    Guid128_w394* slots;
};

struct OutBuf_w394 {
    void*   data;
    uint8_t has;
};

// 0x141779A70 (229B) - UI_EquipSet_IsEquipped
bool UI_EquipSet_IsEquipped_w394(uint32_t setId) {
    using GetPlayerFn = PlayerInv_w394*(__fastcall*)();

    EquipSetNode_w394* cur = *reinterpret_cast<EquipSetNode_w394**>(g_data_142BBA780);
    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1) == 0) {
        if (cur->deleted == 0 && cur->setId == setId) {
            PlayerInv_w394* player = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0)();
            if (!player) {
                return false;
            }
            for (int32_t i = 0; i <= 0x12; ++i) {
                if ((cur->ignoreMask >> i) & 1) {
                    continue;
                }
                Guid128_w394 g{};
                if (static_cast<uint32_t>(i) < player->slotCount) {
                    g = player->slots[i];
                }
                if (cur->items[i].lo != g.lo || cur->items[i].hi != g.hi) {
                    return false;
                }
            }
            return true;
        }
        cur = cur->next;
    }
    return false;
}

// 0x141779B80 (190B) - UI_EquipSet_ValidateAndAssign
void UI_EquipSet_ValidateAndAssign_w394(uint32_t setId, const char* name, OutBuf_w394* out) {
    using ValidateFn = bool(__fastcall*)(const char*, char*, uint32_t, uint32_t, uint8_t);
    using ApplyFn    = void(__fastcall*)(EquipSetNode_w394*, const char*, void*);

    char buf[0x82]{};
    if (!reinterpret_cast<ValidateFn>(&sub_1409A0400)(name, buf, 0x20, 0x81, 1)) {
        out->has = 0;
        return;
    }
    EquipSetNode_w394* cur = *reinterpret_cast<EquipSetNode_w394**>(g_data_142BBA780);
    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1) == 0) {
        if (cur->deleted == 0 && cur->setId == setId) {
            if (out->has) {
                reinterpret_cast<ApplyFn>(&sub_141779C40)(cur, buf, out->data);
                out->has = 0;
            }
            return;
        }
        cur = cur->next;
    }
    out->has = 0;
}

} // namespace wow
