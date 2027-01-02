// 0x141332140 (332B) - ItemOnEnchantStateChanged
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern int32_t sub_1405E08B0(int32_t slot, uint8_t sub); // 0x1405E08B0
extern void sub_141268A30(void* owner, void* item); // 0x141268A30
extern int32_t sub_14132C820(void* inv, void* guid); // 0x14132C820
extern uint32_t sub_1413E92F0(void* model, void* ench); // 0x1413E92F0
extern void sub_1413F0EA0(void* model, uint32_t slot, uint32_t vis); // 0x1413F0EA0
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_1415F36C0(void* guid, uint32_t flag); // 0x1415F36C0
extern void sub_1417AEB20(); // 0x1417AEB20
extern uint32_t g_objTypeFlags_1427BDFC0[]; // 0x1427BDFC0
extern char g_itemCFile_1427C6740[]; // 0x1427C6740
}

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

} // namespace

// 0x141332140 (332B) - ItemOnEnchantStateChanged
extern "C" int32_t ItemOnEnchantStateChanged(const Guid128* itemGuid, uint32_t /*unused*/, uint32_t /*unused2*/, const int32_t* modePtr) {
    uint8_t* item = w98a_obj_lookup_141484770(itemGuid, 2, g_itemCFile_1427C6740, 0x14A);
    if (!item) {
        return 1;
    }
    const auto* itemDesc = *reinterpret_cast<const uint8_t* const*>(item + 0x188);
    Guid128 ownerGuid = *reinterpret_cast<const Guid128*>(itemDesc);
    uint8_t* owner = w98a_obj_lookup_141484770(&ownerGuid, 0x10, g_itemCFile_1427C6740, 0x14D);
    if (!owner) {
        return 1;
    }
    int32_t mode = *modePtr;
    uint32_t flags = *reinterpret_cast<const uint32_t*>(itemDesc + 0x5C);
    bool isActive = ((flags >> 3) & 1u) == 0 && *reinterpret_cast<const uint32_t*>(itemDesc + 0x104) != 0;
    uint8_t objType = owner[0x20];
    bool isPlayer = ((g_objTypeFlags_1427BDFC0[objType] >> 5) & 1u) != 0;
    if (isActive) {
        if (mode == 0) {
            if (isPlayer) {
                sub_141268A30(owner, item);
            }
            sub_1417AEB20();
        }
    } else if (isPlayer) {
        uint8_t* ench = item + 0x8D4;
        int32_t invSlot = sub_14132C820(owner + 0x28FE0, *reinterpret_cast<void**>(item + 0x10));
        int32_t mapped = sub_1405E08B0(invSlot, ench[4]);
        if (mode > 0) {
            void* model = *reinterpret_cast<void**>(owner + 8);
            uint32_t vis = sub_1413E92F0(model, ench);
            sub_1413F0EA0(model, static_cast<uint32_t>(mapped), vis);
            sub_1415F36C0(*reinterpret_cast<void**>(owner + 0x10), 3);
        }
    }
    return 1;
}
