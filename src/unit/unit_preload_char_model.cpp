// 0x1413E31A0 (318B) - UnitPreloadCharModel
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1405C4830(void* dst, const void* src); // 0x1405C4830
extern void* sub_1405D1B50(); // 0x1405D1B50
extern void sub_1405E2A20(void* mgr, void* desc); // 0x1405E2A20
extern void sub_1405F2B90(void* desc, uint32_t flag); // 0x1405F2B90
extern void sub_1405FE4B0(void* desc, uint32_t flag); // 0x1405FE4B0
extern int32_t sub_14118B320(void* unit); // 0x14118B320
extern int32_t sub_14124B60C(); // 0x14124B60C
extern void* w98b_obj_model_141295540(void* obj); // 0x141296140
extern int32_t sub_1413EB460(void* unit); // 0x1413EB460
extern void sub_141A56350(void* model); // 0x141A56350
extern char g_charPreloadTag_142BED8E0[]; // 0x142BED8E0
}

// 0x1413E31A0 (318B) - UnitPreloadCharModel
extern "C" void* UnitPreloadCharModel(uint8_t* unit, const uint8_t* spec) {
    void* mgr = sub_1405D1B50();
    uint8_t desc[0x70]{};
    sub_1405C4830(desc, spec + 8);
    if (sub_14118B320(unit) && spec[3] != 0 && *reinterpret_cast<const uint32_t*>(spec + 0x48) != 0) {
        if (sub_14124B60C() && !sub_1413EB460(unit)) {
            desc[0x48] |= 1u;
            *reinterpret_cast<uint32_t*>(desc + 0x58) = *reinterpret_cast<const uint32_t*>(spec + 0x48);
        }
    }
    void* model = w98b_obj_model_141295540(unit);
    uint8_t bit = spec[4] & 1u;
    *reinterpret_cast<void**>(desc + 0x40) = model;
    desc[0x48] = static_cast<uint8_t>((desc[0x48] & 0xF1u) | (bit * 14u));
    sub_141A56350(model);
    uint32_t mode = 2;
    if (sub_14118B320(unit)) {
        if (spec[2] == 0) {
            if (spec[3] != 0 || *reinterpret_cast<const uint32_t*>(spec + 0x48) != 0) {
                mode = 4;
            }
        }
    } else if (spec[2] == 0) {
        mode = 4;
    }
    sub_1405F2B90(desc, mode);
    sub_1405FE4B0(desc, mode);
    sub_1405E2A20(mgr, desc);
    if (*reinterpret_cast<const int64_t*>(desc + 0x38) >= 0) {
        w98d_free_14020b190(*reinterpret_cast<void**>(desc + 0x28), g_charPreloadTag_142BED8E0, -6);
    }
    return mgr;
}
