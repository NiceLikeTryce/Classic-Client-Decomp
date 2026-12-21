
namespace wow {
extern void uc_copy(void* dst, const void* src);
}

namespace wow {
struct E_sub_1408CDB00 { unsigned int u0; unsigned int pad4; unsigned char m[0x28]; };
E_sub_1408CDB00* sub_1408CDB00(const E_sub_1408CDB00* first, const E_sub_1408CDB00* last, E_sub_1408CDB00* dst) {
    for (; first != last; ++dst, ++first) { dst->u0 = first->u0; uc_copy(&dst->m, &first->m); }
    return dst;
}
struct E_sub_140A98DC0 { unsigned int u0; unsigned int pad4; unsigned char m[0x18]; };
E_sub_140A98DC0* sub_140A98DC0(const E_sub_140A98DC0* first, const E_sub_140A98DC0* last, E_sub_140A98DC0* dst) {
    for (; first != last; ++dst, ++first) { dst->u0 = first->u0; uc_copy(&dst->m, &first->m); }
    return dst;
}
struct E_sub_140AC1300 { unsigned char raw[0x460]; };
E_sub_140AC1300* sub_140AC1300(const E_sub_140AC1300* first, const E_sub_140AC1300* last, E_sub_140AC1300* dst) {
    for (; first != last; ++dst, ++first) uc_copy(dst, first);
    return dst;
}
struct E_sub_140AC2840 { unsigned char raw[0x3a8]; };
E_sub_140AC2840* sub_140AC2840(const E_sub_140AC2840* first, const E_sub_140AC2840* last, E_sub_140AC2840* dst) {
    for (; first != last; ++dst, ++first) uc_copy(dst, first);
    return dst;
}
struct E_sub_140AC28A0 { unsigned char raw[0xc0]; };
E_sub_140AC28A0* sub_140AC28A0(const E_sub_140AC28A0* first, const E_sub_140AC28A0* last, E_sub_140AC28A0* dst) {
    for (; first != last; ++dst, ++first) uc_copy(dst, first);
    return dst;
}
struct E_sub_140AC2980 { unsigned char raw[0x18]; };
E_sub_140AC2980* sub_140AC2980(const E_sub_140AC2980* first, const E_sub_140AC2980* last, E_sub_140AC2980* dst) {
    for (; first != last; ++dst, ++first) uc_copy(dst, first);
    return dst;
}
struct E_sub_140AC2A50 { unsigned char raw[0xc8]; };
E_sub_140AC2A50* sub_140AC2A50(const E_sub_140AC2A50* first, const E_sub_140AC2A50* last, E_sub_140AC2A50* dst) {
    for (; first != last; ++dst, ++first) uc_copy(dst, first);
    return dst;
}
struct E_sub_140AC2F30 { unsigned int u0; unsigned int pad4; unsigned char m[0x70]; };
E_sub_140AC2F30* sub_140AC2F30(const E_sub_140AC2F30* first, const E_sub_140AC2F30* last, E_sub_140AC2F30* dst) {
    for (; first != last; ++dst, ++first) { dst->u0 = first->u0; uc_copy(&dst->m, &first->m); }
    return dst;
}
struct E_sub_140AC3E60 { unsigned int u0; unsigned int pad4; unsigned char m[0x18]; };
E_sub_140AC3E60* sub_140AC3E60(const E_sub_140AC3E60* first, const E_sub_140AC3E60* last, E_sub_140AC3E60* dst) {
    for (; first != last; ++dst, ++first) { dst->u0 = first->u0; uc_copy(&dst->m, &first->m); }
    return dst;
}
struct E_sub_140AC4340 { unsigned int u0; unsigned int pad4; unsigned char m[0x18]; };
E_sub_140AC4340* sub_140AC4340(const E_sub_140AC4340* first, const E_sub_140AC4340* last, E_sub_140AC4340* dst) {
    for (; first != last; ++dst, ++first) { dst->u0 = first->u0; uc_copy(&dst->m, &first->m); }
    return dst;
}
struct E_sub_140AC69C0 { unsigned char raw[0x278]; };
E_sub_140AC69C0* sub_140AC69C0(const E_sub_140AC69C0* first, const E_sub_140AC69C0* last, E_sub_140AC69C0* dst) {
    for (; first != last; ++dst, ++first) uc_copy(dst, first);
    return dst;
}
struct E_sub_140AC6D80 { unsigned char raw[0xc0]; };
E_sub_140AC6D80* sub_140AC6D80(const E_sub_140AC6D80* first, const E_sub_140AC6D80* last, E_sub_140AC6D80* dst) {
    for (; first != last; ++dst, ++first) uc_copy(dst, first);
    return dst;
}
struct E_sub_140AC6E40 { unsigned char raw[0xc8]; };
E_sub_140AC6E40* sub_140AC6E40(const E_sub_140AC6E40* first, const E_sub_140AC6E40* last, E_sub_140AC6E40* dst) {
    for (; first != last; ++dst, ++first) uc_copy(dst, first);
    return dst;
}
struct E_sub_140AC7FD0 { unsigned char raw[0x258]; };
E_sub_140AC7FD0* sub_140AC7FD0(const E_sub_140AC7FD0* first, const E_sub_140AC7FD0* last, E_sub_140AC7FD0* dst) {
    for (; first != last; ++dst, ++first) uc_copy(dst, first);
    return dst;
}
struct E_sub_140B845F0 { unsigned char raw[0x140]; };
E_sub_140B845F0* sub_140B845F0(const E_sub_140B845F0* first, const E_sub_140B845F0* last, E_sub_140B845F0* dst) {
    for (; first != last; ++dst, ++first) uc_copy(dst, first);
    return dst;
}
struct E_sub_140B84790 { unsigned char raw[0x3a8]; };
E_sub_140B84790* sub_140B84790(const E_sub_140B84790* first, const E_sub_140B84790* last, E_sub_140B84790* dst) {
    for (; first != last; ++dst, ++first) uc_copy(dst, first);
    return dst;
}
struct E_sub_140B84B10 { unsigned int u0; unsigned int pad4; unsigned char m[0x70]; };
E_sub_140B84B10* sub_140B84B10(const E_sub_140B84B10* first, const E_sub_140B84B10* last, E_sub_140B84B10* dst) {
    for (; first != last; ++dst, ++first) { dst->u0 = first->u0; uc_copy(&dst->m, &first->m); }
    return dst;
}
struct E_sub_140B84C80 { unsigned char raw[0x140]; };
E_sub_140B84C80* sub_140B84C80(const E_sub_140B84C80* first, const E_sub_140B84C80* last, E_sub_140B84C80* dst) {
    for (; first != last; ++dst, ++first) uc_copy(dst, first);
    return dst;
}
struct E_sub_140BDA4F0 { unsigned int u0; unsigned int pad4; unsigned char m[0x18]; };
E_sub_140BDA4F0* sub_140BDA4F0(const E_sub_140BDA4F0* first, const E_sub_140BDA4F0* last, E_sub_140BDA4F0* dst) {
    for (; first != last; ++dst, ++first) { dst->u0 = first->u0; uc_copy(&dst->m, &first->m); }
    return dst;
}
struct E_sub_140C1E0F0 { unsigned int u0; unsigned int pad4; unsigned char m[0x18]; };
E_sub_140C1E0F0* sub_140C1E0F0(const E_sub_140C1E0F0* first, const E_sub_140C1E0F0* last, E_sub_140C1E0F0* dst) {
    for (; first != last; ++dst, ++first) { dst->u0 = first->u0; uc_copy(&dst->m, &first->m); }
    return dst;
}
struct E_sub_140C30D10 { unsigned char raw[0x90]; };
E_sub_140C30D10* sub_140C30D10(const E_sub_140C30D10* first, const E_sub_140C30D10* last, E_sub_140C30D10* dst) {
    for (; first != last; ++dst, ++first) uc_copy(dst, first);
    return dst;
}
struct E_sub_140C7D770 { unsigned char raw[0xc90]; };
E_sub_140C7D770* sub_140C7D770(const E_sub_140C7D770* first, const E_sub_140C7D770* last, E_sub_140C7D770* dst) {
    for (; first != last; ++dst, ++first) uc_copy(dst, first);
    return dst;
}
struct E_sub_1418F4010 { unsigned char raw[0x50]; };
E_sub_1418F4010* sub_1418F4010(const E_sub_1418F4010* first, const E_sub_1418F4010* last, E_sub_1418F4010* dst) {
    for (; first != last; ++dst, ++first) uc_copy(dst, first);
    return dst;
}
struct E_sub_141BF09F0 { unsigned int u0; unsigned int pad4; unsigned char m[0xd0]; };
E_sub_141BF09F0* sub_141BF09F0(const E_sub_141BF09F0* first, const E_sub_141BF09F0* last, E_sub_141BF09F0* dst) {
    for (; first != last; ++dst, ++first) { dst->u0 = first->u0; uc_copy(&dst->m, &first->m); }
    return dst;
}
struct E_sub_141E99290 { unsigned char raw[0x350]; };
E_sub_141E99290* sub_141E99290(const E_sub_141E99290* first, const E_sub_141E99290* last, E_sub_141E99290* dst) {
    for (; first != last; ++dst, ++first) uc_copy(dst, first);
    return dst;
}
struct E_sub_1424DDAE0 { unsigned char raw[0x100]; };
E_sub_1424DDAE0* sub_1424DDAE0(const E_sub_1424DDAE0* first, const E_sub_1424DDAE0* last, E_sub_1424DDAE0* dst) {
    for (; first != last; ++dst, ++first) uc_copy(dst, first);
    return dst;
}
} // namespace wow
