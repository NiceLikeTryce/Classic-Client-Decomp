#include "wow/unit.h"

// 0x142F91528
extern void* g_effectListA_142F91528;
// 0x142F91548
extern void* g_effectListB_142F91548;
// 0x142F91568
extern uint8_t g_effectPool_142F91568[];

// 0x14024E490
extern "C" int32_t sub_14024E490(void* node, uint8_t flagA, uint8_t flagB, uint32_t extra);
// 0x14133B2B0
extern "C" void sub_14133B2B0(void* effect);
// 0x142362B20
extern "C" void sub_142362B20(void* pool, void* node, uint32_t a, uint32_t b);
// 0x1413468E0
extern "C" void sub_1413468E0(void* effect);
// 0x142362950
extern "C" void sub_142362950(void* pool, void* ctor, const char* typeName, int32_t line, bool flag);

// 0x1413486c0 (208B) - unit_shutdown_effect_pool_alt
extern "C" void sub_1413486C0() {
    while (g_effectListA_142F91528 != nullptr) {
        auto* node = static_cast<uint8_t*>(g_effectListA_142F91528);
        if (sub_14024E490(node + 0x1B8, 1u, 1u, 0u) == 0) {
            sub_14133B2B0(node);
            sub_142362B20(g_effectPool_142F91568, node, 0u, 0u);
        }
    }
    while (g_effectListB_142F91548 != nullptr) {
        auto* node = static_cast<uint8_t*>(g_effectListB_142F91548);
        if (sub_14024E490(node + 0x1B8, 1u, 1u, 0u) == 0) {
            sub_14133B2B0(node);
            sub_142362B20(g_effectPool_142F91568, node, 0u, 0u);
        }
    }
    sub_142362950(g_effectPool_142F91568,
                  reinterpret_cast<void*>(&sub_1413468E0),
                  ".?AVCEffect@@", -2, true);
}
