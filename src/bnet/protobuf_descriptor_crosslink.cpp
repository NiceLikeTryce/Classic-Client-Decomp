#include "wow/protobuf_descriptor_crosslink.h"

#include <cstring>

namespace wow {

extern const int32_t                 g_pbTypeToCppType[];
extern const PbXLinkFieldProto* g_pbDefaultFieldProto;

extern void*                 PbGetDefaultFieldOptions();
extern void                  PbBuilderLookupSymbol(PbXLinkDescriptorBuilder* b, PbSymbolLookupResult* out, const PbStringBuf* name, const PbStringBuf* relativeTo, int mode);
extern PbSymbolLookupResult* PbBuilderNewPlaceholder(PbXLinkDescriptorBuilder* b, PbSymbolLookupResult* out, const PbStringBuf* name, int kind);
extern PbSymbolLookupResult* PbBuilderFindSymbol(PbXLinkDescriptorBuilder* b, PbSymbolLookupResult* out, const PbStringBuf* fullName);
extern void                  PbBuilderAddNotDefinedError(PbXLinkDescriptorBuilder* b, const PbStringBuf* elemName, const PbXLinkFieldProto* proto, int loc, const PbStringBuf* symName);
extern void                  PbBuilderAddError(PbXLinkDescriptorBuilder* b, const PbStringBuf* elemName, const PbXLinkFieldProto* proto, int loc, const PbStringBuf* msg);
extern char*                 PbFastInt32ToBuffer(int32_t value, char* buf);
extern void                  PbStringReserve(PbStringBuf* str, uint64_t newLen);
extern PbStringBuf*          PbStringAppend(PbStringBuf* str, const char* data, uint64_t len);
extern void                  PbFreeStringBuf(void* ptr, const char* tag, uint32_t line);
extern PbStringBuf*          PbSubstituteString(PbStringBuf* out, const char* fmt, const PbStringPiece* a0, const PbStringPiece* a1, const PbStringPiece* a2, const PbStringPiece* a3, const PbStringPiece* a4, const PbStringPiece* a5, const PbStringPiece* a6, const PbStringPiece* a7, const PbStringPiece* a8, const PbStringPiece* a9);
extern uint8_t               PbIsValidIdentifier(const PbStringBuf* name);
extern uint8_t*              PbInsertFieldByNumber(void* map, void* outIter, const void* entry);
extern uint8_t*              PbInsertExtensionByNumber(void* map, void* outIter, const void* entry);
extern void                  PbInsertFieldByName(void* map, void* outIter, const void* entry);
extern void                  PbReserveExtensionVec(PbExtensionPairVec* vec, uint64_t newCap);
extern const PbFieldDesc*    PbFindExtensionByNumber(PbXLinkDescriptorTables* tables, const PbMessageDesc* msg, int32_t num);
extern const PbFieldDesc*    PbFindFieldByNumber(PbXLinkFileTables* tables, const PbMessageDesc* msg, int32_t num);
extern void*                 PbLogMessageInit(void* storage, int level, const char* file, int64_t line);
extern void*                 PbLogStreamStringBuf(void* stream, const PbStringBuf* str);
extern void*                 PbLogStreamCStr(void* stream, const char* str);
extern void                  PbLogFinish(void* out, void* stream);
extern void                  PbLogMessageDestroy(void* storage);

namespace {

constexpr uint64_t kPbInlineCap = 0x800000000000000Full;
constexpr uint64_t kPbInlineBit = 0x8000000000000000ull;
constexpr const char kPbDescriptorFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor.cc";

void InitSmallString(PbStringBuf* s) {
    s->data = s->inlineBuf;
    s->size = 0;
    s->capacityFlags = kPbInlineCap;
    s->inlineBuf[0] = '\0';
}

void AssignSmallString(PbStringBuf* s, const char* text, uint64_t len) {
    InitSmallString(s);
    PbStringReserve(s, len);
    if (len != 0) {
        std::memcpy(s->data, text, static_cast<size_t>(len));
    }
    s->data[len] = '\0';
    s->size = len;
}

void DestroySmallString(PbStringBuf* s) {
    if ((s->capacityFlags & kPbInlineBit) == 0) {
        PbFreeStringBuf(s->data, ".D", 0xFFFFFFFAu);
    }
}

void ReportQuotedTypeError(
    PbXLinkDescriptorBuilder* builder,
    const PbFieldDesc* field,
    const PbXLinkFieldProto* proto,
    int loc,
    const PbStringBuf* symName,
    const char* suffix)
{
    PbStringBuf msg{};
    AssignSmallString(&msg, "\"", 1);
    PbStringAppend(&msg, symName->data, symName->size);
    PbStringAppend(&msg, suffix, static_cast<uint64_t>(std::strlen(suffix)));
    PbBuilderAddError(builder, field->fullName, proto, loc, &msg);
    DestroySmallString(&msg);
}

void ReportLiteralError(
    PbXLinkDescriptorBuilder* builder,
    const PbFieldDesc* field,
    const PbXLinkFieldProto* proto,
    int loc,
    const char* text)
{
    PbStringBuf msg{};
    AssignSmallString(&msg, text, static_cast<uint64_t>(std::strlen(text)));
    PbBuilderAddError(builder, field->fullName, proto, loc, &msg);
    DestroySmallString(&msg);
}

} // namespace

// 0x1421F7EE0 (IDA 0x1421F72E0, 5,280 bytes) - protobuf_blz/2.6.1.2/src/google/protobuf/descriptor.cc
void ProtobufDescriptorCrossLinkField(
    PbXLinkDescriptorBuilder* builder,
    PbFieldDesc* field,
    const PbXLinkFieldProto* proto)
{
    if (field->options == nullptr) {
        field->options = PbGetDefaultFieldOptions();
    }

    PbSymbolLookupResult sym{};
    if ((proto->hasBits & 0x20u) != 0) {
        PbBuilderLookupSymbol(builder, &sym, proto->extendee, field->fullName, 0);
        if (sym.kind == 0) {
            if (builder->pool->allowUnknownDependencies == 0 ||
                (PbBuilderNewPlaceholder(builder, &sym, proto->extendee, 2), sym.kind == 0)) {
                PbBuilderAddNotDefinedError(builder, field->fullName, proto, 3, proto->extendee);
                return;
            }
        }
        if (sym.kind != 1) {
            ReportQuotedTypeError(builder, field, proto, 3, proto->extendee, "\" is not a message type.");
            return;
        }

        auto* extendeeMsg = static_cast<PbMessageDesc*>(sym.ptr);
        field->containingType = extendeeMsg;

        bool inExtensionRange = false;
        for (int32_t i = 0; i < extendeeMsg->extensionRangeCount; ++i) {
            if (field->number >= extendeeMsg->extensionRanges[i].start &&
                field->number < extendeeMsg->extensionRanges[i].end) {
                inExtensionRange = true;
                break;
            }
        }
        if (!inExtensionRange) {
            char numBuf[32]{};
            char* numText = PbFastInt32ToBuffer(field->number, numBuf);
            PbStringPiece arg0{ extendeeMsg->fullName->data, static_cast<int32_t>(extendeeMsg->fullName->size), 0 };
            PbStringPiece arg1{ numText, static_cast<int32_t>(std::strlen(numText)), 0 };
            PbStringPiece empty{ nullptr, -1, 0 };
            PbStringBuf errMsg{};
            PbSubstituteString(&errMsg, "\"$0\" does not declare $1 as an extension number.",
                &arg0, &arg1, &empty, &empty, &empty, &empty, &empty, &empty, &empty, &empty);
            PbBuilderAddError(builder, field->fullName, proto, 1, &errMsg);
            DestroySmallString(&errMsg);
        }
    }

    if (field->containingOneof != nullptr && field->label != 1) {
        ReportLiteralError(builder, field, proto, 0,
            "Fields in oneofs must themselves have label LABEL_OPTIONAL.");
    }

    if ((proto->hasBits & 0x10u) != 0) {
        const int placeholderKind = (proto->protoType == 14 || (proto->hasBits & 0x40u) != 0) ? 1 : 0;
        PbBuilderLookupSymbol(builder, &sym, proto->typeName, field->fullName, 1);
        if (sym.kind == 0) {
            if (builder->pool->allowUnknownDependencies != 0) {
                PbBuilderNewPlaceholder(builder, &sym, proto->typeName, placeholderKind);
            }
            if (sym.kind == 0) {
                if (builder->pool->enforceWeak == 0) {
                    const PbFieldOptionsProto* opts = (proto->options != nullptr)
                        ? proto->options
                        : g_pbDefaultFieldProto->options;
                    if (opts->weakFlag != 0) {
                        PbStringBuf emptyName{};
                        AssignSmallString(&emptyName, "google.protobuf.Empty", 21);
                        PbSymbolLookupResult tmp{};
                        PbBuilderFindSymbol(builder, &tmp, &emptyName);
                        sym = tmp;
                        DestroySmallString(&emptyName);
                    }
                }
                if (sym.kind == 0) {
                    PbBuilderAddNotDefinedError(builder, field->fullName, proto, 2, proto->typeName);
                    return;
                }
            }
        }

        if ((proto->hasBits & 0x08u) == 0) {
            if (sym.kind == 1) {
                field->type = 11; // TYPE_MESSAGE
            } else if (sym.kind == 4) {
                field->type = 14; // TYPE_ENUM
            } else {
                ReportQuotedTypeError(builder, field, proto, 2, proto->typeName, "\" is not a type.");
                return;
            }
        }

        const int32_t cppType = g_pbTypeToCppType[field->type];
        if (cppType == 10) {
            if (sym.kind != 1) {
                ReportQuotedTypeError(builder, field, proto, 2, proto->typeName, "\" is not a message type.");
                return;
            }
            field->messageType = static_cast<PbMessageDesc*>(sym.ptr);
            if (field->hasDefaultValue != 0) {
                ReportLiteralError(builder, field, proto, 4, "Messages can't have default values.");
            }
        } else if (cppType == 8) {
            if (sym.kind != 4) {
                ReportQuotedTypeError(builder, field, proto, 2, proto->typeName, "\" is not an enum type.");
                return;
            }
            auto* enumDesc = static_cast<PbEnumDesc*>(sym.ptr);
            field->enumType = enumDesc;
            if (enumDesc->isPlaceholder != 0) {
                field->hasDefaultValue = 0;
            }
            if (field->hasDefaultValue == 0) {
                if (enumDesc->valueCount > 0) {
                    field->defaultEnumValue = enumDesc->values;
                }
            } else if (PbIsValidIdentifier(proto->defaultValue) != 0) {
                PbSymbolLookupResult valSym{};
                PbBuilderLookupSymbol(builder, &valSym, proto->defaultValue, enumDesc->fullName, 0);
                if (valSym.kind == 5 && static_cast<PbEnumValueDesc*>(valSym.ptr)->enumType == enumDesc) {
                    field->defaultEnumValue = static_cast<PbEnumValueDesc*>(valSym.ptr);
                } else {
                    PbStringBuf msg{};
                    AssignSmallString(&msg, "Enum type \"", 11);
                    PbStringAppend(&msg, enumDesc->fullName->data, enumDesc->fullName->size);
                    PbStringAppend(&msg, "\" has no value named \"", 22);
                    PbStringAppend(&msg, proto->defaultValue->data, proto->defaultValue->size);
                    PbStringAppend(&msg, "\".", 2);
                    PbBuilderAddError(builder, field->fullName, proto, 4, &msg);
                    DestroySmallString(&msg);
                }
            } else {
                ReportLiteralError(builder, field, proto, 4,
                    "Default value for an enum field must be an identifier.");
            }
        } else {
            ReportLiteralError(builder, field, proto, 2,
                "Field with primitive type has type_name.");
        }
    } else {
        const int32_t cppType = g_pbTypeToCppType[field->type];
        if (cppType == 10 || cppType == 8) {
            ReportLiteralError(builder, field, proto, 2,
                "Field with message or enum type missing type_name.");
        }
    }

    struct NumberMapEntry {
        const PbMessageDesc* msg;
        int32_t              number;
        int32_t              pad;
        PbFieldDesc*         field;
    };
    NumberMapEntry numEntry{ field->containingType, field->number, 0, field };
    uint8_t insertOut[32]{};
    uint8_t* numRes = PbInsertFieldByNumber(builder->fileTables->fieldsByNumber, insertOut, &numEntry);

    if (numRes[24] != 0) {
        if (field->isExtension != 0) {
            uint8_t extOut[32]{};
            uint8_t* extRes = PbInsertExtensionByNumber(builder->poolTables->extensionsByNumber, extOut, &numEntry);
            if (extRes[8] != 0) {
                PbExtensionPairVec& vec = builder->poolTables->registeredExtensions;
                const uint64_t cap = vec.capacity & 0x7FFFFFFFFFFFFFFFull;
                if (vec.count == cap) {
                    PbReserveExtensionVec(&vec, cap + 1);
                }
                vec.data[vec.count].message = field->containingType;
                vec.data[vec.count].number = field->number;
                ++vec.count;
            } else {
                const PbFieldDesc* existing = PbFindExtensionByNumber(builder->poolTables, field->containingType, field->number);
                char numBuf[32]{};
                char* numText = PbFastInt32ToBuffer(field->number, numBuf);
                PbStringPiece arg0{ numText, static_cast<int32_t>(std::strlen(numText)), 0 };
                PbStringPiece arg1{ field->containingType->fullName->data, static_cast<int32_t>(field->containingType->fullName->size), 0 };
                PbStringPiece arg2{ existing->fullName->data, static_cast<int32_t>(existing->fullName->size), 0 };
                PbStringPiece arg3{ existing->file->name->data, static_cast<int32_t>(existing->file->name->size), 0 };
                PbStringPiece empty{ nullptr, -1, 0 };
                PbStringBuf errMsg{};
                PbSubstituteString(&errMsg,
                    "Extension number $0 has already been used in \"$1\" by extension \"$2\" defined in $3.",
                    &arg0, &arg1, &arg2, &arg3, &empty, &empty, &empty, &empty, &empty, &empty);
                if (builder->errorCollector != nullptr) {
                    using CollectFn = void (*)(void*, PbStringBuf*, const PbStringBuf*, const PbXLinkFieldProto*, int, PbStringBuf*);
                    auto** vtbl = *reinterpret_cast<CollectFn**>(builder->errorCollector);
                    vtbl[2](builder->errorCollector, &builder->currentFilename, field->fullName, proto, 1, &errMsg);
                } else {
                    uint8_t logStorage[64]{};
                    uint8_t finishTmp[16]{};
                    void* stream = PbLogMessageInit(logStorage, 1, kPbDescriptorFile, 2812);
                    stream = PbLogStreamStringBuf(stream, &builder->currentFilename);
                    stream = PbLogStreamCStr(stream, " ");
                    stream = PbLogStreamStringBuf(stream, field->fullName);
                    stream = PbLogStreamCStr(stream, ": ");
                    stream = PbLogStreamStringBuf(stream, &errMsg);
                    PbLogFinish(finishTmp, stream);
                    PbLogMessageDestroy(logStorage);
                }
                DestroySmallString(&errMsg);
            }
        }
    } else {
        const PbFieldDesc* existing = PbFindFieldByNumber(builder->fileTables, field->containingType, field->number);
        char numBuf[32]{};
        char* numText = PbFastInt32ToBuffer(field->number, numBuf);
        PbStringPiece arg0{ numText, static_cast<int32_t>(std::strlen(numText)), 0 };
        PbStringPiece arg1{ field->containingType->fullName->data, static_cast<int32_t>(field->containingType->fullName->size), 0 };
        const PbStringBuf* existingLabel = (field->isExtension != 0) ? existing->fullName : existing->name;
        PbStringPiece arg2{ existingLabel->data, static_cast<int32_t>(existingLabel->size), 0 };
        PbStringPiece empty{ nullptr, -1, 0 };
        PbStringBuf errMsg{};
        const char* fmt = (field->isExtension != 0)
            ? "Extension number $0 has already been used in \"$1\" by extension \"$2\"."
            : "Field number $0 has already been used in \"$1\" by field \"$2\".";
        PbSubstituteString(&errMsg, fmt, &arg0, &arg1, &arg2, &empty, &empty, &empty, &empty, &empty, &empty, &empty);
        PbBuilderAddError(builder, field->fullName, proto, 1, &errMsg);
        DestroySmallString(&errMsg);
    }

    const void* nameScope = (field->isExtension != 0)
        ? (field->extensionScope != nullptr ? field->extensionScope : static_cast<const void*>(field->file))
        : static_cast<const void*>(field->containingType);

    struct NameMapEntry {
        const void*  scope;
        const char*  nameData;
        PbFieldDesc* field;
    };
    uint8_t nameOut[32]{};
    NameMapEntry lowerEntry{ nameScope, field->lowercaseName->data, field };
    PbInsertFieldByName(builder->fileTables->fieldsByLowercaseName, nameOut, &lowerEntry);
    NameMapEntry camelEntry{ nameScope, field->camelcaseName->data, field };
    PbInsertFieldByName(builder->fileTables->fieldsByCamelcaseName, nameOut, &camelEntry);
}

} // namespace wow
