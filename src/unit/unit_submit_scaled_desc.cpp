#include "wow/unit.h"

#include <cstdint>

extern "C" {
void sub_1414AB850(void* owner, void* desc); // 0x1414AB850
void sub_1423D9170(void* sink, const void* desc); // 0x1423D9170
extern const uint32_t g_unitDescVecA_1427D5F40[4]; // 0x1427D5F40
extern const uint32_t g_unitDescVecB_1425E7710[4]; // 0x1425E7710
extern const uint32_t g_unitDescVecC_1427D5F30[4]; // 0x1427D5F30
extern const uint32_t g_unitDescVecD_1427D5FF0[4]; // 0x1427D5FF0
}

namespace {

struct DescVec4 {
    float v[4];
};

struct DescOwner {
    uint8_t pad00[0x30];
    DescVec4 scaleA; // +0x30
    DescVec4 scaleB; // +0x40
    float scaleC;    // +0x50
};

struct DescPacket {
    uint32_t id;          // +0x00
    uint32_t pad04;       // +0x04
    uint64_t zero08;      // +0x08
    uint64_t negOne10;    // +0x10
    float factor18;       // +0x18
    uint32_t zero1C;      // +0x1C
    uint32_t coeffsA[4];  // +0x20
    uint32_t coeffsB[4];  // +0x30
    uint32_t coeffsC[4];  // +0x40
    uint32_t flags50;     // +0x50
    uint32_t zero54;      // +0x54
    uint32_t flags58;     // +0x58
    uint32_t flags5C;     // +0x5C
    float outA[4];        // +0x60
    float outB[4];        // +0x70
    float outC;           // +0x80
};

} // namespace

// 0x1414ABBB0 (234B) - unit_submit_scaled_desc
void unit_submit_scaled_desc(DescOwner* owner, void** sinkPtr, void* unused, const float* mulPtr) {
    (void)unused;
    DescPacket pkt = {};
    pkt.id = 0xFFFFFFFFu;
    pkt.zero08 = 0;
    pkt.negOne10 = ~uint64_t(0);
    pkt.factor18 = 0.6f;
    pkt.zero1C = 0;
    for (int i = 0; i < 4; ++i) {
        pkt.coeffsA[i] = g_unitDescVecA_1427D5F40[i];
        pkt.coeffsB[i] = g_unitDescVecB_1425E7710[i];
        pkt.coeffsC[i] = g_unitDescVecC_1427D5F30[i];
        pkt.outA[i] = *reinterpret_cast<const float*>(&g_unitDescVecD_1427D5FF0[i]);
        pkt.outB[i] = *reinterpret_cast<const float*>(&g_unitDescVecD_1427D5FF0[i]);
    }
    pkt.flags50 = 0xFFFF0001u;
    pkt.zero54 = 0u;
    pkt.flags58 = 0xFFFF0000u;
    pkt.flags5C = 0x01000100u;
    pkt.outC = 0.0f;

    sub_1414AB850(owner, &pkt);
    float m = *mulPtr;
    for (int i = 0; i < 4; ++i) {
        pkt.outA[i] = m * owner->scaleA.v[i];
        pkt.outB[i] = m * owner->scaleB.v[i];
    }
    pkt.outC = m * owner->scaleC;
    sub_1423D9170(*sinkPtr, &pkt);
}
