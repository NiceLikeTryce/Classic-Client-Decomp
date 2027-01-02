#include "wow/combat.h"

extern "C" {
extern void* sub_1414BB640();
}

namespace {
using GuidCbFn = void(*)(uint64_t, const void*, uint64_t*);

struct CombatGuidCbMgr {
    uint8_t pad0000[0x7218];
    GuidCbFn cb7218;
    uint8_t pad7220[0x4af0];
    GuidCbFn cbbd10;
    uint8_t padbd18[0x0c70];
    GuidCbFn cbc988;
    GuidCbFn cbc990;
    GuidCbFn cbc998;
    uint8_t padc9a0[0x2480];
    GuidCbFn cbee20;
    uint8_t padee28[0x1870];
    GuidCbFn cb10698;
    uint8_t pad106a0[0x1860];
    GuidCbFn cb11f00;
};
} // namespace

// 0x141065f00 (63B) - combat_dispatch_guid_cb_65f00
extern "C" void sub_141065F00(const void* guidPtr, uint64_t extra) {
    auto* mgr = static_cast<CombatGuidCbMgr*>(sub_1414BB640());
    GuidCbFn cb = mgr->cbbd10;
    if (cb != nullptr) {
        uint64_t copy[2];
        const auto* src = static_cast<const uint64_t*>(guidPtr);
        copy[0] = src[0]; copy[1] = src[1];
        cb(0x6e2e8e845fd62ecULL, copy, &extra);
    }
}

// 0x1410661a0 (63B) - combat_dispatch_guid_cb_661a0
extern "C" void sub_1410661A0(const void* guidPtr, uint64_t extra) {
    auto* mgr = static_cast<CombatGuidCbMgr*>(sub_1414BB640());
    GuidCbFn cb = mgr->cbc998;
    if (cb != nullptr) {
        uint64_t copy[2];
        const auto* src = static_cast<const uint64_t*>(guidPtr);
        copy[0] = src[0]; copy[1] = src[1];
        cb(-0x5733db8f12de7f10ULL, copy, &extra);
    }
}

// 0x141066610 (63B) - combat_dispatch_guid_cb_66610
extern "C" void sub_141066610(const void* guidPtr, uint64_t extra) {
    auto* mgr = static_cast<CombatGuidCbMgr*>(sub_1414BB640());
    GuidCbFn cb = mgr->cbee20;
    if (cb != nullptr) {
        uint64_t copy[2];
        const auto* src = static_cast<const uint64_t*>(guidPtr);
        copy[0] = src[0]; copy[1] = src[1];
        cb(0x54b3edce0fba3841ULL, copy, &extra);
    }
}

// 0x141066a10 (63B) - combat_dispatch_guid_cb_66a10
extern "C" void sub_141066A10(const void* guidPtr, uint64_t extra) {
    auto* mgr = static_cast<CombatGuidCbMgr*>(sub_1414BB640());
    GuidCbFn cb = mgr->cb10698;
    if (cb != nullptr) {
        uint64_t copy[2];
        const auto* src = static_cast<const uint64_t*>(guidPtr);
        copy[0] = src[0]; copy[1] = src[1];
        cb(0x25321ae7eacf4b3fULL, copy, &extra);
    }
}

// 0x141066ca0 (63B) - combat_dispatch_guid_cb_66ca0
extern "C" void sub_141066CA0(const void* guidPtr, uint64_t extra) {
    auto* mgr = static_cast<CombatGuidCbMgr*>(sub_1414BB640());
    GuidCbFn cb = mgr->cb11f00;
    if (cb != nullptr) {
        uint64_t copy[2];
        const auto* src = static_cast<const uint64_t*>(guidPtr);
        copy[0] = src[0]; copy[1] = src[1];
        cb(0x7bea4605c882f37ULL, copy, &extra);
    }
}

// 0x1410677b0 (63B) - combat_dispatch_guid_cb_677b0
extern "C" void sub_1410677B0(const void* guidPtr, uint64_t extra) {
    auto* mgr = static_cast<CombatGuidCbMgr*>(sub_1414BB640());
    GuidCbFn cb = mgr->cb7218;
    if (cb != nullptr) {
        uint64_t copy[2];
        const auto* src = static_cast<const uint64_t*>(guidPtr);
        copy[0] = src[0]; copy[1] = src[1];
        cb(0x2050133fac9576d7ULL, copy, &extra);
    }
}

// 0x141067970 (63B) - combat_dispatch_guid_cb_67970
extern "C" void sub_141067970(const void* guidPtr, uint64_t extra) {
    auto* mgr = static_cast<CombatGuidCbMgr*>(sub_1414BB640());
    GuidCbFn cb = mgr->cbc988;
    if (cb != nullptr) {
        uint64_t copy[2];
        const auto* src = static_cast<const uint64_t*>(guidPtr);
        copy[0] = src[0]; copy[1] = src[1];
        cb(-0x56cd2a0e51a0489cULL, copy, &extra);
    }
}

// 0x1410679b0 (63B) - combat_dispatch_guid_cb_679b0
extern "C" void sub_1410679B0(const void* guidPtr, uint64_t extra) {
    auto* mgr = static_cast<CombatGuidCbMgr*>(sub_1414BB640());
    GuidCbFn cb = mgr->cbc990;
    if (cb != nullptr) {
        uint64_t copy[2];
        const auto* src = static_cast<const uint64_t*>(guidPtr);
        copy[0] = src[0]; copy[1] = src[1];
        cb(0x49f7e81cfb3e50a5ULL, copy, &extra);
    }
}
