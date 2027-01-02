#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint32_t sub_14134AEB0(int32_t a, uint32_t b); // 0x14134AEB0
extern void sub_14249E060(void*, int32_t, float, float, int32_t, uint8_t); // 0x14249E060
extern void sub_14249E880(void*, uint32_t); // 0x14249E880
extern void sub_14135E170(void*); // 0x14135E170
}

namespace wow {

struct AttrOwner {
    uintptr_t* vtbl;
    uint8_t*   unit;
    uint8_t    pad010[0x50];
    uint8_t    state60[0x40];
};
static_assert(offsetof(AttrOwner, state60) == 0x60, "state60");

static int32_t readUnitStat(const AttrOwner* self, uint32_t statId) {
    const uint8_t* unit = self->unit;
    const uint8_t* uData = *reinterpret_cast<const uint8_t* const*>(unit + 0x180);
    int32_t cls = static_cast<int8_t>(uData[0x41]);
    uint32_t idx = sub_14134AEB0(cls, statId);
    const uint8_t* stats = *reinterpret_cast<const uint8_t* const*>(unit + 0x478);
    if (stats && idx < 0x23) {
        return *reinterpret_cast<const int32_t*>(stats + 0x20 + idx * 4);
    }
    return 0;
}

// 0x1413620C0 (422B) - Unit_SyncPhysicsCapsule
void Unit_SyncPhysicsCapsule(AttrOwner* self) {
    uint8_t flag = readUnitStat(self, 0xA6) > 0 ? 1 : 0;
    int32_t p63 = readUnitStat(self, 0x63);
    float f2B = static_cast<float>(readUnitStat(self, 0x2B));
    float f24 = static_cast<float>(readUnitStat(self, 0x24));
    int32_t p23 = readUnitStat(self, 0x23);

    sub_14249E060(self->state60, p23, f24, f2B, p63, flag);
    const uint8_t* uData = *reinterpret_cast<const uint8_t* const*>(self->unit + 0x180);
    sub_14249E880(self->state60, *reinterpret_cast<const uint32_t*>(uData + 0x3C));
    sub_14135E170(self);
    using FinalFn = void(__fastcall*)(AttrOwner*);
    reinterpret_cast<FinalFn>(self->vtbl[0x1C8 / 8])(self);
}

} // namespace wow
