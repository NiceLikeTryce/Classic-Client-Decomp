#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct SimpleFrameObj;
struct SimpleFrameXmlNode;

struct SimpleFrameVtable {
    uint64_t slot00;
    const char* (*getName)(SimpleFrameObj* self);                              // +8
    uint64_t slots10_78[14];
    void (*loadXml)(SimpleFrameObj* self, SimpleFrameXmlNode* node, void* status, const char* intrinsic); // +128
    uint64_t slots88_1E0[44];
    void (*onScaleChanged)(SimpleFrameObj* self, uint8_t forcePropagate);      // +488
    void (*onAlphaChanged)(SimpleFrameObj* self);                              // +496
};
static_assert(offsetof(SimpleFrameVtable, getName) == 8, "SimpleFrameVtable::getName");
static_assert(offsetof(SimpleFrameVtable, loadXml) == 128, "SimpleFrameVtable::loadXml");
static_assert(offsetof(SimpleFrameVtable, onScaleChanged) == 488, "SimpleFrameVtable::onScaleChanged");
static_assert(offsetof(SimpleFrameVtable, onAlphaChanged) == 496, "SimpleFrameVtable::onAlphaChanged");

struct SimpleFrameLayoutVtable {
    uint64_t slots00_A8[22];
    void (*onHidden)(void* layoutSelf); // +176
};
static_assert(offsetof(SimpleFrameLayoutVtable, onHidden) == 176, "SimpleFrameLayoutVtable::onHidden");

struct SimpleFrameLayoutBase {
    SimpleFrameLayoutVtable* vtable;
};

struct SimpleFrameResizeBounds {
    float minWidth;
    float minHeight;
    float maxWidth;
    float maxHeight;
};
static_assert(sizeof(SimpleFrameResizeBounds) == 16, "SimpleFrameResizeBounds size mismatch");

struct SimpleFrameTopHost {
    uint8_t pad00[3776];
    void (*onFrameHiddenCallback)(SimpleFrameObj* frame); // 0xEC0 (3776)
};
static_assert(offsetof(SimpleFrameTopHost, onFrameHiddenCallback) == 3776, "SimpleFrameTopHost::onFrameHiddenCallback");

struct SimpleFrameObj {
    SimpleFrameVtable* vtable;            // 0x000 (0)
    uint8_t pad08[32];
    SimpleFrameLayoutBase layoutBase;     // 0x028 (40)
    uint8_t pad30[352];
    float rectLeft;                       // 0x190 (400)
    float rectBottom;                     // 0x194 (404)
    float rectRight;                      // 0x198 (408)
    float rectTop;                        // 0x19C (412)
    uint8_t pad1A0[8];
    SimpleFrameResizeBounds resizeBounds; // 0x1A8 (424)
    uint8_t pad1B8[8];
    float effectiveScale;                 // 0x1C0 (448)
    uint8_t pad1C4[8];
    uint32_t visibilityFlags;             // 0x1CC (460)
    SimpleFrameObj* parent;               // 0x1D0 (464)
    uint8_t scriptTable[20];              // 0x1D8 (472)
    uint32_t frameFlags;                  // 0x1EC (492)
    float scale;                          // 0x1F0 (496)
    float depth;                          // 0x1F4 (500)
    uint8_t pad1F8[28];
    float hitRectLeft;                    // 0x214 (532)
    float hitRectBottom;                  // 0x218 (536)
    float hitRectRight;                   // 0x21C (540)
    float hitRectTop;                     // 0x220 (544)
    float hitInsetLeft;                   // 0x224 (548)
    float hitInsetBottom;                 // 0x228 (552)
    float hitInsetRight;                  // 0x22C (556)
    float hitInsetTop;                    // 0x230 (560)
    uint8_t pad234[188];
    uint8_t alpha;                        // 0x2F0 (752)
    uint8_t parentEffectiveAlpha;         // 0x2F1 (753)
    uint16_t frameLevel;                  // 0x2F2 (754)
    uint32_t pad2F4;
    uint32_t renderFlags;                 // 0x2F8 (760)
};
static_assert(offsetof(SimpleFrameObj, layoutBase) == 40, "SimpleFrameObj::layoutBase");
static_assert(offsetof(SimpleFrameObj, rectLeft) == 400, "SimpleFrameObj::rectLeft");
static_assert(offsetof(SimpleFrameObj, resizeBounds) == 424, "SimpleFrameObj::resizeBounds");
static_assert(offsetof(SimpleFrameObj, effectiveScale) == 448, "SimpleFrameObj::effectiveScale");
static_assert(offsetof(SimpleFrameObj, visibilityFlags) == 460, "SimpleFrameObj::visibilityFlags");
static_assert(offsetof(SimpleFrameObj, parent) == 464, "SimpleFrameObj::parent");
static_assert(offsetof(SimpleFrameObj, scriptTable) == 472, "SimpleFrameObj::scriptTable");
static_assert(offsetof(SimpleFrameObj, frameFlags) == 492, "SimpleFrameObj::frameFlags");
static_assert(offsetof(SimpleFrameObj, scale) == 496, "SimpleFrameObj::scale");
static_assert(offsetof(SimpleFrameObj, depth) == 500, "SimpleFrameObj::depth");
static_assert(offsetof(SimpleFrameObj, hitRectLeft) == 532, "SimpleFrameObj::hitRectLeft");
static_assert(offsetof(SimpleFrameObj, hitInsetLeft) == 548, "SimpleFrameObj::hitInsetLeft");
static_assert(offsetof(SimpleFrameObj, alpha) == 752, "SimpleFrameObj::alpha");
static_assert(offsetof(SimpleFrameObj, parentEffectiveAlpha) == 753, "SimpleFrameObj::parentEffectiveAlpha");
static_assert(offsetof(SimpleFrameObj, frameLevel) == 754, "SimpleFrameObj::frameLevel");
static_assert(offsetof(SimpleFrameObj, renderFlags) == 760, "SimpleFrameObj::renderFlags");

struct SimpleFrameXmlNode {
    uint8_t pad00[24];
    const char* nodeName;            // 0x018 (24)
    uint8_t pad20[8];
    const char* inheritsAttr;        // 0x028 (40)
    uint8_t pad30[56];
    const char* parentKeyAttr;       // 0x068 (104)
    uint8_t pad70[16];
    SimpleFrameXmlNode* firstChild;  // 0x080 (128)
    SimpleFrameXmlNode* nextSibling; // 0x088 (136)
    uint32_t nodeTypeFlags;          // 0x090 (144)
    uint32_t attrFlags;              // 0x094 (148)
    uint32_t childTag;               // 0x098 (152)
    uint8_t pad9C[92];
    uint32_t baseAttrFlags;          // 0x0F8 (248)
    uint8_t padFC[36];
    float xmlAlpha;                  // 0x120 (288)
    float xmlScale;                  // 0x124 (292)
    uint8_t pad128[8];
    uint32_t frameAttrFlags0;        // 0x130 (304)
    uint32_t frameAttrFlags1;        // 0x134 (308)
    uint8_t pad138[24];
    uint32_t xmlStrata;              // 0x150 (336)
    float xmlDepth;                  // 0x154 (340)
    uint16_t xmlFrameLevel;          // 0x158 (344)
    uint16_t pad15A;
};
static_assert(offsetof(SimpleFrameXmlNode, nodeName) == 24, "SimpleFrameXmlNode::nodeName");
static_assert(offsetof(SimpleFrameXmlNode, inheritsAttr) == 40, "SimpleFrameXmlNode::inheritsAttr");
static_assert(offsetof(SimpleFrameXmlNode, parentKeyAttr) == 104, "SimpleFrameXmlNode::parentKeyAttr");
static_assert(offsetof(SimpleFrameXmlNode, firstChild) == 128, "SimpleFrameXmlNode::firstChild");
static_assert(offsetof(SimpleFrameXmlNode, nextSibling) == 136, "SimpleFrameXmlNode::nextSibling");
static_assert(offsetof(SimpleFrameXmlNode, nodeTypeFlags) == 144, "SimpleFrameXmlNode::nodeTypeFlags");
static_assert(offsetof(SimpleFrameXmlNode, attrFlags) == 148, "SimpleFrameXmlNode::attrFlags");
static_assert(offsetof(SimpleFrameXmlNode, childTag) == 152, "SimpleFrameXmlNode::childTag");
static_assert(offsetof(SimpleFrameXmlNode, baseAttrFlags) == 248, "SimpleFrameXmlNode::baseAttrFlags");
static_assert(offsetof(SimpleFrameXmlNode, xmlAlpha) == 288, "SimpleFrameXmlNode::xmlAlpha");
static_assert(offsetof(SimpleFrameXmlNode, xmlScale) == 292, "SimpleFrameXmlNode::xmlScale");
static_assert(offsetof(SimpleFrameXmlNode, frameAttrFlags0) == 304, "SimpleFrameXmlNode::frameAttrFlags0");
static_assert(offsetof(SimpleFrameXmlNode, frameAttrFlags1) == 308, "SimpleFrameXmlNode::frameAttrFlags1");
static_assert(offsetof(SimpleFrameXmlNode, xmlStrata) == 336, "SimpleFrameXmlNode::xmlStrata");
static_assert(offsetof(SimpleFrameXmlNode, xmlDepth) == 340, "SimpleFrameXmlNode::xmlDepth");
static_assert(offsetof(SimpleFrameXmlNode, xmlFrameLevel) == 344, "SimpleFrameXmlNode::xmlFrameLevel");

void* SimpleFrameLoadXml(
    SimpleFrameObj* frame,
    SimpleFrameXmlNode* xmlNode,
    void* statusLog,
    const char* intrinsicName);

} // namespace wow
