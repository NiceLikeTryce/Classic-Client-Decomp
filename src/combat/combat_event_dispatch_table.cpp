#include "wow/combat.h"

#include <cstdint>

extern "C" {
void* sub_140A982A0(void* outBuf, const void* guid, uint32_t flag); // 0x140A982A0
}

namespace {

struct WowGuid16 {
    uint64_t lo;
    uint64_t hi;
};

using CombatEventFn = void (*)(uint64_t eventHash, const WowGuid16* targetGuid, const void* payload);

static inline void dispatch_event(const uint8_t* owner, size_t cbOffset, uint64_t eventHash,
                                  const WowGuid16* targetGuid, const WowGuid16* srcGuid,
                                  uint32_t flag) {
    auto fn = *reinterpret_cast<const CombatEventFn*>(owner + cbOffset);
    if (fn == nullptr) {
        return;
    }
    WowGuid16 srcCopy = *srcGuid;
    uint8_t scratch[0x20];
    void* payload = sub_140A982A0(scratch, &srcCopy, flag);
    WowGuid16 targetCopy = *targetGuid;
    fn(eventHash, &targetCopy, payload);
}

} // namespace

// 0x141085770 (91B) - combat_dispatch_evt_12b48
void combat_dispatch_evt_12b48(const uint8_t* owner, const WowGuid16* target,
                               const WowGuid16* src, uint32_t flag) {
    dispatch_event(owner, 0x12B48u, 0x2A43F1447A58983CULL, target, src, flag);
}

// 0x1410857D0 (91B) - combat_dispatch_evt_12b50
void combat_dispatch_evt_12b50(const uint8_t* owner, const WowGuid16* target,
                               const WowGuid16* src, uint32_t flag) {
    dispatch_event(owner, 0x12B50u, static_cast<uint64_t>(-0x4C4EF055608A5CD6LL), target, src, flag);
}

// 0x141085830 (91B) - combat_dispatch_evt_12b58
void combat_dispatch_evt_12b58(const uint8_t* owner, const WowGuid16* target,
                               const WowGuid16* src, uint32_t flag) {
    dispatch_event(owner, 0x12B58u, static_cast<uint64_t>(-0x592BC0064C70AA40LL), target, src, flag);
}

// 0x141085890 (91B) - combat_dispatch_evt_12b60
void combat_dispatch_evt_12b60(const uint8_t* owner, const WowGuid16* target,
                               const WowGuid16* src, uint32_t flag) {
    dispatch_event(owner, 0x12B60u, static_cast<uint64_t>(-0x46374D43C863588ELL), target, src, flag);
}

// 0x1410858F0 (91B) - combat_dispatch_evt_12b68
void combat_dispatch_evt_12b68(const uint8_t* owner, const WowGuid16* target,
                               const WowGuid16* src, uint32_t flag) {
    dispatch_event(owner, 0x12B68u, 0x625A0CD43BF23EB6ULL, target, src, flag);
}

// 0x141085950 (91B) - combat_dispatch_evt_12b70
void combat_dispatch_evt_12b70(const uint8_t* owner, const WowGuid16* target,
                               const WowGuid16* src, uint32_t flag) {
    dispatch_event(owner, 0x12B70u, static_cast<uint64_t>(-0x18D27376AFE9564ELL), target, src, flag);
}

// 0x1410859B0 (91B) - combat_dispatch_evt_12b78
void combat_dispatch_evt_12b78(const uint8_t* owner, const WowGuid16* target,
                               const WowGuid16* src, uint32_t flag) {
    dispatch_event(owner, 0x12B78u, static_cast<uint64_t>(-0x50F82A6F215C1272LL), target, src, flag);
}

// 0x141085A60 (91B) - combat_dispatch_evt_12b88
void combat_dispatch_evt_12b88(const uint8_t* owner, const WowGuid16* target,
                               const WowGuid16* src, uint32_t flag) {
    dispatch_event(owner, 0x12B88u, static_cast<uint64_t>(-0x172066F8E1DB0DDELL), target, src, flag);
}

// 0x141085B20 (91B) - combat_dispatch_evt_12b98
void combat_dispatch_evt_12b98(const uint8_t* owner, const WowGuid16* target,
                               const WowGuid16* src, uint32_t flag) {
    dispatch_event(owner, 0x12B98u, static_cast<uint64_t>(-0x45983A0E7D5EA998LL), target, src, flag);
}
