// 0x1414BAAC0 (1948B) - UnitDestroyFxBuffers  [real=0x1414BB6C0]
#include "wow/unit.h"
#include <cstdint>
#include <cstring>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void svd_1410459d0_3(void* vec); // 0x1410459D0
extern const char g_fxBufTag_142C22C00[]; // 0x142C22C00
extern const char g_fxBufTag_142C22CB0[]; // 0x142C22CB0
extern const char g_fxBufTag_142C22D60[]; // 0x142C22D60
extern const char g_fxBufTag_142C22E10[]; // 0x142C22E10
extern const char g_fxBufTag_142C24B40[]; // 0x142C24B40
extern const char g_fxBufTag_142C24BF0[]; // 0x142C24BF0
extern const char g_fxBufTag_142C24CB0[]; // 0x142C24CB0
extern const char g_fxBufTag_142C22EC0[]; // 0x142C22EC0
extern const char g_fxBufTag_142C22F70[]; // 0x142C22F70
extern const char g_fxBufTag_142C23020[]; // 0x142C23020
extern const char g_fxBufTag_142C24D60[]; // 0x142C24D60
extern const char g_fxBufTag_142C24E10[]; // 0x142C24E10
extern const char g_fxBufTag_142C24EC0[]; // 0x142C24EC0
extern const char g_fxBufTag_142C24F70[]; // 0x142C24F70
extern const char g_fxBufTag_142C25020[]; // 0x142C25020
extern const char g_fxBufTag_142C250D0[]; // 0x142C250D0
extern const char g_fxBufTag_142C230D0[]; // 0x142C230D0
extern const char g_fxBufTag_142C23170[]; // 0x142C23170
extern const char g_fxBufTag_142C23220[]; // 0x142C23220
extern const char g_fxBufTag_142C232D0[]; // 0x142C232D0
extern const char g_fxBufTag_142C23380[]; // 0x142C23380
extern const char g_fxBufTag_142C23430[]; // 0x142C23430
extern const char g_fxBufTag_142C234F0[]; // 0x142C234F0
extern const char g_fxBufTag_142C25220[]; // 0x142C25220
extern const char g_fxBufTag_142C235B0[]; // 0x142C235B0
extern const char g_fxBufTag_142C23650[]; // 0x142C23650
extern const char g_fxBufTag_142C23700[]; // 0x142C23700
extern const char g_fxBufTag_142C237B0[]; // 0x142C237B0
extern const char g_fxBufTag_142C252D0[]; // 0x142C252D0
extern const char g_fxBufTag_142C23860[]; // 0x142C23860
extern const char g_fxBufTag_142C25380[]; // 0x142C25380
extern const char g_fxBufTag_142C23910[]; // 0x142C23910
extern const char g_fxBufTag_142C239C0[]; // 0x142C239C0
extern const char g_fxBufTag_142C23A70[]; // 0x142C23A70
extern const char g_fxBufTag_142C23B20[]; // 0x142C23B20
extern const char g_fxBufTag_142C23BD0[]; // 0x142C23BD0
extern const char g_fxBufTag_142C23C70[]; // 0x142C23C70
extern const char g_fxBufTag_142C23D10[]; // 0x142C23D10
extern const char g_fxBufTag_142C23DC0[]; // 0x142C23DC0
extern const char g_fxBufTag_142C23E70[]; // 0x142C23E70
extern const char g_fxBufTag_142C23F20[]; // 0x142C23F20
extern const char g_fxBufTag_142C23FD0[]; // 0x142C23FD0
extern const char g_fxBufTag_142C25430[]; // 0x142C25430
}

namespace {

struct FxVecRef {
    uint8_t* ptr;
    int64_t  count;
    int64_t  cap;
};

static void FreeIfHeap(uint8_t* base, uint32_t ptrOff, uint32_t capOff, const char* tag) {
    int64_t cap = 0;
    std::memcpy(&cap, base + capOff, sizeof(cap));
    if (cap >= 0) {
        void* ptr = nullptr;
        std::memcpy(&ptr, base + ptrOff, sizeof(ptr));
        w98d_free_14020b190(ptr, tag, -6);
        void* zero = nullptr;
        std::memcpy(base + ptrOff, &zero, sizeof(zero));
    }
}

} // namespace

// 0x1414BAAC0 (1948B) - UnitDestroyFxBuffers
extern "C" void UnitDestroyFxBuffers(uint8_t* self) {
    FreeIfHeap(self, 0x15558u, 0x15568u, g_fxBufTag_142C22C00);
    FreeIfHeap(self, 0x15430u, 0x15440u, g_fxBufTag_142C22CB0);
    FreeIfHeap(self, 0x15310u, 0x15320u, g_fxBufTag_142C22D60);
    FreeIfHeap(self, 0x151E8u, 0x151F8u, g_fxBufTag_142C22E10);
    FreeIfHeap(self, 0x15038u, 0x15048u, g_fxBufTag_142C24B40);
    FreeIfHeap(self, 0x143F0u, 0x14400u, g_fxBufTag_142C24BF0);
    FreeIfHeap(self, 0x137D0u, 0x137E0u, g_fxBufTag_142C24CB0);
    FreeIfHeap(self, 0x12BB0u, 0x12BC0u, g_fxBufTag_142C22EC0);
    FreeIfHeap(self, 0x11F20u, 0x11F30u, g_fxBufTag_142C22F70);
    FreeIfHeap(self, 0x112D0u, 0x112E0u, g_fxBufTag_142C23020);
    FreeIfHeap(self, 0x106A0u, 0x106B0u, g_fxBufTag_142C24D60);
    FreeIfHeap(self, 0xFA50u, 0xFA60u, g_fxBufTag_142C24E10);
    FreeIfHeap(self, 0xEE28u, 0xEE38u, g_fxBufTag_142C24EC0);
    FreeIfHeap(self, 0xE200u, 0xE210u, g_fxBufTag_142C24F70);
    FreeIfHeap(self, 0xD5D8u, 0xD5E8u, g_fxBufTag_142C25020);
    FreeIfHeap(self, 0xC9B8u, 0xC9C8u, g_fxBufTag_142C250D0);
    FreeIfHeap(self, 0xBD20u, 0xBD30u, g_fxBufTag_142C230D0);
    FreeIfHeap(self, 0xBBD8u, 0xBBE8u, g_fxBufTag_142C23170);
    FreeIfHeap(self, 0xBA58u, 0xBA68u, g_fxBufTag_142C23220);
    FreeIfHeap(self, 0xB900u, 0xB910u, g_fxBufTag_142C232D0);
    FreeIfHeap(self, 0xB7E0u, 0xB7F0u, g_fxBufTag_142C23380);
    FreeIfHeap(self, 0xB6C0u, 0xB6D0u, g_fxBufTag_142C23430);
    FreeIfHeap(self, 0xB5A0u, 0xB5B0u, g_fxBufTag_142C234F0);
    svd_1410459d0_3(self + 0xAD20u);
    {
        uint8_t* data = nullptr; int64_t count = 0;
        std::memcpy(&data, self + 0x9818u, sizeof(data));
        std::memcpy(&count, self + 0x9820u, sizeof(count));
        for (int64_t i = 0; i < count; ++i) { data[i * 0x28 + 0x18] = 0; }
    }
    FreeIfHeap(self, 0x9818u, 0x9828u, g_fxBufTag_142C25220);
    FreeIfHeap(self, 0x9668u, 0x9678u, g_fxBufTag_142C235B0);
    FreeIfHeap(self, 0x9548u, 0x9558u, g_fxBufTag_142C23650);
    FreeIfHeap(self, 0x9428u, 0x9438u, g_fxBufTag_142C23700);
    FreeIfHeap(self, 0x9308u, 0x9318u, g_fxBufTag_142C237B0);
    FreeIfHeap(self, 0x91E8u, 0x91F8u, g_fxBufTag_142C252D0);
    FreeIfHeap(self, 0x8FD8u, 0x8FE8u, g_fxBufTag_142C23860);
    {
        uint8_t* data = nullptr; int64_t count = 0;
        std::memcpy(&data, self + 0x8680u, sizeof(data));
        std::memcpy(&count, self + 0x8688u, sizeof(count));
        for (int64_t i = 0; i < count; ++i) { data[i * 0x10 + 0x09] = 0; data[i * 0x10 + 0x04] = 0; }
    }
    FreeIfHeap(self, 0x8680u, 0x8690u, g_fxBufTag_142C25380);
    FreeIfHeap(self, 0x8540u, 0x8550u, g_fxBufTag_142C23910);
    FreeIfHeap(self, 0x8420u, 0x8430u, g_fxBufTag_142C239C0);
    FreeIfHeap(self, 0x82F8u, 0x8308u, g_fxBufTag_142C23A70);
    FreeIfHeap(self, 0x81D8u, 0x81E8u, g_fxBufTag_142C23B20);
    FreeIfHeap(self, 0x80A8u, 0x80B8u, g_fxBufTag_142C23BD0);
    FreeIfHeap(self, 0x7F18u, 0x7F28u, g_fxBufTag_142C23C70);
    FreeIfHeap(self, 0x72B0u, 0x72C0u, g_fxBufTag_142C23D10);
    FreeIfHeap(self, 0x6EC8u, 0x6ED8u, g_fxBufTag_142C23DC0);
    FreeIfHeap(self, 0x6DA8u, 0x6DB8u, g_fxBufTag_142C23E70);
    FreeIfHeap(self, 0x6BC0u, 0x6BD0u, g_fxBufTag_142C23F20);
    FreeIfHeap(self, 0x6AA0u, 0x6AB0u, g_fxBufTag_142C23FD0);
    FreeIfHeap(self, 0x6908u, 0x6918u, g_fxBufTag_142C25430);
}
