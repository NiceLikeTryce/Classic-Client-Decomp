#include "wow/data.h"
#include <cstdint>

using u8 = std::uint8_t;

struct DataFlagResetObj {
    u8 pad00[0x78];
    u8 need_reset;
    u8 flag_a;
    u8 flag_b;
};

extern void data_flag_reset_impl_1421a2c10(DataFlagResetObj* obj); // 0x1421A2C10

// 0x14218E610 (real 0x14218F210, 44B)
void data_flag_reset_14218E610(DataFlagResetObj* obj) {
    if (obj->need_reset != 0u) {
        data_flag_reset_impl_1421a2c10(obj);
    }
    obj->flag_a = 0u;
    obj->flag_b = 0u;
}
