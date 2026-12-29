#pragma once
// FrameXML::CreateFrameFromNode (0x14097D680, 988B)
// Instantiates a UI frame from a parsed FrameXML node, resolving intrinsic
// templates, parent frame references, and one-shot frame factory entries.

#include <cstddef>
#include <cstdint>

namespace wow {

struct FrameXmlNode {
    uint8_t     pad00[24];      // +0x00
    const char* tagName;        // +0x18 (24)
    uint8_t     pad20[16];      // +0x20
    char        inlineName[16]; // +0x30 (48)
    uint8_t     pad40[80];      // +0x40
    uint8_t     createFlags;    // +0x90 (144) bit 0x40
    uint8_t     pad91[3];       // +0x91
    uint8_t     nameFlags;      // +0x94 (148) bit 0x10
};
static_assert(offsetof(FrameXmlNode, tagName) == 24, "FrameXmlNode::tagName");
static_assert(offsetof(FrameXmlNode, inlineName) == 48, "FrameXmlNode::inlineName");
static_assert(offsetof(FrameXmlNode, createFlags) == 144, "FrameXmlNode::createFlags");
static_assert(offsetof(FrameXmlNode, nameFlags) == 148, "FrameXmlNode::nameFlags");

struct FrameXmlCreatedFrame;

using FrameXmlFactoryFn = FrameXmlCreatedFrame* (*)(void* parentFrame);

struct FrameXmlListNode {
    FrameXmlListNode* next;
    uintptr_t         prevLink;
};

struct FrameXmlCreatorEntry {
    FrameXmlListNode* primaryNext;   // +0x00
    uintptr_t         primaryPrev;   // +0x08
    FrameXmlListNode* bucketNext;    // +0x10
    uintptr_t         bucketPrev;    // +0x18
    uint64_t          hashLink;      // +0x20
    uint8_t           pad28[16];     // +0x28
    FrameXmlFactoryFn factory;       // +0x38 (56)
    uint8_t           oneShot;       // +0x40 (64)
};
static_assert(offsetof(FrameXmlCreatorEntry, factory) == 56, "FrameXmlCreatorEntry::factory");
static_assert(offsetof(FrameXmlCreatorEntry, oneShot) == 64, "FrameXmlCreatorEntry::oneShot");

struct FrameXmlIntrinsicEntry {
    uint8_t       pad00[56];   // +0x00
    FrameXmlNode* baseNode;    // +0x38 (56)
    uint8_t       pad40[8];    // +0x40
    uint8_t       inUse;       // +0x48 (72)
    uint8_t       pad49[3];    // +0x49
    int32_t       depth;       // +0x4C (76)
};
static_assert(offsetof(FrameXmlIntrinsicEntry, baseNode) == 56, "FrameXmlIntrinsicEntry::baseNode");
static_assert(offsetof(FrameXmlIntrinsicEntry, inUse) == 72, "FrameXmlIntrinsicEntry::inUse");
static_assert(offsetof(FrameXmlIntrinsicEntry, depth) == 76, "FrameXmlIntrinsicEntry::depth");

struct FrameXmlCreatedFrameVtbl {
    void* slots[16];
    void (*onLoadXml)(FrameXmlCreatedFrame* self, FrameXmlNode* node, void* status, const char* intrinsicName); // +0x80 (128)
    void* slots2[15];
    void (*onPreLoad)(FrameXmlCreatedFrame* self, FrameXmlNode* node, void* status);                            // +0x100 (256)
    void (*onPostLoad)(FrameXmlCreatedFrame* self, FrameXmlNode* node, void* status);                           // +0x108 (264)
};
static_assert(offsetof(FrameXmlCreatedFrameVtbl, onLoadXml) == 128, "onLoadXml offset");
static_assert(offsetof(FrameXmlCreatedFrameVtbl, onPreLoad) == 256, "onPreLoad offset");
static_assert(offsetof(FrameXmlCreatedFrameVtbl, onPostLoad) == 264, "onPostLoad offset");

struct FrameXmlCreatedFrame {
    FrameXmlCreatedFrameVtbl* vtbl;
};

FrameXmlCreatedFrame* FrameXmlCreateFrameFromNode(FrameXmlNode* node, void* parentFrame, void* status);

} // namespace wow
