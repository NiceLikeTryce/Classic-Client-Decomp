#include "wow/ui.h"

namespace {

struct PortalArrayHolder {
    uint8_t pad00[0x08];
    void* vec3Data;
    uint8_t pad10[0x18];
    void* unloadedPortalData;
    uint8_t pad30[0x18];
    void* portalViewAData;
    uint8_t pad50[0x18];
    void* portalViewBData;
    uint8_t pad70[0x18];
    void* portalViewCData;
    uint8_t pad90[0x18];
    void* portalVertsData;
};

} // namespace

// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

// 0x141b61960 (194B) - ui_free_portal_arrays
extern "C" void sub_141B61960(void* rawHolder) {
    auto* holder = static_cast<PortalArrayHolder*>(rawHolder);
    if (holder->portalVertsData != nullptr) {
        sub_14020B190(holder->portalVertsData, ".?AV?$TSFixedArray@VCPortalVerts@@$07@@", -2, 0u);
    }
    if (holder->portalViewCData != nullptr) {
        sub_14020B190(holder->portalViewCData, ".?AV?$TSFixedArray@VCPortalView@@$07@@", -2, 0u);
    }
    if (holder->portalViewBData != nullptr) {
        sub_14020B190(holder->portalViewBData, ".?AV?$TSFixedArray@VCPortalView@@$07@@", -2, 0u);
    }
    if (holder->portalViewAData != nullptr) {
        sub_14020B190(holder->portalViewAData, ".?AV?$TSFixedArray@VCPortalView@@$07@@", -2, 0u);
    }
    if (holder->unloadedPortalData != nullptr) {
        sub_14020B190(holder->unloadedPortalData, ".?AV?$TSFixedArray@VCUnloadedPortal@@$07@@", -2, 0u);
    }
    if (holder->vec3Data != nullptr) {
        sub_14020B190(holder->vec3Data, ".?AV?$TSFixedArray@VVec3@@$07@@", -2, 0u);
    }
}
