#include "wow/ui.h"

namespace {

struct MapObjArrayHolder {
    uint8_t pad00[0x08];
    void* decalData;
    uint8_t pad10[0x18];
    void* modelData;
    uint8_t pad30[0x10];
    uint8_t portalBlock[0xC8];
    void* groupInstData;
    uint8_t pad110[0x18];
    void* batchData[3][4];
};

} // namespace

// 0x141B618D0
extern "C" void sub_141B618D0(void* member);
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
// 0x141B61960
extern "C" void sub_141B61960(void* portalBlock);

// 0x141b61a30 (200B) - ui_free_map_obj_arrays
extern "C" void sub_141B61A30(void* rawHolder) {
    auto* base = static_cast<uint8_t*>(rawHolder);
    sub_141B618D0(base + 0x180);
    for (int i = 0; i < 3; ++i) {
        void* ptr = *reinterpret_cast<void**>(base + 0x168 - i * 0x20);
        if (ptr != nullptr) {
            sub_14020B190(ptr, ".?AV?$TSFixedArray@VCMapObjBatch@@$07@@", -2, 0u);
        }
    }
    auto* holder = static_cast<MapObjArrayHolder*>(rawHolder);
    if (holder->groupInstData != nullptr) {
        sub_14020B190(holder->groupInstData, ".?AV?$TSFixedArray@PEAVCMapObjGroupInst@@$07@@", -2, 0u);
    }
    sub_141B61960(holder->portalBlock);
    if (holder->modelData != nullptr) {
        sub_14020B190(holder->modelData, ".?AV?$TSFixedArray@PEAVCM2Model2@@$07@@", -2, 0u);
    }
    if (holder->decalData != nullptr) {
        sub_14020B190(holder->decalData, ".?AV?$TSFixedArray@PEAVCM2ModelDecal@@$07@@", -2, 0u);
    }
}
