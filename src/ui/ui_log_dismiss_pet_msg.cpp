#include "wow/ui.h"

// 0x141268770
extern "C" const void* sub_141268770();
// 0x141277680
extern "C" const char* sub_141277680(const void* guid);
// 0x140962A00
extern "C" const char* sub_140962A00(const char* key, int32_t gender, uint32_t a, uint32_t b);
// 0x141603D30
extern "C" void sub_141603D30(char* dst, const char* fmt, ...);
// 0x1416068E0
extern "C" void sub_1416068E0(const char* text, uint32_t chatType, uint32_t flags);

// 0x141612bc0 (190B) - ui_log_dismiss_pet_msg
extern "C" void sub_141612BC0(const uint64_t* casterGuid, const void* petGuid) {
    const auto* localGuid = static_cast<const uint64_t*>(sub_141268770());
    char buf[0xBC0]{};
    if (localGuid[0] == casterGuid[0] && localGuid[1] == casterGuid[1]) {
        const char* petName = sub_141277680(petGuid);
        const char* fmt = sub_140962A00("SPELLDISMISSPETSELF", -1, 0u, 0u);
        sub_141603D30(buf, fmt, petName);
    } else {
        const char* petName = sub_141277680(petGuid);
        const char* casterName = sub_141277680(casterGuid);
        const char* fmt = sub_140962A00("SPELLDISMISSPETOTHER", -1, 0u, 0u);
        sub_141603D30(buf, fmt, casterName, petName);
    }
    sub_1416068E0(buf, 0x1Fu, 0u);
}
