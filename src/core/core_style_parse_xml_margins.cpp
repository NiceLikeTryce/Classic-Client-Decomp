#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;

struct StyleMargins {
    u8 pad00[0x08];
    u32 endOffset; // +0x08
};

struct LayoutStyleNode {
    u8 pad00[0x70];
    u32 byteSpan; // +0x70
    u32 pad74;
    void* xmlNode; // +0x78
    u8 pad80[0x20];
    u32 presentFlags; // +0xa0
    float marginLeft; // +0xa4
    float marginRight; // +0xa8
    float marginTop; // +0xac
    float marginBottom; // +0xb0
    float scaleY; // +0xb4
    float scaleX; // +0xb8
};

extern "C" {
void* core_xml_find_attr(void* xmlNode, const char* name); // 0x1409819d0
u8 core_xml_parse_bool(void* attr); // 0x140980fc0
float core_xml_parse_float(void* attr); // 0x14020cb30
void core_style_finalize_box(LayoutStyleNode* node, const StyleMargins* margins); // 0x140990820
void core_style_visit_children(LayoutStyleNode* node, void (*cb)(void),
                               const StyleMargins* margins); // 0x14098b880
void core_style_child_cb(void); // 0x14098a5c0
extern const char g_attrFlag[]; // 0x14277896c
extern const char g_attrScaleX[]; // 0x142778740
extern const char g_attrScaleY[]; // 0x142778748
extern const char g_attrLeft[]; // 0x142771f48
extern const char g_attrRight[]; // 0x142778978
extern const char g_attrTop[]; // 0x142778980
extern const char g_attrBottom[]; // 0x142771f58
}

static inline void readFloatAttr(LayoutStyleNode* node, const char* name, u32 bit, float* out) {
    void* attr = core_xml_find_attr(node->xmlNode, name);
    if (attr != nullptr) {
        node->presentFlags |= bit;
        *out = core_xml_parse_float(attr);
    }
}

} // namespace

// 0x140990010 (385B)
extern "C" void core_style_parse_xml_margins(LayoutStyleNode* node, const StyleMargins* margins) {
    void* flagAttr = core_xml_find_attr(node->xmlNode, g_attrFlag);
    if (flagAttr != nullptr) {
        node->presentFlags |= 0x40u;
        const u32 bitVal = static_cast<u32>(core_xml_parse_bool(flagAttr)) << 7;
        node->presentFlags = (node->presentFlags & ~0x80u) | bitVal;
    }

    readFloatAttr(node, g_attrScaleX, 0x10u, &node->scaleX);
    readFloatAttr(node, g_attrScaleY, 0x20u, &node->scaleY);
    readFloatAttr(node, g_attrLeft, 0x01u, &node->marginLeft);
    readFloatAttr(node, g_attrRight, 0x02u, &node->marginRight);
    readFloatAttr(node, g_attrTop, 0x04u, &node->marginTop);
    readFloatAttr(node, g_attrBottom, 0x08u, &node->marginBottom);

    node->byteSpan = margins->endOffset - static_cast<u32>(reinterpret_cast<std::uintptr_t>(node));
    core_style_finalize_box(node, margins);
    core_style_visit_children(node, core_style_child_cb, margins);
}

} // namespace core
} // namespace wow
