// Clean Tier 1 bnet reconstruction: protobuf ExtensionSet registration, string field parse, and CASInitError telemetry.

#include "wow/bnet.h"

#include <cstdint>

using namespace wow;

struct PbSmallStr;
struct PbCodedInput;
struct W95nCodedIn;
struct W95nSmallStr;
struct PbLogStream;
struct PbSliceView;

struct PbOnceClosure {
    const void* vtable;
    void (*runFn)();
    u8 tail[8];
};

struct PbExtensionKey {
    const void* messageType;
    i32 fieldNumber;
    u32 pad0C;
    u8 extInfo[0x20];
};

struct PbMessageVtbl {
    u64 slot00;
    const PbSliceView* (*getTypeName)(const void* self, PbSmallStr* out);
};

struct PbMessageObj {
    const PbMessageVtbl* vtable;
};

struct PbEmplaceResult {
    u8 pad00[0x18];
    u8 inserted;
};

struct PbCodedInputState {
    u8 pad00[0x08];
    const u8* cur;
    const u8* end;
    i32 limit;
    u32 pad1C;
    u32 lastTag;
    u8 hitLimit;
    u8 pad25[0x03];
    i32 totalBytesRead;
    i32 bufferSizeAfterLimit;
};
static_assert(offsetof(PbCodedInputState, lastTag) == 0x20, "lastTag");
static_assert(offsetof(PbCodedInputState, bufferSizeAfterLimit) == 0x2C, "bufferSizeAfterLimit");

struct GameUtilStrMsg {
    u8 pad00[0x08];
    u8 unknownFields[8];
    u32 hasBits;
    u32 pad14;
    PbSmallStr* valueStr;
};

struct CasInitErrMsg {
    u8 pad00[0x10];
    u32 hasBits;
    u32 pad14;
    PbSmallStr* message;
    void* context;
    i32 errorCode;
    u32 pad2C;
};

struct SimpleSmallStr {
    char* ptr;
    u64 len;
    u64 capAndFlag;
    char inlineBuf[16];
};

extern std::int64_t g_extRegistryOnceState;            // 0x1432F89C8
extern void* g_extRegistryMap;                // 0x1432F89C0
extern const void* g_extOnceClosureVtbl;      // 0x1426AA388
extern u8 g_extInitRegistryFn[];              // 0x142221830
extern const char g_extSetSourceFile[];       // 0x142920700
extern const char g_extDupMsgPrefix[];        // 0x142920778
extern const char g_extDupMsgMid[];           // 0x1429207A8
extern const char g_extDupMsgEnd[];           // 0x1425E4CFC
extern const char g_extFreeTag[];             // 0x142BE55A0
extern PbSmallStr* g_pbEmptyStringSentinel;   // 0x142CB1008
extern const char g_gameUtilPbFile[];         // 0x142837D70
extern const char g_casInitErrPbFile[];       // 0x1425E6620

extern "C" void pb_once_init_1403d0db0(std::int64_t*, void*, void*); // 0x1403D19B0
extern "C" void pb_closure_dtor_1403cca60(void*); // 0x1403CD660
extern "C" PbEmplaceResult* EmplaceBnetKeySet(void* map, void* outRes, const PbExtensionKey* key);     // 0x142226BD0
extern "C" void* pb_log_begin_1403cc940(void* s, std::int32_t level, const char* file, std::int32_t line);        // 0x1403CD540
extern "C" void* pb_log_append_1403cd170(void* s, const char* text);                            // 0x1403CDD70
extern "C" void* pb_log_append_str_1403ccbf0(void* s, const void* view);                 // 0x1403CD7F0
extern "C" void* pb_log_append_u32_1403ccd00(void* s, std::uint32_t value);                               // 0x1403CD900
extern "C" void pb_log_finish_1403ccb30(std::int32_t*, void*); // 0x1403CD730
extern "C" void pb_log_dtor_1403cca70(void* logStream);                                                      // 0x1403CD670
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line);                                  // 0x14020BD90
extern "C" std::uint32_t pb_read_tag_fallback_1403cfb00(PbCodedInput* in);                             // 0x1403D0700
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" u8 w95n_pb_read_str_1403d1ba0(W95nCodedIn* in, W95nSmallStr* out);                          // 0x1403D1BA0
extern "C" u8 w95n_pb_valid_utf8_14221e430(const char*, i32); // 0x14221E430
extern "C" u8 w95n_pb_skip_14221deb0(W95nCodedIn* in, u32 tag, void* unknownFields);                    // 0x14221DEB0
extern "C" void CasInitErrCtor(CasInitErrMsg* msg);                                                    // 0x141589150
extern "C" void CasInitErrDtor(CasInitErrMsg* msg);                                                    // 0x141589180
extern "C" void tact_str_assign_140200320(void* dst, const char* src, std::size_t len);                // 0x140200F20
extern "C" void* CasErrContextCtor(void* mem);                                                         // 0x141584270
extern "C" void CasErrContextPopulate(void* ctx);                                                      // 0x1402B6270
extern "C" void CasErrEmitEvent(CasInitErrMsg* msg);                                                   // 0x1402B6310

static inline u32 HashPbFile(const char* s) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

static inline PbSmallStr* AllocEmptyPbSmallStr(const char* file, i32 line) {
    auto* s = static_cast<SimpleSmallStr*>(
        blz_alloc_tagged_14020a0e0(0x28, 0x0B, file, HashPbFile(file + 1), line));
    if (s == nullptr) {
        return nullptr;
    }
    s->ptr = s->inlineBuf;
    s->len = 0;
    s->capAndFlag = 0x800000000000000Full;
    s->inlineBuf[0] = '\0';
    return reinterpret_cast<PbSmallStr*>(s);
}

// 0x1422246D0 (377B)
void PbExtensionSetRegister(const PbMessageObj* msgType, i32 fieldNum, const void* extDesc) {
    if (g_extRegistryOnceState != 2) {
        PbOnceClosure closure{};
        closure.vtable = &g_extOnceClosureVtbl;
        closure.runFn = reinterpret_cast<void (*)()>(static_cast<void*>(g_extInitRegistryFn));
        pb_once_init_1403d0db0(&g_extRegistryOnceState, &closure, nullptr);
        pb_closure_dtor_1403cca60(&closure);
    }

    PbExtensionKey key{};
    key.messageType = msgType;
    key.fieldNumber = fieldNum;
    auto* src = static_cast<const u8*>(extDesc);
    for (u32 i = 0; i < 0x20; ++i) {
        key.extInfo[i] = src[i];
    }

    u8 resBuf[0x20];
    PbEmplaceResult* res = EmplaceBnetKeySet(g_extRegistryMap, resBuf, &key);
    if (res->inserted == 0) {
        u8 logBuf[0x60];
        auto* log = reinterpret_cast<PbLogStream*>(logBuf);
        void* s = pb_log_begin_1403cc940(log, 3, g_extSetSourceFile, 0x65);
        s = pb_log_append_1403cd170(static_cast<PbLogStream*>(s), g_extDupMsgPrefix);
        SimpleSmallStr typeName{};
        const PbSliceView* view = msgType->vtable->getTypeName(msgType, reinterpret_cast<PbSmallStr*>(&typeName));
        s = pb_log_append_str_1403ccbf0(static_cast<PbLogStream*>(s), view);
        s = pb_log_append_1403cd170(static_cast<PbLogStream*>(s), g_extDupMsgMid);
        s = pb_log_append_u32_1403ccd00(static_cast<PbLogStream*>(s), static_cast<u32>(fieldNum));
        s = pb_log_append_1403cd170(static_cast<PbLogStream*>(s), g_extDupMsgEnd);
        u8 finisher[8];
        pb_log_finish_1403ccb30(reinterpret_cast<std::int32_t*>(finisher), s);
        if ((typeName.capAndFlag & 0x8000000000000000ull) == 0) {
            w57a_SMemFree(typeName.ptr, g_extFreeTag, -6);
        }
        pb_log_dtor_1403cca70(logBuf);
    }
}

// 0x141F0C810 (377B)
bool GameUtilPbParseStringField(GameUtilStrMsg* msg, PbCodedInputState* input) {
    for (;;) {
        u32 tag = 0;
        if (input->cur < input->end && static_cast<std::int8_t>(*input->cur) > 0) {
            tag = *input->cur++;
            input->lastTag = tag;
        } else {
            tag = pb_read_tag_fallback_1403cfb00(reinterpret_cast<PbCodedInput*>(input));
            input->lastTag = tag;
            if (tag == 0 || tag > 0x7Fu) {
                if (tag == 0 || (tag & 7u) == 4u) {
                    return true;
                }
                if (!w95n_pb_skip_14221deb0(reinterpret_cast<W95nCodedIn*>(input), tag, msg->unknownFields)) {
                    return false;
                }
                continue;
            }
        }

        if ((tag >> 3) != 1u || tag != 0x0Au) {
            if (tag == 0 || (tag & 7u) == 4u) {
                return true;
            }
            if (!w95n_pb_skip_14221deb0(reinterpret_cast<W95nCodedIn*>(input), tag, msg->unknownFields)) {
                return false;
            }
            continue;
        }

        msg->hasBits |= 1u;
        if (msg->valueStr == g_pbEmptyStringSentinel) {
            msg->valueStr = AllocEmptyPbSmallStr(g_gameUtilPbFile, 0x967);
        }
        if (w95n_pb_read_str_1403d1ba0(
                reinterpret_cast<W95nCodedIn*>(input),
                reinterpret_cast<W95nSmallStr*>(msg->valueStr)) == 0) {
            return false;
        }
        auto* str = reinterpret_cast<SimpleSmallStr*>(msg->valueStr);
        if (!w95n_pb_valid_utf8_14221e430(str->ptr, static_cast<i32>(str->len))) {
            return false;
        }

        if (input->cur == input->end &&
            (input->bufferSizeAfterLimit != 0 || input->limit == input->totalBytesRead)) {
            input->lastTag = 0;
            input->hitLimit = 1;
            return true;
        }
    }
}

// 0x140226E30 (375B)
void EmitCasInitErrorTelemetry(i32 errorCode, const char* errText) {
    CasInitErrMsg msg{};
    CasInitErrCtor(&msg);
    msg.hasBits |= 3u;
    msg.errorCode = errorCode;

    if (msg.message == g_pbEmptyStringSentinel) {
        msg.message = AllocEmptyPbSmallStr(g_casInitErrPbFile, 0xD8);
    }
    std::size_t len = 0;
    while (errText[len] != '\0') {
        ++len;
    }
    tact_str_assign_140200320(msg.message, errText, len);

    msg.hasBits |= 4u;
    if (msg.context == nullptr) {
        void* raw = blz_alloc_tagged_14020a0e0(
            0x30, 0x0B, g_casInitErrPbFile, HashPbFile(g_casInitErrPbFile + 1), 0x119);
        msg.context = (raw != nullptr) ? CasErrContextCtor(raw) : nullptr;
    }
    CasErrContextPopulate(msg.context);
    CasErrEmitEvent(&msg);
    CasInitErrDtor(&msg);
}
