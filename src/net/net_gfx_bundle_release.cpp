#include "wow/net.h"

#include <cstdint>

extern "C" {

// 0x1403E4C00
void GfxHandle_ReleaseTypeA_1403E4C00(void** slot);
// 0x1403E4B00
void GfxHandle_ReleaseTypeB_1403E4B00(void** slot);

} // extern "C"

namespace {

struct NetGfxRefBundle {
    void* handles[15];    // 0x00..0x77 (0..14)
    void* extraA[5];      // 0x78..0x9F
    std::uint8_t padA0[0x18];
    void* primaryHandle;  // 0xB8
};
static_assert(offsetof(NetGfxRefBundle, extraA) == 0x78, "extraA offset");
static_assert(offsetof(NetGfxRefBundle, primaryHandle) == 0xB8, "primaryHandle offset");

} // namespace

// 0x142534620 (448B)
void NetGfxRefBundle_ReleaseAll(void* bundlePtr) {
    auto* bundle = reinterpret_cast<NetGfxRefBundle*>(bundlePtr);
    if (bundle->primaryHandle) {
        void* tmp = bundle->primaryHandle;
        GfxHandle_ReleaseTypeA_1403E4C00(&tmp);
    }

    for (std::int32_t i = 4; i >= 0; --i) {
        if (bundle->extraA[i]) {
            void* tmp = bundle->extraA[i];
            GfxHandle_ReleaseTypeB_1403E4B00(&tmp);
        }
    }

    for (std::int32_t i = 14; i >= 0; --i) {
        if (bundle->handles[i]) {
            void* tmp = bundle->handles[i];
            GfxHandle_ReleaseTypeB_1403E4B00(&tmp);
        }
    }
}
