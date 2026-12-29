#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct GamepadJsonBuffer {
    void*    allocator;    // +0x00
    void*    ownAllocator; // +0x08
    char*    data;         // +0x10
    char*    cursor;       // +0x18
    char*    end;          // +0x20
    uint64_t initialCap;   // +0x28
};
static_assert(sizeof(GamepadJsonBuffer) == 0x30, "GamepadJsonBuffer size");
static_assert(offsetof(GamepadJsonBuffer, data) == 0x10, "GamepadJsonBuffer::data");
static_assert(offsetof(GamepadJsonBuffer, cursor) == 0x18, "GamepadJsonBuffer::cursor");
static_assert(offsetof(GamepadJsonBuffer, end) == 0x20, "GamepadJsonBuffer::end");

struct GamepadWriterLevel {
    uint64_t valueCount; // +0x00
    uint8_t  inArray;    // +0x08
    uint8_t  pad09[7];
};
static_assert(sizeof(GamepadWriterLevel) == 0x10, "GamepadWriterLevel size");

struct GamepadPrettyWriter {
    GamepadJsonBuffer*  outBuffer;         // +0x00
    void*               stackAllocator;    // +0x08
    void*               stackOwnAllocator; // +0x10
    GamepadWriterLevel* stackBase;         // +0x18
    GamepadWriterLevel* stackTop;          // +0x20
    GamepadWriterLevel* stackEnd;          // +0x28
    uint64_t            stackInitCap;      // +0x30
    uint32_t            maxDecimalPlaces;  // +0x38
    uint8_t             hasRoot;           // +0x3C
    uint8_t             pad3D[3];          // +0x3D
    char                indentChar;        // +0x40
    uint8_t             pad41[3];          // +0x41
    uint32_t            indentCharCount;   // +0x44
    uint32_t            formatOptions;     // +0x48
    uint32_t            pad4C;             // +0x4C
};
static_assert(sizeof(GamepadPrettyWriter) == 0x50, "GamepadPrettyWriter size");
static_assert(offsetof(GamepadPrettyWriter, stackTop) == 0x20, "GamepadPrettyWriter::stackTop");
static_assert(offsetof(GamepadPrettyWriter, maxDecimalPlaces) == 0x38, "GamepadPrettyWriter::maxDecimalPlaces");
static_assert(offsetof(GamepadPrettyWriter, indentChar) == 0x40, "GamepadPrettyWriter::indentChar");
static_assert(offsetof(GamepadPrettyWriter, formatOptions) == 0x48, "GamepadPrettyWriter::formatOptions");

struct GamepadCommentEntry {
    const char* text;     // +0x00
    uint32_t    length;   // +0x08
    uint8_t     pad0C[28];
};
static_assert(sizeof(GamepadCommentEntry) == 0x28, "GamepadCommentEntry size");

struct GamepadCommentArray {
    const GamepadCommentEntry* items; // +0x00
    uint64_t                   count; // +0x08
};
static_assert(sizeof(GamepadCommentArray) == 0x10, "GamepadCommentArray size");

struct GamepadRawButtonNode {
    GamepadRawButtonNode* next;        // +0x00
    uint32_t              rawIndex;    // +0x08
    uint32_t              pad0C;       // +0x0C
    uint32_t              pad10;       // +0x10
    uint8_t               buttonId;    // +0x14
    uint8_t               hasButton;   // +0x15
    uint8_t               pad16[6];    // +0x16
    uint8_t               axisId;      // +0x1C
    uint8_t               pad1D[3];    // +0x1D
    float                 axisValue;   // +0x20
    uint8_t               hasAxis;     // +0x24
    uint8_t               pad25[3];    // +0x25
    const char*           comment;     // +0x28
    uint8_t               pad30[32];   // +0x30
    uint8_t               hasComment;  // +0x50
    uint8_t               pad51[7];
};
static_assert(offsetof(GamepadRawButtonNode, rawIndex) == 0x08, "GamepadRawButtonNode::rawIndex");
static_assert(offsetof(GamepadRawButtonNode, buttonId) == 0x14, "GamepadRawButtonNode::buttonId");
static_assert(offsetof(GamepadRawButtonNode, hasButton) == 0x15, "GamepadRawButtonNode::hasButton");
static_assert(offsetof(GamepadRawButtonNode, axisId) == 0x1C, "GamepadRawButtonNode::axisId");
static_assert(offsetof(GamepadRawButtonNode, hasAxis) == 0x24, "GamepadRawButtonNode::hasAxis");
static_assert(offsetof(GamepadRawButtonNode, comment) == 0x28, "GamepadRawButtonNode::comment");
static_assert(offsetof(GamepadRawButtonNode, hasComment) == 0x50, "GamepadRawButtonNode::hasComment");

struct GamepadRawAxisNode {
    GamepadRawAxisNode* next;        // +0x00
    uint32_t            rawIndex;    // +0x08
    uint32_t            pad0C;       // +0x0C
    uint32_t            pad10;       // +0x10
    uint8_t             axisId;      // +0x14
    uint8_t             hasAxis;     // +0x15
    uint8_t             pad16[2];    // +0x16
    const char*         comment;     // +0x18
    uint8_t             pad20[32];   // +0x20
    uint8_t             hasComment;  // +0x40
    uint8_t             pad41[7];
};
static_assert(offsetof(GamepadRawAxisNode, rawIndex) == 0x08, "GamepadRawAxisNode::rawIndex");
static_assert(offsetof(GamepadRawAxisNode, axisId) == 0x14, "GamepadRawAxisNode::axisId");
static_assert(offsetof(GamepadRawAxisNode, hasAxis) == 0x15, "GamepadRawAxisNode::hasAxis");
static_assert(offsetof(GamepadRawAxisNode, comment) == 0x18, "GamepadRawAxisNode::comment");
static_assert(offsetof(GamepadRawAxisNode, hasComment) == 0x40, "GamepadRawAxisNode::hasComment");

struct GamepadAxisConfigNode {
    GamepadAxisConfigNode* next;            // +0x00
    uint8_t                axisKey;         // +0x08
    uint8_t                pad09[11];       // +0x09
    float                  shift;           // +0x14
    uint8_t                hasShift;        // +0x18
    uint8_t                pad19[3];        // +0x19
    float                  scale;           // +0x1C
    uint8_t                hasScale;        // +0x20
    uint8_t                pad21[3];        // +0x21
    float                  deadzone;        // +0x24
    uint8_t                hasDeadzone;     // +0x28
    uint8_t                pad29[4];        // +0x29
    uint8_t                buttonPosId;     // +0x2D
    uint8_t                buttonNegId;     // +0x2E
    uint8_t                pad2F;           // +0x2F
    float                  buttonThreshold; // +0x30
    uint8_t                hasThreshold;    // +0x34
    uint8_t                pad35[3];        // +0x35
    const char*            comment;         // +0x38
    uint8_t                pad40[32];       // +0x40
    uint8_t                hasComment;      // +0x60
    uint8_t                pad61[7];
};
static_assert(offsetof(GamepadAxisConfigNode, shift) == 0x14, "GamepadAxisConfigNode::shift");
static_assert(offsetof(GamepadAxisConfigNode, hasShift) == 0x18, "GamepadAxisConfigNode::hasShift");
static_assert(offsetof(GamepadAxisConfigNode, scale) == 0x1C, "GamepadAxisConfigNode::scale");
static_assert(offsetof(GamepadAxisConfigNode, hasScale) == 0x20, "GamepadAxisConfigNode::hasScale");
static_assert(offsetof(GamepadAxisConfigNode, deadzone) == 0x24, "GamepadAxisConfigNode::deadzone");
static_assert(offsetof(GamepadAxisConfigNode, hasDeadzone) == 0x28, "GamepadAxisConfigNode::hasDeadzone");
static_assert(offsetof(GamepadAxisConfigNode, buttonPosId) == 0x2D, "GamepadAxisConfigNode::buttonPosId");
static_assert(offsetof(GamepadAxisConfigNode, buttonNegId) == 0x2E, "GamepadAxisConfigNode::buttonNegId");
static_assert(offsetof(GamepadAxisConfigNode, buttonThreshold) == 0x30, "GamepadAxisConfigNode::buttonThreshold");
static_assert(offsetof(GamepadAxisConfigNode, hasThreshold) == 0x34, "GamepadAxisConfigNode::hasThreshold");
static_assert(offsetof(GamepadAxisConfigNode, comment) == 0x38, "GamepadAxisConfigNode::comment");
static_assert(offsetof(GamepadAxisConfigNode, hasComment) == 0x60, "GamepadAxisConfigNode::hasComment");

struct GamepadStickConfigNode {
    GamepadStickConfigNode* next;        // +0x00
    uint8_t                 stickKey;    // +0x08
    uint8_t                 pad09[8];    // +0x09
    uint8_t                 axisXId;     // +0x11
    uint8_t                 hasAxisX;    // +0x12
    uint8_t                 axisYId;     // +0x13
    uint8_t                 hasAxisY;    // +0x14
    uint8_t                 pad15[3];    // +0x15
    float                   deadzoneX;   // +0x18
    uint8_t                 hasDzX;      // +0x1C
    uint8_t                 pad1D[3];    // +0x1D
    float                   deadzoneY;   // +0x20
    uint8_t                 hasDzY;      // +0x24
    uint8_t                 pad25[3];    // +0x25
    float                   deadzone;    // +0x28
    uint8_t                 hasDz;       // +0x2C
    uint8_t                 pad2D[3];    // +0x2D
    const char*             comment;     // +0x30
    uint8_t                 pad38[32];   // +0x38
    uint8_t                 hasComment;  // +0x58
    uint8_t                 pad59[7];
};
static_assert(offsetof(GamepadStickConfigNode, axisXId) == 0x11, "GamepadStickConfigNode::axisXId");
static_assert(offsetof(GamepadStickConfigNode, hasAxisX) == 0x12, "GamepadStickConfigNode::hasAxisX");
static_assert(offsetof(GamepadStickConfigNode, axisYId) == 0x13, "GamepadStickConfigNode::axisYId");
static_assert(offsetof(GamepadStickConfigNode, hasAxisY) == 0x14, "GamepadStickConfigNode::hasAxisY");
static_assert(offsetof(GamepadStickConfigNode, hasDzX) == 0x1C, "GamepadStickConfigNode::hasDzX");
static_assert(offsetof(GamepadStickConfigNode, hasDzY) == 0x24, "GamepadStickConfigNode::hasDzY");
static_assert(offsetof(GamepadStickConfigNode, hasDz) == 0x2C, "GamepadStickConfigNode::hasDz");
static_assert(offsetof(GamepadStickConfigNode, comment) == 0x30, "GamepadStickConfigNode::comment");
static_assert(offsetof(GamepadStickConfigNode, hasComment) == 0x58, "GamepadStickConfigNode::hasComment");

template <typename NodeT>
struct GamepadConfigHashMap {
    uint64_t bucketCount; // +0x00
    NodeT**  buckets;     // +0x08
    uint64_t itemCount;   // +0x10
    uint64_t pad18;       // +0x18
};
static_assert(sizeof(GamepadConfigHashMap<GamepadRawButtonNode>) == 0x20, "GamepadConfigHashMap size");

struct GamepadDeviceConfigRecord {
    uint32_t                                vendorId;          // +0x00
    uint32_t                                productId;         // +0x04
    char                                    name[256];         // +0x08
    const char*                             comment;           // +0x108
    uint8_t                                 pad110[32];        // +0x110
    uint8_t                                 hasComment;        // +0x130
    uint8_t                                 pad131[7];         // +0x131
    uint8_t                                 labelStyle;        // +0x138
    uint8_t                                 hasLabelStyle;     // +0x139
    uint8_t                                 pad13A[6];         // +0x13A
    GamepadConfigHashMap<GamepadRawButtonNode> rawButtons;     // +0x140
    GamepadConfigHashMap<GamepadRawAxisNode>   rawAxes;        // +0x160
    GamepadConfigHashMap<GamepadAxisConfigNode> axisConfigs;   // +0x180
    GamepadConfigHashMap<GamepadStickConfigNode> stickConfigs; // +0x1A0
};
static_assert(offsetof(GamepadDeviceConfigRecord, comment) == 0x108, "GamepadDeviceConfigRecord::comment");
static_assert(offsetof(GamepadDeviceConfigRecord, hasComment) == 0x130, "GamepadDeviceConfigRecord::hasComment");
static_assert(offsetof(GamepadDeviceConfigRecord, labelStyle) == 0x138, "GamepadDeviceConfigRecord::labelStyle");
static_assert(offsetof(GamepadDeviceConfigRecord, hasLabelStyle) == 0x139, "GamepadDeviceConfigRecord::hasLabelStyle");
static_assert(offsetof(GamepadDeviceConfigRecord, rawButtons) == 0x140, "GamepadDeviceConfigRecord::rawButtons");
static_assert(offsetof(GamepadDeviceConfigRecord, rawAxes) == 0x160, "GamepadDeviceConfigRecord::rawAxes");
static_assert(offsetof(GamepadDeviceConfigRecord, axisConfigs) == 0x180, "GamepadDeviceConfigRecord::axisConfigs");
static_assert(offsetof(GamepadDeviceConfigRecord, stickConfigs) == 0x1A0, "GamepadDeviceConfigRecord::stickConfigs");

struct GamepadSmallString;

struct GamepadProductNode {
    GamepadProductNode*       next;      // +0x00
    uint32_t                  productId; // +0x08
    uint32_t                  pad0C;     // +0x0C
    GamepadDeviceConfigRecord config;    // +0x10
};
static_assert(offsetof(GamepadProductNode, config) == 0x10, "GamepadProductNode::config");

struct GamepadVendorNode {
    GamepadVendorNode*   next;            // +0x00
    uint32_t             vendorId;        // +0x08
    uint32_t             pad0C;           // +0x0C
    uint64_t             prodBucketCount; // +0x10
    GamepadProductNode** prodBuckets;     // +0x18
};
static_assert(offsetof(GamepadVendorNode, prodBucketCount) == 0x10, "GamepadVendorNode::prodBucketCount");
static_assert(offsetof(GamepadVendorNode, prodBuckets) == 0x18, "GamepadVendorNode::prodBuckets");

struct GamepadConfigSetTable {
    uint64_t            vendorBucketCount; // +0x00
    GamepadVendorNode** vendorBuckets;     // +0x08
    uint64_t            count;             // +0x10
    uint64_t            pad18;             // +0x18
};
static_assert(sizeof(GamepadConfigSetTable) == 0x20, "GamepadConfigSetTable size");

bool GamepadConfigSerializeJson(GamepadPrettyWriter* writer, const GamepadDeviceConfigRecord* cfg);
GamepadSmallString* GamepadConfigExportDocument(
    GamepadSmallString* outStr,
    uint32_t configSetIndex,
    const GamepadCommentArray* headerComments,
    bool includeHelpComments);

} // namespace wow
