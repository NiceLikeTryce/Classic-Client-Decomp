#include "wow/ui.h"

extern "C" {
extern void sub_1414BBFF0(void* extra); // 0x1414bbff0
extern void sub_1414BC950(void* res); // 0x1414bc950
extern void sub_141B61A30(void* p); // 0x141b61a30
extern void sub_141B82A50(void* p); // 0x141b82a50
extern void sub_141B82D00(void* p); // 0x141b82d00
extern void sub_141B5F4F0(void* p); // 0x141b5f4f0
extern void sub_141B78F60(void* p); // 0x141b78f60
extern void sub_141B76AC0(void* p); // 0x141b76ac0
extern void sub_141B72C70(void* p); // 0x141b72c70
}

// 0x141b61b00 (249B) - ui_destroy_world_map_state
extern "C" void sub_141B61B00(uint8_t* self) {
    void** resA = reinterpret_cast<void**>(self + 0x10508);
    if (*resA != nullptr) {
        sub_1414BBFF0(*resA);
        *resA = nullptr;
    }
    void** resB = reinterpret_cast<void**>(self + 0x10510);
    if (*resB != nullptr) {
        if ((self[0x10264] & 0x40u) != 0u && *reinterpret_cast<uint32_t*>(self + 0x10268) != 0u) {
            sub_1414BC950(*resB);
        }
        sub_1414BBFF0(*resB);
        *resB = nullptr;
    }
    sub_141B61A30(self + 0x102f0);
    sub_141B82A50(self + 0xff58);
    sub_141B82D00(self + 0xfcc8);
    uint8_t* cur = self + 0xf9f8;
    sub_141B5F4F0(cur);
    for (int i = 0; i < 0x20; ++i) {
        cur -= 0x738;
        sub_141B78F60(cur);
    }
    uint8_t* subCur = self + 0x12f8;
    for (int i = 0; i < 2; ++i) {
        subCur -= 0x368;
        sub_141B76AC0(subCur);
    }
    sub_141B72C70(self + 0x758);
    sub_141B78F60(self + 0x20);
}
