// 0x141a466e0 (467B) - ui_destroy_hash_registry_list  [real=0x141a466e0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* g_uiHashRegistryVtbl;
void sub_14036AF10(uint32_t hashKey);
void sub_14020A260(void* obj, uint32_t size);
}

void* ui_destroy_hash_registry_list(void** objPtr, uint8_t deleteFlag) {
    *objPtr = &g_uiHashRegistryVtbl;
    static const uint32_t kKeys[41] = {
        0xf014f55cu, 0x26e5ae6eu, 0x636b9417u, 0xc2a2d4d3u, 0x2e781640u,
        0xc6364d65u, 0x04557434u, 0x0ab2b766u, 0xf6f9d307u, 0x138a2ddau,
        0x62b9e0a1u, 0xc4d6f890u, 0x09806394u, 0xab7cfe3bu, 0x97491fa1u,
        0x4e7f6f14u, 0xab1fdebeu, 0xa0a0600du, 0x291704c8u, 0x6b0917cdu,
        0x079f57b4u, 0x1f285a54u, 0x0b6bc991u, 0xd283ed44u, 0xa4bd3001u,
        0xf7c4dee5u, 0x2b2d69cdu, 0xd71c9474u, 0xa1990b71u, 0x0afc8e5cu,
        0xce7d20d8u, 0x5395520bu, 0x10623267u, 0xe7298fefu, 0xb56d199au,
        0x883d2d6fu, 0xcbea97d7u, 0x1d25746cu, 0x2f501937u, 0x80e16e23u,
        0xe34a3b2bu,
    };
    for (uint32_t key : kKeys) {
        sub_14036AF10(key);
    }
    if ((deleteFlag & 1u) != 0) {
        sub_14020A260(objPtr, 8u);
    }
    return objPtr;
}
