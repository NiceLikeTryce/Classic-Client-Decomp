#include "wow/animation.h"

#include <cstdint>

extern "C" {

// 0x14095FB50
void AnimDispatch_LockScope_14095FB50(void* lockObj, std::uint64_t eventKey);
// 0x14095FD30
void AnimDispatch_UnlockScope_14095FD30(void* lockObj);

// Per-event handler callbacks
// 0x140DEF140
void AnimEvent_Invoke_140DEF140(void* entry, const void* payload);
// 0x140DF62E0
void AnimEvent_Invoke_140DF62E0(void* entry, const void* payload);
// 0x140DF6520
void AnimEvent_Invoke_140DF6520(void* entry, const void* payload);
// 0x140DF6760
void AnimEvent_Invoke_140DF6760(void* entry, const void* payload);
// 0x140E05A60
void AnimEvent_Invoke_140E05A60(void* entry, const void* payload);
// 0x140E05D90
void AnimEvent_Invoke_140E05D90(void* entry, const void* payload);
// 0x140E09970
void AnimEvent_Invoke_140E09970(void* entry, const void* payload);
// 0x140E09DF0
void AnimEvent_Invoke_140E09DF0(void* entry, const void* payload);
// 0x140E2B9A0
void AnimEvent_Invoke_140E2B9A0(void* entry, const void* payload);
// 0x140E2BBE0
void AnimEvent_Invoke_140E2BBE0(void* entry, const void* payload);
// 0x140E3A990
void AnimEvent_Invoke_140E3A990(void* entry, const void* payload);
// 0x140E755B0
void AnimEvent_Invoke_140E755B0(void* entry, const void* payload);
// 0x140E7AB20
void AnimEvent_Invoke_140E7AB20(void* entry, const void* payload);
// 0x140E87350
void AnimEvent_Invoke_140E87350(void* entry, const void* payload);
// 0x140E883E0
void AnimEvent_Invoke_140E883E0(void* entry, const void* payload);
// 0x140EA0E50
void AnimEvent_Invoke_140EA0E50(void* entry, const void* payload);
// 0x140EA24F0
void AnimEvent_Invoke_140EA24F0(void* entry, const void* payload);
// 0x140EA42D0
void AnimEvent_Invoke_140EA42D0(void* entry, const void* payload);
// 0x140EA4560
void AnimEvent_Invoke_140EA4560(void* entry, const void* payload);
// 0x140EA7D30
void AnimEvent_Invoke_140EA7D30(void* entry, const void* payload);

} // extern "C"

struct AnimDispatchNode {
    AnimDispatchNode* next; // 0x00
    std::uint64_t key;      // 0x08
    std::uint8_t entry[1];  // 0x10
};

struct AnimFallbackList {
    std::uint64_t headA; // 0x00
    std::uint64_t countA;// 0x08
    std::uint64_t headB; // 0x10
    std::uint64_t countB;// 0x18
};

// Extern globals anchored to original VAs
// 0x142B9FCF8
extern std::uint64_t g_animEventBucketCount;
// 0x142B9FD00
extern AnimDispatchNode** g_animEventBuckets;
// 0x142D20D80
extern AnimFallbackList g_animEventFallbackList;

namespace {

inline std::uint64_t Fmix64(std::uint64_t h) {
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDull;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ull;
    h ^= h >> 33;
    return h;
}

template <void (*InvokeFn)(void*, const void*)>
void DispatchAnimEvent(std::uint64_t eventKey, const void* payload) {
    std::uint8_t lockScope[32]{};
    AnimDispatch_LockScope_14095FB50(lockScope, eventKey);

    bool handled = false;
    AnimDispatchNode** buckets = g_animEventBuckets;
    if (buckets != nullptr) {
        const std::uint64_t idx = Fmix64(eventKey) & (g_animEventBucketCount - 1u);
        AnimDispatchNode** slot = &buckets[idx];
        AnimDispatchNode* node = *slot;
        while (node != nullptr && node->key != eventKey) {
            slot = &node->next;
            node = node->next;
        }
        if (*slot != nullptr) {
            InvokeFn((*slot)->entry, payload);
            handled = true;
        }
    }

    if (handled || g_animEventFallbackList.countA != 0u || g_animEventFallbackList.countB != 0u) {
        InvokeFn(&g_animEventFallbackList, payload);
    }
    AnimDispatch_UnlockScope_14095FD30(lockScope);
}

} // namespace

// 0x140DF0140 (223B)
void AnimEvent_Dispatch_140DF0140(std::uint64_t eventKey, const void* payload) { DispatchAnimEvent<AnimEvent_Invoke_140DEF140>(eventKey, payload); }
// 0x140DF69A0 (223B)
void AnimEvent_Dispatch_140DF69A0(std::uint64_t eventKey, const void* payload) { DispatchAnimEvent<AnimEvent_Invoke_140DF62E0>(eventKey, payload); }
// 0x140DF6A80 (223B)
void AnimEvent_Dispatch_140DF6A80(std::uint64_t eventKey, const void* payload) { DispatchAnimEvent<AnimEvent_Invoke_140DF6520>(eventKey, payload); }
// 0x140DF6B60 (223B)
void AnimEvent_Dispatch_140DF6B60(std::uint64_t eventKey, const void* payload) { DispatchAnimEvent<AnimEvent_Invoke_140DF6760>(eventKey, payload); }
// 0x140E05FD0 (223B)
void AnimEvent_Dispatch_140E05FD0(std::uint64_t eventKey, const void* payload) { DispatchAnimEvent<AnimEvent_Invoke_140E05A60>(eventKey, payload); }
// 0x140E060B0 (223B)
void AnimEvent_Dispatch_140E060B0(std::uint64_t eventKey, const void* payload) { DispatchAnimEvent<AnimEvent_Invoke_140E05D90>(eventKey, payload); }
// 0x140E0A270 (223B)
void AnimEvent_Dispatch_140E0A270(std::uint64_t eventKey, const void* payload) { DispatchAnimEvent<AnimEvent_Invoke_140E09970>(eventKey, payload); }
// 0x140E0A430 (223B)
void AnimEvent_Dispatch_140E0A430(std::uint64_t eventKey, const void* payload) { DispatchAnimEvent<AnimEvent_Invoke_140E09DF0>(eventKey, payload); }
// 0x140E2C120 (223B)
void AnimEvent_Dispatch_140E2C120(std::uint64_t eventKey, const void* payload) { DispatchAnimEvent<AnimEvent_Invoke_140E2B9A0>(eventKey, payload); }
// 0x140E2C200 (223B)
void AnimEvent_Dispatch_140E2C200(std::uint64_t eventKey, const void* payload) { DispatchAnimEvent<AnimEvent_Invoke_140E2BBE0>(eventKey, payload); }
// 0x140E3AE10 (223B)
void AnimEvent_Dispatch_140E3AE10(std::uint64_t eventKey, const void* payload) { DispatchAnimEvent<AnimEvent_Invoke_140E3A990>(eventKey, payload); }
// 0x140E75C50 (223B)
void AnimEvent_Dispatch_140E75C50(std::uint64_t eventKey, const void* payload) { DispatchAnimEvent<AnimEvent_Invoke_140E755B0>(eventKey, payload); }
// 0x140E7B800 (223B)
void AnimEvent_Dispatch_140E7B800(std::uint64_t eventKey, const void* payload) { DispatchAnimEvent<AnimEvent_Invoke_140E7AB20>(eventKey, payload); }
// 0x140E876A0 (223B)
void AnimEvent_Dispatch_140E876A0(std::uint64_t eventKey, const void* payload) { DispatchAnimEvent<AnimEvent_Invoke_140E87350>(eventKey, payload); }
// 0x140E88C60 (223B)
void AnimEvent_Dispatch_140E88C60(std::uint64_t eventKey, const void* payload) { DispatchAnimEvent<AnimEvent_Invoke_140E883E0>(eventKey, payload); }
// 0x140EA1910 (223B)
void AnimEvent_Dispatch_140EA1910(std::uint64_t eventKey, const void* payload) { DispatchAnimEvent<AnimEvent_Invoke_140EA0E50>(eventKey, payload); }
// 0x140EA2CF0 (223B)
void AnimEvent_Dispatch_140EA2CF0(std::uint64_t eventKey, const void* payload) { DispatchAnimEvent<AnimEvent_Invoke_140EA24F0>(eventKey, payload); }
// 0x140EA4C80 (223B)
void AnimEvent_Dispatch_140EA4C80(std::uint64_t eventKey, const void* payload) { DispatchAnimEvent<AnimEvent_Invoke_140EA42D0>(eventKey, payload); }
// 0x140EA4D60 (223B)
void AnimEvent_Dispatch_140EA4D60(std::uint64_t eventKey, const void* payload) { DispatchAnimEvent<AnimEvent_Invoke_140EA4560>(eventKey, payload); }
// 0x140EA8850 (223B)
void AnimEvent_Dispatch_140EA8850(std::uint64_t eventKey, const void* payload) { DispatchAnimEvent<AnimEvent_Invoke_140EA7D30>(eventKey, payload); }
