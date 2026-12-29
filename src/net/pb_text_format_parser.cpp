#include <wow/pb_text_format_parser.h>
#include <cstring>

namespace wow {

struct PbDescriptor {
    const TactInlineString* name;
    const TactInlineString* fullName;
};

struct PbOneofDescriptor {
    const TactInlineString* name;
};

struct PbFieldOptions {
    u8 pad00[70];
    u8 isDeprecated;
};
static_assert(offsetof(PbFieldOptions, isDeprecated) == 70, "isDeprecated offset");

struct PbFieldDescriptor {
    const TactInlineString* name;
    u8 pad08[36];
    int32_t fieldType;
    int32_t label;
    u8 pad34[20];
    const PbOneofDescriptor* containingOneof;
    u8 pad50[8];
    const PbDescriptor* messageType;
    u8 pad60[16];
    const PbFieldOptions* options;
};
static_assert(offsetof(PbFieldDescriptor, fieldType) == 44, "fieldType offset");
static_assert(offsetof(PbFieldDescriptor, label) == 48, "label offset");
static_assert(offsetof(PbFieldDescriptor, containingOneof) == 72, "containingOneof offset");
static_assert(offsetof(PbFieldDescriptor, messageType) == 88, "messageType offset");
static_assert(offsetof(PbFieldDescriptor, options) == 112, "options offset");

struct PbMetadataResult {
    const PbDescriptor* descriptor;
    u8 pad08[80];
};

extern void PbTokenizerNext(void* tokenizerPtr);
extern u8 PbTextConsumeIdentifier(PbTextParserState* parser, TactInlineString* outIdent);
extern u8 PbTextConsumeLiteral(PbTextParserState* parser, const TactInlineString* literal);
extern u8 PbTextTryConsumeLiteral(PbTextParserState* parser, const TactInlineString* literal);
extern u8 PbTextParseFieldNumber(TactInlineString* numStr, u32* outNumber);
extern const PbFieldDescriptor* PbDescFindFieldByName(const PbDescriptor* desc, const TactInlineString* name);
extern const PbFieldDescriptor* PbDescFindFieldByLowercaseName(const PbDescriptor* desc, const TactInlineString* name);
extern const PbFieldDescriptor* PbDescFindFieldByNumber(const PbDescriptor* desc, u32 number);
extern const void* PbDescFindExtensionRange(const PbDescriptor* desc, u32 number);
extern void PbTextReportError(PbTextParserState* parser, u32 line, u32 col, const TactInlineString* msg);
extern void PbTextReportWarning(PbTextParserState* parser, u32 line, u32 col, const TactInlineString* msg);
extern u8 PbTextSkipUnknownFieldValue(PbTextParserState* parser);
extern u8 PbTextSkipUnknownFieldMessage(PbTextParserState* parser);
extern u8 PbTextConsumeFieldMessageValue(PbTextParserState* parser, void* message, void* reflection,
                                         const PbFieldDescriptor* field);
extern u8 PbTextConsumeFieldScalarValue(PbTextParserState* parser, void* message, void* reflection,
                                        const PbFieldDescriptor* field);
extern void PbParseInfoTreeRecordLocation(void* tree, const PbFieldDescriptor* field, u64 lineColPacked);

extern void* PbLogMessageStart(void* logObj, u64 severity, const char* file, u64 line);
extern void* PbLogMessageAppend(void* logObj, const char* text);
extern void PbLogMessageFinish(void* dummy, void* logObj);
extern void PbLogMessageDtor(void* logObj);

extern void TactInlineStringReserve(TactInlineString* str, size_t len);
extern TactInlineString* TactInlineStringAppendPtrLen(TactInlineString* dst, const char* ptr, size_t len);
extern TactInlineString* TactInlineStringConcatPrefix(TactInlineString* outStr, const char* prefix,
                                                      const TactInlineString* rhs);
extern void TactCopyBytes(void* dst, const void* src, size_t len);
extern void TactFreeTagged(void* ptr, const char* tag, u64 line);

extern const int32_t g_pbFieldTypeToCppType[19];
extern const char g_tactAllocTagString[];

namespace pb_textfmt_detail {

constexpr u64 kInlineBit = 0x8000000000000000ULL;
constexpr u64 kDefaultFreeLine = 4294967290ULL;
constexpr const char* kTextFormatSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\text_format.cc";

static void InitEmpty(TactInlineString* s) {
    s->data = s->inlineBuf;
    s->length = 0;
    s->capacityAndFlags = kInlineBit | 15ULL;
    s->inlineBuf[0] = '\0';
}

static void FreeStr(TactInlineString* s) {
    if ((s->capacityAndFlags & kInlineBit) == 0) {
        TactFreeTagged(s->data, g_tactAllocTagString, kDefaultFreeLine);
    }
}

static void AssignBytes(TactInlineString* s, const char* data, size_t len) {
    TactInlineStringReserve(s, len);
    if (len != 0) {
        TactCopyBytes(s->data, data, len);
    }
    s->data[len] = '\0';
    s->length = len;
}

static void AppendBytes(TactInlineString* s, const char* data, size_t len) {
    const size_t newLen = s->length + len;
    TactInlineStringReserve(s, newLen);
    if (len != 0) {
        TactCopyBytes(s->data + s->length, data, len);
    }
    s->data[newLen] = '\0';
    s->length = newLen;
}

static bool TryConsumeSingleChar(PbTextParserState* parser, char ch) {
    if (parser->tokenLen == 1 && parser->tokenData[0] == ch) {
        PbTokenizerNext(&parser->tokenType);
        return true;
    }
    return false;
}

static bool LookingAtSingleChar(const PbTextParserState* parser, char ch) {
    return (parser->tokenLen == 1 && parser->tokenData[0] == ch);
}

static bool ConsumeLiteralChar(PbTextParserState* parser, char ch) {
    TactInlineString lit{};
    InitEmpty(&lit);
    AssignBytes(&lit, &ch, 1);
    const u8 ok = PbTextConsumeLiteral(parser, &lit);
    FreeStr(&lit);
    return ok != 0;
}

static bool TryConsumeLiteralChar(PbTextParserState* parser, char ch) {
    TactInlineString lit{};
    InitEmpty(&lit);
    AssignBytes(&lit, &ch, 1);
    const u8 ok = PbTextTryConsumeLiteral(parser, &lit);
    FreeStr(&lit);
    return ok != 0;
}

static void ToLowerInPlace(TactInlineString* s) {
    for (size_t i = 0; i < s->length; ++i) {
        if (static_cast<u8>(s->data[i] - 'A') <= 25U) {
            s->data[i] = static_cast<char>(s->data[i] + 32);
        }
    }
}

static void ReportMissingField(PbTextParserState* parser, const PbDescriptor* desc,
                               const TactInlineString& fieldName, bool asWarning) {
    TactInlineString msg{};
    InitEmpty(&msg);
    AssignBytes(&msg, "Message type \"", 14);
    TactInlineStringAppendPtrLen(&msg, desc->fullName->data, desc->fullName->length);
    AppendBytes(&msg, "\" has no field named \"", 22);
    AppendBytes(&msg, fieldName.data, fieldName.length);
    AppendBytes(&msg, "\".", 2);
    if (asWarning) {
        PbTextReportWarning(parser, parser->currentLine, parser->currentColumn, &msg);
    } else {
        PbTextReportError(parser, parser->currentLine, parser->currentColumn, &msg);
    }
    FreeStr(&msg);
}

static void ReportMissingExtension(PbTextParserState* parser, const PbDescriptor* desc,
                                   const TactInlineString& extName, bool asWarning) {
    TactInlineString msg{};
    InitEmpty(&msg);
    AssignBytes(&msg, "Extension \"", 11);
    AppendBytes(&msg, extName.data, extName.length);
    AppendBytes(&msg, "\" is not defined or is not an extension of \"", 44);
    TactInlineStringAppendPtrLen(&msg, desc->fullName->data, desc->fullName->length);
    TactInlineStringAppendPtrLen(&msg, "\".", 2);
    if (asWarning) {
        PbTextReportWarning(parser, parser->currentLine, parser->currentColumn, &msg);
    } else {
        PbTextReportError(parser, parser->currentLine, parser->currentColumn, &msg);
    }
    FreeStr(&msg);
}

static u8 SkipUnknownField(PbTextParserState* parser) {
    if (!parser->allowUnknownField) {
        u8 logObj[48]{};
        void* logStream = PbLogMessageStart(logObj, 3, kTextFormatSrc, 427);
        void* appended = PbLogMessageAppend(logStream, "CHECK failed: allow_unknown_field_: ");
        void* dummy = nullptr;
        PbLogMessageFinish(&dummy, appended);
        PbLogMessageDtor(logObj);
    }
    bool isScalarValue = false;
    if (TryConsumeSingleChar(parser, ':')) {
        if (!LookingAtSingleChar(parser, '{') && !LookingAtSingleChar(parser, '<')) {
            isScalarValue = true;
        }
    }
    return isScalarValue ? PbTextSkipUnknownFieldValue(parser)
                         : PbTextSkipUnknownFieldMessage(parser);
}

} // namespace pb_textfmt_detail

u8 ProtobufTextFormatConsumeField(PbTextParserState* parser, void* message) {
    using GetReflectionFn = void*(__fastcall*)(void*);
    using GetMetadataFn = PbMetadataResult*(__fastcall*)(void*, PbMetadataResult*);
    void** msgVtbl = *reinterpret_cast<void***>(message);
    void* reflection = reinterpret_cast<GetReflectionFn>(msgVtbl[17])(message);

    PbMetadataResult metaBuf{};
    const PbDescriptor* desc = reinterpret_cast<GetMetadataFn>(msgVtbl[18])(message, &metaBuf)->descriptor;

    const u32 startLine = parser->currentLine;
    const u32 startCol = parser->currentColumn;

    TactInlineString fieldName{};
    pb_textfmt_detail::InitEmpty(&fieldName);

    auto finish = [&](u8 ok) -> u8 {
        pb_textfmt_detail::FreeStr(&fieldName);
        return ok;
    };

    const PbFieldDescriptor* field = nullptr;
    const bool isExtension = pb_textfmt_detail::TryConsumeSingleChar(parser, '[');

    if (isExtension) {
        if (!PbTextConsumeIdentifier(parser, &fieldName)) {
            return finish(0);
        }
        while (pb_textfmt_detail::TryConsumeSingleChar(parser, '.')) {
            if (parser->tokenType != 2U &&
                ((!parser->allowFieldNumber && !parser->allowUnknownField) || parser->tokenType != 3U)) {
                TactInlineString err{};
                pb_textfmt_detail::InitEmpty(&err);
                pb_textfmt_detail::AssignBytes(&err, "Expected identifier.", 20);
                PbTextReportError(parser, parser->currentLine, parser->currentColumn, &err);
                pb_textfmt_detail::FreeStr(&err);
                return finish(0);
            }
            TactInlineString part{};
            pb_textfmt_detail::InitEmpty(&part);
            pb_textfmt_detail::AssignBytes(&part, parser->tokenData, parser->tokenLen);
            PbTokenizerNext(&parser->tokenType);
            pb_textfmt_detail::AppendBytes(&fieldName, ".", 1);
            pb_textfmt_detail::AppendBytes(&fieldName, part.data, part.length);
            pb_textfmt_detail::FreeStr(&part);
        }

        if (!pb_textfmt_detail::ConsumeLiteralChar(parser, ']')) {
            return finish(0);
        }

        if (parser->extensionFinder != nullptr) {
            using FindExtFn = const PbFieldDescriptor*(__fastcall*)(void*, void*, const TactInlineString*);
            void** finderVtbl = *reinterpret_cast<void***>(parser->extensionFinder);
            field = reinterpret_cast<FindExtFn>(finderVtbl[1])(parser->extensionFinder, message, &fieldName);
        } else {
            using ReflFindExtFn = const PbFieldDescriptor*(__fastcall*)(void*, const TactInlineString*);
            void** reflVtbl = *reinterpret_cast<void***>(reflection);
            field = reinterpret_cast<ReflFindExtFn>(reflVtbl[70])(reflection, &fieldName);
        }

        if (field == nullptr) {
            if (!parser->allowUnknownField) {
                pb_textfmt_detail::ReportMissingExtension(parser, desc, fieldName, false);
                return finish(0);
            }
            pb_textfmt_detail::ReportMissingExtension(parser, desc, fieldName, true);
            return finish(pb_textfmt_detail::SkipUnknownField(parser));
        }
    } else {
        if (!PbTextConsumeIdentifier(parser, &fieldName)) {
            return finish(0);
        }

        bool parsedByNumber = false;
        u32 fieldNumber = 0;
        if (parser->allowFieldNumber != 0) {
            TactInlineString numCopy{};
            pb_textfmt_detail::InitEmpty(&numCopy);
            pb_textfmt_detail::AssignBytes(&numCopy, fieldName.data, fieldName.length);
            parsedByNumber = (PbTextParseFieldNumber(&numCopy, &fieldNumber) != 0);
            pb_textfmt_detail::FreeStr(&numCopy);
        }

        if (parsedByNumber) {
            if (PbDescFindExtensionRange(desc, fieldNumber) != nullptr) {
                using ReflFindExtByNumFn = const PbFieldDescriptor*(__fastcall*)(void*, u32);
                void** reflVtbl = *reinterpret_cast<void***>(reflection);
                field = reinterpret_cast<ReflFindExtByNumFn>(reflVtbl[71])(reflection, fieldNumber);
            } else {
                field = PbDescFindFieldByNumber(desc, fieldNumber);
            }
        } else {
            field = PbDescFindFieldByName(desc, &fieldName);
            if (field == nullptr) {
                TactInlineString lowerName{};
                pb_textfmt_detail::InitEmpty(&lowerName);
                pb_textfmt_detail::AssignBytes(&lowerName, fieldName.data, fieldName.length);
                pb_textfmt_detail::ToLowerInPlace(&lowerName);
                field = PbDescFindFieldByName(desc, &lowerName);
                if (field != nullptr && field->fieldType != 10) {
                    field = nullptr;
                }
                pb_textfmt_detail::FreeStr(&lowerName);
            }

            if (field != nullptr && field->fieldType == 10) {
                const TactInlineString* groupMsgName = field->messageType->name;
                if (groupMsgName->length != fieldName.length ||
                    std::memcmp(groupMsgName->data, fieldName.data, fieldName.length) != 0) {
                    field = nullptr;
                }
            }

            if (field == nullptr && parser->allowCaseInsensitiveField != 0) {
                TactInlineString lowerName{};
                pb_textfmt_detail::InitEmpty(&lowerName);
                pb_textfmt_detail::AssignBytes(&lowerName, fieldName.data, fieldName.length);
                pb_textfmt_detail::ToLowerInPlace(&lowerName);
                field = PbDescFindFieldByLowercaseName(desc, &lowerName);
                pb_textfmt_detail::FreeStr(&lowerName);
            }
        }

        if (field == nullptr) {
            if (!parser->allowUnknownField) {
                pb_textfmt_detail::ReportMissingField(parser, desc, fieldName, false);
                return finish(0);
            }
            pb_textfmt_detail::ReportMissingField(parser, desc, fieldName, true);
            return finish(pb_textfmt_detail::SkipUnknownField(parser));
        }
    }

    if (parser->singularOverwritePolicy == 1U) {
        void** reflVtbl = *reinterpret_cast<void***>(reflection);
        using HasFieldFn = u8(__fastcall*)(void*, void*, const PbFieldDescriptor*);
        using HasOneofFn = u8(__fastcall*)(void*, void*, const PbOneofDescriptor*);
        using GetOneofFieldFn = const PbFieldDescriptor*(__fastcall*)(void*, void*, const PbOneofDescriptor*);

        if (field->label != 3 && reinterpret_cast<HasFieldFn>(reflVtbl[4])(reflection, message, field) != 0) {
            TactInlineString err{};
            TactInlineStringConcatPrefix(&err, "Non-repeated field \"", &fieldName);
            TactInlineStringAppendPtrLen(&err, "\" is specified multiple times.", 30);
            PbTextReportError(parser, parser->currentLine, parser->currentColumn, &err);
            pb_textfmt_detail::FreeStr(&err);
            return finish(0);
        }
        if (field->containingOneof != nullptr &&
            reinterpret_cast<HasOneofFn>(reflVtbl[7])(reflection, message, field->containingOneof) != 0) {
            const PbFieldDescriptor* other =
                reinterpret_cast<GetOneofFieldFn>(reflVtbl[9])(reflection, message, field->containingOneof);
            TactInlineString err{};
            TactInlineStringConcatPrefix(&err, "Field \"", &fieldName);
            TactInlineStringAppendPtrLen(&err, "\" is specified along with field \"", 33);
            TactInlineStringAppendPtrLen(&err, other->name->data, other->name->length);
            TactInlineStringAppendPtrLen(&err, "\", another member of oneof \"", 28);
            TactInlineStringAppendPtrLen(&err, field->containingOneof->name->data,
                                         field->containingOneof->name->length);
            TactInlineStringAppendPtrLen(&err, "\".", 2);
            PbTextReportError(parser, parser->currentLine, parser->currentColumn, &err);
            pb_textfmt_detail::FreeStr(&err);
            return finish(0);
        }
    }

    const bool isMessageType = (g_pbFieldTypeToCppType[field->fieldType] == 10);
    if (isMessageType) {
        pb_textfmt_detail::TryConsumeLiteralChar(parser, ':');
    } else if (!pb_textfmt_detail::ConsumeLiteralChar(parser, ':')) {
        return finish(0);
    }

    if (field->label == 3 && pb_textfmt_detail::TryConsumeLiteralChar(parser, '[')) {
        for (;;) {
            const u8 ok = isMessageType
                              ? PbTextConsumeFieldMessageValue(parser, message, reflection, field)
                              : PbTextConsumeFieldScalarValue(parser, message, reflection, field);
            if (!ok) {
                return finish(0);
            }
            if (pb_textfmt_detail::TryConsumeSingleChar(parser, ']')) {
                break;
            }
            if (!pb_textfmt_detail::ConsumeLiteralChar(parser, ',')) {
                return finish(0);
            }
        }
    } else {
        const u8 ok = isMessageType
                          ? PbTextConsumeFieldMessageValue(parser, message, reflection, field)
                          : PbTextConsumeFieldScalarValue(parser, message, reflection, field);
        if (!ok) {
            return finish(0);
        }
    }

    if (!pb_textfmt_detail::TryConsumeLiteralChar(parser, ';')) {
        pb_textfmt_detail::TryConsumeLiteralChar(parser, ',');
    }

    if (field->options->isDeprecated != 0) {
        TactInlineString warn{};
        TactInlineStringConcatPrefix(&warn, "text format contains deprecated field \"", &fieldName);
        TactInlineStringAppendPtrLen(&warn, "\"", 1);
        PbTextReportWarning(parser, parser->currentLine, parser->currentColumn, &warn);
        pb_textfmt_detail::FreeStr(&warn);
    }

    if (parser->parseInfoTree != nullptr) {
        const u64 packedLoc = static_cast<u64>(startLine) | (static_cast<u64>(startCol) << 32);
        PbParseInfoTreeRecordLocation(parser->parseInfoTree, field, packedLoc);
    }

    return finish(1);
}

} // namespace wow
