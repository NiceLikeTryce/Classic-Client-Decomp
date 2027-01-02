#include "wow/unit.h"

// 0x1409A51D0
extern "C" void sub_1409A51D0(void* iter, uint32_t a, uint32_t b);
// 0x1409AAFB0
extern "C" uint32_t sub_1409AAFB0(void* reader);
// 0x1409AA490
extern "C" int32_t sub_1409AA490(void* reader, uint32_t idx);
// 0x1409AA4B0
extern "C" int32_t sub_1409AA4B0(void* reader, uint32_t idx);
// 0x1409AA440
extern "C" uint32_t sub_1409AA440(void* reader, uint32_t idx);
// 0x1409AA340
extern "C" uint32_t sub_1409AA340(void* reader, uint32_t idx);
// 0x1409AA460
extern "C" uint32_t sub_1409AA460(void* iter, uint32_t idx);
// 0x1409A5740
extern "C" void sub_1409A5740(void* iter);

// 0x14132ac10 (205B) - unit_find_matching_entry_triplet
extern "C" void sub_14132AC10(uint32_t key, uint32_t* outA, uint32_t* outB, uint32_t* outC) {
    *outA = 0;
    *outB = 0;
    *outC = 0;

    uint8_t reader[0x30]{};
    sub_1409A51D0(reader, key, 0u);
    uint32_t count = sub_1409AAFB0(reader);
    for (uint32_t i = 0; i < count; ++i) {
        if (sub_1409AA490(reader, i) == 0 || sub_1409AA4B0(reader, i) == 0) {
            *outA = sub_1409AA440(reader, i);
            *outB = sub_1409AA340(reader, i);
            *outC = sub_1409AA460(reader, i);
            break;
        }
    }
    sub_1409A5740(reader);
}
