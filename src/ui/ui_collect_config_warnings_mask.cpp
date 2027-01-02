// 0x14171a0f0 (284B) - ui_collect_config_warnings_mask  [real=0x14171a0f0]
// Matches 0x14171a0f0: queries platform/configuration checks into a temporary warning list and folds them into a 64-bit bitmask.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiWarningVec {
    uint8_t* data;
    uint64_t count;
    uint64_t capacityAndFlag;
};
static_assert(sizeof(UiWarningVec) == 0x18, "UiWarningVec size");

struct UiWarningBuilder {
    UiWarningVec* list;
    void* context;
    uint8_t enabled;
    uint8_t pad11[7];
};

struct UiConfigState {
    uint8_t pad00[0x60];
    void* context;
};
static_assert(offsetof(UiConfigState, context) == 0x60, "context offset");

} // namespace

extern "C" uint8_t sub_1406D53A0(void* ctx);
extern "C" bool sub_1401FEC20();
extern "C" uint8_t sub_1406D5380();
extern "C" int32_t sub_1406D54A0();
extern "C" int32_t sub_1406D49D0();
extern "C" void sub_141719E30(UiWarningBuilder* builder, uint8_t warningCode);
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

extern "C" UiConfigState* g_ui_config_state;

extern "C" uint64_t ui_collect_config_warnings_mask() {
    UiWarningVec vec{};
    UiWarningBuilder builder{};
    builder.list = &vec;
    builder.context = g_ui_config_state->context;
    builder.enabled = 1u;

    if (sub_1406D53A0(builder.context) != 0) {
        sub_141719E30(&builder, 1u);
    }
    if (sub_1401FEC20() != 0) {
        sub_141719E30(&builder, 0u);
    }
    if (sub_1406D5380() != 0) {
        sub_141719E30(&builder, 2u);
    }
    if (sub_1401FEC20() != 0) {
        sub_141719E30(&builder, 6u);
    }

    int32_t mode = sub_1406D54A0();
    if (mode == 1) {
        sub_141719E30(&builder, 3u);
    } else if (mode == 2) {
        sub_141719E30(&builder, 4u);
    }

    if (sub_1406D49D0() == 1) {
        sub_141719E30(&builder, 5u);
    }

    uint64_t mask = 0;
    for (uint64_t i = 0; i < vec.count; ++i) {
        mask |= (uint64_t(1) << (vec.data[i] & 63u));
    }

    if ((vec.capacityAndFlag & 0x8000000000000000ULL) == 0) {
        sub_14020B190(vec.data, reinterpret_cast<const char*>(".?AW4ConfigurationWarning@@"), -6, 0);
    }
    return mask;
}
