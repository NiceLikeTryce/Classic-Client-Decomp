#include "wow/bnet_web_auth.h"

#include <cstdlib>
#include <cstring>

namespace wow {

extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);

extern "C" {
void*  BnetAuthAlloc(uint64_t bytes);
void   BnetAuthFree(void* ptr, uint64_t size);
void   BnetAuthInitResult(void* resultObj);
void   BnetAuthDestroyResult(void* resultObj);
void   BnetAuthInitHttpReq(void* reqObj);
void   BnetAuthDestroyHttpReq(void* reqObj);
BnetWebAuthString* BnetAuthFormatLocale(BnetWebAuthClient* client, BnetWebAuthString* outStr, const void* localeArg);
void   BnetAuthReserveString(BnetWebAuthString* s, uint64_t len);
void   BnetAuthReserveHeaderVec(BnetWebAuthHeaderVec* vec);
void   BnetAuthMoveString(BnetWebAuthString* dst, BnetWebAuthString* src);
void   BnetAuthCopyString(BnetWebAuthString* dst, const BnetWebAuthString* src);
BnetWebAuthString* BnetAuthAppendString(BnetWebAuthString* dst, const char* data, uint64_t len);
void   BnetAuthJsonAddMember(void* objVal, const void* keyRef, void* val, void* allocator);
void*  BnetAuthJsonRealloc(void* allocator, void* oldPtr, uint64_t oldSize, uint64_t newSize);
void   BnetAuthJsonWriteToStream(const void* docVal, void* writer);
void   BnetAuthCopyCallback(void* dst, const BnetWebAuthCallbackBox* src);
void   BnetAuthMakeResponseHandler(void* outClosure, const void* capture);
uint32_t BnetAuthDispatchHttpPost(
             uint32_t target, BnetWebAuthString* body, void* reqOpts, void* respStream, void* closure);
void   BnetAuthReserveTokenVec(void* vecPtr, uint64_t newCap);
void   BnetAuthEraseTokenTail(void* vecPtr, uint32_t* newEnd);
BnetWebAuthString* BnetAuthFormatHttpError(BnetWebAuthString* outStr, uint32_t errCode, uint32_t token);
void   BnetAuthResetRespStream(void** streamPtrSlot);
bool   BnetAuthExtractContentType(const BnetWebAuthHeaderVec* headers, BnetWebAuthString* outContentType);
void   BnetAuthInitErrStream(void* streamObj, uint64_t cap, uint64_t flag);
void   BnetAuthDestroyErrStream(void* streamObj);
void*  BnetAuthErrStreamWrite(void* stream, const char* text, uint64_t len);
void   BnetAuthErrStreamWriteUint(void* stream, uint32_t value);
BnetWebAuthString* BnetAuthFormatPrefix(BnetWebAuthString* outStr, uint64_t flags);
BnetWebAuthString* BnetAuthJoinError(BnetWebAuthString* outStr, const BnetWebAuthString* prefix, const BnetWebAuthString* msg);
void*  BnetAuthJsonParseResponse(void* doc, const char* jsonText);
void*  BnetAuthJsonFindMember(const void* doc, const char* key);
void   BnetAuthDestroyHeaderVec(BnetWebAuthHeaderVec* headers);
void   BnetAuthOnSubmitDone(BnetWebAuthClient* client, uint32_t err, const void* req, void** hdrs, void* cb);

extern const uint8_t g_bnetAuthJsonDefaults[16];
extern const uint8_t g_bnetAuthWriterDefaults[16];
}

namespace bnet_auth_detail {

constexpr uint64_t kSsoEmptyCap = 0x800000000000000FULL;
constexpr uint64_t kDefaultFreeLine = 4294967290ULL;
constexpr const char* kSmallStrTag = ".D";

struct JsonVal {
    uint32_t countOrLen;
    uint32_t capacity;
    uint64_t ptrAndFlags;
};
static_assert(sizeof(JsonVal) == 16, "JsonVal size");

struct JsonKeyRef {
    const char* str;
    uint32_t    len;
    uint32_t    pad;
};

struct JsonPoolChunk {
    uint64_t       pad00;
    uint64_t       size;
    JsonPoolChunk* next;
};

struct JsonPoolAllocator {
    JsonPoolChunk* head;
    uint64_t       chunkCap;
    JsonPoolChunk* userBuf;
    void*          baseAlloc;
    void*          ownedBaseAlloc;
};
static_assert(sizeof(JsonPoolAllocator) == 40, "JsonPoolAllocator size");

struct JsonDocument {
    JsonVal            root;
    JsonPoolAllocator* allocator;
    JsonPoolAllocator* ownedAllocator;
    void*              stackAlloc;
    void*              stackOwned;
    void*              stackBuf;
    void*              stackCur;
    uint8_t            defaults[16];
    int32_t            parseError;
    uint32_t           pad54;
    uint64_t           parseOffset;
};
static_assert(offsetof(JsonDocument, parseError) == 80, "parseError");

struct JsonStringBuffer {
    void*    allocA;
    void*    allocB;
    char*    bufStart;
    char*    bufCur;
    char*    bufEnd;
    uint64_t initialCap;
};

struct JsonWriter {
    JsonStringBuffer* output;
    uint64_t          pad08;
    void*             stackAlloc;
    void*             stackOwned;
    uint8_t           pad20[16];
    uint64_t          maxDecimalPlaces;
    int32_t           flags;
    uint8_t           hasRoot;
    uint8_t           pad3D[3];
};

struct HttpReqOptions {
    uint8_t              pad00[40];
    int32_t              method;          // +0x28 (40)
    uint8_t              pad2C[124];
    BnetWebAuthHeaderVec headers;         // +0xA8 (168)
    uint8_t              followRedirects; // +0xC0 (192)
    uint8_t              padC1[7];
};

struct AuthResult {
    int32_t           errorCode;     // +0x00
    uint32_t          pad04;
    BnetWebAuthString fieldA;        // +0x08
    BnetWebAuthString errorMessage;  // +0x30
    uint8_t           hasCaptcha;    // +0x58
    uint8_t           pad59[7];
    BnetWebAuthString captchaUrl;    // +0x60
    uint8_t           rest[64];
};
static_assert(offsetof(AuthResult, errorMessage) == 48, "errorMessage");
static_assert(offsetof(AuthResult, hasCaptcha) == 88, "hasCaptcha");
static_assert(offsetof(AuthResult, captchaUrl) == 96, "captchaUrl");

struct ErrStreamState {
    uint8_t  pad00[16];
    uint8_t  ostreamBody[40];
    uint64_t writeStart;
    uint64_t writeCur;
    uint64_t pad48;
    char*    bufPtr;
    uint64_t bufLen;
};

static void InitStr(BnetWebAuthString& s) {
    s.data = s.inlineBuf;
    s.size = 0;
    s.capacityAndFlags = kSsoEmptyCap;
    s.inlineBuf[0] = '\0';
}

static void FreeStr(BnetWebAuthString& s) {
    if ((s.capacityAndFlags & 0x8000000000000000ULL) == 0) {
        TactFreeTagged(s.data, kSmallStrTag, kDefaultFreeLine);
    }
}

static void AssignStr(BnetWebAuthString& dst, const char* src, uint64_t len) {
    BnetAuthReserveString(&dst, len);
    if (len != 0) {
        std::memmove(dst.data, src, static_cast<size_t>(len));
    }
    dst.data[len] = '\0';
    dst.size = len;
}

static void PushHeader(BnetWebAuthHeaderVec& vec, const BnetWebAuthString& hdr) {
    if (vec.count == (vec.capacityAndFlags & 0x7FFFFFFFFFFFFFFFULL)) {
        BnetAuthReserveHeaderVec(&vec);
    }
    if (vec.data != nullptr) {
        BnetAuthCopyString(&vec.data[vec.count], &hdr);
    }
    ++vec.count;
}

static void PushLiteralHeader(BnetWebAuthHeaderVec& vec, const char* text, uint64_t len) {
    BnetWebAuthString tmp{};
    InitStr(tmp);
    AssignStr(tmp, text, len);
    PushHeader(vec, tmp);
    FreeStr(tmp);
}

static JsonVal MakeConstStringVal(const char* s, uint32_t len) {
    JsonVal v{};
    v.countOrLen = len;
    v.ptrAndFlags = (reinterpret_cast<uint64_t>(s) & 0xFFFFFFFFFFFFULL) | (1029ULL << 48);
    return v;
}

static JsonPoolAllocator* AllocJsonPool() {
    auto* pool = static_cast<JsonPoolAllocator*>(BnetAuthAlloc(sizeof(JsonPoolAllocator)));
    if (pool != nullptr) {
        pool->head = nullptr;
        pool->chunkCap = 0x10000;
        pool->userBuf = nullptr;
        pool->baseAlloc = nullptr;
        pool->ownedBaseAlloc = nullptr;
    }
    return pool;
}

static void FreeJsonPool(JsonPoolAllocator* pool) {
    if (pool == nullptr) {
        return;
    }
    JsonPoolChunk* cur = pool->head;
    while (cur != nullptr && cur != pool->userBuf) {
        JsonPoolChunk* next = cur->next;
        std::free(cur);
        pool->head = next;
        cur = next;
    }
    if (pool->head != nullptr && pool->head == pool->userBuf) {
        pool->head->size = 0;
    }
    BnetAuthFree(pool->ownedBaseAlloc, 1);
    BnetAuthFree(pool, sizeof(JsonPoolAllocator));
}

static void InvokeCallback(BnetWebAuthCallbackBox* cb, AuthResult* res) {
    uint64_t addr = reinterpret_cast<uint64_t>(cb);
    if ((cb->storage & 1ULL) != 0) {
        addr = cb->storage & ~1ULL;
    }
    using Fn = void(__fastcall*)(uint64_t, AuthResult*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(addr))[1])(addr, res);
}

static uint64_t FindSubstr(const char* hay, uint64_t hayLen, const char* needle, uint64_t needleLen) {
    if (needleLen == 0 || hayLen < needleLen) {
        return UINT64_MAX;
    }
    for (uint64_t i = 0; i + needleLen <= hayLen; ++i) {
        if (std::memcmp(hay + i, needle, static_cast<size_t>(needleLen)) == 0) {
            return i;
        }
    }
    return UINT64_MAX;
}

static uint64_t FindChar(const char* s, uint64_t len, char target) {
    for (uint64_t i = 0; i < len; ++i) {
        if (s[i] == target) {
            return i;
        }
    }
    return UINT64_MAX;
}

} // namespace bnet_auth_detail

void BnetWebAuthSubmitForm(
    BnetWebAuthClient*      client,
    uint32_t                requestTarget,
    uint8_t                 tosAccepted,
    const void*             localeArg,
    BnetWebAuthCallbackBox* onComplete) {
    if (tosAccepted == 0) {
        bnet_auth_detail::AuthResult errRes{};
        BnetAuthInitResult(&errRes);
        errRes.errorCode = static_cast<int32_t>(0x8000013EU);
        bnet_auth_detail::AssignStr(
            errRes.errorMessage, "The user must accept the terms of service to continue", 53);
        bnet_auth_detail::InvokeCallback(onComplete, &errRes);
        BnetAuthDestroyResult(&errRes);
        return;
    }

    bnet_auth_detail::HttpReqOptions reqOpts{};
    BnetAuthInitHttpReq(&reqOpts);
    reqOpts.followRedirects = 1;
    reqOpts.method = 0;

    BnetWebAuthString langHdr{};
    BnetWebAuthString* fmtLang = BnetAuthFormatLocale(client, &langHdr, localeArg);
    const char* prefix = "Accept-Language: ";
    constexpr uint64_t kPrefixLen = 17;
    uint64_t newLen = fmtLang->size + kPrefixLen;
    BnetAuthReserveString(fmtLang, newLen);
    if (fmtLang->size != 0) {
        std::memmove(fmtLang->data + kPrefixLen, fmtLang->data, static_cast<size_t>(fmtLang->size));
    }
    std::memcpy(fmtLang->data, prefix, kPrefixLen);
    fmtLang->data[newLen] = '\0';
    fmtLang->size = newLen;
    bnet_auth_detail::PushHeader(reqOpts.headers, *fmtLang);
    bnet_auth_detail::FreeStr(langHdr);

    bnet_auth_detail::PushLiteralHeader(reqOpts.headers, "Accept: application/json;charset=utf-8", 38);
    bnet_auth_detail::PushLiteralHeader(reqOpts.headers, "Content-type: application/json;charset=utf-8", 44);

    BnetWebAuthString cookieBuf{};
    bnet_auth_detail::InitStr(cookieBuf);
    bnet_auth_detail::AssignStr(cookieBuf, "Cookie: JSESSIONID=", 19);
    BnetWebAuthString* withSess = BnetAuthAppendString(&cookieBuf, client->jsessionId.data, client->jsessionId.size);
    BnetWebAuthString cookieHdr{};
    bnet_auth_detail::InitStr(cookieHdr);
    bnet_auth_detail::AssignStr(cookieHdr, withSess->data, withSess->size);
    bnet_auth_detail::FreeStr(cookieBuf);

    uint64_t baseLen = cookieHdr.size;
    BnetAuthReserveString(&cookieHdr, baseLen + 9);
    std::memcpy(cookieHdr.data + baseLen, "; web.id=", 9);
    cookieHdr.size = baseLen + 9;
    cookieHdr.data[cookieHdr.size] = '\0';

    uint64_t withWebIdLen = cookieHdr.size + client->webId.size;
    BnetAuthReserveString(&cookieHdr, withWebIdLen);
    if (client->webId.size != 0) {
        std::memcpy(cookieHdr.data + cookieHdr.size, client->webId.data, static_cast<size_t>(client->webId.size));
    }
    cookieHdr.size = withWebIdLen;
    cookieHdr.data[withWebIdLen] = '\0';
    bnet_auth_detail::PushHeader(reqOpts.headers, cookieHdr);
    bnet_auth_detail::FreeStr(cookieHdr);

    bnet_auth_detail::PushLiteralHeader(reqOpts.headers, "User-Agent: Mozilla/4.0", 23);

    bnet_auth_detail::JsonDocument doc{};
    doc.root.ptrAndFlags = 3ULL << 48;
    std::memcpy(doc.defaults, g_bnetAuthJsonDefaults, sizeof(doc.defaults));
    bnet_auth_detail::JsonPoolAllocator* pool = bnet_auth_detail::AllocJsonPool();
    doc.allocator = pool;
    doc.ownedAllocator = pool;

    auto addStrMember = [&](bnet_auth_detail::JsonVal& obj, const char* key, uint32_t keyLen, const char* val) {
        bnet_auth_detail::JsonKeyRef k{key, keyLen, 0};
        bnet_auth_detail::JsonVal v = bnet_auth_detail::MakeConstStringVal(val, static_cast<uint32_t>(std::strlen(val)));
        BnetAuthJsonAddMember(&obj, &k, &v, pool);
    };

    addStrMember(doc.root, "version", 7, "1.0");
    addStrMember(doc.root, "program_id", 10, client->programId);
    addStrMember(doc.root, "platform_id", 11, client->platformId);

    bnet_auth_detail::JsonVal inputObjA{};
    inputObjA.ptrAndFlags = 3ULL << 48;
    addStrMember(inputObjA, "input_id", 8, client->tosInputId);
    addStrMember(inputObjA, "value", 5, "true");

    bnet_auth_detail::JsonVal inputObjB{};
    inputObjB.ptrAndFlags = 3ULL << 48;
    addStrMember(inputObjB, "input_id", 8, client->tosInputId);
    addStrMember(inputObjB, "value", 5, "true");

    bnet_auth_detail::JsonVal inputsArr{};
    inputsArr.ptrAndFlags = 4ULL << 48;
    auto* arrData = static_cast<bnet_auth_detail::JsonVal*>(BnetAuthJsonRealloc(pool, nullptr, 0, 256));
    inputsArr.capacity = 16;
    inputsArr.ptrAndFlags = (inputsArr.ptrAndFlags & 0xFFFF000000000000ULL) | reinterpret_cast<uint64_t>(arrData);
    arrData[0] = inputObjA;
    inputObjA.ptrAndFlags &= 0x0000FFFFFFFFFFFFULL;
    arrData[1] = inputObjB;
    inputObjB.ptrAndFlags &= 0x0000FFFFFFFFFFFFULL;
    inputsArr.countOrLen = 2;

    bnet_auth_detail::JsonKeyRef inputsKey{"inputs", 6, 0};
    BnetAuthJsonAddMember(&doc.root, &inputsKey, &inputsArr, pool);

    bnet_auth_detail::JsonStringBuffer strBuf{};
    std::memcpy(&strBuf.bufEnd, g_bnetAuthWriterDefaults, 16);
    bnet_auth_detail::JsonWriter writer{};
    writer.output = &strBuf;
    writer.maxDecimalPlaces = 512;
    writer.flags = 324;
    BnetAuthJsonWriteToStream(&doc.root, &writer);

    struct ClosureCapture {
        void*              fn;
        uint8_t            cbCopy[64];
        BnetWebAuthClient* client;
    } capture{};
    capture.fn = reinterpret_cast<void*>(&BnetAuthOnSubmitDone);
    BnetAuthCopyCallback(capture.cbCopy, onComplete);
    capture.client = client;

    uint64_t closureStorage[4]{};
    BnetAuthMakeResponseHandler(closureStorage, &capture);

    if ((strBuf.bufEnd - strBuf.bufCur) < 1) {
        uint64_t curLen = static_cast<uint64_t>(strBuf.bufCur - strBuf.bufStart);
        uint64_t newCap = 0;
        if (strBuf.bufStart != nullptr) {
            uint64_t cap = static_cast<uint64_t>(strBuf.bufEnd - strBuf.bufStart);
            newCap = cap + ((cap + 1) >> 1);
        } else {
            if (strBuf.allocA == nullptr) {
                strBuf.allocA = BnetAuthAlloc(1);
                strBuf.allocB = strBuf.allocA;
            }
            newCap = strBuf.initialCap;
        }
        if (newCap < curLen + 1) {
            newCap = curLen + 1;
        }
        auto* grown = static_cast<char*>(std::realloc(strBuf.bufStart, static_cast<size_t>(newCap)));
        strBuf.bufStart = grown;
        strBuf.bufEnd = grown + newCap;
        strBuf.bufCur = grown + curLen;
    }
    *strBuf.bufCur = '\0';

    BnetWebAuthString bodyStr{};
    bnet_auth_detail::InitStr(bodyStr);
    uint64_t bodyLen = (strBuf.bufStart != nullptr) ? std::strlen(strBuf.bufStart) : 0;
    bnet_auth_detail::AssignStr(bodyStr, strBuf.bufStart, bodyLen);

    uint32_t reqToken = BnetAuthDispatchHttpPost(
        requestTarget, &bodyStr, &reqOpts, client->responseStream, closureStorage);
    bnet_auth_detail::FreeStr(bodyStr);

    uint64_t closureAddr = (closureStorage[0] & 1ULL) != 0 ? (closureStorage[0] & ~1ULL)
                                                           : reinterpret_cast<uint64_t>(closureStorage);
    if (closureAddr != 0) {
        using DtorFn = void(__fastcall*)(uint64_t, uint64_t);
        reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(closureAddr))[0])(closureAddr, 0);
        if ((closureStorage[0] & 1ULL) != 0) {
            TactFreeTagged(reinterpret_cast<void*>(closureAddr), nullptr, bnet_auth_detail::kDefaultFreeLine);
        }
    }

    uint64_t cap = client->pendingCapFlags & 0x7FFFFFFFFFFFFFFFULL;
    if (client->pendingCount == cap) {
        BnetAuthReserveTokenVec(&client->pendingTokens, cap + 1);
    }
    client->pendingTokens[client->pendingCount++] = reqToken;

    std::free(writer.stackOwned);
    BnetAuthFree(writer.stackAlloc, 1);
    std::free(strBuf.bufStart);
    BnetAuthFree(strBuf.allocB, 1);
    bnet_auth_detail::FreeJsonPool(doc.ownedAllocator);
    std::free(doc.stackBuf);
    BnetAuthFree(doc.stackOwned, 1);
    BnetAuthDestroyHttpReq(&reqOpts);
}

void BnetWebAuthHandleHttpResponse(
    BnetWebAuthClient*            client,
    uint32_t                      httpError,
    const BnetWebAuthRequestInfo* reqInfo,
    BnetWebAuthHeaderVec*         headers,
    BnetWebAuthString*            outRegionCode,
    BnetWebAuthCallbackBox*       onComplete) {
    uint32_t* begin = client->pendingTokens;
    uint32_t* end = begin + client->pendingCount;
    uint32_t* writeIt = begin;
    for (uint32_t* it = begin; it != end; ++it) {
        if (*it != reqInfo->token) {
            *writeIt++ = *it;
        }
    }
    BnetAuthEraseTokenTail(&client->pendingTokens, writeIt);

    bnet_auth_detail::AuthResult res{};
    res.errorCode = static_cast<int32_t>(httpError);
    bnet_auth_detail::InitStr(res.fieldA);
    bnet_auth_detail::InitStr(res.errorMessage);
    bnet_auth_detail::InitStr(res.captchaUrl);
    void* streamResetSlot = client->responseStream;

    auto finishCleanup = [&]() {
        BnetAuthResetRespStream(&streamResetSlot);
        bnet_auth_detail::FreeStr(res.captchaUrl);
        bnet_auth_detail::FreeStr(res.errorMessage);
        bnet_auth_detail::FreeStr(res.fieldA);
        BnetAuthDestroyHeaderVec(headers);
    };

    if (httpError != 0) {
        BnetWebAuthString errStr{};
        BnetWebAuthString* formatted = BnetAuthFormatHttpError(&errStr, httpError, reqInfo->token);
        BnetAuthMoveString(&res.errorMessage, formatted);
        bnet_auth_detail::FreeStr(errStr);
        bnet_auth_detail::InvokeCallback(onComplete, &res);
        finishCleanup();
        return;
    }

    BnetWebAuthString contentType{};
    bnet_auth_detail::InitStr(contentType);
    BnetAuthReserveString(&contentType, 0);
    contentType.data[0] = '\0';
    contentType.size = 0;

    bool isJson = BnetAuthExtractContentType(headers, &contentType) &&
                  contentType.size == 16 &&
                  std::memcmp(contentType.data, "application/json", 16) == 0;

    if (!isJson) {
        res.errorCode = static_cast<int32_t>(0x80000138U);
        bnet_auth_detail::ErrStreamState errStream{};
        BnetAuthInitErrStream(&errStream, 24, 1);
        void* s = BnetAuthErrStreamWrite(
            errStream.ostreamBody, "URL request returned incorrect content type: ", 45);
        if (contentType.size != 0) {
            BnetAuthErrStreamWrite(s, contentType.data, contentType.size);
        }
        s = BnetAuthErrStreamWrite(s, " Expected: application/json. token: ", 36);
        BnetAuthErrStreamWriteUint(s, reqInfo->token);

        uint64_t writtenLen = errStream.writeCur - errStream.writeStart;
        if (writtenLen > errStream.bufLen) {
            errStream.bufPtr[writtenLen] = '\0';
            errStream.bufLen = writtenLen;
        }
        BnetWebAuthString msgStr{};
        bnet_auth_detail::InitStr(msgStr);
        bnet_auth_detail::AssignStr(msgStr, errStream.bufPtr, errStream.bufLen);
        BnetWebAuthString pfx{};
        BnetWebAuthString joined{};
        BnetWebAuthString* pfxPtr = BnetAuthFormatPrefix(&pfx, 0);
        BnetWebAuthString* joinedPtr = BnetAuthJoinError(&joined, pfxPtr, &msgStr);
        BnetAuthMoveString(&res.errorMessage, joinedPtr);
        bnet_auth_detail::FreeStr(joined);
        bnet_auth_detail::FreeStr(pfx);
        bnet_auth_detail::FreeStr(msgStr);

        bnet_auth_detail::InvokeCallback(onComplete, &res);
        BnetAuthDestroyErrStream(&errStream);
        bnet_auth_detail::FreeStr(contentType);
        finishCleanup();
        return;
    }

    for (uint64_t idx = 0; idx < headers->count; ++idx) {
        const BnetWebAuthString& hdr = headers->data[idx];
        if (bnet_auth_detail::FindSubstr(hdr.data, hdr.size, "Set-Cookie:", 11) == UINT64_MAX) {
            continue;
        }
        uint64_t eqPos = bnet_auth_detail::FindChar(hdr.data, hdr.size, '=');
        uint64_t semiPos = bnet_auth_detail::FindChar(hdr.data, hdr.size, ';');
        if (eqPos == UINT64_MAX || semiPos == UINT64_MAX || semiPos <= eqPos) {
            continue;
        }

        uint64_t valStart = eqPos + 1;
        uint64_t valLen = semiPos - valStart;
        uint64_t avail = hdr.size - valStart;
        if (valLen > avail) {
            valLen = avail;
        }

        BnetWebAuthString cookieVal{};
        bnet_auth_detail::InitStr(cookieVal);
        bnet_auth_detail::AssignStr(cookieVal, hdr.data + valStart, valLen);

        if (bnet_auth_detail::FindSubstr(hdr.data, hdr.size, "JSESSIONID", 10) != UINT64_MAX) {
            BnetAuthMoveString(&client->jsessionId, &cookieVal);
            bnet_auth_detail::FreeStr(cookieVal);
        } else {
            BnetAuthMoveString(&client->webId, &cookieVal);
            bnet_auth_detail::FreeStr(cookieVal);
            if (outRegionCode != nullptr) {
                uint64_t regLen = (avail > 2) ? 2 : avail;
                BnetWebAuthString regStr{};
                bnet_auth_detail::InitStr(regStr);
                bnet_auth_detail::AssignStr(regStr, hdr.data + valStart, regLen);
                BnetAuthMoveString(outRegionCode, &regStr);
                bnet_auth_detail::FreeStr(regStr);
            }
        }
    }

    bnet_auth_detail::JsonDocument doc{};
    std::memcpy(doc.defaults, g_bnetAuthJsonDefaults, sizeof(doc.defaults));
    bnet_auth_detail::JsonPoolAllocator* pool = bnet_auth_detail::AllocJsonPool();
    doc.allocator = pool;
    doc.ownedAllocator = pool;

    uint64_t respLen = client->respStreamCur - client->respStreamBase;
    if (respLen > client->respStreamLen) {
        client->respStreamBuf[respLen] = '\0';
        client->respStreamLen = respLen;
    }

    auto* parsedDoc = static_cast<bnet_auth_detail::JsonDocument*>(
        BnetAuthJsonParseResponse(&doc, client->respStreamBuf));

    if (parsedDoc->parseError != 0 || static_cast<uint16_t>(doc.root.ptrAndFlags >> 48) != 3) {
        res.errorCode = static_cast<int32_t>(0x80000139U);
        bnet_auth_detail::ErrStreamState errStream{};
        BnetAuthInitErrStream(&errStream, 24, 1);
        void* s = BnetAuthErrStreamWrite(
            errStream.ostreamBody, "Invalid JSON data received. Decoding failed. token: ", 52);
        BnetAuthErrStreamWriteUint(s, reqInfo->token);

        uint64_t writtenLen = errStream.writeCur - errStream.writeStart;
        if (writtenLen > errStream.bufLen) {
            errStream.bufPtr[writtenLen] = '\0';
            errStream.bufLen = writtenLen;
        }
        BnetWebAuthString msgStr{};
        bnet_auth_detail::InitStr(msgStr);
        bnet_auth_detail::AssignStr(msgStr, errStream.bufPtr, errStream.bufLen);
        BnetWebAuthString pfx{};
        BnetWebAuthString joined{};
        BnetWebAuthString* pfxPtr = BnetAuthFormatPrefix(&pfx, 0);
        BnetWebAuthString* joinedPtr = BnetAuthJoinError(&joined, pfxPtr, &msgStr);
        BnetAuthMoveString(&res.errorMessage, joinedPtr);
        bnet_auth_detail::FreeStr(joined);
        bnet_auth_detail::FreeStr(pfx);
        bnet_auth_detail::FreeStr(msgStr);

        bnet_auth_detail::InvokeCallback(onComplete, &res);
        BnetAuthDestroyErrStream(&errStream);
    } else {
        uint64_t objEnd = (doc.root.ptrAndFlags & 0xFFFFFFFFFFFFULL) + 32ULL * doc.root.countOrLen;
        void* typeMember = BnetAuthJsonFindMember(&doc.root, "type");
        if (reinterpret_cast<uint64_t>(typeMember) != objEnd) {
            const auto* typeVal = reinterpret_cast<const bnet_auth_detail::JsonVal*>(
                static_cast<const uint8_t*>(typeMember) + 16);
            uint16_t typeFlags = static_cast<uint16_t>(typeVal->ptrAndFlags >> 48);
            if ((typeFlags & 0x400U) != 0) {
                const char* typeStr = (typeFlags & 0x1000U) != 0
                                          ? reinterpret_cast<const char*>(typeVal)
                                          : reinterpret_cast<const char*>(typeVal->ptrAndFlags & 0xFFFFFFFFFFFFULL);
                if (std::strcmp(typeStr, "LOGIN_FORM") == 0) {
                    void* capMember = BnetAuthJsonFindMember(&doc.root, "captcha_url");
                    if (reinterpret_cast<uint64_t>(capMember) != objEnd) {
                        const auto* capVal = reinterpret_cast<const bnet_auth_detail::JsonVal*>(
                            static_cast<const uint8_t*>(capMember) + 16);
                        uint16_t capFlags = static_cast<uint16_t>(capVal->ptrAndFlags >> 48);
                        if ((capFlags & 0x400U) != 0) {
                            const char* capStr =
                                (capFlags & 0x1000U) != 0
                                    ? reinterpret_cast<const char*>(capVal)
                                    : reinterpret_cast<const char*>(capVal->ptrAndFlags & 0xFFFFFFFFFFFFULL);
                            bnet_auth_detail::AssignStr(res.captchaUrl, capStr, std::strlen(capStr));
                            res.hasCaptcha = 1;
                        }
                    }
                }
            }
        }
        bnet_auth_detail::InvokeCallback(onComplete, &res);
    }

    bnet_auth_detail::FreeJsonPool(doc.ownedAllocator);
    std::free(doc.stackBuf);
    BnetAuthFree(doc.stackOwned, 1);
    bnet_auth_detail::FreeStr(contentType);
    finishCleanup();
}

} // namespace wow
