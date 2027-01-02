// Build-Packages/protobuf_blz/2.6.1.2/src/google/protobuf/descriptor.cc
// Rebuilt 1-to-1 from 0x1421FB4EF (2,306B)

#include "wow/bnet.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct PbFieldSmallStr {
    char* data;
    std::size_t length;
    std::uint64_t capacity;
    char inlineBuf[16];
};

struct PbFieldFmtArg {
    const char* ptr;
    std::int32_t len;
    std::int32_t pad;
};

struct PbDescName {
    const char* ptr;
    std::int32_t len;
};

struct PbEnumDesc {
    u64 pad00;
    const PbFieldSmallStr* fullName;
};

struct PbMsgDesc {
    u64 pad00;
    const PbFieldSmallStr* fullName;
};

struct PbFieldDesc {
    const PbDescName* name;   // +0x00
    u8 pad08[0x20];
    i32 number;               // +0x28
    i32 type;                 // +0x2C
    i32 label;                // +0x30
    u8 pad34[0x24];
    const PbMsgDesc* msgType; // +0x58
    const PbEnumDesc* enumType;// +0x60
    u8 pad68[0x08];
    u64 options;              // +0x70
    u8 hasDefault;            // +0x78
};

struct PbSmallStr;
struct BlzStr40;
struct PbFmtArg;

extern "C" {
void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
void* pb_str_append_140200290(PbSmallStr* s, const char* p, std::size_t n); // 0x140200E90
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
void pb_enum_val_debug_str_1421fa5a0(void* val, std::int32_t indent, PbSmallStr* out); // 0x1421FB1A0
void pb_msg_format_debug_1421f9f20(const PbMsgDesc* msg, i32 indent, PbFieldSmallStr* out); // 0x1421F9F20
PbFieldSmallStr* pb_field_default_str_1421fd6a0(const PbFieldDesc* fd, PbFieldSmallStr* out, u8 quoted); // 0x1421FD6A0
u8 w50b_PbLookupFieldOpt(u32 idx, u64 mapPtr, BlzStr40* outStr); // 0x1421FFD10
char* w50b_FastInt32ToBuf(i32 val, char* buf); // 0x14225AD20
void pb_format_subst_14225bc00(void* out, const char* fmt, const PbFmtArg* a0, const PbFmtArg* a1, const PbFmtArg* a2, const PbFmtArg* a3, const PbFmtArg* a4, const PbFmtArg* a5, const PbFmtArg* a6, const PbFmtArg* a7, const PbFmtArg* a8, const PbFmtArg* a9); // 0x14225C800
}

static const char* kPbDescTypes[19] = {
    "", "double", "float", "int64", "uint64", "int32", "fixed64", "fixed32",
    "bool", "string", "group", "message", "bytes", "uint32", "enum",
    "sfixed32", "sfixed64", "sint32", "sint64"
};

static const char* kPbDescLabels[4] = { "", "optional", "required", "repeated" };

static void InitStr(PbFieldSmallStr* s) {
    s->data = s->inlineBuf;
    s->length = 0;
    s->capacity = 0x800000000000000FULL;
    s->inlineBuf[0] = '\0';
}

static void FreeStr(PbFieldSmallStr* s) {
    if ((s->capacity & 0x8000000000000000ULL) == 0) {
        w57a_SMemFree(s->data, "descriptor.cc", -6);
    }
}

static void AssignCstr(PbFieldSmallStr* s, const char* text) {
    const std::size_t len = std::strlen(text);
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(s), len);
    if (len != 0) {
        w92_memmove_1404ffe30(s->data, text, len);
    }
    s->data[len] = '\0';
    s->length = len;
}

static void AssignDotted(PbFieldSmallStr* dst, const PbFieldSmallStr* fullName) {
    PbFieldSmallStr tmp{};
    InitStr(&tmp);
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&tmp), 1);
    tmp.data[0] = '.';
    tmp.data[1] = '\0';
    tmp.length = 1;
    pb_str_append_140200290(reinterpret_cast<PbSmallStr*>(&tmp), fullName->data, fullName->length);

    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(dst), tmp.length);
    if (tmp.length != 0) {
        w92_memmove_1404ffe30(dst->data, tmp.data, tmp.length);
    }
    dst->data[tmp.length] = '\0';
    dst->length = tmp.length;
    FreeStr(&tmp);
}

// 0x1421FB4EF (2306B) - PbFormatFieldDeclaration
void PbFormatFieldDeclaration(const PbFieldDesc* field, i32 depth, i32 isMapOrExt, PbFieldSmallStr* out) {
    PbFieldSmallStr indent{};
    InitStr(&indent);
    const std::size_t spaces = static_cast<std::size_t>(depth * 2);
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&indent), spaces);
    if (spaces != 0) {
        w93_memset_140500610(indent.data, ' ', spaces);
    }
    indent.data[spaces] = '\0';
    indent.length = spaces;

    PbFieldSmallStr typeName{};
    InitStr(&typeName);
    if (field->type == 11 && field->msgType && field->msgType->fullName) {
        AssignDotted(&typeName, field->msgType->fullName);
    } else if (field->type == 14 && field->enumType && field->enumType->fullName) {
        AssignDotted(&typeName, field->enumType->fullName);
    } else if (field->type >= 0 && field->type < 19) {
        AssignCstr(&typeName, kPbDescTypes[field->type]);
    }

    PbFieldSmallStr labelStr{};
    InitStr(&labelStr);
    if (isMapOrExt == 0 && field->label >= 0 && field->label < 4) {
        AssignCstr(&labelStr, kPbDescLabels[field->label]);
        const std::size_t nextLen = labelStr.length + 1;
        pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&labelStr), nextLen);
        labelStr.data[labelStr.length] = ' ';
        labelStr.data[nextLen] = '\0';
        labelStr.length = nextLen;
    }

    char numBuf[32]{};
    char* numPtr = w50b_FastInt32ToBuf(field->number, numBuf);
    PbFieldFmtArg empty{ nullptr, -1, 0 };
    PbFieldFmtArg argIndent{ indent.data, static_cast<i32>(indent.length), 0 };
    PbFieldFmtArg argLabel{ labelStr.data, static_cast<i32>(labelStr.length), 0 };
    PbFieldFmtArg argType{ typeName.data, static_cast<i32>(typeName.length), 0 };
    const PbDescName* dispName = (field->type == 10 && field->msgType)
        ? reinterpret_cast<const PbDescName*>(field->msgType)
        : field->name;
    PbFieldFmtArg argName{ dispName->ptr, dispName->len, 0 };
    PbFieldFmtArg argNum{ numPtr, static_cast<i32>(std::strlen(numPtr)), 0 };

    pb_format_subst_14225bc00(
        out, "%s%s%s %s = %s",
        reinterpret_cast<const PbFmtArg*>(&argIndent),
        reinterpret_cast<const PbFmtArg*>(&argLabel),
        reinterpret_cast<const PbFmtArg*>(&argType),
        reinterpret_cast<const PbFmtArg*>(&argName),
        reinterpret_cast<const PbFmtArg*>(&argNum),
        reinterpret_cast<const PbFmtArg*>(&empty),
        reinterpret_cast<const PbFmtArg*>(&empty),
        reinterpret_cast<const PbFmtArg*>(&empty),
        reinterpret_cast<const PbFmtArg*>(&empty),
        reinterpret_cast<const PbFmtArg*>(&empty));

    bool hasBracket = false;
    if (field->hasDefault != 0) {
        hasBracket = true;
        PbFieldSmallStr defStr{};
        pb_field_default_str_1421fd6a0(field, &defStr, 1);
        PbFieldFmtArg argDef{ defStr.data, static_cast<i32>(defStr.length), 0 };
        pb_format_subst_14225bc00(
            out, " [default = %s",
            reinterpret_cast<const PbFmtArg*>(&argDef),
            reinterpret_cast<const PbFmtArg*>(&empty),
            reinterpret_cast<const PbFmtArg*>(&empty),
            reinterpret_cast<const PbFmtArg*>(&empty),
            reinterpret_cast<const PbFmtArg*>(&empty),
            reinterpret_cast<const PbFmtArg*>(&empty),
            reinterpret_cast<const PbFmtArg*>(&empty),
            reinterpret_cast<const PbFmtArg*>(&empty),
            reinterpret_cast<const PbFmtArg*>(&empty),
            reinterpret_cast<const PbFmtArg*>(&empty));
        FreeStr(&defStr);
    }

    PbFieldSmallStr optStr{};
    InitStr(&optStr);
    if (w50b_PbLookupFieldOpt(static_cast<u32>(depth), field->options, reinterpret_cast<BlzStr40*>(&optStr)) != 0) {
        const char* prefix = hasBracket ? ", " : " [";
        pb_str_append_140200290(reinterpret_cast<PbSmallStr*>(out), prefix, std::strlen(prefix));
        pb_str_append_140200290(reinterpret_cast<PbSmallStr*>(out), optStr.data, optStr.length);
        hasBracket = true;
    }
    if (hasBracket) {
        pb_str_append_140200290(reinterpret_cast<PbSmallStr*>(out), "]", 1);
    }

    if (field->type == 10 && field->msgType) {
        pb_msg_format_debug_1421f9f20(field->msgType, depth, out);
    } else {
        pb_str_append_140200290(reinterpret_cast<PbSmallStr*>(out), ";\n", 2);
    }

    FreeStr(&optStr);
    FreeStr(&labelStr);
    FreeStr(&typeName);
    FreeStr(&indent);
}

} // namespace wow
