#include "wow/combat.h"

namespace {

struct MaskUnitData {
    uint8_t pad00[0x164];
    uint32_t flags;
};

struct MaskUnitState {
    uint8_t pad00[0x2174];
    uint32_t masks[4];
};

struct MaskUnitObj {
    uint8_t pad00[0x188];
    MaskUnitData* data;
    uint8_t pad190[0x11D28];
    MaskUnitState* state;
};

} // namespace

// 0x142F3F560
extern uint32_t g_activeCategoryFilter_142F3F560;

// 0x1423759E0
extern "C" void* sub_1423759E0(uint32_t id);
// 0x142375980
extern "C" bool sub_142375980(void* a, uint32_t b, uint32_t c);
// 0x1408460B0
extern "C" void* sub_1408460B0(uint32_t id);
// 0x1410AFA50
extern "C" uint8_t sub_1410AFA50(void* rec);
// 0x1410AD850
extern "C" uint32_t sub_1410AD850(void* rec, uint32_t slot);

// 0x1410d37b0 (193B) - combat_has_matching_mask
extern "C" bool sub_1410D37B0(void* rawUnit, uint32_t queryId) {
    auto* unit = static_cast<MaskUnitObj*>(rawUnit);
    if (((unit->data->flags >> 5) & 1u) != 0) {
        void* info = sub_1423759E0(queryId);
        if (sub_142375980(info, 5u, 2u)) {
            return true;
        }
    }
    void* rec = sub_1408460B0(queryId);
    if (rec == nullptr) {
        return false;
    }
    uint32_t category = static_cast<uint32_t>(sub_1410AFA50(rec));
    if (category == 0 || category != g_activeCategoryFilter_142F3F560) {
        return false;
    }
    for (uint32_t i = 0; i < 4u; ++i) {
        if ((unit->state->masks[i] & sub_1410AD850(rec, i)) != 0) {
            return true;
        }
    }
    return false;
}
