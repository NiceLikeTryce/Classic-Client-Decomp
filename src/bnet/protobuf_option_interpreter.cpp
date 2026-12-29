#include "wow/protobuf_option_interpreter.h"

#include <cstring>

namespace wow {

extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);
extern const char g_tactAllocTagString[];

extern "C" {
void  PbOptStrReserve(TactInlineString* str, uint64_t len);
void  PbOptMemCopy(void* dst, const void* src, uint64_t bytes);
TactInlineString* PbOptStrAppend(TactInlineString* str, const char* data, uint64_t len);
void  PbOptAddError(
          ProtoDescriptorBuilder* builder, const TactInlineString* fileName,
          ProtoUninterpretedOption* opt, int32_t loc, const TactInlineString* msg);
void  PbOptFindSymbolNoDeps(
          ProtoDescriptorBuilder* builder, void* outSym, ProtoDescriptorPool* pool, const TactInlineString* fullName);
void  PbOptLookupSymbol(
          ProtoDescriptorBuilder* builder, void* outSym, const TactInlineString* name,
          ProtoFileDescriptor* file, uint32_t flags);
void* PbOptBuildPlaceholderExt(
          ProtoDescriptorBuilder* builder, void* outSym, const TactInlineString* name, uint64_t flags);
void  PbOptFindNestedSymbol(
          void* symbolTables, void* outSym, ProtoMessageDescriptor* parent,
          const TactInlineString* name, int32_t symType);
void  PbOptAddUninterpretedOption(ProtoOptionInterpreter* interp, ProtoUninterpretedOption* opt, ProtoMessage* msg);
void  PbOptPushFieldVec(void* vec, ProtoFieldDescriptor* const* fieldPtr);
bool  PbOptExamineIfOptionRepeated(
          ProtoOptionInterpreter* interp, ProtoFieldDescriptor** begin, ProtoFieldDescriptor** end,
          ProtoFieldDescriptor* leafField, const TactInlineString* fullName, const void* unknownFields);
bool  PbOptSetOptionValue(ProtoOptionInterpreter* interp, ProtoFieldDescriptor* field, void* unknownFields);
void* PbOptAllocTagged(uint64_t size, int32_t pool, const char* file, uint32_t fileHash, int32_t line);
void* PbOptConstructUnknownFieldSet(void* mem);
void  PbOptDestroyUnknownFieldSet(void* ufs);
void  PbOptFreeSized(void* ptr, uint64_t size);
void  PbOptMergeUnknownFieldSet(void* dst, const void* src);
void* PbOptAddGroupUnknownField(void* ufs, uint32_t fieldNum);
void* PbOptAddLengthDelimitedUnknownField(void* ufs, uint32_t fieldNum);
void  PbOptInitStringOutputStream(void* stream, void* targetStr);
void  PbOptDestroyStringOutputStream(void* stream);
void  PbOptInitCodedOutputStream(void* coded, void* zeroCopy);
void  PbOptDestroyCodedOutputStream(void* coded);
void  PbOptSerializeUnknownFields(const void* ufs, void* coded);
void* PbOptLogInit(void* logMsg, uint64_t level, const char* file, uint64_t line);
void* PbOptLogStrLit(void* logMsg, const char* lit);
void* PbOptLogInlineStr(void* logMsg, const TactInlineString* s);
void* PbOptLogUint32(void* logMsg, uint32_t val);
void  PbOptLogFinish(void* finisher, void* logMsg);
void  PbOptLogDestroy(void* logMsg);
void  PbOptTextPrinterInit(void* printer);
void  PbOptTextPrinterDestroy(void* printer);
void  PbOptTextPrinterPrintFieldValue(
          void* printer, const ProtoMessage* msg, const ProtoFieldDescriptor* field,
          int32_t repIdx, TactInlineString* outStr);
void  PbOptTextPrintScalarValue(
          const ProtoMessage* msg, const ProtoFieldDescriptor* field,
          int32_t repIdx, TactInlineString* outStr);
void  PbOptStrVecReserve(ProtoStringVec* vec);
void  PbOptStrMoveConstruct(TactInlineString* dst, TactInlineString* src);
void  PbOptSetInt64(ProtoOptionInterpreter* interp, uint32_t fieldNum, uint64_t val, int32_t fieldType, void* unknownFields);
void  PbOptSetInt32(ProtoOptionInterpreter* interp, uint32_t fieldNum, int32_t val, int32_t fieldType, void* unknownFields);
void  PbOptAddFixed64(void* unknownFields, uint32_t fieldNum, uint64_t val);
void  PbOptAddFixed32(void* unknownFields, uint32_t fieldNum, uint32_t val);
void  PbOptAddVarint(void* unknownFields, uint32_t fieldNum, uint64_t val);
void  PbOptAddStringUnknownField(void* unknownFields, uint32_t fieldNum, const TactInlineString* val);
bool  PbOptSetAggregateOption(ProtoOptionInterpreter* interp, const ProtoFieldDescriptor* field, void* unknownFields);
bool  PbOptAddValueError(ProtoOptionInterpreter* interp, const TactInlineString* msg);
void  PbOptInitGeneratedPoolOnce();
void  PbOptFindNestedEnumValue(
          void* symbolTables, void* outSym, const ProtoEnumDescriptor* enumDesc,
          const TactInlineString* name, int32_t symType);
void  PbOptStrTruncate(TactInlineString* str, uint64_t newLen);

extern void* g_pbGeneratedPool;

extern const int32_t g_pbFieldTypeToCppType[];
extern const char    g_pbFieldDescriptorPtrTypeTag[];
}

namespace pb_opt_interp_detail {

constexpr uint64_t kDefaultFreeLine = 4294967290ULL;
constexpr const char* kDescriptorSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor.cc";

struct SymbolLookupResult {
    int32_t kind;
    int32_t pad04;
    void*   ptr;
};

struct FieldPtrVec {
    ProtoFieldDescriptor** data;
    uint64_t               count;
    int64_t                capacityAndFlags;
};

struct MessageMetadata {
    ProtoMessageDescriptor* descriptor;
    void*                   reflection;
};

struct CodedOutBuf {
    uint8_t data[24];
    bool    hadError;
    uint8_t pad[15];
};

static uint32_t HashDescriptorPath() {
    const char* p = kDescriptorSrc + 1;
    uint32_t ch = static_cast<uint8_t>(kDescriptorSrc[0]);
    uint32_t h = 2166136261U;
    do {
        h = 16777619U * (ch ^ h);
        ch = static_cast<uint8_t>(*p++);
    } while (ch != 0);
    return h;
}

static void InitEmptyStr(TactInlineString& s) {
    s.data = s.inlineBuf;
    s.length = 0;
    s.capacityAndFlags = 0x800000000000000FULL;
    s.inlineBuf[0] = '\0';
}

static void DestroyStr(TactInlineString& s) {
    if (static_cast<int64_t>(s.capacityAndFlags) >= 0) {
        TactFreeTagged(s.data, g_tactAllocTagString, kDefaultFreeLine);
    }
}

static void AssignLit(TactInlineString& s, const char* lit, uint64_t len) {
    InitEmptyStr(s);
    PbOptStrReserve(&s, len);
    if (len != 0) {
        std::memcpy(s.data, lit, len);
    }
    s.data[len] = '\0';
    s.length = len;
}

static void AppendBytes(TactInlineString& s, const char* src, uint64_t len) {
    uint64_t newLen = s.length + len;
    uint64_t delta = static_cast<uint64_t>(src - s.data);
    PbOptStrReserve(&s, newLen);
    if (len != 0) {
        const char* copySrc = (delta >= s.length) ? src : (s.data + delta);
        PbOptMemCopy(s.data + s.length, copySrc, len);
    }
    s.data[newLen] = '\0';
    s.length = newLen;
}

static MessageMetadata GetMessageMetadata(ProtoMessage* msg) {
    MessageMetadata meta{};
    using Fn = MessageMetadata*(__fastcall*)(ProtoMessage*, MessageMetadata*);
    return *reinterpret_cast<Fn>((*reinterpret_cast<void***>(msg))[18])(msg, &meta);
}

static void* GetMessageReflection(ProtoMessage* msg) {
    using Fn = void*(__fastcall*)(ProtoMessage*);
    return reinterpret_cast<Fn>((*reinterpret_cast<void***>(msg))[17])(msg);
}

static const void* ReflectionGetUnknownFields(void* refl, ProtoMessage* msg) {
    using Fn = const void*(__fastcall*)(void*, ProtoMessage*);
    return reinterpret_cast<Fn>((*reinterpret_cast<void***>(refl))[1])(refl, msg);
}

static void* ReflectionMutableUnknownFields(void* refl, ProtoMessage* msg) {
    using Fn = void*(__fastcall*)(void*, ProtoMessage*);
    return reinterpret_cast<Fn>((*reinterpret_cast<void***>(refl))[2])(refl, msg);
}

static void* AllocUnknownFieldSet(int32_t line) {
    void* raw = PbOptAllocTagged(8, 11, kDescriptorSrc, HashDescriptorPath(), line);
    return (raw != nullptr) ? PbOptConstructUnknownFieldSet(raw) : nullptr;
}

static void FreeUnknownFieldSet(void* ufs) {
    if (ufs != nullptr) {
        PbOptDestroyUnknownFieldSet(ufs);
        PbOptFreeSized(ufs, 8);
    }
}

} // namespace pb_opt_interp_detail

bool ProtobufOptionInterpreterInterpretSingleOption(ProtoOptionInterpreter* interp, ProtoMessage* options) {
    ProtoUninterpretedOption* opt = interp->option;
    if (opt->namePartCount == 0) {
        TactInlineString err{};
        pb_opt_interp_detail::AssignLit(err, "Option must have a name.", 24);
        PbOptAddError(interp->builder, &interp->file->fileName, interp->option, 7, &err);
        pb_opt_interp_detail::DestroyStr(err);
        return false;
    }

    const TactInlineString* firstPart = opt->nameParts[0]->namePart;
    if (firstPart->length == 20 && std::memcmp(firstPart->data, "uninterpreted_option", 20) == 0) {
        TactInlineString err{};
        pb_opt_interp_detail::AssignLit(err, "Option must not use reserved name \"uninterpreted_option\".", 57);
        PbOptAddError(interp->builder, &interp->file->fileName, interp->option, 7, &err);
        pb_opt_interp_detail::DestroyStr(err);
        return false;
    }

    pb_opt_interp_detail::MessageMetadata meta = pb_opt_interp_detail::GetMessageMetadata(options);
    pb_opt_interp_detail::SymbolLookupResult sym{};
    PbOptFindSymbolNoDeps(interp->builder, &sym, interp->builder->pool, meta.descriptor->fullName);
    ProtoMessageDescriptor* optionsDesc =
        (sym.kind == 1) ? static_cast<ProtoMessageDescriptor*>(sym.ptr)
                        : pb_opt_interp_detail::GetMessageMetadata(options).descriptor;

    if (optionsDesc == nullptr) {
        alignas(8) uint8_t logBuf[64]{};
        int32_t finisher = 0;
        void* s = PbOptLogInit(logBuf, 3, pb_opt_interp_detail::kDescriptorSrc, 4794);
        s = PbOptLogStrLit(s, "CHECK failed: options_descriptor: ");
        PbOptLogFinish(&finisher, s);
        PbOptLogDestroy(logBuf);
    }

    TactInlineString fullName{};
    pb_opt_interp_detail::InitEmptyStr(fullName);
    PbOptStrReserve(&fullName, 0);

    pb_opt_interp_detail::FieldPtrVec intermediateFields{};
    ProtoFieldDescriptor* field = nullptr;
    bool resultOk = false;

    for (int32_t i = 0; i < interp->option->namePartCount; ++i) {
        ProtoOptionNamePart* part = interp->option->nameParts[i];
        const TactInlineString* partName = part->namePart;

        if (fullName.length != 0) {
            pb_opt_interp_detail::AppendBytes(fullName, ".", 1);
        }

        if (part->isExtension) {
            TactInlineString wrapped{};
            pb_opt_interp_detail::AssignLit(wrapped, "(", 1);
            PbOptStrAppend(&wrapped, partName->data, partName->length);
            pb_opt_interp_detail::AppendBytes(wrapped, ")", 1);
            pb_opt_interp_detail::AppendBytes(fullName, wrapped.data, wrapped.length);
            pb_opt_interp_detail::DestroyStr(wrapped);

            pb_opt_interp_detail::SymbolLookupResult extSym{};
            PbOptLookupSymbol(interp->builder, &extSym, partName, interp->file, 0);
            if (extSym.kind == 0 && interp->builder->pool->allowUnknown) {
                extSym = *static_cast<pb_opt_interp_detail::SymbolLookupResult*>(
                    PbOptBuildPlaceholderExt(interp->builder, &extSym, partName, 0));
            }
            field = (extSym.kind == 2) ? static_cast<ProtoFieldDescriptor*>(extSym.ptr) : nullptr;
        } else {
            pb_opt_interp_detail::AppendBytes(fullName, partName->data, partName->length);
            pb_opt_interp_detail::SymbolLookupResult nestedSym{};
            PbOptFindNestedSymbol(optionsDesc->file->symbolTables, &nestedSym, optionsDesc, partName, 2);
            if (nestedSym.kind != 0) {
                auto* cand = static_cast<ProtoFieldDescriptor*>(nestedSym.ptr);
                field = cand->isExtension ? nullptr : cand;
            } else {
                field = nullptr;
            }
        }

        if (field == nullptr) {
            if (interp->builder->pool->allowUnknown) {
                PbOptAddUninterpretedOption(interp, interp->option, options);
                resultOk = true;
                goto cleanup;
            }
            if (interp->builder->resolvedScopeLen != 0) {
                TactInlineString withoutLead{};
                pb_opt_interp_detail::InitEmptyStr(withoutLead);
                uint64_t subLen = fullName.length - 1;
                PbOptStrReserve(&withoutLead, subLen);
                if (subLen != 0) {
                    PbOptMemCopy(withoutLead.data, fullName.data + 1, subLen);
                }
                withoutLead.data[subLen] = '\0';
                withoutLead.length = subLen;

                TactInlineString err{};
                pb_opt_interp_detail::AssignLit(err, "Option \"", 8);
                pb_opt_interp_detail::AppendBytes(err, fullName.data, fullName.length);
                pb_opt_interp_detail::AppendBytes(err, "\" is resolved to \"(", 19);
                PbOptStrAppend(&err, interp->builder->resolvedScopeData, interp->builder->resolvedScopeLen);
                PbOptStrAppend(
                    &err,
                    ")\", which is not defined. The innermost scope is searched first in name resolution. Consider using "
                    "a leading '.'(i.e., \"(.",
                    122);
                pb_opt_interp_detail::AppendBytes(err, withoutLead.data, withoutLead.length);
                PbOptStrAppend(&err, "\") to start from the outermost scope.", 37);
                PbOptAddError(interp->builder, &interp->file->fileName, interp->option, 7, &err);
                pb_opt_interp_detail::DestroyStr(err);
                pb_opt_interp_detail::DestroyStr(withoutLead);
            } else {
                TactInlineString err{};
                pb_opt_interp_detail::AssignLit(err, "Option \"", 8);
                pb_opt_interp_detail::AppendBytes(err, fullName.data, fullName.length);
                pb_opt_interp_detail::AppendBytes(err, "\" unknown.", 10);
                PbOptAddError(interp->builder, &interp->file->fileName, interp->option, 7, &err);
                pb_opt_interp_detail::DestroyStr(err);
            }
            goto cleanup;
        }

        if (field->containingType != optionsDesc) {
            if (field->containingType->isPlaceholder) {
                PbOptAddUninterpretedOption(interp, interp->option, options);
                resultOk = true;
                goto cleanup;
            }
            TactInlineString err{};
            pb_opt_interp_detail::AssignLit(err, "Option field \"", 14);
            pb_opt_interp_detail::AppendBytes(err, fullName.data, fullName.length);
            pb_opt_interp_detail::AppendBytes(err, "\" is not a field or extension of message \"", 42);
            PbOptStrAppend(&err, optionsDesc->fullName->data, optionsDesc->fullName->length);
            PbOptStrAppend(&err, "\".", 2);
            PbOptAddError(interp->builder, &interp->file->fileName, interp->option, 7, &err);
            pb_opt_interp_detail::DestroyStr(err);
            goto cleanup;
        }

        if (i < interp->option->namePartCount - 1) {
            if (g_pbFieldTypeToCppType[field->type] != 10) {
                TactInlineString err{};
                pb_opt_interp_detail::AssignLit(err, "Option \"", 8);
                pb_opt_interp_detail::AppendBytes(err, fullName.data, fullName.length);
                pb_opt_interp_detail::AppendBytes(err, "\" is an atomic type, not a message.", 35);
                PbOptAddError(interp->builder, &interp->file->fileName, interp->option, 7, &err);
                pb_opt_interp_detail::DestroyStr(err);
                goto cleanup;
            }
            if (field->label == 3) {
                TactInlineString err{};
                pb_opt_interp_detail::AssignLit(err, "Option field \"", 14);
                pb_opt_interp_detail::AppendBytes(err, fullName.data, fullName.length);
                pb_opt_interp_detail::AppendBytes(
                    err,
                    "\" is a repeated message. Repeated message options must be initialized using an aggregate value.",
                    95);
                PbOptAddError(interp->builder, &interp->file->fileName, interp->option, 7, &err);
                pb_opt_interp_detail::DestroyStr(err);
                goto cleanup;
            }
            PbOptPushFieldVec(&intermediateFields, &field);
            optionsDesc = field->messageType;
        }
    }

    if (field->label != 3) {
        void* refl = pb_opt_interp_detail::GetMessageReflection(options);
        const void* unknownFields = pb_opt_interp_detail::ReflectionGetUnknownFields(refl, options);
        if (!PbOptExamineIfOptionRepeated(
                interp, intermediateFields.data, intermediateFields.data + intermediateFields.count,
                field, &fullName, unknownFields)) {
            goto cleanup;
        }
    }

    {
        void* curUnknown = pb_opt_interp_detail::AllocUnknownFieldSet(4905);
        if (PbOptSetOptionValue(interp, field, curUnknown)) {
            bool wrapOk = true;
            for (uint64_t idx = intermediateFields.count; idx > 0; --idx) {
                void* parentUnknown = pb_opt_interp_detail::AllocUnknownFieldSet(4915);
                ProtoFieldDescriptor* midField = intermediateFields.data[idx - 1];
                if (midField->type == 10) {
                    void* grp = PbOptAddGroupUnknownField(parentUnknown, midField->number);
                    PbOptMergeUnknownFieldSet(grp, curUnknown);
                } else if (midField->type == 11) {
                    void* strTarget = PbOptAddLengthDelimitedUnknownField(parentUnknown, midField->number);
                    alignas(8) uint8_t strStream[32]{};
                    pb_opt_interp_detail::CodedOutBuf codedOut{};
                    PbOptInitStringOutputStream(strStream, strTarget);
                    PbOptInitCodedOutputStream(&codedOut, strStream);
                    PbOptSerializeUnknownFields(curUnknown, &codedOut);
                    if (codedOut.hadError) {
                        alignas(8) uint8_t logBuf[64]{};
                        int32_t finisher = 0;
                        void* s = PbOptLogInit(logBuf, 3, pb_opt_interp_detail::kDescriptorSrc, 4922);
                        s = PbOptLogStrLit(s, "CHECK failed: !out.HadError(): ");
                        s = PbOptLogStrLit(s, "Unexpected failure while serializing option submessage ");
                        s = PbOptLogInlineStr(s, &fullName);
                        s = PbOptLogStrLit(s, "\".");
                        PbOptLogFinish(&finisher, s);
                        PbOptLogDestroy(logBuf);
                    }
                    PbOptDestroyCodedOutputStream(&codedOut);
                    PbOptDestroyStringOutputStream(strStream);
                } else {
                    alignas(8) uint8_t logBuf[64]{};
                    int32_t finisher = 0;
                    void* s = PbOptLogInit(logBuf, 3, pb_opt_interp_detail::kDescriptorSrc, 4935);
                    s = PbOptLogStrLit(s, "Invalid wire type for CPPTYPE_MESSAGE: ");
                    s = PbOptLogUint32(s, static_cast<uint32_t>(midField->type));
                    PbOptLogFinish(&finisher, s);
                    PbOptLogDestroy(logBuf);
                    pb_opt_interp_detail::FreeUnknownFieldSet(parentUnknown);
                    wrapOk = false;
                    break;
                }
                if (parentUnknown != curUnknown) {
                    pb_opt_interp_detail::FreeUnknownFieldSet(curUnknown);
                    curUnknown = parentUnknown;
                }
            }

            if (wrapOk) {
                void* refl = pb_opt_interp_detail::GetMessageReflection(options);
                void* dstUnknown = pb_opt_interp_detail::ReflectionMutableUnknownFields(refl, options);
                PbOptMergeUnknownFieldSet(dstUnknown, curUnknown);
                resultOk = true;
            }
        }
        pb_opt_interp_detail::FreeUnknownFieldSet(curUnknown);
    }

cleanup:
    pb_opt_interp_detail::DestroyStr(fullName);
    if (intermediateFields.capacityAndFlags >= 0) {
        TactFreeTagged(intermediateFields.data, g_pbFieldDescriptorPtrTypeTag, pb_opt_interp_detail::kDefaultFreeLine);
    }
    return resultOk;
}

bool ProtobufFormatOptionsToStrings(int32_t indentLevel, const ProtoMessage* options, ProtoStringVec* outLines) {
    for (uint64_t i = 0; i < outLines->count; ++i) {
        pb_opt_interp_detail::DestroyStr(outLines->data[i]);
    }
    outLines->count = 0;

    using GetReflFn = void*(__fastcall*)(const ProtoMessage*);
    void* refl = reinterpret_cast<GetReflFn>((*reinterpret_cast<void* const* const*>(options))[17])(options);

    pb_opt_interp_detail::FieldPtrVec fields{};
    using ListFieldsFn = void(__fastcall*)(void*, const ProtoMessage*, pb_opt_interp_detail::FieldPtrVec*);
    reinterpret_cast<ListFieldsFn>((*reinterpret_cast<void***>(refl))[15])(refl, options, &fields);

    for (uint64_t i = 0; i < fields.count; ++i) {
        ProtoFieldDescriptor* field = fields.data[i];
        bool isRepeated = (field->label == 3);
        int32_t count = 1;
        if (isRepeated) {
            using FieldSizeFn = int32_t(__fastcall*)(void*, const ProtoMessage*, const ProtoFieldDescriptor*);
            count = reinterpret_cast<FieldSizeFn>((*reinterpret_cast<void***>(refl))[5])(refl, options, field);
        }

        for (int32_t repIdx = 0; repIdx < count; ++repIdx) {
            TactInlineString valueStr{};
            pb_opt_interp_detail::InitEmptyStr(valueStr);

            if (g_pbFieldTypeToCppType[field->type] == 10) {
                TactInlineString subStr{};
                pb_opt_interp_detail::InitEmptyStr(subStr);
                alignas(8) uint8_t printerBuf[64]{};
                PbOptTextPrinterInit(printerBuf);
                *reinterpret_cast<int32_t*>(printerBuf) = indentLevel + 1;
                PbOptTextPrinterPrintFieldValue(printerBuf, options, field, isRepeated ? repIdx : -1, &subStr);

                pb_opt_interp_detail::AppendBytes(valueStr, "{\n", 2);
                pb_opt_interp_detail::AppendBytes(valueStr, subStr.data, subStr.length);
                uint64_t padSpaces = static_cast<uint64_t>(2LL * indentLevel);
                uint64_t afterSpaces = valueStr.length + padSpaces;
                PbOptStrReserve(&valueStr, afterSpaces);
                if (padSpaces != 0) {
                    std::memset(valueStr.data + valueStr.length, ' ', padSpaces);
                }
                valueStr.data[afterSpaces] = '\0';
                valueStr.length = afterSpaces;
                pb_opt_interp_detail::AppendBytes(valueStr, "}", 1);

                PbOptTextPrinterDestroy(printerBuf);
                pb_opt_interp_detail::DestroyStr(subStr);
            } else {
                PbOptTextPrintScalarValue(options, field, isRepeated ? repIdx : -1, &valueStr);
            }

            TactInlineString fieldName{};
            pb_opt_interp_detail::InitEmptyStr(fieldName);
            const auto* fieldNamePtrs = reinterpret_cast<const TactInlineString* const*>(field);
            if (field->isExtension) {
                const TactInlineString* fullExtName = fieldNamePtrs[1];
                pb_opt_interp_detail::AssignLit(fieldName, "(.", 2);
                PbOptStrAppend(&fieldName, fullExtName->data, fullExtName->length);
                pb_opt_interp_detail::AppendBytes(fieldName, ")", 1);
            } else {
                const TactInlineString* shortName = fieldNamePtrs[0];
                pb_opt_interp_detail::AppendBytes(fieldName, shortName->data, shortName->length);
            }

            TactInlineString line{};
            pb_opt_interp_detail::InitEmptyStr(line);
            pb_opt_interp_detail::AppendBytes(line, fieldName.data, fieldName.length);
            PbOptStrAppend(&line, " = ", 3);
            pb_opt_interp_detail::AppendBytes(line, valueStr.data, valueStr.length);

            uint64_t cap = static_cast<uint64_t>(outLines->capacityAndFlags) & 0x7FFFFFFFFFFFFFFFULL;
            if (outLines->count == cap) {
                PbOptStrVecReserve(outLines);
            }
            if (&outLines->data[outLines->count] != nullptr) {
                PbOptStrMoveConstruct(&outLines->data[outLines->count], &line);
            }
            ++outLines->count;

            pb_opt_interp_detail::DestroyStr(line);
            pb_opt_interp_detail::DestroyStr(fieldName);
            pb_opt_interp_detail::DestroyStr(valueStr);
        }
    }

    bool hasAny = (outLines->count != 0);
    if (fields.capacityAndFlags >= 0) {
        TactFreeTagged(fields.data, g_pbFieldDescriptorPtrTypeTag, pb_opt_interp_detail::kDefaultFreeLine);
    }
    return hasAny;
}

namespace pb_opt_set_detail {

static bool ReportOptionError(
    ProtoOptionInterpreter* interp, const char* prefix, const TactInlineString* nameStr) {
    TactInlineString msg{};
    pb_opt_interp_detail::InitEmptyStr(msg);
    pb_opt_interp_detail::AssignLit(msg, prefix, std::strlen(prefix));
    PbOptStrAppend(&msg, nameStr->data, nameStr->length);
    PbOptStrAppend(&msg, "\".", 2);
    PbOptAddError(interp->builder, &interp->file->fileName, interp->option, 8, &msg);
    pb_opt_interp_detail::DestroyStr(msg);
    return false;
}

static bool ReportValueError(
    ProtoOptionInterpreter* interp, const char* prefix, const TactInlineString* nameStr) {
    TactInlineString msg{};
    pb_opt_interp_detail::InitEmptyStr(msg);
    pb_opt_interp_detail::AssignLit(msg, prefix, std::strlen(prefix));
    PbOptStrAppend(&msg, nameStr->data, nameStr->length);
    PbOptStrAppend(&msg, "\".", 2);
    bool r = PbOptAddValueError(interp, &msg);
    pb_opt_interp_detail::DestroyStr(msg);
    return r;
}

static void LogInvalidWireType(const char* prefix, uint32_t wireType, uint64_t line) {
    alignas(8) uint8_t logBuf[64]{};
    double dummy = 0.0;
    void* s = PbOptLogInit(logBuf, 3, pb_opt_interp_detail::kDescriptorSrc, line);
    s = PbOptLogStrLit(s, prefix);
    s = PbOptLogUint32(s, wireType);
    PbOptLogFinish(&dummy, s);
    PbOptLogDestroy(logBuf);
}

} // namespace pb_opt_set_detail

bool ProtobufOptionInterpreterSetOptionValue(
    ProtoOptionInterpreter* interp, const ProtoFieldDescriptor* field, void* unknownFields) {
    ProtoUninterpretedOption* opt = interp->option;
    uint32_t fieldType = static_cast<uint32_t>(field->type);

    switch (fieldType) {
        case 1U: { // TYPE_DOUBLE
            double dblVal = 0.0;
            if ((opt->hasBits & 0x10U) != 0) {
                dblVal = opt->doubleValue;
            } else if ((opt->hasBits & 4U) != 0) {
                dblVal = static_cast<double>(opt->positiveIntValue);
            } else if ((opt->hasBits & 8U) != 0) {
                dblVal = static_cast<double>(opt->negativeIntValue);
            } else {
                return pb_opt_set_detail::ReportOptionError(
                    interp, "Value must be number for double option \"", field->fullName);
            }
            uint64_t rawBits = 0;
            std::memcpy(&rawBits, &dblVal, sizeof(rawBits));
            PbOptAddFixed64(unknownFields, field->number, rawBits);
            return true;
        }
        case 2U: { // TYPE_FLOAT
            float fltVal = 0.0f;
            if ((opt->hasBits & 0x10U) != 0) {
                fltVal = static_cast<float>(opt->doubleValue);
            } else if ((opt->hasBits & 4U) != 0) {
                fltVal = static_cast<float>(opt->positiveIntValue);
            } else if ((opt->hasBits & 8U) != 0) {
                fltVal = static_cast<float>(opt->negativeIntValue);
            } else {
                return pb_opt_set_detail::ReportOptionError(
                    interp, "Value must be number for float option \"", field->fullName);
            }
            uint32_t rawBits = 0;
            std::memcpy(&rawBits, &fltVal, sizeof(rawBits));
            PbOptAddFixed32(unknownFields, field->number, rawBits);
            return true;
        }
        case 3U:  // TYPE_INT64
        case 16U: // TYPE_SFIXED64
        case 18U: { // TYPE_SINT64
            uint64_t val = 0;
            if ((opt->hasBits & 4U) != 0) {
                if (opt->positiveIntValue > 0x7FFFFFFFFFFFFFFFULL) {
                    return pb_opt_set_detail::ReportOptionError(
                        interp, "Value out of range for int64 option \"", field->fullName);
                }
                val = opt->positiveIntValue;
            } else if ((opt->hasBits & 8U) != 0) {
                val = static_cast<uint64_t>(opt->negativeIntValue);
            } else {
                return pb_opt_set_detail::ReportOptionError(
                    interp, "Value must be integer for int64 option \"", field->fullName);
            }
            PbOptSetInt64(interp, field->number, val, static_cast<int32_t>(fieldType), unknownFields);
            return true;
        }
        case 4U: // TYPE_UINT64
        case 6U: { // TYPE_FIXED64
            if ((opt->hasBits & 4U) == 0) {
                return pb_opt_set_detail::ReportOptionError(
                    interp, "Value must be non-negative integer for uint64 option \"", field->fullName);
            }
            if (fieldType == 4U) {
                PbOptAddVarint(unknownFields, field->number, opt->positiveIntValue);
            } else if (fieldType == 6U) {
                PbOptAddFixed64(unknownFields, field->number, opt->positiveIntValue);
            } else {
                pb_opt_set_detail::LogInvalidWireType("Invalid wire type for CPPTYPE_UINT64: ", fieldType, 5404);
            }
            return true;
        }
        case 5U:  // TYPE_INT32
        case 15U: // TYPE_SFIXED32
        case 17U: { // TYPE_SINT32
            int64_t val = 0;
            if ((opt->hasBits & 4U) != 0) {
                if (opt->positiveIntValue > 0x7FFFFFFFULL) {
                    return pb_opt_set_detail::ReportOptionError(
                        interp, "Value out of range for int32 option \"", field->fullName);
                }
                val = static_cast<int64_t>(opt->positiveIntValue);
            } else if ((opt->hasBits & 8U) != 0) {
                if (opt->negativeIntValue < static_cast<int64_t>(0xFFFFFFFF80000000ULL)) {
                    return pb_opt_set_detail::ReportOptionError(
                        interp, "Value out of range for int32 option \"", field->fullName);
                }
                val = opt->negativeIntValue;
            } else {
                return pb_opt_set_detail::ReportOptionError(
                    interp, "Value must be integer for int32 option \"", field->fullName);
            }
            PbOptSetInt32(interp, field->number, static_cast<int32_t>(val), static_cast<int32_t>(fieldType), unknownFields);
            return true;
        }
        case 7U:  // TYPE_FIXED32
        case 13U: { // TYPE_UINT32
            if ((opt->hasBits & 4U) == 0) {
                return pb_opt_set_detail::ReportOptionError(
                    interp, "Value must be non-negative integer for uint32 option \"", field->fullName);
            }
            if (opt->positiveIntValue > 0xFFFFFFFFULL) {
                return pb_opt_set_detail::ReportOptionError(
                    interp, "Value out of range for uint32 option \"", field->name);
            }
            if (fieldType == 7U) {
                PbOptAddFixed32(unknownFields, field->number, static_cast<uint32_t>(opt->positiveIntValue));
            } else if (fieldType == 13U) {
                PbOptAddVarint(unknownFields, field->number, static_cast<uint32_t>(opt->positiveIntValue));
            } else {
                pb_opt_set_detail::LogInvalidWireType("Invalid wire type for CPPTYPE_UINT32: ", fieldType, 5387);
            }
            return true;
        }
        case 8U: { // TYPE_BOOL
            if ((opt->hasBits & 2U) == 0) {
                return pb_opt_set_detail::ReportOptionError(
                    interp, "Value must be identifier for boolean option \"", field->fullName);
            }
            const TactInlineString* id = opt->identifierValue;
            if (id->length == 4 && std::memcmp(id->data, "true", 4) == 0) {
                PbOptAddVarint(unknownFields, field->number, 1);
                return true;
            }
            if (id->length == 5 && std::memcmp(id->data, "false", 5) == 0) {
                PbOptAddVarint(unknownFields, field->number, 0);
                return true;
            }
            return pb_opt_set_detail::ReportValueError(
                interp, "Value must be \"true\" or \"false\" for boolean option \"", field->fullName);
        }
        case 9U:  // TYPE_STRING
        case 12U: { // TYPE_BYTES
            if ((opt->hasBits & 0x20U) == 0) {
                return pb_opt_set_detail::ReportValueError(
                    interp, "Value must be quoted string for string option \"", field->fullName);
            }
            PbOptAddStringUnknownField(unknownFields, field->number, opt->stringValue);
            return true;
        }
        case 10U: // TYPE_GROUP
        case 11U: // TYPE_MESSAGE
            return PbOptSetAggregateOption(interp, field, unknownFields);
        case 14U: { // TYPE_ENUM
            if ((opt->hasBits & 2U) == 0) {
                return pb_opt_set_detail::ReportValueError(
                    interp, "Value must be identifier for enum-valued option \"", field->fullName);
            }
            const ProtoEnumDescriptor* enumType = field->enumType;
            const TactInlineString* ident = opt->identifierValue;
            const ProtoEnumValueDescriptor* enumVal = nullptr;

            PbOptInitGeneratedPoolOnce();
            void* enumFilePool = *reinterpret_cast<void* const*>(
                reinterpret_cast<const uint8_t*>(enumType->file) + 16);
            if (enumFilePool == g_pbGeneratedPool) {
                pb_opt_interp_detail::SymbolLookupResult sym{};
                PbOptFindNestedEnumValue(enumType->file->symbolTables, &sym, enumType, ident, 5);
                if (sym.kind != 0) {
                    enumVal = static_cast<const ProtoEnumValueDescriptor*>(sym.ptr);
                }
            } else {
                TactInlineString scopedName{};
                pb_opt_interp_detail::InitEmptyStr(scopedName);
                pb_opt_interp_detail::AppendBytes(scopedName, enumType->fullName->data, enumType->fullName->length);
                PbOptStrTruncate(&scopedName, scopedName.length - enumType->name->length);
                PbOptStrAppend(&scopedName, ident->data, ident->length);

                pb_opt_interp_detail::SymbolLookupResult sym{};
                PbOptFindSymbolNoDeps(interp->builder, &sym, interp->builder->pool, &scopedName);
                if (sym.kind == 5) {
                    const auto* foundVal = static_cast<const ProtoEnumValueDescriptor*>(sym.ptr);
                    if (foundVal->type != enumType) {
                        TactInlineString err{};
                        pb_opt_interp_detail::InitEmptyStr(err);
                        pb_opt_interp_detail::AssignLit(err, "Enum type \"", 11);
                        PbOptStrAppend(&err, enumType->fullName->data, enumType->fullName->length);
                        PbOptStrAppend(&err, "\" has no value named \"", 22);
                        PbOptStrAppend(&err, ident->data, ident->length);
                        PbOptStrAppend(&err, "\" for option \"", 14);
                        PbOptStrAppend(&err, field->fullName->data, field->fullName->length);
                        PbOptStrAppend(&err, "\". This appears to be a value from a sibling type.", 50);
                        bool r = PbOptAddValueError(interp, &err);
                        pb_opt_interp_detail::DestroyStr(err);
                        pb_opt_interp_detail::DestroyStr(scopedName);
                        return r;
                    }
                    enumVal = foundVal;
                }
                pb_opt_interp_detail::DestroyStr(scopedName);
            }

            if (enumVal != nullptr) {
                PbOptAddVarint(unknownFields, field->number, static_cast<uint64_t>(static_cast<int64_t>(enumVal->number)));
                return true;
            }

            TactInlineString err{};
            pb_opt_interp_detail::InitEmptyStr(err);
            pb_opt_interp_detail::AssignLit(err, "Enum type \"", 11);
            PbOptStrAppend(&err, enumType->fullName->data, enumType->fullName->length);
            PbOptStrAppend(&err, "\" has no value named \"", 22);
            PbOptStrAppend(&err, ident->data, ident->length);
            PbOptStrAppend(&err, "\" for option \"", 14);
            PbOptStrAppend(&err, field->fullName->data, field->fullName->length);
            PbOptStrAppend(&err, "\".", 2);
            bool r = PbOptAddValueError(interp, &err);
            pb_opt_interp_detail::DestroyStr(err);
            return r;
        }
        default:
            return true;
    }
}

} // namespace wow
