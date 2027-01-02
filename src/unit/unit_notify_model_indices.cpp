#include "wow/unit.h"

namespace {

struct IndexPacket {
    uint16_t flags;
    uint16_t slot;
    uint16_t tag;
};

struct ModelRefNode {
    uint8_t pad00[0x28];
    uint64_t primaryHandle;
    uint64_t secondaryHandle;
    uint8_t pad38[0x10];
    uint16_t headerFlags;
};

static inline bool IsValidHandle(uint64_t handle) {
    if ((handle >> 48) != 0xFFFFu) {
        return true;
    }
    if (static_cast<uint32_t>(handle) != 0xFFFFFFFFu) {
        return true;
    }
    return static_cast<uint16_t>(handle >> 32) != 0;
}

} // namespace

// 0x1414A2B30
extern "C" uint16_t sub_1414A2B30(void* node);
// 0x1423D96A0
extern "C" void* sub_1423D96A0(uint64_t a);
// 0x1423C9340
extern "C" void* sub_1423C9340(uint64_t a);
// 0x1423CFA10
extern "C" void sub_1423CFA10(void* target, const void* packet);

// 0x1414b1c10 (214B) - unit_notify_model_indices
extern "C" void sub_1414B1C10(void* rawNode, uint16_t indexOffset) {
    auto* node = static_cast<ModelRefNode*>(rawNode);
    IndexPacket pkt{0, 0xFFFFu, 0xFFFFu};

    if (IsValidHandle(node->primaryHandle)) {
        pkt.flags = node->headerFlags;
        pkt.slot = sub_1414A2B30(node);
        pkt.tag = static_cast<uint16_t>(0x1000u + indexOffset);
        sub_1423CFA10(sub_1423D96A0(node->primaryHandle), &pkt);
    }

    if (IsValidHandle(node->secondaryHandle)) {
        pkt.flags = 0x100u;
        pkt.slot = sub_1414A2B30(node);
        pkt.tag = static_cast<uint16_t>(0x400u + indexOffset);
        sub_1423CFA10(sub_1423C9340(node->secondaryHandle), &pkt);
    }
}
