// 0x141341180 (383B) - EffectClearPendingAttachment
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void* sub_1405E0960(uint8_t* out, uint32_t idx); // 0x1405E0960
extern void sub_1408632D0(void* db, uint32_t id, void* fx); // 0x1408632D0
extern void sub_14125AF38(void* target, uint32_t slot, void* guid); // 0x14125AF38
extern int8_t sub_1413EA990(); // 0x1413EA990
extern void sub_1413F0970(void* unit, uint32_t slot); // 0x1413F0970
extern void sub_1413F67D0(void* unit); // 0x1413F67D0
extern void* sub_141485300(const uint8_t* guid, int32_t mask, const char* file, uint32_t line); // 0x141485300
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_1415F36C0(void* guid, uint32_t kind); // 0x1415F36C0
extern void sub_142363720(void* pool, void* obj, uint32_t a, uint32_t b); // 0x142363720
extern uint8_t g_fxPool_142F92190[]; // 0x142F92190
extern uint8_t g_dbItemModFx_142CD47F0[]; // 0x142CD47F0
extern char g_effectFile_1427C7530[]; // 0x1427C7530
}

namespace {

struct EffectState {
    uint8_t pad00[8];
    uint8_t targetGuid[16];
    uint8_t pad18[0x4C];
    uint32_t flags;
    uint8_t pad68[0x20];
    uint8_t* attachData;
    uint32_t pendingModId;
    uint8_t pad94[8];
    int8_t slotIdx;
};
static_assert(offsetof(EffectState, flags) == 0x64, "EffectState::flags");
static_assert(offsetof(EffectState, attachData) == 0x88, "EffectState::attachData");
static_assert(offsetof(EffectState, pendingModId) == 0x90, "EffectState::pendingModId");
static_assert(offsetof(EffectState, slotIdx) == 0x9C, "EffectState::slotIdx");

} // namespace

// 0x141341180 (383B) - EffectClearPendingAttachment
extern "C" void EffectClearPendingAttachment(EffectState* fx) {
    if (((fx->flags >> 18) & 1u) == 0) {
        return;
    }
    int8_t prevSlot = fx->slotIdx;
    fx->slotIdx = 0x1D;
    fx->flags &= ~(1u << 18);
    if (prevSlot < 0x1D) {
        int32_t mask = static_cast<int32_t>(sub_1413EA990());
        void* unit = sub_141485300(fx->targetGuid, mask, g_effectFile_1427C7530, 0xC76);
        if (unit) {
            uint8_t slotInfo[8]{};
            auto* info = static_cast<uint8_t*>(sub_1405E0960(slotInfo, static_cast<uint8_t>(prevSlot)));
            uint32_t slot = info[4] ? *reinterpret_cast<const uint32_t*>(info) : 0x81u;
            if (fx->attachData) {
                uint8_t* target = w98a_obj_lookup_141484770(fx->targetGuid, 0x10, g_effectFile_1427C7530, 0xC7C);
                uint64_t saved = *reinterpret_cast<const uint64_t*>(fx->attachData + 4);
                sub_142363720(g_fxPool_142F92190, fx->attachData, 0, 0);
                fx->attachData = nullptr;
                sub_1413F67D0(unit);
                sub_14125AF38(target, slot, &saved);
            } else if (slot <= 0x12u) {
                sub_1413F0970(unit, slot);
                sub_1415F36C0(fx->targetGuid, 3);
            }
        }
    }
    if (fx->attachData) {
        sub_142363720(g_fxPool_142F92190, fx->attachData, 0, 0);
        fx->attachData = nullptr;
    }
    if (fx->pendingModId) {
        sub_1408632D0(g_dbItemModFx_142CD47F0, fx->pendingModId, fx);
        fx->pendingModId = 0;
    }
}
