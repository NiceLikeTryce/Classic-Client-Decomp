// 0x141388280 (318B) - UnitClearTwoHashTables
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_141384890(void* sub); // 0x141384890
extern void sub_141384990(void* sub); // 0x141384990
extern uint64_t g_unitTblACap_142BAAEA0; // 0x142BAAEA0
extern uint8_t** g_unitTblABuckets_142BAAEA8; // 0x142BAAEA8
extern uint64_t g_unitTblACount_142BAAEB0; // 0x142BAAEB0
extern uint64_t g_unitTblBCap_142BAAEC0; // 0x142BAAEC0
extern uint8_t** g_unitTblBBuckets_142BAAEC8; // 0x142BAAEC8
extern uint64_t g_unitTblBCount_142BAAED0; // 0x142BAAED0
extern char g_unitTblATag_142C2A6E0[]; // 0x142C2A6E0
extern char g_unitTblBTag_142C2A740[]; // 0x142C2A740
}

// 0x141388280 (318B) - UnitClearTwoHashTables
extern "C" void UnitClearTwoHashTables() {
    if (g_unitTblABuckets_142BAAEA8) {
        for (uint64_t i = 0; i < g_unitTblACap_142BAAEA0; ++i) {
            uint8_t* node = g_unitTblABuckets_142BAAEA8[i];
            while (node) {
                uint8_t* next = *reinterpret_cast<uint8_t**>(node);
                sub_141384990(node + 0x10);
                w98d_free_14020b190(node, g_unitTblATag_142C2A6E0, -6);
                node = next;
            }
            g_unitTblABuckets_142BAAEA8[i] = nullptr;
        }
    }
    g_unitTblACount_142BAAEB0 = 0;
    if (g_unitTblBBuckets_142BAAEC8) {
        for (uint64_t i = 0; i < g_unitTblBCap_142BAAEC0; ++i) {
            uint8_t* node = g_unitTblBBuckets_142BAAEC8[i];
            while (node) {
                uint8_t* next = *reinterpret_cast<uint8_t**>(node);
                sub_141384890(node + 0x30);
                sub_141384890(node + 0x10);
                w98d_free_14020b190(node, g_unitTblBTag_142C2A740, -6);
                node = next;
            }
            g_unitTblBBuckets_142BAAEC8[i] = nullptr;
        }
    }
    g_unitTblBCount_142BAAED0 = 0;
}
