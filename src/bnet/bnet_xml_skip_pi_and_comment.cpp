// Battle.net.aurora/source/XmlParser.cpp
// Rebuilt 1-to-1 from 0x141C363C6 (918B)

#include "wow/bnet.h"
#include <cstdint>

namespace wow {

struct XmlAstNode {
    XmlAstNode* namePtr;  // +0x00
    const char* textPtr;  // +0x08
    u64 textLen;          // +0x10
    u64 spanLen;          // +0x18
    void* child;          // +0x20
    u32 kind;             // +0x28
    u32 pad2C;
    void* next;           // +0x30
    u64 pad38;
    void* extra;          // +0x40
};

struct XmlArenaCtx {
    u8 pad00[0x60];
    u8 arena[0x40]; // +0x60
};

extern "C" {
void* xml_arena_alloc_141c37760(void* arena, u32 bytes); // 0x141C37760
void sub_141F0FE50(const char* msg, const char* pos); // 0x141F10A50
}

static bool IsXmlSpace(u8 ch) {
    return ch == ' ' || ch == '\t' || ch == '\r' || ch == '\n';
}

static bool IsXmlNameStart(u8 ch) {
    return (ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z') || ch == '_' || ch == ':';
}

static bool IsXmlNameChar(u8 ch) {
    return IsXmlNameStart(ch) || (ch >= '0' && ch <= '9') || ch == '-' || ch == '.';
}

// 0x141C363C6 (918B) - XmlParseMarkupAndAttrs
XmlAstNode* XmlParseMarkupAndAttrs(XmlArenaCtx* ctx, const char** cursor, XmlAstNode* parent, bool isPiTag) {
    const char* p = *cursor;

    if (isPiTag) {
        if (IsXmlSpace(static_cast<u8>(p[3]))) {
            p += 4;
            *cursor = p;
            while (!(p[0] == '?' && p[1] == '>')) {
                if (p[0] == '\0') {
                    sub_141F0FE50("Unexpected EOF in XML processing instruction", p);
                    p = *cursor;
                }
                ++p;
                *cursor = p;
            }
            *cursor = p + 2;
            return nullptr;
        }
        while (!(p[0] == '?' && p[1] == '>')) {
            if (p[0] == '\0') {
                sub_141F0FE50("Unexpected EOF in XML processing instruction", p);
                p = *cursor;
            }
            ++p;
            *cursor = p;
        }
        *cursor = p + 2;
        return nullptr;
    }

    if (p[0] == '!' && p[1] == '-' && p[2] == '-') {
        p += 3;
        *cursor = p;
        while (!(p[0] == '-' && p[1] == '-' && p[2] == '>')) {
            if (p[0] == '\0') {
                sub_141F0FE50("Unexpected EOF in XML comment", p);
                p = *cursor;
            }
            ++p;
            *cursor = p;
        }
        *cursor = p + 3;
        return nullptr;
    }

    if (p[0] == '!' && p[1] == '[' && p[2] == 'C' && p[3] == 'D' && p[4] == 'A' && p[5] == 'T' && p[6] == 'A' && p[7] == '[') {
        const char* start = p + 8;
        p = start;
        *cursor = p;
        while (!(p[0] == ']' && p[1] == ']' && p[2] == '>')) {
            if (p[0] == '\0') {
                sub_141F0FE50("Unexpected EOF in CDATA", p);
                p = *cursor;
            }
            ++p;
            *cursor = p;
        }
        XmlAstNode* node = static_cast<XmlAstNode*>(xml_arena_alloc_141c37760(ctx->arena, 0x60u));
        node->namePtr = nullptr;
        node->textPtr = start;
        node->spanLen = static_cast<u64>(*cursor - start);
        node->child = nullptr;
        node->kind = 3u;
        node->next = nullptr;
        node->extra = nullptr;
        *cursor += 3;
        return node;
    }

    if (p[0] == '!' && p[1] == 'D' && p[2] == 'O' && p[3] == 'C' && p[4] == 'T' && p[5] == 'Y' && p[6] == 'P' && p[7] == 'E' &&
        IsXmlSpace(static_cast<u8>(p[8]))) {
        p += 9;
        *cursor = p;
        while (*p != '>') {
            if (*p == '\0') {
                sub_141F0FE50("Unexpected EOF in DOCTYPE", p);
                p = *cursor;
            } else if (*p == '[') {
                ++p;
                *cursor = p;
                i32 depth = 1;
                while (depth > 0) {
                    if (*p == '\0') {
                        sub_141F0FE50("Unexpected EOF in DOCTYPE subset", p);
                        p = *cursor;
                    } else if (*p == '[') {
                        ++depth;
                    } else if (*p == ']') {
                        --depth;
                    }
                    ++p;
                    *cursor = p;
                }
                continue;
            }
            ++p;
            *cursor = p;
        }
        *cursor = p + 1;
        return nullptr;
    }

    if (parent != nullptr && IsXmlNameStart(static_cast<u8>(*p))) {
        const char* nameStart = p;
        ++p;
        while (IsXmlNameChar(static_cast<u8>(*p))) {
            ++p;
        }
        *cursor = p;
        if (p == nameStart) {
            sub_141F0FE50("Expected XML attribute name", p);
        }
        XmlAstNode* attr = static_cast<XmlAstNode*>(xml_arena_alloc_141c37760(ctx->arena, 0x38u));
        attr->namePtr = reinterpret_cast<XmlAstNode*>(const_cast<char*>(nameStart));
        attr->textPtr = nullptr;
        attr->textLen = static_cast<u64>(p - nameStart);
        attr->child = nullptr;
        return attr;
    }

    while (*p != '>') {
        if (*p == '\0') {
            sub_141F0FE50("Unexpected EOF in XML tag", p);
            p = *cursor;
        }
        ++p;
        *cursor = p;
    }
    *cursor = p + 1;
    return nullptr;
}

} // namespace wow
