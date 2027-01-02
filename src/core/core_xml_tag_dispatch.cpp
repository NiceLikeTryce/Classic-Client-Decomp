#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct XmlFrameNode {
    u8 pad00[0x70];
    i32 payloadOffset;
    u8 pad74[0x04];
    void* xmlAttrs;
    u8 pad80[0x18];
    u32 frameType;
    u8 pad9C[0x74];
    u32 extraFlags;
    float valueA;
    float valueB;
};

struct XmlParseOut {
    u8 pad00[0x08];
    void* target;
};

extern "C" {
i32 core_xml_stricmp(const char* a, const char* b); // 0x140529600
const char* core_xml_find_attr(void* attrs, const char* name); // 0x1409819D0
float core_xml_parse_float(const char* text); // 0x14020CB30
bool core_xml_parse_group_a(XmlFrameNode* node, XmlParseOut* out); // 0x14098BDE0
bool core_xml_parse_group_b(XmlFrameNode* node, XmlParseOut* out); // 0x140990820
bool core_xml_parse_group_c(XmlFrameNode* node, XmlParseOut* out, const char* tag); // 0x14098B880
bool core_xml_parse_group_d(XmlFrameNode* node, XmlParseOut* out); // 0x140990710
bool core_xml_parse_group_e(XmlFrameNode* node, XmlParseOut* out); // 0x14098F8F0
bool core_xml_parse_color(XmlFrameNode* node, XmlParseOut* out, float* outVal, const char* text); // 0x140986920
bool core_xml_parse_fallback(XmlFrameNode* node, XmlParseOut* out); // 0x140984350

extern const char g_xml_tag_1[]; // 0x1425E8600
extern const char g_xml_tag_2[]; // 0x1427786F0
extern const char g_xml_tag_3[]; // 0x1426A7300
extern const char g_xml_tag_4[]; // 0x142778768
extern const char g_xml_tag_5[]; // 0x142778778
extern const char g_xml_tag_6[]; // 0x1427787A8
extern const char g_xml_tag_7[]; // 0x1427787B8
extern const char g_xml_tag_8[]; // 0x1427787C8
extern const char g_xml_tag_9[]; // 0x142778730
extern const char g_xml_tag_10[]; // 0x142778738
extern const char g_xml_tag_11[]; // 0x1427787E0
extern const char g_xml_tag_12[]; // 0x142778740
extern const char g_xml_tag_13[]; // 0x142778748
extern const char g_xml_tag_14[]; // 0x1425F4D44
extern const char g_xml_tag_15[]; // 0x1427787F0
extern const char g_xml_tag_16[]; // 0x1425F4D48
extern const char g_xml_tag_17[]; // 0x142778750
extern const char g_xml_tag_18[]; // 0x142778700
extern const char g_xml_sub_a[]; // 0x140989CF0
extern const char g_xml_sub_b[]; // 0x140989A30
}

static bool match_exact_len(const char* a, const char* b, u32 n) {
    for (u32 i = 0; i < n; ++i) {
        if (a[i] != b[i]) return false;
    }
    return true;
}

static void parse_optional_pair(XmlFrameNode* node, XmlParseOut* out, const char* attrA, const char* attrB) {
    if (attrA) {
        if (const char* v = core_xml_find_attr(node->xmlAttrs, attrA)) {
            node->extraFlags |= 1u;
            node->valueA = core_xml_parse_float(v);
        }
    }
    if (const char* v = core_xml_find_attr(node->xmlAttrs, attrB)) {
        node->extraFlags |= 2u;
        node->valueB = core_xml_parse_float(v);
    }
    node->payloadOffset = static_cast<i32>(
        reinterpret_cast<std::uintptr_t>(out->target) - reinterpret_cast<std::uintptr_t>(node));
    core_xml_parse_group_a(node, out);
}

// 0x140987C20 (1020B) - Dispatch UI XML frame element tag names to type-specific parsers
bool core_xml_tag_dispatch(XmlFrameNode* node, XmlParseOut* out, const char* tag) {
    u8* base = reinterpret_cast<u8*>(node);
    if (core_xml_stricmp(tag, g_xml_tag_1) == 0) {
        node->frameType = 0xA6u;
        out->target = base + 0x110;
        return core_xml_parse_group_a(node, out);
    }
    if (match_exact_len(tag, g_xml_tag_2, 8)) {
        node->frameType = 0x27u;
        out->target = base + 0xA0;
        node->payloadOffset = 0xA0;
        core_xml_parse_group_b(node, out);
        return core_xml_parse_group_c(node, out, g_xml_sub_a);
    }
    if (match_exact_len(tag, g_xml_tag_3, 6)) {
        node->frameType = 0xA7u;
        out->target = base + 0x120;
        parse_optional_pair(node, out, g_xml_tag_4, g_xml_tag_5);
        return true;
    }
    if (core_xml_stricmp(tag, g_xml_tag_6) == 0) {
        node->frameType = 0xA8u;
        out->target = base + 0x120;
        return core_xml_parse_group_d(node, out);
    }
    if (core_xml_stricmp(tag, g_xml_tag_7) == 0) {
        node->frameType = 0xA9u;
        out->target = base + 0x120;
        node->payloadOffset = 0x120;
        return core_xml_parse_group_d(node, out);
    }
    if (core_xml_stricmp(tag, g_xml_tag_8) == 0) {
        node->frameType = 0xAAu;
        out->target = base + 0x120;
        parse_optional_pair(node, out, g_xml_tag_9, g_xml_tag_10);
        return true;
    }
    if (core_xml_stricmp(tag, g_xml_tag_11) == 0) {
        node->frameType = 0xB7u;
        out->target = base + 0x120;
        parse_optional_pair(node, out, g_xml_tag_12, g_xml_tag_13);
        return true;
    }
    if (match_exact_len(tag, g_xml_tag_14, 6)) {
        node->frameType = 0xB9u;
        out->target = base + 0x130;
        return core_xml_parse_group_e(node, out);
    }
    if (core_xml_stricmp(tag, g_xml_tag_15) == 0) {
        node->frameType = 0xBAu;
        out->target = base + 0x130;
        node->payloadOffset = 0x130;
        return core_xml_parse_group_e(node, out);
    }
    if (match_exact_len(tag, g_xml_tag_16, 5)) {
        node->frameType = 0xB8u;
        out->target = base + 0x128;
        if (const char* v = core_xml_find_attr(node->xmlAttrs, g_xml_tag_17)) {
            if (v[0]) {
                node->extraFlags |= 1u;
                core_xml_parse_color(node, out, &node->valueB, v);
            }
        }
        node->payloadOffset = 0x128;
        if (!core_xml_parse_group_a(node, out)) return false;
        return core_xml_parse_group_c(node, out, g_xml_sub_b);
    }
    if (core_xml_stricmp(tag, g_xml_tag_18) == 0) {
        return core_xml_parse_fallback(node, out);
    }
    return false;
}
