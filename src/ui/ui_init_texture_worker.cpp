#include "wow/ui.h"

namespace {

struct TextureWorkerOwner {
    uint8_t pad00[0x74];
    uint32_t workerId;
    uint8_t pad78[0x0D];
    uint8_t flags;
    uint8_t pad86[0x352];
    void* taskHandle;
};

} // namespace

// 0x143246890
extern void* g_taskSystemActive_143246890;

// 0x141A779E0
extern "C" void sub_141A779E0();
// 0x141A779F0
extern "C" void sub_141A779F0();
// 0x141B49CE0
extern "C" void sub_141B49CE0();
// 0x141B49D40
extern "C" void sub_141B49D40();
// 0x141B48AE0
extern "C" void sub_141B48AE0();
// 0x1408A96D0
extern "C" void* sub_1408A96D0(uint32_t id, uint32_t priority, void* userData, uint32_t zero,
                               void* cb0, void* cb1, void* cb2, void* cb3, void* cb4);
// 0x1408A8750
extern "C" void sub_1408A8750(uint32_t a, uint32_t b, void* cb);
// 0x1408A9E40
extern "C" void sub_1408A9E40(void* handle);
// 0x141B49410
extern "C" void sub_141B49410(void* owner);

// 0x141b490a0 (197B) - ui_init_texture_worker
extern "C" bool sub_141B490A0(void* rawOwner) {
    auto* owner = static_cast<TextureWorkerOwner*>(rawOwner);
    void* handle = sub_1408A96D0(owner->workerId, 1u, owner, 0u,
                                 reinterpret_cast<void*>(&sub_141A779E0),
                                 nullptr,
                                 reinterpret_cast<void*>(&sub_141B49D40),
                                 reinterpret_cast<void*>(&sub_141B49CE0),
                                 reinterpret_cast<void*>(&sub_141A779F0));
    owner->taskHandle = handle;
    if (g_taskSystemActive_143246890 != nullptr) {
        sub_1408A8750(0u, 0u, reinterpret_cast<void*>(&sub_141B48AE0));
    }
    sub_1408A9E40(handle);
    if (g_taskSystemActive_143246890 != nullptr) {
        sub_1408A8750(0u, 0u, nullptr);
    }
    if ((owner->flags & 2u) != 0) {
        return false;
    }
    sub_141B49410(owner);
    return true;
}
