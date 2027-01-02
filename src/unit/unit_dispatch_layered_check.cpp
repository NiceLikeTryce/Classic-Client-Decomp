#include "wow/unit.h"

namespace {

struct LayeredFlags {
    uint8_t pad00[0x5C];
    uint8_t mode;
};

struct LayeredObj {
    uint8_t pad00[0x458];
    LayeredFlags* flags;
};

} // namespace

// 0x1414B6D10
extern "C" int32_t sub_1414B6D10(void* obj, void* ctx, int32_t layer);
// 0x1414B6650
extern "C" int32_t sub_1414B6650(void* obj, void* ctx, int32_t layer);

// 0x1414b2b60 (192B) - unit_dispatch_layered_check
extern "C" int32_t sub_1414B2B60(void* rawObj, void* ctx, uint32_t mask, int32_t startLayer) {
    auto* obj = static_cast<LayeredObj*>(rawObj);
    bool scanAll = (mask & 2u) != 0;
    if ((obj->flags->mode & 1u) != 0) {
        if (!scanAll) {
            return sub_1414B6D10(obj, ctx, startLayer);
        }
        for (int32_t layer = 2; layer >= startLayer; --layer) {
            if (sub_1414B6D10(obj, ctx, layer) == 0) {
                return 0;
            }
        }
        return 1;
    }
    if (!scanAll) {
        return sub_1414B6650(obj, ctx, startLayer);
    }
    for (int32_t layer = 2; layer >= startLayer; --layer) {
        if (sub_1414B6650(obj, ctx, layer) == 0) {
            return 0;
        }
    }
    return 1;
}
