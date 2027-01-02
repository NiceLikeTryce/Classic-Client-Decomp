// 0x1415f5bf0 (199B) - ui_lua_count_known_item_specs  [real=0x1415f5bf0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct UiSpecRegistryIter {
    int32_t index;
    uint32_t pad04;
    void* registry;
};

struct UiSpecRegistryVtbl {
    void* slots[10];
    void* (*step)(void* self, int32_t* iter);
    uint8_t* (*getEntry)(void* self, int32_t* iter);
};

extern void* g_uiSpecRegistry;

void* sub_141268AF0();
int32_t* sub_1408824F0(void* registry, int32_t* outIter);
uint32_t sub_141605E10(const void* entryKey);
uint8_t sub_14126BD30(void* player, uint32_t specId);
void sub_14058FBF0(void* luaState, double value);
}

int32_t ui_lua_count_known_item_specs(void* luaState) {
    void* const player = sub_141268AF0();
    if (player == nullptr) {
        return 0;
    }

    int32_t count = 0;
    if (g_uiSpecRegistry != nullptr) {
        UiSpecRegistryIter iter = { -2, 0u, g_uiSpecRegistry };
        int32_t first = -2;
        iter.index = *sub_1408824F0(g_uiSpecRegistry, &first);
        while (iter.index != -2) {
            auto* vtbl = *static_cast<UiSpecRegistryVtbl**>(iter.registry);
            uint8_t* const entry = vtbl->getEntry(iter.registry, &iter.index);
            const uint32_t specId = sub_141605E10(entry + 4);
            if (sub_14126BD30(player, specId) != 0) {
                ++count;
            }
            vtbl->step(iter.registry, &iter.index);
        }
    }

    sub_14058FBF0(luaState, static_cast<double>(count));
    return 1;
}
