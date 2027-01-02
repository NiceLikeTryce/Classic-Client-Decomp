#include "wow/core.h"
#include <cstdint>

extern void sub_1404E0D10(void* lock); // 0x1404E0D10
extern void sub_1404E0D40(void* lock); // 0x1404E0D40
extern void CoreGpu_LockedInner_1404B4F30(void* self, void* outRes); // 0x1404B4F30
extern void CoreGpu_LockedInner_1404B5160(void* self, void* outRes); // 0x1404B5160
extern void CoreGpu_LockedInner_1404B5390(void* self, void* outRes); // 0x1404B5390
extern void CoreGpu_LockedInner_1404B7290(void* self, void* outRes); // 0x1404B7290
extern void CoreGpu_LockedInner_1404B7510(void* self, void* outRes); // 0x1404B7510
extern void CoreGpu_LockedInner_1404B7790(void* self, void* outRes); // 0x1404B7790

// 0x1404B4E40 (69B)
void* CoreGpu_LockedCall_1404B4E40(std::uint8_t* self, void* outRes) {
    sub_1404E0D10(self + 0x28);
    CoreGpu_LockedInner_1404B4F30(self, outRes);
    sub_1404E0D40(self + 0x28);
    return outRes;
}

// 0x1404B4E90 (69B)
void* CoreGpu_LockedCall_1404B4E90(std::uint8_t* self, void* outRes) {
    sub_1404E0D10(self + 0x28);
    CoreGpu_LockedInner_1404B5160(self, outRes);
    sub_1404E0D40(self + 0x28);
    return outRes;
}

// 0x1404B4EE0 (69B)
void* CoreGpu_LockedCall_1404B4EE0(std::uint8_t* self, void* outRes) {
    sub_1404E0D10(self + 0x28);
    CoreGpu_LockedInner_1404B5390(self, outRes);
    sub_1404E0D40(self + 0x28);
    return outRes;
}

// 0x1404B5650 (69B)
void* CoreGpu_LockedCall_1404B5650(std::uint8_t* self, void* outRes) {
    sub_1404E0D10(self + 0x28);
    CoreGpu_LockedInner_1404B7290(self, outRes);
    sub_1404E0D40(self + 0x28);
    return outRes;
}

// 0x1404B56A0 (69B)
void* CoreGpu_LockedCall_1404B56A0(std::uint8_t* self, void* outRes) {
    sub_1404E0D10(self + 0x28);
    CoreGpu_LockedInner_1404B7510(self, outRes);
    sub_1404E0D40(self + 0x28);
    return outRes;
}

// 0x1404B56F0 (69B)
void* CoreGpu_LockedCall_1404B56F0(std::uint8_t* self, void* outRes) {
    sub_1404E0D10(self + 0x28);
    CoreGpu_LockedInner_1404B7790(self, outRes);
    sub_1404E0D40(self + 0x28);
    return outRes;
}
