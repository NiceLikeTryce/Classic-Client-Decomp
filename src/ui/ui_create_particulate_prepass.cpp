#include "wow/ui.h"

namespace {

struct PrepassDesc {
    uint32_t flagsA;
    uint32_t modeA;
    uint32_t modeB;
    uint32_t reserved0C;
    uint32_t formatA;
    uint32_t formatB;
    uint8_t srcFmt;
    uint8_t pad19[0x03];
    uint8_t dstFmt;
    uint8_t pad1D[0x03];
    uint64_t width;
    uint32_t height;
    uint8_t layer;
};

struct PrepassQuery {
    uint8_t value;
    uint8_t pad01[3];
    uint8_t result;
};

} // namespace

// 0x142BC8C70
extern void** g_prepassTargets_142BC8C70;

// 0x1414FD4C0
extern "C" const uint8_t* sub_1414FD4C0(const void* desc, uint32_t flag);
// 0x1403E4910
extern "C" void* sub_1403E4910(const void* desc, uintptr_t modeOrName);

// 0x141b39630 (199B) - ui_create_particulate_prepass
extern "C" void sub_141B39630(uint8_t slot) {
    if (g_prepassTargets_142BC8C70[slot] != nullptr) {
        return;
    }
    PrepassDesc desc{};
    desc.modeA = 0x30000u;
    desc.formatA = 0x1Du;
    desc.formatB = 7u;
    desc.width = 0x6Du;
    desc.height = 0xB3u;
    desc.layer = slot;

    uint32_t queryA[2]{0x1Du, 0x0F0000u};
    const uint8_t* resA = sub_1414FD4C0(queryA, 0u);
    uint8_t fmtVal = resA[0];
    desc.srcFmt = fmtVal;

    uint32_t queryB[2]{fmtVal, resA[4]};
    const uint8_t* resB = sub_1414FD4C0(queryB, 0u);
    desc.dstFmt = resB[4];

    g_prepassTargets_142BC8C70[slot] =
        sub_1403E4910(&desc, reinterpret_cast<uintptr_t>("Particulate Prepass"));
}
