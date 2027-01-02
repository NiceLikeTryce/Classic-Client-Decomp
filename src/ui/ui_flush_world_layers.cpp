#include "wow/ui.h"

extern "C" {
extern void sub_141B73C80(void* p); // 0x141b73c80
extern void sub_141B77140(void* p); // 0x141b77140
extern void sub_141B7FD30(void* p); // 0x141b7fd30
extern void sub_141B62950(void* p); // 0x141b62950
extern void sub_141B63DF0(void* p); // 0x141b63df0
extern void sub_141B5F850(void* p); // 0x141b5f850
extern void sub_141B83B40(void* p); // 0x141b83b40
extern void sub_141B830C0(void* p); // 0x141b830c0
extern void sub_141B65660(void* p); // 0x141b65660
extern void sub_141B658B0(void* p); // 0x141b658b0
extern void sub_141B657F0(void* p); // 0x141b657f0
struct SlotProbeResult;
extern const SlotProbeResult* sub_141B708F0(void* p); // 0x141b708f0
extern void sub_141B652F0(void* p, const SlotProbeResult* arg); // 0x141b652f0
extern void sub_141B645F0(void* p); // 0x141b645f0
extern void sub_141B648C0(void* p); // 0x141b648c0
extern void sub_141B64F40(void* p); // 0x141b64f40
extern void sub_141B65540(void* p); // 0x141b65540
}

// 0x141b637c0 (227B) - ui_flush_world_layers
extern "C" void sub_141B637C0(uint8_t* self) {
    sub_141B73C80(self + 0x758);
    sub_141B77140(self + 0xf90);
    sub_141B7FD30(self + 0x20);
    sub_141B62950(self);
    sub_141B63DF0(self);
    if ((self[0x10265] & 0x04u) != 0u) {
        sub_141B5F850(self + 0xf9f8);
    }
    if ((self[0x10265] & 0x20u) != 0u) {
        sub_141B83B40(self + 0xfcc8);
    }
    if ((self[0x10265] & 0x08u) != 0u) {
        sub_141B830C0(self + 0xfcc8);
    }
    sub_141B65660(self);
    sub_141B658B0(self);
    sub_141B657F0(self);
    const SlotProbeResult* arg = sub_141B708F0(self + 0x20);
    sub_141B652F0(self, arg);
    sub_141B645F0(self);
    sub_141B648C0(self);
    sub_141B64F40(self);
    sub_141B65540(self);
}
