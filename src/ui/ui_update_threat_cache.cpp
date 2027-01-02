// 0x141910750 (364B) - UiUpdateThreatListCache
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1401FF120(const void* guid); // 0x1401FF120
extern void* sub_1409BD090(void* cache, const void* guid, uint32_t flag, uint32_t zero); // 0x1409BD090
extern int64_t sub_1411CEFC0(); // 0x1411CEFC0
extern void sub_141275AE0(void* cache, const void* guid, void* cb, uint32_t zero); // 0x141275AE0
extern uint32_t g_threatCount_1431F2608; // 0x1431F2608
extern uint8_t g_threatEntries_1431F3740[]; // 0x1431F3740
extern uint8_t g_nameCache_142B8EA90[]; // 0x142B8EA90
}

namespace {

struct ThreatGuid {
    uint64_t lo;
    uint64_t hi;
};

struct ThreatSrc {
    ThreatGuid guidA;
    ThreatGuid guidB;
    uint8_t kind;
    uint8_t subKind;
    uint16_t pad22;
    uint32_t age;
};
static_assert(sizeof(ThreatSrc) == 0x28, "ThreatSrc");

struct ThreatDst {
    uint32_t kind;
    uint32_t pad04;
    ThreatGuid guidA;
    ThreatGuid guidB;
    uint32_t subKind;
    uint32_t pad2C;
    uint64_t timestamp;
};
static_assert(sizeof(ThreatDst) == 0x38, "ThreatDst");

struct ThreatPacket {
    uint8_t pad00[0x20];
    const ThreatSrc* items;
    uint32_t count;
};

} // namespace

// 0x141910750 (364B) - UiUpdateThreatListCache
extern "C" void UiUpdateThreatListCache(const ThreatPacket* pkt) {
    uint64_t now = static_cast<uint64_t>(sub_1411CEFC0());
    auto* dst = reinterpret_cast<ThreatDst*>(g_threatEntries_1431F3740);
    for (uint32_t i = 0; i < g_threatCount_1431F2608; ++i) {
        sub_141275AE0(g_nameCache_142B8EA90, &dst[i].guidA, reinterpret_cast<void*>(&sub_1401FF120), 0);
        if (((dst[i].guidB.hi >> 58) & 0xFF) != 0) {
            sub_141275AE0(g_nameCache_142B8EA90, &dst[i].guidB, reinterpret_cast<void*>(&sub_1401FF120), 0);
        }
    }
    uint32_t n = pkt->count > 0x64u ? 0x64u : pkt->count;
    g_threatCount_1431F2608 = n;
    for (uint32_t i = 0; i < n; ++i) {
        const ThreatSrc* s = &pkt->items[i];
        dst[i].kind = s->kind;
        dst[i].guidA = s->guidA;
        sub_1409BD090(g_nameCache_142B8EA90, &dst[i].guidA, 0, 0);
        dst[i].guidB = s->guidB;
        if (((dst[i].guidB.hi >> 58) & 0xFF) == 2) {
            sub_1409BD090(g_nameCache_142B8EA90, &dst[i].guidB, 0, 0);
        }
        dst[i].subKind = s->subKind;
        dst[i].timestamp = now - s->age;
    }
}
