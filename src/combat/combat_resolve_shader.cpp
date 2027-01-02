// 0x141126AA0 (331B) - CombatResolveShaderName
#include "wow/combat.h"
#include <cstdint>

extern "C" {
extern void sub_1402012B0(char*, const char*, ...); // 0x1402012B0
extern void sub_141123FD0(); // 0x141123FD0
extern uint32_t sub_141181D10(uint16_t a, uint16_t b); // 0x141181D10
extern uint32_t sub_141181FB0(uint16_t a, uint16_t b); // 0x141181FB0
extern void* sub_1414F12E0(const char* name, uint32_t vs, uint32_t ps); // 0x1414F12E0
extern void* sub_1414F1A40(const char* name); // 0x1414F1A40
extern uint8_t g_shaderFlagTbl_1427B9F80[]; // 0x1427B9F80
extern const char* g_shaderNames_142BA5DF0[]; // 0x142BA5DF0
extern char g_fmtM2Effect_1427B8FB0[]; // 0x1427B8FB0
extern char g_fmtVertexPixel_1427B8FC0[]; // 0x1427B8FC0
}

// 0x141126AA0 (331B) - CombatResolveShaderName
extern "C" void CombatResolveShaderName(const uint8_t* obj, const uint8_t* desc) {
    if ((desc[0] & 4u) == 0 && (desc[6] & 2u) == 0) {
        uint16_t a = *reinterpret_cast<const uint16_t*>(desc + 0xE);
        uint16_t b = *reinterpret_cast<const uint16_t*>(desc + 0x2);
        uint32_t vs = sub_141181FB0(b, a);
        uint32_t ps = sub_141181D10(b, a);
        char name[0x100]{};
        if (static_cast<int16_t>(b) < 0) {
            sub_1402012B0(name, g_fmtM2Effect_1427B8FB0, b & 0x7FFFu);
        } else {
            sub_1402012B0(name, g_fmtVertexPixel_1427B8FC0, vs, ps);
        }
        if (sub_1414F1A40(name) || sub_1414F12E0(name, vs, ps)) {
            return;
        }
        sub_141123FD0();
        return;
    }
    const uint8_t* meta = *reinterpret_cast<const uint8_t* const*>(obj + 0x1D8);
    uint64_t baseAddr = (static_cast<uint64_t>(*reinterpret_cast<const uint16_t*>(meta + 0x72)) << 32) |
                        *reinterpret_cast<const uint32_t*>(meta + 0x74);
    const uint8_t* entry = reinterpret_cast<const uint8_t*>(baseAddr) +
                           static_cast<uint64_t>(*reinterpret_cast<const uint16_t*>(desc + 0xA)) * 4;
    uint32_t idx = 0;
    uint16_t key = *reinterpret_cast<const uint16_t*>(entry + 2);
    if ((entry[0] & 1u) == 0 && g_shaderFlagTbl_1427B9F80[key] != 0) {
        idx = 1;
    }
    uint16_t mode = *reinterpret_cast<const uint16_t*>(desc + 0xE);
    if (mode == 1) {
        if (key == 5) {
            idx |= 8u;
        }
    } else {
        idx |= static_cast<uint32_t>((mode * 2u - 1u) & 6u);
    }
    if (!sub_1414F1A40(g_shaderNames_142BA5DF0[idx])) {
        sub_141123FD0();
    }
}
