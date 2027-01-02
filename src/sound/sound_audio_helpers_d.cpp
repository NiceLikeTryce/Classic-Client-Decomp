#include "wow/sound.h"

#include <cstdint>

extern "C" {
extern void sub_1415326A0(uint32_t handle, uint32_t flag); // 0x1415326a0
extern void sub_1409C4F40(void* params); // 0x1409c4f40
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern const float* sub_1415A3350(float* outQuat, const float* qA, const float* qB, float t); // 0x1415a3350
extern int32_t sub_140700420(); // 0x140700420

extern uint32_t g_sndMatrixReady_1431700A0; // 0x1431700a0
extern uint32_t g_sndMatrixOffsets_142BAD550[]; // 0x142bad550
extern uint32_t* g_sndMatrixData_1431700A8; // 0x1431700a8
}

namespace {

struct SoundChannelLink {
    SoundChannelLink* prev;
    uintptr_t nextTagged;
};

struct SoundChannelNode {
    SoundChannelLink link; // 0x00
    uint64_t pad10;
    uint32_t handle;       // 0x18
    uint8_t pad1C[0x1C];
    void* vecData;         // 0x38
    uint64_t pad40;
    int64_t vecCap;        // 0x48
    uint8_t params[0x10];  // 0x50
};

} // namespace

// 0x141539450 (144B) - sound_channel_node_dtor
extern "C" void sub_141539450(SoundChannelNode* self) {
    sub_1415326A0(self->handle, 0u);
    sub_1409C4F40(self->params);
    if (self->vecCap >= 0) {
        sub_14020B190(self->vecData, ".?AVC3Vector@@", -6, 0u);
        self->vecData = nullptr;
    }
    SoundChannelLink* prev = self->link.prev;
    if (prev != nullptr) {
        const uintptr_t nxtVal = self->link.nextTagged;
        SoundChannelLink** slot = nullptr;
        if ((nxtVal & 1u) == 0u && nxtVal != 0u) {
            const int32_t prevOff = static_cast<int32_t>(prev->nextTagged);
            const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(self)) - prevOff;
            slot = reinterpret_cast<SoundChannelLink**>(nxtVal + delta);
        } else {
            slot = reinterpret_cast<SoundChannelLink**>(nxtVal & ~1ULL);
        }
        *slot = prev;
        prev->nextTagged = nxtVal;
        self->link.prev = nullptr;
        self->link.nextTagged = 0u;
    }
}

// 0x1415a37b0 (141B) - sound_quat_squad_slerp
extern "C" float* sub_1415A37B0(float* outQuat, float t, const float* q1, const float* q0,
                                const float* s0, const float* s1) {
    float a[4];
    float b[4];
    const float* ra = sub_1415A3350(a, q0, s0, t);
    const float* rb = sub_1415A3350(b, q1, s1, t);
    sub_1415A3350(outQuat, rb, ra, (t + t) * (1.0f - t));
    return outQuat;
}

// 0x141578270 (139B) - sound_lookup_table_value
extern "C" uint32_t sub_141578270(int8_t row, int32_t col, uint8_t a, uint32_t b, uint8_t c, uint8_t d) {
    if (g_sndMatrixReady_1431700A0 == 0u || static_cast<int32_t>(row) >= sub_140700420()) {
        return 0u;
    }
    const uint32_t tblIdx = static_cast<uint32_t>(c) + ((static_cast<uint32_t>(a) + static_cast<uint32_t>(d) * 2u) * 2u);
    const int64_t base = static_cast<int64_t>(g_sndMatrixOffsets_142BAD550[tblIdx]);
    const int64_t off = (((static_cast<int64_t>(row) * 11 + static_cast<int64_t>(b)) * 2) + col) * 8;
    return g_sndMatrixData_1431700A8[base + off];
}
