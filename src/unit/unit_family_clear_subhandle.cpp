#include "wow/unit.h"

extern "C" {
extern void sub_14131A4E0(void* handle, uint32_t mode, const void* zeroVec); // 0x14131a4e0
extern void sub_14131A730(void* handle, uint32_t flag, uint32_t opt); // 0x14131a730
extern void sub_141317C30(void* handle); // 0x141317c30
}

static void UnitClearSubHandle(uint8_t* self, size_t off) {
    void** slot = reinterpret_cast<void**>(self + off);
    if (*slot != nullptr) {
        uint8_t zero[16]{};
        sub_14131A4E0(*slot, 0u, zero);
        sub_14131A730(*slot, 1u, 0u);
        sub_141317C30(*slot);
        *slot = nullptr;
    }
}

// 0x1413e3860 (89B) - unit_clear_subhandle_2e0
extern "C" void sub_1413E3860(uint8_t* self) {
    UnitClearSubHandle(self, 0x2e0u);
}

// 0x1413e3bc0 (89B) - unit_clear_subhandle_2d8
extern "C" void sub_1413E3BC0(uint8_t* self) {
    UnitClearSubHandle(self, 0x2d8u);
}

// 0x141404940 (89B) - unit_clear_subhandle_1978
extern "C" void sub_141404940(uint8_t* self) {
    UnitClearSubHandle(self, 0x1978u);
}
