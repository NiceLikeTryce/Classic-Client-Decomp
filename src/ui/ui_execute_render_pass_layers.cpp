#include "wow/ui.h"

namespace {

struct Rect4f {
    float left;
    float top;
    float right;
    float bottom;
};

struct PassConfig {
    uint32_t flags;
};

struct PassOwnerNode {
    uint8_t pad00[0x40];
    void* resource;
    PassConfig* config;
    uint8_t pad50[0x08];
    void* batchData;
    uint8_t pad60[0xC38];
    uint8_t overlayData[0x10];
};

} // namespace

// 0x141B13A40
extern "C" void sub_141B13A40(void* target, void* context, void* overlayData);
// 0x14115B0F0
extern "C" void sub_14115B0F0(void* batchData, void* target, void* context, uint32_t flags);
// 0x141A810F0
extern "C" void sub_141A810F0(void* target, void* context, void* resource, void* config, uint32_t flag);
// 0x141AEBA00
extern "C" void* sub_141AEBA00(void* config);
// 0x141A82550
extern "C" void sub_141A82550(void* target, void* context, void* extra, void* config);
// 0x141AEBA40
extern "C" const void* sub_141AEBA40(void* config);
// 0x141AED090
extern "C" bool sub_141AED090(void* config);
// 0x141B5E920
extern "C" void sub_141B5E920(void* target, void* context, void* resource, uint32_t mode);
// 0x141AEAFB0
extern "C" void sub_141AEAFB0(void* config);
// 0x141AEAFC0
extern "C" void sub_141AEAFC0(void* config, uint32_t flag);

// 0x141ae7810 (293B) - ui_execute_render_pass_layers
extern "C" void sub_141AE7810(void* item, void* target, void* context, bool isSubPass) {
    (void)isSubPass;
    auto* owner = static_cast<PassOwnerNode*>(item);
    uint32_t flags = owner->config->flags;

    if (((flags >> 18) & 1u) != 0) {
        sub_141B13A40(target, context, owner->overlayData);
    }
    if ((flags & 0x410000u) != 0) {
        sub_14115B0F0(owner->batchData, target, context, 0);
    }
    if (((flags >> 17) & 1u) != 0) {
        sub_141A810F0(target, context, owner->resource, owner->config, 1u);
        void* extra = sub_141AEBA00(owner->config);
        sub_141A82550(target, context, extra, owner->config);
    }
    if (((flags >> 21) & 1u) != 0) {
        const auto* rect = static_cast<const Rect4f*>(sub_141AEBA40(owner->config));
        if (rect->bottom <= rect->top || rect->right <= rect->left) {
            sub_141AEAFB0(owner->config);
            sub_141AEAFC0(owner->config, 1u);
            return;
        }
        if (sub_141AED090(owner->config)) {
            uint32_t cfgFlags = owner->config->flags;
            uint32_t mode = ((cfgFlags & 4u) != 0) ? 2u : ((cfgFlags >> 1) & 1u);
            sub_141B5E920(target, context, owner->resource, mode);
        }
    }
}
