#include "wow/combat.h"

namespace {

struct Guid128 {
    uint64_t low;
    uint64_t high;
};

struct GuardedGuidEntry {
    uint64_t tag;
    Guid128 guid;
};

using GuidRemovedCallback = void (*)(uint64_t eventTag, const Guid128* guid, void* scratch);

struct GuardedGuidChannel {
    GuardedGuidEntry* entries;
    size_t count;
    uint8_t pad10[0xC08];
    GuidRemovedCallback callback;
};

} // namespace

// 0x14020A9A0
extern "C" bool sub_14020A9A0();

namespace {

static inline void RemoveGuardedGuid(GuardedGuidChannel* channel, const Guid128* target, uint64_t eventTag) {
    for (size_t i = 0; i < channel->count; ++i) {
        GuardedGuidEntry* cur = &channel->entries[i];
        if (sub_14020A9A0() && cur->guid.low == target->low && cur->guid.high == target->high) {
            size_t last = channel->count - 1;
            if (i != last) {
                cur->guid = channel->entries[last].guid;
            }
            channel->count = last;
            if (channel->callback != nullptr) {
                Guid128 copy = *target;
                uint64_t scratch = 0;
                channel->callback(eventTag, &copy, &scratch);
            }
            return;
        }
    }
}

} // namespace

// 0x141085c00 (228B) - combat_remove_guarded_guid_a
extern "C" void sub_141085C00(uint8_t* owner, const Guid128* target) {
    auto* channel = reinterpret_cast<GuardedGuidChannel*>(owner + 0x137D0);
    RemoveGuardedGuid(channel, target, 0xB390904A29F24875ULL);
}

// 0x141085cf0 (228B) - combat_remove_guarded_guid_b
extern "C" void sub_141085CF0(uint8_t* owner, const Guid128* target) {
    auto* channel = reinterpret_cast<GuardedGuidChannel*>(owner + 0x143F0);
    RemoveGuardedGuid(channel, target, 0x31AE904614755C0DULL);
}
