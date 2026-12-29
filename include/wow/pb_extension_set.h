#pragma once
// google::protobuf::internal::ExtensionSet::MergeFrom (0x142221DE0, 3,572B)
// Merges all singular and repeated extension fields from another ExtensionSet
// red-black tree into this ExtensionSet.

#include <cstddef>
#include <cstdint>

namespace wow {

struct PbRepeatedPrimitiveField {
    void*   elements;     // +0x00
    int32_t currentSize;  // +0x08
    int32_t totalSize;    // +0x0C
};
static_assert(sizeof(PbRepeatedPrimitiveField) == 16, "PbRepeatedPrimitiveField size");

struct PbRepeatedPtrField {
    void**  elements;      // +0x00
    int32_t currentSize;   // +0x08
    int32_t allocatedSize; // +0x0C
    int32_t totalSize;     // +0x10
    uint32_t pad14;        // +0x14
};
static_assert(sizeof(PbRepeatedPtrField) == 24, "PbRepeatedPtrField size");

struct PbExtString {
    const char* data;   // +0x00
    uint64_t    length; // +0x08
};

struct PbMessageLite;
struct PbMessageLiteVtbl {
    void* slot0;
    void* slot1;
    PbMessageLite* (*newInstance)(PbMessageLite* self);                    // +0x10 (16)
    void* slot3;
    void* slot4;
    void* slot5;
    void (*mergeFrom)(PbMessageLite* self, const PbMessageLite* other);    // +0x30 (48)
};
static_assert(offsetof(PbMessageLiteVtbl, newInstance) == 16, "PbMessageLiteVtbl::newInstance");
static_assert(offsetof(PbMessageLiteVtbl, mergeFrom) == 48, "PbMessageLiteVtbl::mergeFrom");

struct PbMessageLite {
    PbMessageLiteVtbl* vtbl;
};

struct PbLazyMessage;
struct PbLazyMessageVtbl {
    void* slot0;
    PbLazyMessage* (*newInstance)(PbLazyMessage* self);                                       // +0x08 (8)
    PbMessageLite* (*getMessage)(PbLazyMessage* self, const PbMessageLite* prototype);        // +0x10 (16)
    PbMessageLite* (*mutableMessage)(PbLazyMessage* self, const PbMessageLite* prototype);    // +0x18 (24)
    void* slots[5];
    void (*mergeFrom)(PbLazyMessage* self, const PbLazyMessage* other);                       // +0x48 (72)
};
static_assert(offsetof(PbLazyMessageVtbl, newInstance) == 8, "PbLazyMessageVtbl::newInstance");
static_assert(offsetof(PbLazyMessageVtbl, getMessage) == 16, "PbLazyMessageVtbl::getMessage");
static_assert(offsetof(PbLazyMessageVtbl, mutableMessage) == 24, "PbLazyMessageVtbl::mutableMessage");
static_assert(offsetof(PbLazyMessageVtbl, mergeFrom) == 72, "PbLazyMessageVtbl::mergeFrom");

struct PbLazyMessage {
    PbLazyMessageVtbl* vtbl;
};

struct PbExtensionMapNode {
    PbExtensionMapNode* parent;          // +0x00
    PbExtensionMapNode* left;            // +0x08
    PbExtensionMapNode* right;           // +0x10
    uint64_t            colorAndPad;     // +0x18
    int32_t             fieldNumber;     // +0x20 (32)
    uint32_t            pad24;           // +0x24
    union {
        int64_t                   int64Val;
        int32_t                   int32Val;
        double                    doubleVal;
        float                     floatVal;
        uint8_t                   boolVal;
        PbExtString*              stringPtr;
        PbMessageLite*            messagePtr;
        PbLazyMessage*            lazyPtr;
        PbRepeatedPrimitiveField* repeatedPrim;
        PbRepeatedPtrField*       repeatedPtr;
        void*                     rawPtr;
    } value;                             // +0x28 (40)
    uint8_t             type;            // +0x30 (48)
    uint8_t             isRepeated;      // +0x31 (49)
    uint8_t             flags;           // +0x32 (50): low nibble = is_cleared, high nibble = is_lazy
    uint8_t             isPacked;        // +0x33 (51)
    uint32_t            pad34;           // +0x34
    const void*         descriptor;      // +0x38 (56)
};
static_assert(offsetof(PbExtensionMapNode, fieldNumber) == 32, "PbExtensionMapNode::fieldNumber");
static_assert(offsetof(PbExtensionMapNode, value) == 40, "PbExtensionMapNode::value");
static_assert(offsetof(PbExtensionMapNode, type) == 48, "PbExtensionMapNode::type");
static_assert(offsetof(PbExtensionMapNode, isRepeated) == 49, "PbExtensionMapNode::isRepeated");
static_assert(offsetof(PbExtensionMapNode, flags) == 50, "PbExtensionMapNode::flags");
static_assert(offsetof(PbExtensionMapNode, isPacked) == 51, "PbExtensionMapNode::isPacked");
static_assert(offsetof(PbExtensionMapNode, descriptor) == 56, "PbExtensionMapNode::descriptor");

struct PbExtensionInsertResult {
    PbExtensionMapNode* node;
    uint8_t             inserted;
    uint8_t             pad09[7];
};

struct PbExtensionSet {
    PbExtensionMapNode* root;
    PbExtensionMapNode* beginNode; // +0x08
};

void* ProtobufExtensionSetMergeFrom(PbExtensionSet* dst, const PbExtensionSet* src);

} // namespace wow
