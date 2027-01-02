#include "wow/animation.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;

extern "C" {
void* anim_reg_get_1(); // 0x141471460
void* anim_reg_get_2(); // 0x141471560
void anim_reg_class(void* slot, const char* name, void* mgr, void* ctor, void* dtor, void* meta); // 0x1414365D0
void anim_node_dtor_base(void* self); // 0x1408F7090
void anim_node_unregister(void* mgr, void* node, u32 a, u32 b); // 0x142362B20
void anim_node_free(void* self, u32 size); // 0x1401FE520

extern u8 g_anim_reg_slot_1[]; // 0x142FABB60
extern const char g_anim_reg_name_1[]; // 0x1427D3DF8
extern u8 g_anim_reg_ctor_1[]; // 0x141478A40
extern u8 g_anim_reg_dtor_1[]; // 0x141470160
extern u8 g_anim_reg_meta_1[]; // 0x1414731A0

extern u8 g_anim_reg_slot_2[]; // 0x142FABF60
extern const char g_anim_reg_name_2[]; // 0x1427D3ED8
extern u8 g_anim_reg_ctor_2[]; // 0x1414784E0
extern u8 g_anim_reg_dtor_2[]; // 0x14146E140
extern u8 g_anim_reg_meta_2[]; // 0x141472CE0

extern u8 g_anim_unreg_mgr[]; // 0x142D209D0
}

// NF12 animation (134B) - Type descriptor registrations
void anim_register_type_1() { // 0x1401D8F60 (67B)
    anim_reg_class(g_anim_reg_slot_1, g_anim_reg_name_1, anim_reg_get_1(),
                   g_anim_reg_ctor_1, g_anim_reg_dtor_1, g_anim_reg_meta_1);
}

void anim_register_type_2() { // 0x1401D89C0 (67B)
    anim_reg_class(g_anim_reg_slot_2, g_anim_reg_name_2, anim_reg_get_2(),
                   g_anim_reg_ctor_2, g_anim_reg_dtor_2, g_anim_reg_meta_2);
}

// NF15 animation (99B) - Conditional delete/unregister destructor
void* anim_node_dtor(void* self, u32 flags) { // 0x1408F7130 (99B)
    anim_node_dtor_base(self);
    if (flags & 1u) {
        if (flags & 4u) {
            anim_node_free(self, 0x360);
        } else if (self) {
            anim_node_unregister(g_anim_unreg_mgr, self, 0, 0);
        }
    }
    return self;
}
