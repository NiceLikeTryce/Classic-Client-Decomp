#include "wow/data.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;

struct LinkedEntry {
    u8 pad00[0x10];
    u8 keyBlock[0x10]; // +0x10
    u32 argA; // +0x20
    u32 argB; // +0x24
};

struct OwnerWithList {
    u8 pad00[0x11D40];
    u8 entryList[8]; // +0x11D40
};

struct TargetItem {
    u8 pad00[0x10];
    u8 keyHolder[8]; // +0x10
};

extern "C" LinkedEntry* data_list_first(void* list); // 0x141248918
extern "C" bool data_entry_is_end(LinkedEntry* entry); // 0x14124AA60
extern "C" LinkedEntry* data_list_next(void* list, LinkedEntry* entry); // 0x1412529F8
extern "C" const void* data_target_get_key(void* keyHolder); // 0x1401FE590
extern "C" bool data_key_matches(const void* lhs, const void* rhs); // 0x140B8DD50
extern "C" void data_target_apply_pair(TargetItem* target, u32 argA, u32 argB); // 0x1413331B0
extern "C" void data_list_unlink(void* list, LinkedEntry* entry); // 0x141258D68
extern "C" void* data_entry_delete(LinkedEntry* entry, u32 deleteFlags); // 0x14120425C

} // namespace

// 0x141245678 (315B)
extern "C" void data_drain_matching_list_entries(OwnerWithList* owner, TargetItem* target) {
    if (target == nullptr) {
        return;
    }

    LinkedEntry* cur = data_list_first(owner->entryList);
    while (!data_entry_is_end(cur)) {
        LinkedEntry* next = data_list_next(owner->entryList, cur);
        if (data_key_matches(cur->keyBlock, data_target_get_key(target->keyHolder))) {
            data_target_apply_pair(target, cur->argA, cur->argB);
            data_list_unlink(owner->entryList, cur);
            data_entry_delete(cur, 1);
        }
        cur = next;
    }
}
