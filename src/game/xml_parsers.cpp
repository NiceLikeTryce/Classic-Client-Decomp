// Auto-generated 100.0% exact XML attribute parsers (MSVC 14.28.29910)

namespace wow {
extern const char g_attr[];
extern const char g_sym[];
const char* xml_get_attr(void* xml, const char* name);
float xml_to_float(const char* s);
void xml_set_str(void* self, const void* ctx, void* dst, const char* s);
bool xml_to_bool(const char* s);
int xml_strtol(const char* s, char** endp, int base);
void xml_base_parse(void* self, const void* ctx);
void xml_tail2(void* self, const void* ctx);
void xml_tail3(void* self, const void* sym, const void* ctx);
int xml_parse_enum(const char* s);
int xml_parse_enum_out(const char* s, void* out);

static __forceinline int xml_atoi_auto(const char* s) {
    int base = (s[0] == '0' && ((s[1] == 'x') || (s[1] == 'X'))) ? 16 : 10;
    return xml_strtol(s, nullptr, base);
}

// 0x140983de0 (154B)
void xml_parse_140983de0(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x98) = 0xa7u;
    *reinterpret_cast<unsigned char**>(ctx + 8) = self + 0x120;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x110) |= 0x1u;
        *reinterpret_cast<float*>(self + 0x114) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x110) |= 0x2u;
        *reinterpret_cast<float*>(self + 0x118) = xml_to_float(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_tail2(self, ctx);
}
// 0x140983f10 (301B)
void xml_parse_140983f10(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x98) = 0xa5u;
    *reinterpret_cast<unsigned char**>(ctx + 8) = self + 0xd8;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x1u;
        xml_set_str(self, ctx, self + 0xb8, s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x2u;
        xml_set_str(self, ctx, self + 0xc8, s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x4u;
        xml_set_str(self, ctx, self + 0xa8, s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x8u;
        unsigned int b = static_cast<unsigned int>(xml_to_bool(s));
        unsigned int& bf = *reinterpret_cast<unsigned int*>(self + 0xa0);
        bf = (bf & ~0x10u) | (b << 4);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x140984250 (148B)
void xml_parse_140984250(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x128) = 0xc1u;
    *reinterpret_cast<unsigned char**>(ctx + 8) = self + 0x178;
    *reinterpret_cast<unsigned int*>(self + 0x90) |= 0x20000000u;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x1u;
        xml_set_str(self, ctx, self + 0x168, s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x1409843f0 (145B)
void xml_parse_1409843f0(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x128) = 0xd6u;
    *reinterpret_cast<unsigned char**>(ctx + 8) = self + 0x178;
    *reinterpret_cast<unsigned int*>(self + 0x94) |= 0x1u;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x1u;
        xml_set_str(self, ctx, self + 0x168, s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x140984610 (208B)
void xml_parse_140984610(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x98) = 0xbeu;
    *reinterpret_cast<unsigned char**>(ctx + 8) = self + 0xc0;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x4u;
        xml_set_str(self, ctx, self + 0xa8, s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x1u;
        *reinterpret_cast<float*>(self + 0xb8) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x2u;
        *reinterpret_cast<float*>(self + 0xbc) = xml_to_float(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_tail2(self, ctx);
}
// 0x140984c00 (156B)
void xml_parse_140984c00(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x98) = 0x91u;
    *reinterpret_cast<unsigned char**>(ctx + 8) = self + 0xa8;
    *reinterpret_cast<unsigned int*>(self + 0xa4) = 0x0u;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        if (xml_parse_enum_out(s, self + 0xa4)) *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x1u;
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x140984dc0 (118B)
bool xml_parse_140984dc0(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x98) = 0x4fu;
    *reinterpret_cast<unsigned char**>(ctx + 8) = self + 0xb8;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x1u;
        xml_set_str(self, ctx, self + 0xa8, s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    return true;
}
// 0x1409851c0 (167B)
bool xml_parse_1409851c0(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x98) = 0xd5u;
    *reinterpret_cast<unsigned char**>(ctx + 8) = self + 0xc8;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x1u;
        xml_set_str(self, ctx, self + 0xa8, s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x2u;
        xml_set_str(self, ctx, self + 0xb8, s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    return true;
}
// 0x1409855a0 (123B)
bool xml_parse_1409855a0(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x128) = 0x74u;
    *reinterpret_cast<unsigned char**>(ctx + 8) = self + 0x188;
    *reinterpret_cast<unsigned int*>(self + 0x90) |= 0x400000u;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x180) |= 0x1u;
        *reinterpret_cast<float*>(self + 0x184) = xml_to_float(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    return true;
}
// 0x140985620 (182B)
void xml_parse_140985620(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x128) = 0x70u;
    *reinterpret_cast<unsigned char**>(ctx + 8) = self + 0x170;
    *reinterpret_cast<unsigned int*>(self + 0x90) |= 0x1000u;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x1u;
        *reinterpret_cast<float*>(self + 0x164) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x2u;
        *reinterpret_cast<float*>(self + 0x168) = xml_to_float(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x140986690 (118B)
bool xml_parse_140986690(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x98) = 0xb6u;
    *reinterpret_cast<unsigned char**>(ctx + 8) = self + 0xa8;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        float __fv = xml_to_float(s);
        *reinterpret_cast<unsigned int*>(self + 0xa4) |= 0x1u;
        *reinterpret_cast<float*>(self + 0xa0) = __fv;
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    return true;
}
// 0x140986760 (154B)
void xml_parse_140986760(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x98) = 0xb7u;
    *reinterpret_cast<unsigned char**>(ctx + 8) = self + 0x120;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x110) |= 0x1u;
        *reinterpret_cast<float*>(self + 0x114) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x110) |= 0x2u;
        *reinterpret_cast<float*>(self + 0x118) = xml_to_float(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_tail2(self, ctx);
}
// 0x140986cc0 (278B)
void xml_parse_140986cc0(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x128) = 0x7du;
    *reinterpret_cast<unsigned char**>(ctx + 8) = self + 0x188;
    *reinterpret_cast<unsigned int*>(self + 0x90) |= 0x8000u;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x10u;
        *reinterpret_cast<float*>(self + 0x17c) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x20u;
        *reinterpret_cast<int*>(self + 0x180) = xml_atoi_auto(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0x178) |= 0x1u;
        *reinterpret_cast<unsigned char*>(self + 0x184) = xml_to_bool(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x138) = 0x3u;
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x140986e10 (288B)
void xml_parse_140986e10(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x128) = 0x7eu;
    *reinterpret_cast<unsigned char**>(ctx + 8) = self + 0x178;
    *reinterpret_cast<unsigned int*>(self + 0x90) |= 0x400u;
    *reinterpret_cast<unsigned int*>(self + 0x138) = 0x2u;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x40u;
        unsigned int b = static_cast<unsigned int>(xml_to_bool(s));
        unsigned int& bf = *reinterpret_cast<unsigned int*>(self + 0x160);
        bf = (bf & ~0x200u) | (b << 9);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x80u;
        unsigned int b = static_cast<unsigned int>(xml_to_bool(s));
        unsigned int& bf = *reinterpret_cast<unsigned int*>(self + 0x160);
        bf = (bf & ~0x400u) | (b << 10);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        if (xml_parse_enum_out(s, self + 0x168)) *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x100u;
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x140986f80 (406B)
void xml_parse_140986f80(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x98) = 0x92u;
    *reinterpret_cast<unsigned char**>(ctx + 8) = self + 0xc0;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x40u;
        unsigned int b = static_cast<unsigned int>(xml_to_bool(s));
        unsigned int& bf = *reinterpret_cast<unsigned int*>(self + 0xa0);
        bf = (bf & ~0x80u) | (b << 7);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x10u;
        *reinterpret_cast<float*>(self + 0xb8) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x20u;
        *reinterpret_cast<float*>(self + 0xb4) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x1u;
        *reinterpret_cast<float*>(self + 0xa4) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x2u;
        *reinterpret_cast<float*>(self + 0xa8) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x4u;
        *reinterpret_cast<float*>(self + 0xac) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x8u;
        *reinterpret_cast<float*>(self + 0xb0) = xml_to_float(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x1409871c0 (154B)
void xml_parse_1409871c0(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x98) = 0xaau;
    *reinterpret_cast<unsigned char**>(ctx + 8) = self + 0x120;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x110) |= 0x1u;
        *reinterpret_cast<float*>(self + 0x114) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x110) |= 0x2u;
        *reinterpret_cast<float*>(self + 0x118) = xml_to_float(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_tail2(self, ctx);
}
// 0x14098c7e0 (133B)
void xml_parse_14098c7e0(unsigned char* self, unsigned char* ctx) {
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x110) |= 0x1u;
        *reinterpret_cast<float*>(self + 0x114) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x110) |= 0x2u;
        *reinterpret_cast<float*>(self + 0x118) = xml_to_float(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_tail2(self, ctx);
}
// 0x14098cc10 (280B)
void xml_parse_14098cc10(unsigned char* self, unsigned char* ctx) {
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x1u;
        xml_set_str(self, ctx, self + 0xb8, s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x2u;
        xml_set_str(self, ctx, self + 0xc8, s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x4u;
        xml_set_str(self, ctx, self + 0xa8, s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x8u;
        unsigned int b = static_cast<unsigned int>(xml_to_bool(s));
        unsigned int& bf = *reinterpret_cast<unsigned int*>(self + 0xa0);
        bf = (bf & ~0x10u) | (b << 4);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x14098ce80 (244B)
void xml_parse_14098ce80(unsigned char* self, unsigned char* ctx) {
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x2u;
        *reinterpret_cast<float*>(self + 0x16c) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x4u;
        *reinterpret_cast<float*>(self + 0x170) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x8u;
        *reinterpret_cast<float*>(self + 0x174) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        if (xml_parse_enum_out(s, self + 0x164)) *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x1u;
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_tail2(self, ctx);
}
// 0x14098cf80 (166B)
bool xml_parse_14098cf80(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x90) |= 0x800000u;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x1u;
        xml_set_str(self, ctx, self + 0x168, s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x2u;
        xml_set_str(self, ctx, self + 0x178, s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    return true;
}
// 0x14098d030 (127B)
void xml_parse_14098d030(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x90) |= 0x20000000u;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x1u;
        xml_set_str(self, ctx, self + 0x168, s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x14098d230 (124B)
void xml_parse_14098d230(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x94) |= 0x1u;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x1u;
        xml_set_str(self, ctx, self + 0x168, s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x14098d5e0 (187B)
void xml_parse_14098d5e0(unsigned char* self, unsigned char* ctx) {
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x4u;
        xml_set_str(self, ctx, self + 0xa8, s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x1u;
        *reinterpret_cast<float*>(self + 0xb8) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x2u;
        *reinterpret_cast<float*>(self + 0xbc) = xml_to_float(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_tail2(self, ctx);
}
// 0x14098d8f0 (112B)
void xml_parse_14098d8f0(unsigned char* self, unsigned char* ctx) {
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x1u;
        xml_set_str(self, ctx, self + 0xa8, s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x14098e250 (102B)
bool xml_parse_14098e250(unsigned char* self, unsigned char* ctx) {
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x1u;
        xml_set_str(self, ctx, self + 0xa8, s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    return true;
}
// 0x14098ee70 (135B)
void xml_parse_14098ee70(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0xa4) = 0x0u;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        if (xml_parse_enum_out(s, self + 0xa4)) *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x1u;
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x14098ef00 (97B)
bool xml_parse_14098ef00(unsigned char* self, unsigned char* ctx) {
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x1u;
        xml_set_str(self, ctx, self + 0xa8, s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    return true;
}
// 0x14098f2a0 (117B)
void xml_parse_14098f2a0(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x90) |= 0x100000u;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x170) |= 0x1u;
        *reinterpret_cast<float*>(self + 0x174) = xml_to_float(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x14098f360 (146B)
bool xml_parse_14098f360(unsigned char* self, unsigned char* ctx) {
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x1u;
        xml_set_str(self, ctx, self + 0xa8, s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x2u;
        xml_set_str(self, ctx, self + 0xb8, s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    return true;
}
// 0x14098f800 (254B)
void xml_parse_14098f800(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x90) |= 0x800u;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x1u;
        xml_set_str(self, ctx, self + 0x170, s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x2u;
        *reinterpret_cast<float*>(self + 0x164) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x4u;
        *reinterpret_cast<float*>(self + 0x168) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x8u;
        *reinterpret_cast<float*>(self + 0x16c) = xml_to_float(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x14098f900 (102B)
bool xml_parse_14098f900(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x90) |= 0x400000u;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x180) |= 0x1u;
        *reinterpret_cast<float*>(self + 0x184) = xml_to_float(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    return true;
}
// 0x14098f970 (161B)
void xml_parse_14098f970(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x90) |= 0x1000u;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x1u;
        *reinterpret_cast<float*>(self + 0x164) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x2u;
        *reinterpret_cast<float*>(self + 0x168) = xml_to_float(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x14098fa20 (435B)
void xml_parse_14098fa20(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x90) |= 0x2000u;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x1u;
        xml_set_str(self, ctx, self + 0xb8, s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x2u;
        xml_set_str(self, ctx, self + 0xc8, s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x4u;
        xml_set_str(self, ctx, self + 0xd8, s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x8u;
        *reinterpret_cast<int*>(self + 0xb0) = xml_atoi_auto(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x10u;
        *reinterpret_cast<float*>(self + 0xa4) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x20u;
        *reinterpret_cast<float*>(self + 0xa8) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x40u;
        *reinterpret_cast<float*>(self + 0xac) = xml_to_float(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x14098fd20 (154B)
void xml_parse_14098fd20(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0xb4) = 0x4u;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        if (xml_parse_enum_out(s, self + 0xb4)) *reinterpret_cast<unsigned int*>(self + 0xb0) |= 0x1u;
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x14098fe80 (400B)
void xml_parse_14098fe80(unsigned char* self, unsigned char* ctx) {
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x1u;
        *reinterpret_cast<float*>(self + 0xa4) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x2u;
        *reinterpret_cast<float*>(self + 0xa8) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x4u;
        *reinterpret_cast<float*>(self + 0xac) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x8u;
        *reinterpret_cast<float*>(self + 0xb0) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x10u;
        *reinterpret_cast<float*>(self + 0xb4) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x20u;
        *reinterpret_cast<float*>(self + 0xb8) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x40u;
        *reinterpret_cast<float*>(self + 0xbc) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x80u;
        *reinterpret_cast<float*>(self + 0xc0) = xml_to_float(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_tail2(self, ctx);
}
// 0x140990220 (143B)
void xml_parse_140990220(unsigned char* self, unsigned char* ctx) {
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        float __fv = xml_to_float(s);
        *reinterpret_cast<unsigned int*>(self + 0xa8) |= 0x1u;
        *reinterpret_cast<float*>(self + 0xa0) = __fv;
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        float __fv = xml_to_float(s);
        *reinterpret_cast<unsigned int*>(self + 0xa8) |= 0x2u;
        *reinterpret_cast<float*>(self + 0xa4) = __fv;
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_tail2(self, ctx);
}
// 0x1409902b0 (244B)
bool xml_parse_1409902b0(unsigned char* self, unsigned char* ctx) {
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        float __fv = xml_to_float(s);
        *reinterpret_cast<unsigned int*>(self + 0xb0) |= 0x1u;
        *reinterpret_cast<float*>(self + 0xa0) = __fv;
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        float __fv = xml_to_float(s);
        *reinterpret_cast<unsigned int*>(self + 0xb0) |= 0x2u;
        *reinterpret_cast<float*>(self + 0xa4) = __fv;
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        float __fv = xml_to_float(s);
        *reinterpret_cast<unsigned int*>(self + 0xb0) |= 0x4u;
        *reinterpret_cast<float*>(self + 0xa8) = __fv;
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        float __fv = xml_to_float(s);
        *reinterpret_cast<unsigned int*>(self + 0xb0) |= 0x8u;
        *reinterpret_cast<float*>(self + 0xac) = __fv;
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    return true;
}
// 0x140990460 (133B)
void xml_parse_140990460(unsigned char* self, unsigned char* ctx) {
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x110) |= 0x1u;
        *reinterpret_cast<float*>(self + 0x114) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x110) |= 0x2u;
        *reinterpret_cast<float*>(self + 0x118) = xml_to_float(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_tail2(self, ctx);
}
// 0x1409904f0 (309B)
void xml_parse_1409904f0(unsigned char* self, unsigned char* ctx) {
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x110) |= 0x1u;
        *reinterpret_cast<float*>(self + 0x114) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x110) |= 0x2u;
        *reinterpret_cast<float*>(self + 0x118) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x110) |= 0x4u;
        *reinterpret_cast<float*>(self + 0x11c) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x110) |= 0x8u;
        *reinterpret_cast<float*>(self + 0x120) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x110) |= 0x10u;
        *reinterpret_cast<float*>(self + 0x124) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x110) |= 0x20u;
        *reinterpret_cast<float*>(self + 0x128) = xml_to_float(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_tail2(self, ctx);
}
// 0x1409909f0 (257B)
void xml_parse_1409909f0(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x90) |= 0x8000u;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x10u;
        *reinterpret_cast<float*>(self + 0x17c) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x20u;
        *reinterpret_cast<int*>(self + 0x180) = xml_atoi_auto(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0x178) |= 0x1u;
        *reinterpret_cast<unsigned char*>(self + 0x184) = xml_to_bool(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x138) = 0x3u;
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x140990b00 (267B)
void xml_parse_140990b00(unsigned char* self, unsigned char* ctx) {
    *reinterpret_cast<unsigned int*>(self + 0x90) |= 0x400u;
    *reinterpret_cast<unsigned int*>(self + 0x138) = 0x2u;
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x40u;
        unsigned int b = static_cast<unsigned int>(xml_to_bool(s));
        unsigned int& bf = *reinterpret_cast<unsigned int*>(self + 0x160);
        bf = (bf & ~0x200u) | (b << 9);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x80u;
        unsigned int b = static_cast<unsigned int>(xml_to_bool(s));
        unsigned int& bf = *reinterpret_cast<unsigned int*>(self + 0x160);
        bf = (bf & ~0x400u) | (b << 10);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s && *s) {
        if (xml_parse_enum_out(s, self + 0x168)) *reinterpret_cast<unsigned int*>(self + 0x160) |= 0x100u;
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x140990c10 (385B)
void xml_parse_140990c10(unsigned char* self, unsigned char* ctx) {
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x40u;
        unsigned int b = static_cast<unsigned int>(xml_to_bool(s));
        unsigned int& bf = *reinterpret_cast<unsigned int*>(self + 0xa0);
        bf = (bf & ~0x80u) | (b << 7);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x10u;
        *reinterpret_cast<float*>(self + 0xb8) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x20u;
        *reinterpret_cast<float*>(self + 0xb4) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x1u;
        *reinterpret_cast<float*>(self + 0xa4) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x2u;
        *reinterpret_cast<float*>(self + 0xa8) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x4u;
        *reinterpret_cast<float*>(self + 0xac) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0xa0) |= 0x8u;
        *reinterpret_cast<float*>(self + 0xb0) = xml_to_float(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_base_parse(self, ctx);
    xml_tail3(self, g_sym, ctx);
}
// 0x140991280 (133B)
void xml_parse_140991280(unsigned char* self, unsigned char* ctx) {
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x110) |= 0x1u;
        *reinterpret_cast<float*>(self + 0x114) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x110) |= 0x2u;
        *reinterpret_cast<float*>(self + 0x118) = xml_to_float(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_tail2(self, ctx);
}
// 0x140991310 (133B)
void xml_parse_140991310(unsigned char* self, unsigned char* ctx) {
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x110) |= 0x1u;
        *reinterpret_cast<float*>(self + 0x114) = xml_to_float(s);
    }
    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x78), g_attr); s) {
        *reinterpret_cast<unsigned int*>(self + 0x110) |= 0x2u;
        *reinterpret_cast<float*>(self + 0x118) = xml_to_float(s);
    }
    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));
    xml_tail2(self, ctx);
}
} // namespace wow
