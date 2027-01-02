#include "wow/unit.h"

#include <cstring>

extern "C" {
extern void* sub_1416B4720(); // 0x1416b4720
extern void* sub_1416B4470(void* mgr, const void* guid, uint32_t flags); // 0x1416b4470
extern void sub_1413368B0(void* self); // 0x1413368b0
}

// 0x1413367f0 (184B) - unit_should_refresh_corpse_owner
extern "C" bool sub_1413367F0(uint8_t* self) {
    const uint8_t* info = *reinterpret_cast<const uint8_t* const*>(self + 0x180);
    if (((*reinterpret_cast<const uint32_t*>(info + 0x84) >> 5) & 1u) != 0u || (info[0x88] & 1u) != 0u) {
        return false;
    }
    uint8_t* mgr = static_cast<uint8_t*>(sub_1416B4720());
    if (mgr != nullptr) {
        uint8_t guid[16];
        std::memcpy(guid, *reinterpret_cast<const uint8_t* const*>(self + 0x180), 16);
        if (sub_1416B4470(mgr, guid, 0u) != nullptr) {
            return false;
        }
        const uint64_t* ownerGuid = reinterpret_cast<const uint64_t*>(*reinterpret_cast<const uint8_t* const*>(self + 0x180) + 0x10);
        const uint64_t* activeGuid = reinterpret_cast<const uint64_t*>(mgr + 0x168);
        if (ownerGuid[0] == activeGuid[0] && ownerGuid[1] == activeGuid[1]) {
            return false;
        }
    }
    sub_1413368B0(self);
    return true;
}
