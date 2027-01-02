// 0x14129fe90 (269B) - unit_sync_display_channel_metrics  [real=0x14129fe90]
// Matches 0x14129fe90: resolves mapped display channel metrics depending on object flags (bit 2 or bit 1) and calls sub_141294550.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitChannelState {
    uint8_t pad00[0x08];
    uint8_t channelSub[0x70];
    uint32_t flags;
};
static_assert(offsetof(UnitChannelState, channelSub) == 0x08, "channelSub offset");
static_assert(offsetof(UnitChannelState, flags) == 0x78, "flags offset");

} // namespace

extern "C" int8_t sub_1415DD7A0(void* channelSub, uint8_t flag);
extern "C" void* sub_1407B1A80(int32_t channelId);
extern "C" int32_t sub_14128B710(void* rec);
extern "C" int32_t sub_14128BE30(void* rec);
extern "C" int32_t sub_14128C530(void* rec);
extern "C" void sub_141294550(UnitChannelState* self, uint8_t flag);

extern "C" const int8_t g_unit_channel_remap[];
extern "C" int32_t g_unit_channel_metric_a;
extern "C" int32_t g_unit_channel_metric_b;
extern "C" int32_t g_unit_channel_metric_c;

extern "C" void unit_sync_display_channel_metrics(UnitChannelState* self) {
    uint32_t flags = self->flags;
    if ((flags & 4u) != 0u) {
        int8_t rawIdx = sub_1415DD7A0(self->channelSub, 1u);
        int32_t chId = g_unit_channel_remap[rawIdx];
        void* recA = sub_1407B1A80(chId);
        g_unit_channel_metric_a = (recA != nullptr) ? sub_14128B710(recA) : 0;
        void* recB = sub_1407B1A80(chId);
        g_unit_channel_metric_b = (recB != nullptr) ? sub_14128BE30(recB) : 0;
        sub_141294550(self, 1u);
        return;
    }

    if ((flags & 2u) != 0u) {
        int8_t rawIdx = sub_1415DD7A0(self->channelSub, 1u);
        int32_t chId = g_unit_channel_remap[rawIdx];
        void* recA = sub_1407B1A80(chId);
        g_unit_channel_metric_a = (recA != nullptr) ? sub_14128B710(recA) : 0;
        void* recB = sub_1407B1A80(chId);
        g_unit_channel_metric_b = (recB != nullptr) ? sub_14128BE30(recB) : 0;
        void* recC = sub_1407B1A80(chId);
        g_unit_channel_metric_c = (recC != nullptr) ? sub_14128C530(recC) : 0;
        sub_141294550(self, 1u);
    }
}
