#include "wow/sound.h"

extern "C" {
extern void* sub_1416B4720(); // 0x1416b4720
extern const void* sub_141268770(); // 0x141268770
extern void* sub_1416B4470(void* party, const void* guid, uint32_t flag); // 0x1416b4470
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern uint32_t sub_1412451F8(); // 0x1412451f8
extern std::uint64_t tail_op_1415dc3f0(std::uint32_t val); // 0x1415dc3f0
extern void* sub_14185F810(void* guid); // 0x14185f810
extern uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle); // 0x1408638b0
extern uint16_t sub_1409AD390(void* rec); // 0x1409ad390
extern uint8_t sub_1406FFAF0(void* rec); // 0x1406ffaf0
extern uint8_t g_db_142D16540[]; // 0x142d16540
extern uint8_t g_db_142D16350[]; // 0x142d16350
}

// 0x1415d5cc0 (245B) - sound_is_guild_or_party_member
extern "C" bool sub_1415D5CC0(const uint64_t* guid) {
    void* party = sub_1416B4720();
    const auto* local = static_cast<const uint64_t*>(sub_141268770());
    if (local[0] != guid[0] || local[1] != guid[1]) {
        if (party == nullptr || sub_1416B4470(party, guid, 0u) == nullptr) {
            return false;
        }
    }
    void* obj = sub_141484770(
        guid,
        0x10u,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GameUI.cpp",
        0x36ADu);
    uint8_t status = 0;
    if (obj != nullptr) {
        status = static_cast<uint8_t>(tail_op_1415dc3f0(sub_1412451F8()));
    } else {
        auto* info = static_cast<uint8_t*>(sub_14185F810(const_cast<uint64_t*>(guid)));
        if (info == nullptr) {
            return false;
        }
        uint8_t found = 0;
        uint8_t* recA = sub_1408638B0(g_db_142D16540, *reinterpret_cast<uint16_t*>(info + 0x18), 0u, &found);
        if (recA == nullptr) {
            return false;
        }
        uint16_t key = sub_1409AD390(recA + 8);
        uint8_t* recB = sub_1408638B0(g_db_142D16350, static_cast<int32_t>(key), 0u, &found);
        if (recB == nullptr) {
            return false;
        }
        status = sub_1406FFAF0(recB + 0x18);
    }
    return status == 0u || status == 5u;
}
