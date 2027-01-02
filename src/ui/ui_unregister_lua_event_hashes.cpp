// 0x141a463e0 (438B) - ui_unregister_lua_event_hashes  [real=0x141a463e0]
// Matches 0x141a463e0: restores object vtable and unregisters the fixed batch of 42 event/command hashes via sub_14036AF10.

#include "wow/ui.h"

#include <cstdint>

extern "C" void sub_14036AF10(uint32_t hash);
extern "C" void* g_ui_event_holder_vtbl;

extern "C" void ui_unregister_lua_event_hashes(void** obj) {
    *obj = &g_ui_event_holder_vtbl;

    static constexpr uint32_t kHashes[42] = {
        0x8D5EF7DEu, 0x75D27B19u, 0x7386F975u, 0xC97AE15Eu, 0x303BB3F7u, 0xFF8C99B2u,
        0xC897CE3Eu, 0x46A1594Fu, 0x15B4F512u, 0x5A287B29u, 0x4A8176C1u, 0x165C20ADu,
        0x42AA926Au, 0xBC189158u, 0x6D914AC8u, 0x5BD86E3Eu, 0xCBD87157u, 0xEC431B5Cu,
        0x5390F809u, 0x44577B88u, 0x81A13D78u, 0x9AEC2612u, 0x9CEFB956u, 0x33BB8D5Du,
        0xBB122B5Bu, 0x4C2322DDu, 0x65EAF90Du, 0x86EA0A3Au, 0x024D53EDu, 0x62D55BD5u,
        0xDD685CCFu, 0x6552D04Eu, 0x4337A237u, 0x3F7D7F06u, 0x67618E78u, 0xF38734A9u,
        0xFC7BC683u, 0xFF6514E7u, 0xDE77BE03u, 0xA5F16785u, 0xA4FAF4D6u, 0xAFFCA35Du,
    };

    for (uint32_t i = 0; i < 42u; ++i) {
        sub_14036AF10(kHashes[i]);
    }
}
