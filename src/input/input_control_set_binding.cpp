// WoW/Source/WowInput/InputControl.cpp
// Rebuilt 1-to-1 from 0x140270270 (264B)

#include "wow/input.h"
#include <cstdint>

namespace wow {

struct InputBindingNode {
    u8 header[0x28];
    u32 nameHash;      // +0x28
    u32 pad2C;
    char* keyName;     // +0x30
    char* cmdName;     // +0x38
};

extern const char g_input_ctrl_free_tag[]; // 0x1425EB1E0

extern "C" InputBindingNode* input_bind_find_14026ee10(void* map, const char* key); // 0x14026EE10
extern "C" i32 w93d_stricmp_14050f884(const char* a, const char* b); // 0x14050F884
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" const char* w97ad_strdup_14020bcf0(const char* text, std::int32_t a, std::int32_t b); // 0x14020C8F0
extern "C" u32 sstr_hash_14020cbb0(const char* text); // 0x14020CBB0
extern "C" InputBindingNode* input_bind_insert_14026e080(void* map, u32 hash, i32 z0, i32 z1); // 0x14026E080
extern "C" void sstr_free_slot_14020c960(char** slot, const char* file, i32 line); // 0x14020C960
extern "C" void input_bind_unlink_140270cd0(void* map, InputBindingNode* node); // 0x140270CD0

// 0x140270270 (264B) — Set, update, or clear a key binding entry in InputControl
void InputControl_SetBinding(u8* ctrl, const char* key, const char* cmd) {
    u8* map = ctrl + 0x28;
    if (!cmd) {
        InputBindingNode* node = input_bind_find_14026ee10(map, key);
        if (node) {
            input_bind_unlink_140270cd0(map, node);
            using DeleteFn = void (*)(void*, InputBindingNode*);
            auto* vtbl = *reinterpret_cast<DeleteFn* const*>(map);
            vtbl[0](map, node);
        }
        return;
    }

    InputBindingNode* existing = input_bind_find_14026ee10(map, key);
    if (existing) {
        if (w93d_stricmp_14050f884(existing->cmdName, cmd) != 0) {
            w57a_SMemFree(existing->cmdName, g_input_ctrl_free_tag, 0xB80);
            existing->cmdName = const_cast<char*>(w97ad_strdup_14020bcf0(cmd, 0, 0));
        }
        return;
    }

    u32 hash = sstr_hash_14020cbb0(key);
    InputBindingNode* node = input_bind_insert_14026e080(map, hash, 0, 0);
    node->nameHash = hash;
    if (node->keyName != key) {
        sstr_free_slot_14020c960(&node->keyName, nullptr, 0);
        node->keyName = const_cast<char*>(w97ad_strdup_14020bcf0(key, 0, 0));
    }
    node->cmdName = const_cast<char*>(w97ad_strdup_14020bcf0(cmd, 0, 0));
}

} // namespace wow
