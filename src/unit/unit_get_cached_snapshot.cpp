#include "wow/unit.h"

#include <cstdint>
#include <cstring>

extern "C" {
void sub_1404FE03C(int32_t* guard); // 0x1404FE03C
void sub_1404FDFDC(int32_t* guard); // 0x1404FDFDC
const void* sub_14143E1A0(void* outBuf, void* fn); // 0x14143E1A0
void unit_snapshotCb_14144D6A0(); // 0x14144D6A0

int32_t g_unitCacheGuard_142FCBD78; // 0x142FCBD78
extern uint8_t g_unitCacheSnap_142FCBBB0[0x1C8]; // 0x142FCBBB0
extern uint8_t g_unitCacheTable_142FCBBF8[0x180]; // 0x142FCBBF8
}

namespace {

struct CacheSlot48 {
    uint8_t flag; // +0x00
    uint8_t pad01[0x07];
    uint64_t a;   // +0x08
    uint64_t b;   // +0x10
    uint64_t c;   // +0x18
    uint32_t d;   // +0x20
    uint32_t pad24;
    uint64_t e; // +0x28
};

static_assert(sizeof(CacheSlot48) == 0x30, "CacheSlot48 size");

} // namespace

// 0x141455980 (306B) - unit_get_cached_snapshot
const void* unit_get_cached_snapshot() {
    if (g_unitCacheGuard_142FCBD78 == 0) {
        sub_1404FE03C(&g_unitCacheGuard_142FCBD78);
        if (g_unitCacheGuard_142FCBD78 == -1) {
            auto* slots = reinterpret_cast<CacheSlot48*>(g_unitCacheTable_142FCBBF8);
            for (int i = 0; i < 8; ++i) {
                slots[i].flag = 0;
                slots[i].a = 0;
                slots[i].b = 0;
                slots[i].c = 0;
                slots[i].d = 0;
                slots[i].e = 0;
            }
            sub_1404FDFDC(&g_unitCacheGuard_142FCBD78);
        }
    }

    uint8_t buf[0x1D0];
    const void* src = sub_14143E1A0(buf, reinterpret_cast<void*>(&unit_snapshotCb_14144D6A0));
    std::memcpy(g_unitCacheSnap_142FCBBB0, src, 0x1C8u);
    return g_unitCacheSnap_142FCBBB0;
}
