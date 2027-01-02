// Clean Tier 1 bnet reconstruction: realm join ticket parser, navigate message builder, handler registration, protobuf TextFormat helpers, and downloader resolve handler.

#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct BnetSmallStrBuf {
    char* data;
    u64 length;
    std::int64_t capFlags;
};

struct BnetBlobView {
    const u8* ptr;
    u64 len;
};

struct BnetRealmJoinCtx {
    u8 pad00[0x30];
    u8 sessionToken[0x20];
};

struct BnetRealmJoinResult {
    u8 ticket[0x10];
    u8 secret[0x20];
    u8 sessionToken[0x20];
};

struct BnetAttrReader {
    const u8* attrsBase;
};

struct BnetNavJsonVal {
    u32 count;
    u32 capacity;
    u64 ptrAndFlags;
    u8 pad10_15[6];
    u16 typeFlags;
};

struct BnetNavBridge {
    u8 pad00[0x7B0];
    u8 jsonDoc[0x20];
    void* jsonAllocator;
    BnetNavJsonVal* rootObj;
    u8 pad7E0[0x08];
    u8 mutex[0x20];
};

struct BnetNavMember {
    u8 key[0x10];
    u8 val[0x10];
};

struct BnetSvcDispatcher {
    u8 pad00[0x18];
    void* handlerTable;
};

struct BnetSvcRequest {
    u8 pad00[0x10];
    u32 presenceFlags;
    u32 pad14;
    void* subMsg;
};

struct BnetTfParser {
    u8 pad00[0x28];
    i32 tokenType;
    u32 pad2C;
    const char* tokenPtr;
    u64 tokenLen;
    u8 pad40[0x18];
    i32 tokenLine;
    i32 tokenCol;
    u8 pad60[0xA5];
    u8 allowFieldNumber;
    u8 pad106;
    u8 allowUnknownExt;
};
static_assert(offsetof(BnetTfParser, tokenLine) == 0x58, "tokenLine");
static_assert(offsetof(BnetTfParser, allowFieldNumber) == 0x105, "allowFieldNumber");
static_assert(offsetof(BnetTfParser, allowUnknownExt) == 0x107, "allowUnknownExt");

struct BnetTfPrinter {
    u8 pad00[0x07];
    u8 hideUnknownFields;
    u8 useFieldOrderSorter;
};

struct BnetPtrVec {
    void** items;
    u64 count;
    std::int64_t capFlags;
};

struct BnetDlServer {
    u8 pad00[0x10];
    i32 resolveStep;
    u8 pad14[0x14];
    void* activeTask;
    u32 state;
};

struct BnetDlResolveJob {
    u8 pad00[0x08];
    u8 completed;
    u8 pad09[0x07];
    i32 errorCode;
    u8 pad14[0x04];
    BnetDlServer* server;
    u8 addrResult[0x18];
    u8 urlPrefix[0x20];
};

extern char g_bnetTfSmallStrTag;                                // 0x142BE55A0
extern char g_bnetTfPrinterTag;                                 // 0x142C50B08
extern char g_bnetSvcTag;                                       // 0x142835420
extern void* g_bnetSvcCallbackVtbl;                             // 0x1428359F8

extern "C" const void* BnetAttrFind(BnetAttrReader* r, const char* name);                   // 0x1425437D0
extern "C" bool BnetAttrReadBlob(BnetAttrReader* r, const void* attr, void* outBlob);       // 0x142543160
extern "C" bool BnetAttrReadAddrs(BnetAttrReader* r, const void* attr, void* outVec);       // 0x142543BA0
extern "C" void BnetAddrVecInit(void* vec);                                                 // 0x140AA8D90
extern "C" void* BnetAddrVecSpan(void* vec, void* tmp);                                     // 0x140AAAC40
extern "C" void BnetAddrVecDestroy(void* vec);                                              // 0x141C2B360
extern "C" void tact_mutex_lock_1404e0d10(void* mtx);                                               // 0x1404E1910
extern "C" void tact_mutex_unlock_1404e0d40(void* mtx);                                             // 0x1404E1940
extern "C" void* BrowserJsonRealloc(void* alloc, void* oldPtr, u64 oldSz, u64 newSz); // 0x141F98FC0
extern "C" void BrowserJsonBeginEvent(void* doc, const char* key, const void* str);         // 0x14226EE60
extern "C" void BrowserJsonFinishEvent(void* doc, void* out);                                      // 0x14226F050
extern "C" void BnetSvcReqCtor(BnetSvcRequest* req);                                        // 0x141E04020
extern "C" void BnetSvcReqDtor(BnetSvcRequest* req);                                        // 0x141E06030
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
static inline void* Adapt_blz_alloc_tagged_14020a0e0(u64 _a0, u32 _a1, const char* _a2, i32 _a3, u32 _a4) { return blz_alloc_tagged_14020a0e0(static_cast<std::size_t>(_a0), static_cast<std::size_t>(_a1), _a2, static_cast<std::uint32_t>(_a3), static_cast<std::int32_t>(_a4)); }
static inline void* Call_blz_alloc_tagged_14020a0e0(u64 a0, u32 a1, const char* a2, i32 a3, u32 a4) { return Adapt_blz_alloc_tagged_14020a0e0(a0, a1, a2, a3, a4); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, const char* _a1, i32 _a2, u32 _a3) { w57a_SMemFree(_a0, _a1, _a2); }
extern "C" void* club_id_ctor_141d8fdc0(void* sub);                                                 // 0x141D909C0
extern "C" void club_id_copy_141d8ffa0(void* sub, const void* src);                                 // 0x141D90BA0
struct W97bCbSlot;
extern "C" std::uint32_t w96f_cr_send_141bc97b0(void* conn, std::uint64_t a1, void* req, W97bCbSlot* cb); // 0x141BCA3B0
static inline i32 Call_w96f_cr_send_141bc97b0(void* a0, u64 a1, BnetSvcRequest* a2, void* a3) { return static_cast<i32>(w96f_cr_send_141bc97b0(a0, static_cast<std::uint64_t>(a1), reinterpret_cast<void*>(a2), reinterpret_cast<W97bCbSlot*>(a3))); }
extern "C" void tact_str_assign_140200320(void* _p0, const char* _p1, std::size_t _p2); // 0x140200F20
static inline void Call_tact_str_assign_140200320(void* a0, const char* a1, u64 a2) { tact_str_assign_140200320(reinterpret_cast<void*>(a0), reinterpret_cast<const char*>(a1), static_cast<std::size_t>(a2)); }
struct PbSmallStr;
extern "C" void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
static inline void Adapt_pb_str_reserve_1401feb10(BnetSmallStrBuf* _a0, u64 _a1) { pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(_a0), static_cast<std::uint64_t>(_a1)); }
extern "C" void pb_tok_next_142256030(void* tokenizer);                                       // 0x142256C30
struct PbTextParser;
extern "C" void pb_text_parser_error_14222ec70(PbTextParser* _p0, std::int32_t _p1, std::int32_t _p2, const PbSmallStr* _p3); // 0x14222F870
static inline void Call_pb_text_parser_error_14222ec70(BnetTfParser* a0, i32 a1, i32 a2, BnetSmallStrBuf* a3) { pb_text_parser_error_14222ec70(reinterpret_cast<PbTextParser*>(a0), static_cast<std::int32_t>(a1), static_cast<std::int32_t>(a2), reinterpret_cast<const PbSmallStr*>(a3)); }
extern "C" void BnetPbSortFields(void** begin, void** end, std::int64_t count, u8 flag);             // 0x142227720
extern "C" void BnetPbPrintField(const BnetTfPrinter* p, const void* msg, const void* refl, const void* fd, void* gen); // 0x14222DEA0
extern "C" void BnetPbPrintUnknownFields(const BnetTfPrinter* p, const void* unk, void* gen);// 0x14222EED0
extern "C" void BnetDlTaskComplete(void* task, void* addr);                                 // 0x14255D270
struct TactLogBuf;
extern "C" void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
static inline void Call_w57b_LogBegin(void* a0, const char* a1, i32 a2) { w57b_LogBegin(reinterpret_cast<TactLogBuf*>(a0), a1, a2); }
extern "C" const char* w92_net_err_str_14256ee30(u32 _p0); // 0x14256EE30
static inline const char* Call_w92_net_err_str_14256ee30(i32 a0) { return reinterpret_cast<const char*>(w92_net_err_str_14256ee30(static_cast<u32>(a0))); }
extern "C" void* w92_log_fmt_url_1425879d0(void* _p0, void* _p1); // 0x1425879D0
static inline void* Call_w92_log_fmt_url_1425879d0(void* a0, const void* a1) { return reinterpret_cast<void*>(w92_log_fmt_url_1425879d0(reinterpret_cast<void*>(a0), const_cast<void*>(a1))); }
extern "C" void tact_log_str_1403ddda0(TactLogBuf* buf, const char* str); // 0x1403DE9A0
static inline void Call_tact_log_str_1403ddda0(void* a0, const char* a1) { tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(a0), a1); }
extern "C" void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
static inline void Adapt_w57b_LogEnd(void* _a0) { w57b_LogEnd(reinterpret_cast<TactLogBuf*>(_a0)); }
static inline void Call_w57b_LogEnd(void* a0) { Adapt_w57b_LogEnd(a0); }
extern "C" void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
static inline void Adapt_w57b_LogFlush(void* _a0) { w57b_LogFlush(reinterpret_cast<TactLogBuf*>(_a0)); }
static inline void Call_w57b_LogFlush(void* a0) { Adapt_w57b_LogFlush(a0); }
extern "C" void BnetDlSetResolveStep(BnetDlServer* server);                                 // 0x14255B1E0

static constexpr u64 kPtrMask48 = 0x0000FFFFFFFFFFFFULL;
static constexpr u64 kTagMask16 = 0xFFFF000000000000ULL;

static inline u32 BnetTextFnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

static inline void InvokeStatusCb(void** cbSlot, u32* errCode, const BnetRealmJoinResult** resPtr) {
    void* obj = cbSlot[0];
    if ((reinterpret_cast<u64>(obj) & 1u) != 0) {
        obj = reinterpret_cast<void*>(reinterpret_cast<u64>(obj) & ~1ULL);
    } else {
        obj = cbSlot;
    }
    using Fn = void(*)(void*, u32*, const BnetRealmJoinResult**);
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<Fn>(vtbl[1])(obj, errCode, resPtr);
}

// 0x141C2B9E0 (476B)
void HandleRealmJoinParams(BnetRealmJoinCtx* ctx, const u32* statusIn, const u8* respBase, void** callbackSlot) {
    u32 errCode = *statusIn;
    const BnetRealmJoinResult* resultPtr = nullptr;
    if (errCode != 0) {
        InvokeStatusCb(callbackSlot, &errCode, &resultPtr);
        return;
    }

    BnetRealmJoinResult parsed{};
    BnetAttrReader reader{respBase + 0x18};
    const void* ticketAttr = BnetAttrFind(&reader, "Param_RealmJoinTicket");
    if (ticketAttr == nullptr || !BnetAttrReadBlob(&reader, ticketAttr, &parsed.ticket)) {
        errCode = 0x8000012Eu;
        InvokeStatusCb(callbackSlot, &errCode, &resultPtr);
        return;
    }

    u8 addrVec[0x20]{};
    BnetAddrVecInit(addrVec);
    const void* addrsAttr = BnetAttrFind(&reader, "Param_ServerAddresses");
    if (addrsAttr != nullptr) {
        u8 tmpSpan[0x18]{};
        void* spanPtr = BnetAddrVecSpan(addrVec, tmpSpan);
        u8 copiedSpan[0x18]{};
        std::memcpy(copiedSpan, spanPtr, sizeof(copiedSpan));
        if (BnetAttrReadAddrs(&reader, addrsAttr, copiedSpan)) {
            std::memcpy(parsed.ticket + 8, &addrVec, sizeof(void*));
            const BnetBlobView* secretBlob = nullptr;
            const void* secretAttr = BnetAttrFind(&reader, "Param_JoinSecret");
            if (secretAttr != nullptr && BnetAttrReadBlob(&reader, secretAttr, &secretBlob) &&
                secretBlob->len == 0x20u) {
                errCode = 0u;
                std::memcpy(parsed.secret, secretBlob->ptr, 0x20u);
                std::memcpy(parsed.sessionToken, ctx->sessionToken, 0x20u);
                resultPtr = &parsed;
            } else {
                errCode = 0x80000130u;
            }
            InvokeStatusCb(callbackSlot, &errCode, &resultPtr);
            BnetAddrVecDestroy(addrVec + 8);
            return;
        }
    }

    errCode = 0x8000012Fu;
    InvokeStatusCb(callbackSlot, &errCode, &resultPtr);
    BnetAddrVecDestroy(addrVec + 8);
}

// 0x141FBBC40 (380B)
void* BuildBnetNavigateMessage(BnetNavBridge* bridge, void* outResult, const void* urlStr, const void* nameStr) {
    tact_mutex_lock_1404e0d10(bridge->mutex);

    BnetNavJsonVal* root = bridge->rootObj;
    BnetNavMember member{};
    u32 keyLen = 4u;
    std::memcpy(member.key, &keyLen, 4u);
    u64 keyPtr = reinterpret_cast<u64>("type") & kPtrMask48;
    std::memcpy(member.key + 8, &keyPtr, 6u);
    u16 keyType = 0x0405u;
    std::memcpy(member.key + 14, &keyType, 2u);

    u64 navId = 8u;
    std::memcpy(member.val, &navId, 8u);
    u16 valType = 0x01F6u;
    std::memcpy(member.val + 14, &valType, 2u);

    if (root->count >= root->capacity) {
        u32 newCap = (root->capacity == 0) ? 16u : root->capacity + ((root->capacity + 1u) >> 1);
        if (newCap > root->capacity || root->capacity == 0) {
            void* oldBuf = reinterpret_cast<void*>(root->ptrAndFlags & kPtrMask48);
            void* newBuf = BrowserJsonRealloc(
                bridge->jsonAllocator, oldBuf,
                static_cast<u64>(root->capacity) << 5,
                static_cast<u64>(newCap) << 5);
            root->ptrAndFlags = (root->ptrAndFlags & kTagMask16) | (reinterpret_cast<u64>(newBuf) & kPtrMask48);
            root->capacity = newCap;
        }
    }

    BnetNavMember* arr = reinterpret_cast<BnetNavMember*>(root->ptrAndFlags & kPtrMask48);
    arr[root->count++] = member;

    BrowserJsonBeginEvent(bridge->jsonDoc, "url", urlStr);
    BrowserJsonBeginEvent(bridge->jsonDoc, "name", nameStr);
    BrowserJsonFinishEvent(bridge->jsonDoc, outResult);
    tact_mutex_unlock_1404e0d40(bridge->mutex);
    return outResult;
}

// 0x141BE43B0 (335B)
bool RegisterBnetServiceHandler(BnetSvcDispatcher* disp, const void* payload, void* userCtx) {
    BnetSvcRequest req{};
    BnetSvcReqCtor(&req);
    req.presenceFlags |= 1u;
    if (req.subMsg == nullptr) {
        u32 hash = BnetTextFnv1a(&g_bnetSvcTag);
        void* mem = Call_blz_alloc_tagged_14020a0e0(0x28u, 0xBu, &g_bnetSvcTag, 0x2071, hash);
        if (mem != nullptr) {
            club_id_ctor_141d8fdc0(mem);
        }
        req.subMsg = mem;
    }
    club_id_copy_141d8ffa0(req.subMsg, payload);
    req.presenceFlags |= 2u;

    void* cbBlock[4]{&g_bnetSvcCallbackVtbl, disp, userCtx, nullptr};
    i32 added = Call_w96f_cr_send_141bc97b0(disp->handlerTable, 0xE273DE0E40000001ULL, &req, cbBlock);

    void* cbObj = cbBlock[0];
    if ((reinterpret_cast<u64>(cbObj) & 1u) != 0) {
        cbObj = reinterpret_cast<void*>(reinterpret_cast<u64>(cbObj) & ~1ULL);
    } else {
        cbObj = cbBlock;
    }
    if (cbObj != nullptr) {
        using DtorFn = void(*)(void*, i32);
        void** vtbl = *reinterpret_cast<void***>(cbObj);
        reinterpret_cast<DtorFn>(vtbl[0])(cbObj, 0);
        if ((reinterpret_cast<u64>(cbBlock[0]) & 1u) != 0) {
            Adapt_w57a_SMemFree(
                reinterpret_cast<void*>(reinterpret_cast<u64>(cbBlock[0]) & ~1ULL),
                nullptr, -6, 0);
        }
    }
    BnetSvcReqDtor(&req);
    return added != 0;
}

// 0x14222D830 (302B)
void ProtobufTextFormatPrintMessage(const BnetTfPrinter* printer, const void* message, void* generator, u8 sortFlag) {
    using GetReflFn = void*(*)(const void*);
    using ListFieldsFn = void(*)(void*, const void*, BnetPtrVec*);
    using GetUnknownFn = const void*(*)(void*, const void*);

    void** msgVtbl = *reinterpret_cast<void***>(const_cast<void*>(message));
    void* refl = reinterpret_cast<GetReflFn>(msgVtbl[0x88 / 8])(message);

    BnetPtrVec fields{};
    void** reflVtbl = *reinterpret_cast<void***>(refl);
    reinterpret_cast<ListFieldsFn>(reflVtbl[0x78 / 8])(refl, message, &fields);

    if (printer->useFieldOrderSorter != 0) {
        BnetPbSortFields(fields.items, fields.items + fields.count, static_cast<std::int64_t>(fields.count), sortFlag);
    }

    for (u64 i = 0; i < fields.count; ++i) {
        BnetPbPrintField(printer, message, refl, fields.items[i], generator);
    }

    if (printer->hideUnknownFields == 0) {
        reflVtbl = *reinterpret_cast<void***>(refl);
        const void* unk = reinterpret_cast<GetUnknownFn>(reflVtbl[0x08 / 8])(refl, message);
        BnetPbPrintUnknownFields(printer, unk, generator);
    }

    if (fields.capFlags >= 0) {
        Adapt_w57a_SMemFree(fields.items, &g_bnetTfPrinterTag, -6, 0);
    }
}

// 0x14222C120 (255B)
bool ProtobufTextFormatConsumeIdent(BnetTfParser* parser, void* outStr) {
    if (parser->tokenType == 2 ||
        ((parser->allowUnknownExt != 0 || parser->allowFieldNumber != 0) && parser->tokenType == 3)) {
        Call_tact_str_assign_140200320(outStr, parser->tokenPtr, parser->tokenLen);
        pb_tok_next_142256030(&parser->tokenType);
        return true;
    }

    char inlineBuf[0x10]{};
    BnetSmallStrBuf errMsg{inlineBuf, 0, static_cast<std::int64_t>(0x800000000000000FULL)};
    Adapt_pb_str_reserve_1401feb10(&errMsg, 20u);
    std::memcpy(errMsg.data, "Expected identifier.", 21u);
    errMsg.length = 20u;
    Call_pb_text_parser_error_14222ec70(parser, parser->tokenLine, parser->tokenCol, &errMsg);
    if (errMsg.capFlags >= 0) {
        Adapt_w57a_SMemFree(errMsg.data, &g_bnetTfSmallStrTag, -6, 0);
    }
    return false;
}

// 0x14255A0A0 (252B)
void HandleDownloaderResolveResult(BnetDlResolveJob* job) {
    if (job->completed != 0) {
        return;
    }
    if (job->errorCode == 0) {
        BnetDlTaskComplete(job->server->activeTask, job->addrResult);
    } else {
        struct LogFrame {
            u64 reserved;
            const char* fmt;
            char* buf;
            u64 bufCap;
            u64 reserved2;
            u32 level;
            u32 pad2C;
            const char* category;
            char storage[0x200];
        } log{};
        log.fmt = "name resolution failed for server URL prefix '%s': %s";
        log.buf = log.storage;
        log.bufCap = 0x200u;
        log.level = 4u;
        log.category = "Downloader";
        Call_w57b_LogBegin(&log, "Downloader.cpp", 0x1D8);
        const char* errText = Call_w92_net_err_str_14256ee30(job->errorCode);
        void* s = Call_w92_log_fmt_url_1425879d0(&log, job->urlPrefix);
        Call_tact_log_str_1403ddda0(s, errText);
        Call_w57b_LogEnd(&log);
        Call_w57b_LogFlush(&log);
        job->server->state = 6u;
    }
    job->server->resolveStep = 1;
    BnetDlSetResolveStep(job->server);
    job->completed = 1u;
}