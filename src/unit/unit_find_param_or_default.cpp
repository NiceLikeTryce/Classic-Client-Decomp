#include "wow/unit.h"

#include <cstdlib>

struct CacheNodeI32 {
    uint8_t pad00[0x08];
    CacheNodeI32* left;
    CacheNodeI32* right;
    uint8_t pad18[0x08];
    int32_t key;
    uint32_t pad24;
    uint8_t value[0x18];
};

struct CacheMapHeader {
    CacheNodeI32* root;
};

struct DefaultEntry24 {
    uint64_t word0;
    uint32_t word2;
    uint32_t pad0C;
    uint8_t tail[0x10];
};

extern CacheMapHeader g_unitParamMap_142BAB218;  // 0x142BAB218
extern DefaultEntry24 g_defaultEntry_142BAB240;  // 0x142BAB240
extern int32_t g_defaultInitGuard_142FA65D4;     // 0x142FA65D4

// 0x1404FE03C
extern "C" void sub_1404FE03C(int32_t* guard);
// 0x1404FDFDC
extern "C" void sub_1404FDFDC(int32_t* guard);
// 0x1404FDD34
extern "C" int32_t sub_1404FDD34(void (*cleanup)());
// 0x1425BC710
extern "C" void sub_1425BC710();

// 0x1414298e0 (229B) - unit_find_param_or_default
extern "C" const void* sub_1414298E0(const int32_t* keyPtr) {
    CacheNodeI32* sentinel = reinterpret_cast<CacheNodeI32*>(&g_unitParamMap_142BAB218);
    CacheNodeI32* best = sentinel;
    CacheNodeI32* cur = g_unitParamMap_142BAB218.root;
    int32_t key = *keyPtr;
    while (cur != nullptr) {
        if (cur->key >= key) {
            best = cur;
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }
    if (best != sentinel && key >= best->key) {
        return best->value;
    }

    if (g_defaultInitGuard_142FA65D4 > 0) {
        sub_1404FE03C(&g_defaultInitGuard_142FA65D4);
        if (g_defaultInitGuard_142FA65D4 == -1) {
            g_defaultEntry_142BAB240 = {};
            sub_1404FDD34(&sub_1425BC710);
            sub_1404FDFDC(&g_defaultInitGuard_142FA65D4);
        }
    }
    return &g_defaultEntry_142BAB240;
}
