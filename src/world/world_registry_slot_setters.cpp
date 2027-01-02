#include "wow/world.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct WldRegList {
    u64 vtbl;
    void* head;
    void* tail;
    u64 pad18;
    i32 count;
};

extern "C" {
void wld_reg_slot_release(void** slot, u8 destroy); // 0x1414c6480
void* wld_reg_slot_create(const char* name, u64 flags, WldRegList* out, i32 a, i32 b, u8 c); // 0x1414c2aa0
void wld_reg_slot_cleanup(WldRegList* out); // 0x1405b84a0
}

inline i32 wld_set_reg_slot(u8* owner, u32 slotOff, const char* name) {
    void* cur = nullptr;
    std::memcpy(&cur, owner + slotOff, sizeof(cur));
    if (cur) {
        wld_reg_slot_release(&cur, 1);
        cur = nullptr;
        std::memcpy(owner + slotOff, &cur, sizeof(cur));
    }
    WldRegList out{};
    void* created = wld_reg_slot_create(name, 0x82001ULL, &out, 1, 1, 0);
    std::memcpy(owner + slotOff, &created, sizeof(created));
    wld_reg_slot_cleanup(&out);
    return 1;
}

} // namespace

// 0x14185C040 (real 0x14185CC40, 169B) — World resource registry slot setter (0x440)
extern "C" i32 wld_reg_slot_set_14185C040(u8* owner, const char* name) {
    return wld_set_reg_slot(owner, 0x440u, name);
}

// 0x14185C100 (real 0x14185CD00, 169B) — World resource registry slot setter (0x448)
extern "C" i32 wld_reg_slot_set_14185C100(u8* owner, const char* name) {
    return wld_set_reg_slot(owner, 0x448u, name);
}

// 0x14185C1D0 (real 0x14185CDD0, 169B) — World resource registry slot setter (0x458)
extern "C" i32 wld_reg_slot_set_14185C1D0(u8* owner, const char* name) {
    return wld_set_reg_slot(owner, 0x458u, name);
}

// 0x14185CE10 (real 0x14185DA10, 169B) — World resource registry slot setter (0x3F8)
extern "C" i32 wld_reg_slot_set_14185CE10(u8* owner, const char* name) {
    return wld_set_reg_slot(owner, 0x3F8u, name);
}

// 0x14185CF90 (real 0x14185DB90, 169B) — World resource registry slot setter (0x420)
extern "C" i32 wld_reg_slot_set_14185CF90(u8* owner, const char* name) {
    return wld_set_reg_slot(owner, 0x420u, name);
}

// 0x14185D040 (real 0x14185DC40, 169B) — World resource registry slot setter (0x418)
extern "C" i32 wld_reg_slot_set_14185D040(u8* owner, const char* name) {
    return wld_set_reg_slot(owner, 0x418u, name);
}

// 0x14185D110 (real 0x14185DD10, 169B) — World resource registry slot setter (0x428)
extern "C" i32 wld_reg_slot_set_14185D110(u8* owner, const char* name) {
    return wld_set_reg_slot(owner, 0x428u, name);
}
