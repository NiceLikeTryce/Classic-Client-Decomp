#include "wow/ui.h"

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct StreamedAssetNode {
    uint8_t pad00[0x30];
    uint8_t flags;      // 0x30
    uint8_t pad31[0x13];
    Vec3 boundsMin;     // 0x44
    Vec3 boundsMax;     // 0x50
    uint8_t pad5C[0x24];
    void* fileHandle;   // 0x80
};

} // namespace

// 0x1414C7D80
extern "C" int32_t sub_1414C7D80(uint32_t fileId, Vec3* outMin, Vec3* outMax);
// 0x141A779E0
extern "C" void sub_141A779E0();
// 0x141A779F0
extern "C" void sub_141A779F0();
// 0x141AD0870
extern "C" void sub_141AD0870();
// 0x141AD0740
extern "C" void sub_141AD0740();
// 0x141AD07C0
extern "C" void sub_141AD07C0();
// 0x1408A96D0
extern "C" void* sub_1408A96D0(uint32_t fileId, uint32_t priority, StreamedAssetNode* owner,
                               void (*cbLoaded)(), void (*cbA)(), uint64_t zeroArg,
                               void (*cbB)(), void (*cbC)(), void (*cbD)());

// 0x141ad2700 (228B) - ui_request_streamed_asset
extern "C" void sub_141AD2700(StreamedAssetNode* node, uint32_t fileId) {
    if (sub_1414C7D80(fileId, &node->boundsMin, &node->boundsMax) != 0) {
        node->flags |= 4u;
    } else {
        constexpr float kMaxFloat = 3.402823466e+38f;
        node->boundsMin = {kMaxFloat, kMaxFloat, kMaxFloat};
        node->boundsMax = {-kMaxFloat, -kMaxFloat, -kMaxFloat};
    }

    node->fileHandle = sub_1408A96D0(
        fileId,
        1u,
        node,
        &sub_141AD07C0,
        &sub_141A779E0,
        0,
        &sub_141AD0870,
        &sub_141AD0740,
        &sub_141A779F0);
}
