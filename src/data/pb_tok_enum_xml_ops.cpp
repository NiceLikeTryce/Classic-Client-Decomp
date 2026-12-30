#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr u64 kSsoFlag = 0x8000000000000000ULL;
constexpr u64 kSsoCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u64 kSsoDefaultCap = 0x800000000000000FULL;
constexpr u32 kAllocLineFree = 4294967290u;
constexpr u64 kWsNoNewlineMask = 0x100003A00ULL;
constexpr const char* kSmallStrTag = ".D";

struct TokSmallStr {
    char* data;
    u64 len;
    u64 cap;
    char inlineBuf[16];
};
static_assert(sizeof(TokSmallStr) == 40, "TokSmallStr size mismatch");
static_assert(offsetof(TokSmallStr, len) == 8, "TokSmallStr::len offset mismatch");
static_assert(offsetof(TokSmallStr, cap) == 16, "TokSmallStr::cap offset mismatch");
static_assert(offsetof(TokSmallStr, inlineBuf) == 24, "TokSmallStr::inlineBuf offset mismatch");

struct TokStrVec {
    TokSmallStr* data;
    u64 count;
    u64 cap;
};
static_assert(sizeof(TokStrVec) == 24, "TokStrVec size mismatch");

struct TokCommentCtx {
    TokSmallStr* leading;
    TokStrVec* leadingDetached;
    TokSmallStr* trailing;
};
static_assert(sizeof(TokCommentCtx) == 24, "TokCommentCtx size mismatch");

struct PbTokState {
    u32 tokenType;
    u32 pad04;
    const char* tokenPtr;
    u64 tokenLen;
    u8 pad18[120];
    char curChar;
    u8 pad91[7];
    const char* buffer;
    i32 bufSize;
    i32 bufPos;
    u32 padA8;
    i32 line;
    i32 col;
};
static_assert(offsetof(PbTokState, tokenPtr) == 8, "PbTokState::tokenPtr offset mismatch");
static_assert(offsetof(PbTokState, tokenLen) == 16, "PbTokState::tokenLen offset mismatch");
static_assert(offsetof(PbTokState, curChar) == 144, "PbTokState::curChar offset mismatch");
static_assert(offsetof(PbTokState, buffer) == 152, "PbTokState::buffer offset mismatch");
static_assert(offsetof(PbTokState, bufSize) == 160, "PbTokState::bufSize offset mismatch");
static_assert(offsetof(PbTokState, bufPos) == 164, "PbTokState::bufPos offset mismatch");
static_assert(offsetof(PbTokState, line) == 172, "PbTokState::line offset mismatch");
static_assert(offsetof(PbTokState, col) == 176, "PbTokState::col offset mismatch");

struct PbEnumProto {
    u8 pad00[16];
    u32 hasBits;
    u32 pad14;
    TokSmallStr** namePtr;
    void** valueProtos;
    i32 valueCount;
    u32 pad2C;
    u64 pad30;
    void* options;
};
static_assert(offsetof(PbEnumProto, hasBits) == 16, "PbEnumProto::hasBits offset mismatch");
static_assert(offsetof(PbEnumProto, namePtr) == 24, "PbEnumProto::namePtr offset mismatch");
static_assert(offsetof(PbEnumProto, valueProtos) == 32, "PbEnumProto::valueProtos offset mismatch");
static_assert(offsetof(PbEnumProto, valueCount) == 40, "PbEnumProto::valueCount offset mismatch");
static_assert(offsetof(PbEnumProto, options) == 56, "PbEnumProto::options offset mismatch");

struct PbEnumDesc {
    TokSmallStr* name;
    TokSmallStr* fullName;
    void* fileDesc;
    void* containingType;
    void* options;
    u16 reserved40;
    u16 pad2A;
    i32 valueCount;
    void* values;
};
static_assert(offsetof(PbEnumDesc, fullName) == 8, "PbEnumDesc::fullName offset mismatch");
static_assert(offsetof(PbEnumDesc, fileDesc) == 16, "PbEnumDesc::fileDesc offset mismatch");
static_assert(offsetof(PbEnumDesc, containingType) == 24, "PbEnumDesc::containingType offset mismatch");
static_assert(offsetof(PbEnumDesc, options) == 32, "PbEnumDesc::options offset mismatch");
static_assert(offsetof(PbEnumDesc, reserved40) == 40, "PbEnumDesc::reserved40 offset mismatch");
static_assert(offsetof(PbEnumDesc, valueCount) == 44, "PbEnumDesc::valueCount offset mismatch");
static_assert(offsetof(PbEnumDesc, values) == 48, "PbEnumDesc::values offset mismatch");

struct PbFileDesc {
    u8 pad00[8];
    TokSmallStr* package;
};
static_assert(offsetof(PbFileDesc, package) == 8, "PbFileDesc::package offset mismatch");

struct PbDescBuilder {
    u8 pad00[8];
    void* pool;
    u8 pad10[80];
    PbFileDesc* file;
};
static_assert(offsetof(PbDescBuilder, pool) == 8, "PbDescBuilder::pool offset mismatch");
static_assert(offsetof(PbDescBuilder, file) == 96, "PbDescBuilder::file offset mismatch");

struct PbEnumDefaultOpts {
    u8 pad00[56];
    void* options;
};
static_assert(offsetof(PbEnumDefaultOpts, options) == 56, "PbEnumDefaultOpts::options offset mismatch");

struct PbEnumLookupEntry {
    i32 kind;
    u32 pad04;
    PbEnumDesc* desc;
};
static_assert(sizeof(PbEnumLookupEntry) == 16, "PbEnumLookupEntry size mismatch");

struct DbFieldSpec {
    u8 pad00[56];
    u8 modified;
    u8 pad39[3];
    u32 pad3C;
    u32 defaultVal;
    i32 memberOff;
};
static_assert(offsetof(DbFieldSpec, modified) == 56, "DbFieldSpec::modified offset mismatch");
static_assert(offsetof(DbFieldSpec, defaultVal) == 64, "DbFieldSpec::defaultVal offset mismatch");
static_assert(offsetof(DbFieldSpec, memberOff) == 68, "DbFieldSpec::memberOff offset mismatch");

struct DbFieldType {
    u8 pad00[8];
    i32 kind;
    u32 pad0C;
    u32 maxHexBytes;
    u32 pad14;
};
static_assert(offsetof(DbFieldType, kind) == 8, "DbFieldType::kind offset mismatch");
static_assert(offsetof(DbFieldType, maxHexBytes) == 16, "DbFieldType::maxHexBytes offset mismatch");

struct XmlAttrSlot {
    u32 attrKey;
    u32 pad04[6];
    i32 nextAttr;
    u8 pad20[32];
};
static_assert(sizeof(XmlAttrSlot) == 64, "XmlAttrSlot size mismatch");
static_assert(offsetof(XmlAttrSlot, nextAttr) == 28, "XmlAttrSlot::nextAttr offset mismatch");

struct XmlNodePool {
    u8 pad00[8];
    XmlAttrSlot* slots;
};
static_assert(offsetof(XmlNodePool, slots) == 8, "XmlNodePool::slots offset mismatch");

struct XmlElemVtbl {
    void* pad00;
    void(__fastcall* onClose)(void*, void*, void*, void*);
};
static_assert(offsetof(XmlElemVtbl, onClose) == 8, "XmlElemVtbl::onClose offset mismatch");

struct XmlTreeState {
    u8 pad00[8];
    XmlElemVtbl** handler;
    u8 pad10[8];
    XmlNodePool* pool;
    u8 pad20[8];
    void* activeData;
    u8 pad30[16];
    i32* attrMap;
};
static_assert(offsetof(XmlTreeState, handler) == 8, "XmlTreeState::handler offset mismatch");
static_assert(offsetof(XmlTreeState, pool) == 24, "XmlTreeState::pool offset mismatch");
static_assert(offsetof(XmlTreeState, activeData) == 40, "XmlTreeState::activeData offset mismatch");
static_assert(offsetof(XmlTreeState, attrMap) == 64, "XmlTreeState::attrMap offset mismatch");

struct XmlNode {
    u8 pad00[20];
    u32 flags;
    i32 parentIdx;
    u32 pad1C;
    i32 firstAttr;
};
static_assert(offsetof(XmlNode, flags) == 20, "XmlNode::flags offset mismatch");
static_assert(offsetof(XmlNode, parentIdx) == 24, "XmlNode::parentIdx offset mismatch");
static_assert(offsetof(XmlNode, firstAttr) == 32, "XmlNode::firstAttr offset mismatch");

struct XmlParser {
    u8 pad00[240];
    XmlTreeState* tree;
    XmlNode* curNode;
    i32 skipDepth;
    u32 pad104;
};
static_assert(offsetof(XmlParser, tree) == 240, "XmlParser::tree offset mismatch");
static_assert(offsetof(XmlParser, curNode) == 248, "XmlParser::curNode offset mismatch");
static_assert(offsetof(XmlParser, skipDepth) == 256, "XmlParser::skipDepth offset mismatch");

} // namespace

extern "C" {
void w52a_FreeTagged(void* ptr, const char* tag, u32 line);                       // 0x14020BD90
void w52a_StrReserve(TokSmallStr* s, u64 newLen);                                 // 0x1401FF710
void w52a_StrAppend(TokSmallStr* s, const char* ptr, u64 len);                    // 0x140200E90
void w52a_StrCtorPtrLen(TokSmallStr* s, const char* ptr, u64 len);                // 0x140200E10
void w52a_TokVecReserve(TokStrVec* v);                                            // 0x140214550
void w52a_ConsumeWhitespaceNoNewline(PbTokState* tok);                            // 0x142254F80
i32 w52a_ClassifyCommentOrNewline(PbTokState* tok);                               // 0x142259A40
void w52a_ConsumeLineComment(PbTokState* tok, TokSmallStr* outComment);           // 0x142255E30
void w52a_FlushDetachedComments(TokCommentCtx* ctx);                              // 0x1422569F0
void w52a_NextChar(PbTokState* tok);                                              // 0x1422580F0
u8 w52a_TokNextCore(PbTokState* tok);                                             // 0x142256C30
void w52a_ConsumeBlockComment(PbTokState* tok, TokSmallStr* outComment);          // 0x1422551F0
void w52a_TokRefresh(PbTokState* tok);                                            // 0x142259960
void w52a_AssignTrailingComment(TokSmallStr* src, TokSmallStr* dst);              // 0x140214740

TokSmallStr* w52a_PoolCopyStr(void* pool, const TokSmallStr* src);                // 0x1421F0F70
void w52a_ValidateSymbol(void* builder, const TokSmallStr* name,
                         TokSmallStr* fullName, const void* proto);               // 0x14220ABB0
void w52a_AddError(void* builder, const TokSmallStr* fullName, const void* proto,
                   i32 errKind, const TokSmallStr* msg);                          // 0x1421EE700
void* w52a_PoolAllocBytes(void* pool, u32 bytes);                                 // 0x1421F0C50
void w52a_BuildEnumValue(void* builder, const void* valProto, PbEnumDesc* desc,
                         void* outVal);                                           // 0x1421F12D0
void w52a_ProcessEnumOptions(void* builder, TokSmallStr* scopeA,
                             TokSmallStr* scopeB, const void* opts,
                             PbEnumDesc* desc);                                   // 0x1421EB700
u64 w52a_RegisterSymbol(void* builder, const TokSmallStr* fullName,
                        const void* parent, TokSmallStr* name,
                        const void* proto, const PbEnumLookupEntry* entry);       // 0x1421F0030
extern PbEnumDefaultOpts* g_w52a_defaultEnumProto;                                // 0x1432F8A00

u64 w52a_ParseDecimalU64(const u8* text, u64 len, u64* outVal);                   // 0x1403E0BB0
u8 w52a_IsValidHexStr(const u8* text, u64 len);                                   // 0x1403E0CA0
void w52a_DecodeHexBytes(const u8* text, u64 len, u8* outBuf);                    // 0x1403E0C10

void w52a_XmlError(XmlParser* parser, const char* msg, void* detail);             // 0x141C56E20
}

namespace {

void StrDestroy(TokSmallStr* s) {
    if (static_cast<std::int64_t>(s->cap) >= 0) {
        w52a_FreeTagged(s->data, kSmallStrTag, kAllocLineFree);
    }
}

void StrClear(TokSmallStr* s) {
    *s->data = '\0';
    s->len = 0;
}

void StrAppendSelfAware(TokSmallStr* dst, const TokSmallStr* src) {
    const u64 srcLen = src->len;
    const u64 newLen = dst->len + srcLen;
    const std::ptrdiff_t rel = reinterpret_cast<const char*>(src) - dst->data;
    w52a_StrReserve(dst, newLen);
    const u64 oldLen = dst->len;
    if (srcLen != 0) {
        if (static_cast<u64>(rel) < oldLen) {
            std::memmove(dst->data + oldLen, dst->data + rel, static_cast<size_t>(srcLen));
        } else {
            std::memmove(dst->data + oldLen, src->data, static_cast<size_t>(srcLen));
        }
    }
    dst->data[newLen] = '\0';
    dst->len = newLen;
}

void VecPushComment(TokStrVec* vec, const TokSmallStr* src) {
    const u64 count = vec->count;
    const u64 cap = vec->cap & kSsoCapMask;
    const u64 selfIdx = static_cast<u64>(
        (reinterpret_cast<const char*>(src) - reinterpret_cast<const char*>(vec->data)) / 40);
    if (count == cap) {
        w52a_TokVecReserve(vec);
    }
    TokSmallStr* slot = vec->data + vec->count;
    if (selfIdx >= vec->count) {
        slot->data = slot->inlineBuf;
        slot->len = 0;
        slot->cap = kSsoDefaultCap;
        slot->inlineBuf[0] = '\0';
        w52a_StrReserve(slot, src->len);
        if (src->len != 0) {
            std::memmove(slot->data, src->data, static_cast<size_t>(src->len));
        }
        slot->data[src->len] = '\0';
        slot->len = src->len;
    } else {
        const TokSmallStr* aliased = vec->data + selfIdx;
        w52a_StrCtorPtrLen(slot, aliased->data, aliased->len);
    }
    ++vec->count;
}

void SkipInlineWhitespace(PbTokState* tok) {
    for (;;) {
        const u8 ch = static_cast<u8>(tok->curChar);
        if (ch > 0x20u || ((kWsNoNewlineMask >> ch) & 1ULL) == 0) {
            break;
        }
        if (ch == '\n') {
            ++tok->line;
            tok->col = 0;
        } else if (ch == '\t') {
            tok->col = tok->col - (tok->col % 8) + 8;
        } else {
            tok->col = tok->col + 1;
        }
        const i32 nextPos = tok->bufPos + 1;
        tok->bufPos = nextPos;
        if (nextPos >= tok->bufSize) {
            w52a_TokRefresh(tok);
        } else {
            tok->curChar = tok->buffer[nextPos];
        }
    }
}

void FlushPendingComment(TokCommentCtx* ctx, TokSmallStr* comment, bool attachToNext) {
    if (attachToNext) {
        if (ctx->leading != nullptr) {
            StrAppendSelfAware(ctx->leading, comment);
        }
    } else if (ctx->leadingDetached != nullptr) {
        VecPushComment(ctx->leadingDetached, comment);
    }
}

bool IsClosingDelimiter(const PbTokState* tok) {
    if (tok->tokenLen != 1) {
        return false;
    }
    const char c = tok->tokenPtr[0];
    return c == '}' || c == ']' || c == ')';
}

} // namespace

// 0x142258170 (3849B)
u8 PbTokenizerNextWithComments(void* rawTok, void* rawLeading,
                               void* rawLeadingDetached, void* rawTrailing) {
    PbTokState* tok = static_cast<PbTokState*>(rawTok);
    TokCommentCtx ctx{
        static_cast<TokSmallStr*>(rawLeading),
        static_cast<TokStrVec*>(rawLeadingDetached),
        static_cast<TokSmallStr*>(rawTrailing),
    };

    TokSmallStr comment;
    comment.data = comment.inlineBuf;
    comment.len = 0;
    comment.cap = kSsoDefaultCap;
    comment.inlineBuf[0] = '\0';

    bool hasComment = false;
    bool isLineComment = false;
    bool attachToNext = true;

    if (ctx.leading != nullptr) {
        StrClear(ctx.leading);
    }
    if (ctx.leadingDetached != nullptr) {
        for (u64 i = 0; i < ctx.leadingDetached->count; ++i) {
            StrDestroy(ctx.leadingDetached->data + i);
        }
        ctx.leadingDetached->count = 0;
    }
    if (ctx.trailing != nullptr) {
        StrClear(ctx.trailing);
    }

    u8 ok = 0;
    if (tok->tokenType == 0) {
        attachToNext = false;
    } else {
        w52a_ConsumeWhitespaceNoNewline(tok);
        const i32 kind = w52a_ClassifyCommentOrNewline(tok);
        if (kind == 0) {
            if (hasComment && !isLineComment) {
                FlushPendingComment(&ctx, &comment, attachToNext);
                attachToNext = false;
                StrClear(&comment);
            }
            hasComment = true;
            isLineComment = true;
            w52a_ConsumeLineComment(tok, &comment);
            w52a_FlushDetachedComments(&ctx);
        } else if (kind == 1) {
            if (hasComment) {
                FlushPendingComment(&ctx, &comment, attachToNext);
                attachToNext = false;
                StrClear(&comment);
            }
            hasComment = true;
            isLineComment = false;
            w52a_ConsumeBlockComment(tok, &comment);
            w52a_ConsumeWhitespaceNoNewline(tok);
            if (tok->curChar != '\n') {
                StrClear(&comment);
                hasComment = false;
                ok = w52a_TokNextCore(tok);
                goto finish;
            }
            w52a_NextChar(tok);
            if (hasComment) {
                FlushPendingComment(&ctx, &comment, attachToNext);
                attachToNext = false;
                StrClear(&comment);
                hasComment = false;
            }
        } else if (kind == 2) {
            ok = 1;
            goto finish;
        } else if (kind == 3) {
            if (tok->curChar == '\n') {
                w52a_NextChar(tok);
            } else {
                ok = w52a_TokNextCore(tok);
                goto finish;
            }
        }
    }

    for (;;) {
        SkipInlineWhitespace(tok);
        const i32 kind = w52a_ClassifyCommentOrNewline(tok);
        if (kind == 0) {
            if (hasComment && !isLineComment) {
                FlushPendingComment(&ctx, &comment, attachToNext);
                attachToNext = false;
                StrClear(&comment);
            }
            hasComment = true;
            isLineComment = true;
            w52a_ConsumeLineComment(tok, &comment);
        } else if (kind == 1) {
            if (hasComment) {
                FlushPendingComment(&ctx, &comment, attachToNext);
                attachToNext = false;
                StrClear(&comment);
            }
            hasComment = true;
            isLineComment = false;
            w52a_ConsumeBlockComment(tok, &comment);
            SkipInlineWhitespace(tok);
            if (tok->curChar == '\n') {
                w52a_NextChar(tok);
            }
        } else if (kind == 2) {
            ok = 1;
            goto finish;
        } else if (kind == 3 && tok->curChar == '\n') {
            w52a_NextChar(tok);
            if (hasComment) {
                FlushPendingComment(&ctx, &comment, attachToNext);
                StrClear(&comment);
                hasComment = false;
            }
            attachToNext = false;
        } else {
            break;
        }
    }

    ok = w52a_TokNextCore(tok);
    if ((!ok || !IsClosingDelimiter(tok)) && hasComment) {
        FlushPendingComment(&ctx, &comment, attachToNext);
        attachToNext = false;
        StrClear(&comment);
        hasComment = false;
    }

finish:
    if (ctx.trailing != nullptr && hasComment) {
        w52a_AssignTrailingComment(&comment, ctx.trailing);
    }
    StrDestroy(&comment);
    return ok;
}

// 0x1421F1060 (620B)
u64 PbDescriptorBuilderBuildEnum(void* rawBuilder, const void* rawProto,
                                 const void* rawParent, void* rawOutDesc) {
    PbDescBuilder* builder = static_cast<PbDescBuilder*>(rawBuilder);
    const PbEnumProto* proto = static_cast<const PbEnumProto*>(rawProto);
    const PbEnumDesc* parent = static_cast<const PbEnumDesc*>(rawParent);
    PbEnumDesc* outDesc = static_cast<PbEnumDesc*>(rawOutDesc);

    const TokSmallStr* scopeName = parent != nullptr ? parent->fullName : builder->file->package;
    TokSmallStr* fullName = w52a_PoolCopyStr(builder->pool, scopeName);
    if (fullName->len != 0) {
        const u64 nextLen = fullName->len + 1;
        w52a_StrReserve(fullName, nextLen);
        fullName->data[fullName->len] = '.';
        fullName->data[nextLen] = '\0';
        fullName->len = nextLen;
    }
    const TokSmallStr* enumName = *proto->namePtr;
    w52a_StrAppend(fullName, enumName->data, enumName->len);
    w52a_ValidateSymbol(builder, enumName, fullName, proto);

    outDesc->name = w52a_PoolCopyStr(builder->pool, enumName);
    outDesc->fullName = fullName;
    outDesc->fileDesc = builder->file;
    outDesc->containingType = const_cast<PbEnumDesc*>(parent);
    outDesc->reserved40 = 0;

    if (proto->valueCount == 0) {
        constexpr char kEmptyEnumErr[] = "Enums must contain at least one value.";
        TokSmallStr msg;
        msg.data = msg.inlineBuf;
        msg.len = 0;
        msg.cap = kSsoDefaultCap;
        msg.inlineBuf[0] = '\0';
        w52a_StrReserve(&msg, sizeof(kEmptyEnumErr) - 1);
        std::memcpy(msg.data, kEmptyEnumErr, sizeof(kEmptyEnumErr) - 1);
        msg.data[sizeof(kEmptyEnumErr) - 1] = '\0';
        msg.len = sizeof(kEmptyEnumErr) - 1;
        w52a_AddError(builder, fullName, proto, 0, &msg);
        StrDestroy(&msg);
    }

    outDesc->valueCount = proto->valueCount;
    u8* valuesBuf = static_cast<u8*>(
        w52a_PoolAllocBytes(builder->pool, static_cast<u32>(40 * proto->valueCount)));
    outDesc->values = valuesBuf;
    for (i32 i = 0; i < proto->valueCount; ++i) {
        w52a_BuildEnumValue(builder, proto->valueProtos[i], outDesc, valuesBuf + 40LL * i);
    }

    if ((proto->hasBits & 4u) != 0) {
        const void* opts = proto->options != nullptr ? proto->options : g_w52a_defaultEnumProto->options;
        w52a_ProcessEnumOptions(builder, outDesc->fullName, outDesc->fullName, opts, outDesc);
    } else {
        outDesc->options = nullptr;
    }

    PbEnumLookupEntry entry{4, 0, outDesc};
    return w52a_RegisterSymbol(builder, outDesc->fullName, parent, outDesc->name, proto, &entry);
}

// 0x14213A570 (268B)
char DbParseU32OrHexField(void* rawSpec, const u8* rawText, u64 len,
                          const void* rawType, u8* rawDst) {
    DbFieldSpec* spec = static_cast<DbFieldSpec*>(rawSpec);
    const DbFieldType* type = static_cast<const DbFieldType*>(rawType);
    u32* outVal = reinterpret_cast<u32*>(rawDst + spec->memberOff);

    if (len == 0) {
        *outVal = spec->defaultVal;
        return 1;
    }
    if (type->kind == 2) {
        u64 parsed = 0;
        if (w52a_ParseDecimalU64(rawText, len, &parsed) == len && parsed <= 0xFFFFFFFFULL) {
            *outVal = static_cast<u32>(parsed);
            spec->modified = 1;
            return 1;
        }
    } else if (type->kind == 3 && w52a_IsValidHexStr(rawText, len) != 0 &&
               (len >> 1) <= type->maxHexBytes) {
        u8 scratch[256];
        const u64 decodedLen = len >> 1;
        if (decodedLen <= sizeof(scratch)) {
            w52a_DecodeHexBytes(rawText, len, scratch);
            *outVal = 0;
            spec->modified = 1;
            return 1;
        }
    }
    return 0;
}

// 0x141C531E0 (240B)
void XmlCloseElement(void* rawParser, void* rawNode) {
    XmlParser* parser = static_cast<XmlParser*>(rawParser);
    XmlNode* node = static_cast<XmlNode*>(rawNode);

    if (node == nullptr) {
        if (parser->skipDepth != 0) {
            --parser->skipDepth;
        } else {
            w52a_XmlError(parser, "unexpected close tag", nullptr);
        }
        return;
    }

    if ((node->flags & 4u) != 0) {
        XmlElemVtbl** handler = parser->tree->handler;
        (*handler)->onClose(handler, parser, node, parser->tree->activeData);
    }

    for (i32 attrIdx = node->firstAttr; attrIdx >= 0;) {
        XmlTreeState* tree = parser->tree;
        XmlAttrSlot* slot = tree->pool->slots + static_cast<u32>(attrIdx);
        tree->attrMap[slot->attrKey] = -1;
        attrIdx = slot->nextAttr;
    }

    XmlTreeState* tree = parser->tree;
    if (node->parentIdx < 0) {
        parser->curNode = nullptr;
    } else {
        parser->curNode = reinterpret_cast<XmlNode*>(
            reinterpret_cast<u8*>(tree->pool->slots) + (static_cast<std::int64_t>(node->parentIdx) << 6));
    }
    tree->activeData = nullptr;
}

} // namespace wow
