#include "wow/unit.h"

// 0x142F9D178
extern void* g_terrainMgr_142F9D178;

// 0x14020B0A0
extern "C" void* sub_14020B0A0(size_t size, uint32_t align, const char* file, uint32_t line, uint32_t flags, uint32_t extra);
// 0x141396490
extern "C" void sub_141396490();
// 0x1413967F0
extern "C" void sub_1413967F0();
// 0x141396AA0
extern "C" void sub_141396AA0();
// 0x1403E7BE0
extern "C" void sub_1403E7BE0(void (*cb)(), uint32_t flag);
// 0x1403E7C70
extern "C" void sub_1403E7C70(void (*cb)(), uint32_t flag);
// 0x1403E7DC0
extern "C" void sub_1403E7DC0(void* fn, uint32_t flag);

// 0x141397840 (204B) - unit_init_terrain_manager
extern "C" void sub_141397840() {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Terrain.cpp";
    uint32_t hash = 0x811C9DC5u;
    for (const char* p = kFile; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x1000193u;
    }
    auto* mgr = static_cast<uint8_t*>(sub_14020B0A0(0xA0u, 0x1Du, kFile, hash, 0x1Cu, 0u));
    for (size_t i = 0; i < 0xA0u; ++i) {
        mgr[i] = 0;
    }
    g_terrainMgr_142F9D178 = mgr;
    sub_1403E7BE0(reinterpret_cast<void (*)()>(&sub_141396490), 0u);
    sub_1403E7C70(reinterpret_cast<void (*)()>(&sub_1413967F0), 0u);
    sub_1403E7DC0(reinterpret_cast<void*>(&sub_141396AA0), 0u);
}
