#include "wow/protobuf_text_format.h"

#include <cstring>

namespace wow {

extern "C" {
bool PbTextFmtConsumeDouble(PbTextFmtParser* parser, double* outVal);
bool PbTextFmtConsumeSignedInt(PbTextFmtParser* parser, int64_t* outVal, int64_t maxValue);
bool PbTextFmtConsumeUnsignedInt(PbTextFmtParser* parser, uint64_t* outVal, uint64_t maxValue);
bool PbTextFmtConsumeIdentifier(PbTextFmtParser* parser, TactInlineString* outIdent);
void PbTextFmtParseStringToken(const TactInlineString* token, TactInlineString* outAccum);
void PbTextFmtTokenizerNext(int32_t* tokenTypeSlot);
void PbTextFmtReportError(PbTextFmtParser* parser, uint32_t line, uint32_t col, const TactInlineString* msg);
void PbTextFmtReportWarning(PbTextFmtParser* parser, uint32_t line, uint32_t col, const TactInlineString* msg);
const ProtoEnumValueDescriptor* PbTextFmtFindEnumByName(
    const ProtoEnumDescriptor* desc, const TactInlineString* name);
const ProtoEnumValueDescriptor* PbTextFmtFindEnumByNumber(const ProtoEnumDescriptor* desc, int32_t number);
TactInlineString* PbTextFmtIntToString(TactInlineString* outBuf, int64_t val);
void PbTextFmtStringReserve(TactInlineString* str, uint64_t newLen);
TactInlineString* PbTextFmtStringAppend(TactInlineString* str, const char* data, uint64_t len);
void PbTextFmtFreeString(void* ptr, const char* tag, uint32_t line);
void* PbTextFmtLogStart(void* logMsg, int32_t level, const char* file, uint64_t line);
void* PbTextFmtLogWrite(void* logMsg, const char* text);
void PbTextFmtLogFinish(void* finisher, void* logMsg);
void PbTextFmtLogDestroy(void* logMsg);
}

namespace pb_text_fmt_detail {

constexpr const char* kTextFormatSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\text_format.cc";
constexpr const char* kStringAllocTag = "D";
constexpr uint64_t kInlineFlag = 0x800000000000000FULL;
constexpr int32_t kLabelRepeated = 3;
constexpr int32_t kTokenIdent = 2;
constexpr int32_t kTokenInt = 3;
constexpr int32_t kTokenString = 5;

struct ScopedProtoString {
    TactInlineString s;

    ScopedProtoString() {
        s.data = s.inlineBuf;
        s.length = 0;
        s.capacityAndFlags = kInlineFlag;
        s.inlineBuf[0] = '\0';
    }

    ~ScopedProtoString() {
        if ((s.capacityAndFlags & 0x8000000000000000ULL) == 0) {
            PbTextFmtFreeString(s.data, kStringAllocTag, 0xFFFFFFFAU);
        }
    }

    void Assign(const char* text, uint64_t len) {
        PbTextFmtStringReserve(&s, len);
        if (len != 0) {
            std::memmove(s.data, text, len);
        }
        s.data[len] = '\0';
        s.length = len;
    }

    void Append(const char* text, uint64_t len) {
        PbTextFmtStringAppend(&s, text, len);
    }

    void AppendLit(const char* lit) {
        Append(lit, std::strlen(lit));
    }

    bool Equals(const char* lit) const {
        uint64_t len = std::strlen(lit);
        return s.length == len && (len == 0 || std::memcmp(s.data, lit, len) == 0);
    }
};

template <typename Fn>
static Fn VtblFn(PbTextFmtReflection* refl, uint64_t byteOffset) {
    return reinterpret_cast<Fn>(refl->vtbl[byteOffset / sizeof(void*)]);
}

} // namespace pb_text_fmt_detail

bool ProtobufTextFormatConsumeFieldValue(
    PbTextFmtParser* parser,
    ProtoMessage* message,
    PbTextFmtReflection* reflection,
    const ProtoFieldDescriptor* field) {
    bool isRepeated = (field->label == pb_text_fmt_detail::kLabelRepeated);

    switch (field->type) {
    case 1: { // TYPE_DOUBLE
        double val = 0.0;
        if (!PbTextFmtConsumeDouble(parser, &val)) {
            return false;
        }
        using Fn = void(__fastcall*)(PbTextFmtReflection*, ProtoMessage*, const ProtoFieldDescriptor*, double);
        pb_text_fmt_detail::VtblFn<Fn>(reflection, isRepeated ? 520 : 256)(reflection, message, field, val);
        return true;
    }
    case 2: { // TYPE_FLOAT
        double val = 0.0;
        if (!PbTextFmtConsumeDouble(parser, &val)) {
            return false;
        }
        using Fn = void(__fastcall*)(PbTextFmtReflection*, ProtoMessage*, const ProtoFieldDescriptor*, float);
        pb_text_fmt_detail::VtblFn<Fn>(reflection, isRepeated ? 512 : 248)(
            reflection, message, field, static_cast<float>(val));
        return true;
    }
    case 3:  // TYPE_INT64
    case 16: // TYPE_SFIXED64
    case 18: { // TYPE_SINT64
        int64_t val = 0;
        if (!PbTextFmtConsumeSignedInt(parser, &val, INT64_MAX)) {
            return false;
        }
        using Fn = void(__fastcall*)(PbTextFmtReflection*, ProtoMessage*, const ProtoFieldDescriptor*, int64_t);
        pb_text_fmt_detail::VtblFn<Fn>(reflection, isRepeated ? 488 : 224)(reflection, message, field, val);
        return true;
    }
    case 4: // TYPE_UINT64
    case 6: { // TYPE_FIXED64
        uint64_t val = 0;
        if (!PbTextFmtConsumeUnsignedInt(parser, &val, UINT64_MAX)) {
            return false;
        }
        using Fn = void(__fastcall*)(PbTextFmtReflection*, ProtoMessage*, const ProtoFieldDescriptor*, uint64_t);
        pb_text_fmt_detail::VtblFn<Fn>(reflection, isRepeated ? 504 : 240)(reflection, message, field, val);
        return true;
    }
    case 5:  // TYPE_INT32
    case 15: // TYPE_SFIXED32
    case 17: { // TYPE_SINT32
        int64_t val = 0;
        if (!PbTextFmtConsumeSignedInt(parser, &val, INT32_MAX)) {
            return false;
        }
        using Fn = void(__fastcall*)(PbTextFmtReflection*, ProtoMessage*, const ProtoFieldDescriptor*, int32_t);
        pb_text_fmt_detail::VtblFn<Fn>(reflection, isRepeated ? 480 : 216)(
            reflection, message, field, static_cast<int32_t>(val));
        return true;
    }
    case 7: // TYPE_UINT32
    case 13: { // TYPE_FIXED32
        uint64_t val = 0;
        if (!PbTextFmtConsumeUnsignedInt(parser, &val, UINT32_MAX)) {
            return false;
        }
        using Fn = void(__fastcall*)(PbTextFmtReflection*, ProtoMessage*, const ProtoFieldDescriptor*, uint32_t);
        pb_text_fmt_detail::VtblFn<Fn>(reflection, isRepeated ? 496 : 232)(
            reflection, message, field, static_cast<uint32_t>(val));
        return true;
    }
    case 8: { // TYPE_BOOL
        using Fn = void(__fastcall*)(PbTextFmtReflection*, ProtoMessage*, const ProtoFieldDescriptor*, bool);
        if (parser->currentTokenType == pb_text_fmt_detail::kTokenInt) {
            uint64_t intVal = 0;
            if (!PbTextFmtConsumeUnsignedInt(parser, &intVal, 1)) {
                return false;
            }
            pb_text_fmt_detail::VtblFn<Fn>(reflection, isRepeated ? 528 : 264)(
                reflection, message, field, intVal != 0);
            return true;
        }
        pb_text_fmt_detail::ScopedProtoString ident;
        if (!PbTextFmtConsumeIdentifier(parser, &ident.s)) {
            return false;
        }
        bool boolVal = false;
        if (ident.Equals("true") || ident.Equals("True") || ident.Equals("t")) {
            boolVal = true;
        } else if (ident.Equals("false") || ident.Equals("False") || ident.Equals("f")) {
            boolVal = false;
        } else {
            pb_text_fmt_detail::ScopedProtoString err;
            err.Assign("Invalid value for boolean field \"", 33);
            err.Append(field->name->data, field->name->length);
            err.AppendLit("\". Value: \"");
            err.Append(ident.s.data, ident.s.length);
            err.AppendLit("\".");
            PbTextFmtReportError(parser, parser->tokenLine, parser->tokenColumn, &err.s);
            return false;
        }
        pb_text_fmt_detail::VtblFn<Fn>(reflection, isRepeated ? 528 : 264)(reflection, message, field, boolVal);
        return true;
    }
    case 9:  // TYPE_STRING
    case 12: { // TYPE_BYTES
        if (parser->currentTokenType != pb_text_fmt_detail::kTokenString) {
            pb_text_fmt_detail::ScopedProtoString err;
            err.Assign("Expected string.", 16);
            PbTextFmtReportError(parser, parser->tokenLine, parser->tokenColumn, &err.s);
            return false;
        }
        pb_text_fmt_detail::ScopedProtoString accum;
        do {
            PbTextFmtParseStringToken(&parser->currentTokenText, &accum.s);
            PbTextFmtTokenizerNext(&parser->currentTokenType);
        } while (parser->currentTokenType == pb_text_fmt_detail::kTokenString);

        using Fn = void(__fastcall*)(
            PbTextFmtReflection*, ProtoMessage*, const ProtoFieldDescriptor*, const TactInlineString*);
        pb_text_fmt_detail::VtblFn<Fn>(reflection, isRepeated ? 536 : 272)(reflection, message, field, &accum.s);
        return true;
    }
    case 10: // TYPE_GROUP
    case 11: { // TYPE_MESSAGE
        uint8_t logBuf[64]{};
        uint64_t finisher = 0;
        void* msg = PbTextFmtLogStart(logBuf, 3, pb_text_fmt_detail::kTextFormatSrc, 716);
        void* wrote = PbTextFmtLogWrite(msg, "Reached an unintended state: CPPTYPE_MESSAGE");
        PbTextFmtLogFinish(&finisher, wrote);
        PbTextFmtLogDestroy(logBuf);
        return true;
    }
    case 14: { // TYPE_ENUM
        const ProtoEnumDescriptor* enumDesc = field->enumType;
        const ProtoEnumValueDescriptor* enumVal = nullptr;
        pb_text_fmt_detail::ScopedProtoString valText;

        if (parser->currentTokenType == pb_text_fmt_detail::kTokenIdent) {
            if (!PbTextFmtConsumeIdentifier(parser, &valText.s)) {
                return false;
            }
            enumVal = PbTextFmtFindEnumByName(enumDesc, &valText.s);
        } else {
            bool isMinus = (parser->currentTokenText.length == 1 && parser->currentTokenText.data[0] == '-');
            if (!isMinus && parser->currentTokenType != pb_text_fmt_detail::kTokenInt) {
                pb_text_fmt_detail::ScopedProtoString err;
                err.Assign("Expected integer or identifier.", 31);
                PbTextFmtReportError(parser, parser->tokenLine, parser->tokenColumn, &err.s);
                return false;
            }
            int64_t intVal = 0;
            if (!PbTextFmtConsumeSignedInt(parser, &intVal, INT32_MAX)) {
                return false;
            }
            pb_text_fmt_detail::ScopedProtoString numStr;
            TactInlineString* formatted = PbTextFmtIntToString(&numStr.s, intVal);
            valText.Assign(formatted->data, formatted->length);
            enumVal = PbTextFmtFindEnumByNumber(enumDesc, static_cast<int32_t>(intVal));
        }

        if (enumVal == nullptr) {
            pb_text_fmt_detail::ScopedProtoString msg;
            msg.Assign("Unknown enumeration value of \"", 30);
            msg.Append(valText.s.data, valText.s.length);
            msg.AppendLit("\" for field \"");
            msg.Append(field->name->data, field->name->length);
            msg.AppendLit("\".");
            if (parser->allowUnknownEnum) {
                PbTextFmtReportWarning(parser, parser->tokenLine, parser->tokenColumn, &msg.s);
                return true;
            }
            PbTextFmtReportError(parser, parser->tokenLine, parser->tokenColumn, &msg.s);
            return false;
        }

        using Fn = void(__fastcall*)(
            PbTextFmtReflection*, ProtoMessage*, const ProtoFieldDescriptor*, const ProtoEnumValueDescriptor*);
        pb_text_fmt_detail::VtblFn<Fn>(reflection, isRepeated ? 544 : 280)(reflection, message, field, enumVal);
        return true;
    }
    default:
        return true;
    }
}

} // namespace wow
