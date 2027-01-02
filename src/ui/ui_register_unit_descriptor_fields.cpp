// 0x1419e2370 (376B) - ui_register_unit_descriptor_fields  [real=0x1419e2370]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern void* g_unitDescriptorNames[0xd3];
extern uint32_t g_descriptorTypeFlags[256];

void sub_14126DFB0();
void sub_1419E2D80();
void sub_1419E3250();
void sub_141484C60(void* schema, uint8_t group, uint64_t offset, uint32_t size,
                   void (*getter)(), uint32_t flags, const void* name,
                   uint32_t optA, uint32_t optB, uint32_t optC, uint64_t optD, uint64_t optE);
}

namespace {

struct DescriptorOwner {
    uint8_t head[0x10];
    void* schema;
    uint8_t mid[0x08];
    uint8_t objectType;
};

static_assert(offsetof(DescriptorOwner, schema) == 0x10, "schema offset");
static_assert(offsetof(DescriptorOwner, objectType) == 0x20, "objectType offset");

} // namespace

void ui_register_unit_descriptor_fields(void* ownerPtr) {
    auto* owner = static_cast<DescriptorOwner*>(ownerPtr);
    const uint64_t vec4Mask = 0x100001011ULL;

    for (int32_t idx = 0; idx < 0xd3; ++idx) {
        uint32_t fieldSize = 4u;
        if (idx <= 0x20 && ((vec4Mask >> idx) & 1ULL) != 0) {
            fieldSize = 0x10u;
        } else if (idx == 0xae || idx == 0xb5) {
            fieldSize = 0x1cu;
        }
        sub_141484C60(owner->schema, 3u, static_cast<uint64_t>(idx * 4), fieldSize,
                      sub_14126DFB0, 0u, g_unitDescriptorNames[idx], 0u, 0u, 0u, 0ULL, 0ULL);
    }

    if (((g_descriptorTypeFlags[owner->objectType] >> 4) & 1u) != 0) {
        sub_141484C60(owner->schema, 4u, 0x694u, 0x98u,
                      sub_1419E2D80, 0u, nullptr, 0u, 0u, 0u, 0ULL, 0ULL);
        sub_141484C60(owner->schema, 4u, 0x54u, 0x640u,
                      sub_1419E3250, 0u, nullptr, 0u, 0u, 0u, 0ULL, 0ULL);
    }
}
