#include "wow/bnet_auth_submit.h"

#include <cstdlib>
#include <cstring>

namespace wow {

namespace {

struct BnetJsonStringRef {
    const char* str;
    uint32_t length;
};

struct BnetJsonValue {
    uint32_t sizeOrLen;
    uint32_t capacity;
    uint64_t dataPtr;
};

struct BnetJsonMemoryPool {
    void* chunkHead;
    uint64_t chunkCapacity;
    void* userBuffer;
    void* baseAllocator;
    void* ownBaseAllocator;
};

struct BnetJsonDocument {
    BnetJsonValue root;
    BnetJsonMemoryPool* allocator;
    BnetJsonMemoryPool* ownAllocator;
    void* stackBase;
    void* stackOwnAllocator;
    void* stackBuffer;
    void* stackTop;
    uint64_t stackEnd;
    uint64_t stackInitialCap;
    int32_t parseError;
    uint64_t parseOffset;
};

struct BnetJsonStringBuffer {
    void* allocator;
    void* ownAllocator;
    char* begin;
    char* current;
    char* end;
    uint64_t initialCapacity;
};

struct BnetJsonWriter {
    BnetJsonStringBuffer* stream;
    void* levelStackAllocator;
    void* levelStackOwnAlloc;
    void* levelStackMem;
    void* levelStackTop;
    void* levelStackEnd;
    uint64_t levelStackInitialCap;
    int32_t maxDecimalPlaces;
    uint8_t hasRoot;
};

struct BnetAuthCallbackClosure {
    int64_t (*invoke)(BnetAuthClient*, uint32_t, int64_t, void**, void*);
    uint8_t capturedCallback[64];
    BnetAuthClient* client;
};

void InitInlineString(BnetAuthString& s) {
    s.data = s.inlineBuf;
    s.length = 0;
    s.capacityAndFlags = 0x800000000000000FULL;
    s.inlineBuf[0] = '\0';
}

bool IsHeapString(const BnetAuthString& s) {
    return (s.capacityAndFlags & 0x8000000000000000ULL) == 0;
}

BnetJsonValue MakeJsonString(const char* text, uint32_t len) {
    BnetJsonValue v{};
    v.sizeOrLen = len;
    v.dataPtr = (reinterpret_cast<uint64_t>(text) & 0x0000FFFFFFFFFFFFULL) | (1029ULL << 48);
    return v;
}

} // namespace

extern void BnetHttpInitHeaders(BnetAuthHttpHeaders* hdrs);
extern int64_t BnetHttpDestroyHeaders(BnetAuthHttpHeaders* hdrs);
extern BnetAuthString* BnetAuthBuildLocaleString(BnetAuthClient* client, BnetAuthString* outStr, int64_t localeContext);
extern BnetAuthString* BnetAuthGetDeviceIdString(BnetAuthString* outStr);
extern void BnetAuthStringReserve(BnetAuthString* str, uint64_t requiredLen);
extern void BnetAuthStringAppend(BnetAuthString* str, const char* src, uint64_t srcLen);
extern void BnetAuthHeaderVecReserve(BnetAuthHeaderVector* vec);
extern void BnetAuthStringCopyConstruct(BnetAuthString* dst, const BnetAuthString* src);
extern void BnetAuthFreeStringBuffer(void* ptr, const char* tag, uint32_t line);
extern void* BnetAuthAllocRaw(uint64_t bytes);
extern void BnetAuthFreeRaw(void* ptr, uint64_t bytes);
extern void BnetJsonAddMember(BnetJsonValue* obj, const BnetJsonStringRef* key, BnetJsonValue* val, BnetJsonMemoryPool* pool);
extern void* BnetJsonPoolRealloc(BnetJsonMemoryPool* pool, void* oldPtr, uint64_t oldSize, uint64_t newSize);
extern void BnetJsonAcceptWriter(const BnetJsonValue* doc, BnetJsonWriter* writer);
extern int64_t BnetAuthOnResponseDispatch(BnetAuthClient* client, uint32_t status, int64_t body, void** headers, void* userData);
extern void BnetAuthCopyUserCallback(void* dst, void* src);
extern void BnetAuthWrapResponseClosure(void* outClosure, BnetAuthCallbackClosure* closure);
extern void BnetAuthDestroyWrappedClosure(void* closure);
extern int32_t BnetHttpSendPostRequest(int64_t endpointHandle,
                                       const BnetAuthString* body,
                                       BnetAuthHttpHeaders* headers,
                                       void* httpContext,
                                       void* responseClosure);
extern void BnetAuthRequestIdVecReserve(BnetAuthRequestIdVector* vec, uint64_t minCap);

namespace {

void AssignString(BnetAuthString& dst, const char* text, uint64_t len) {
    BnetAuthStringReserve(&dst, len);
    if (len > 0) {
        std::memcpy(dst.data, text, len);
    }
    dst.data[len] = '\0';
    dst.length = len;
}

void PrependString(BnetAuthString& dst, const char* prefix, uint64_t prefixLen) {
    const uint64_t newLen = dst.length + prefixLen;
    BnetAuthStringReserve(&dst, newLen);
    if (dst.length > 0) {
        std::memmove(dst.data + prefixLen, dst.data, dst.length);
    }
    std::memcpy(dst.data, prefix, prefixLen);
    dst.data[newLen] = '\0';
    dst.length = newLen;
}

void PushHeaderString(BnetAuthHeaderVector& vec, const BnetAuthString& header) {
    const uint64_t cap = vec.capacityAndFlags & 0x7FFFFFFFFFFFFFFFULL;
    if (vec.count == cap) {
        BnetAuthHeaderVecReserve(&vec);
    }
    BnetAuthStringCopyConstruct(&vec.data[vec.count], &header);
    ++vec.count;
}

void DestroyAuthString(BnetAuthString& s) {
    if (IsHeapString(s)) {
        BnetAuthFreeStringBuffer(s.data, ".D", 0xFFFFFFFAu);
    }
}

} // namespace

int64_t BnetAuthSubmitAuthenticatorCode(BnetAuthClient* client,
                                        int64_t endpointHandle,
                                        const BnetAuthString* authenticatorCode,
                                        int64_t localeContext,
                                        void* completionCallback) {
    BnetAuthHttpHeaders httpHeaders{};
    BnetHttpInitHeaders(&httpHeaders);
    httpHeaders.keepAlive = 1;
    httpHeaders.statusCode = 0;

    BnetAuthString tempStr{};
    BnetAuthString* langHdr = BnetAuthBuildLocaleString(client, &tempStr, localeContext);
    PrependString(*langHdr, "Accept-Language: ", 17);
    PushHeaderString(httpHeaders.headers, *langHdr);
    DestroyAuthString(tempStr);

    BnetAuthString hdrLine{};
    InitInlineString(hdrLine);
    AssignString(hdrLine, "Accept: application/json;charset=utf-8", 38);
    PushHeaderString(httpHeaders.headers, hdrLine);
    DestroyAuthString(hdrLine);

    InitInlineString(hdrLine);
    AssignString(hdrLine, "Content-Type: application/json;charset=utf-8", 44);
    PushHeaderString(httpHeaders.headers, hdrLine);
    DestroyAuthString(hdrLine);

    InitInlineString(tempStr);
    AssignString(tempStr, "Cookie: SESSION_ID=", 19);
    BnetAuthStringAppend(&tempStr, client->sessionCookie.data, client->sessionCookie.length);
    InitInlineString(hdrLine);
    AssignString(hdrLine, tempStr.data, tempStr.length);
    DestroyAuthString(tempStr);

    const uint64_t baseLen = hdrLine.length;
    BnetAuthStringReserve(&hdrLine, baseLen + 9);
    std::memcpy(hdrLine.data + baseLen, "; web.id=", 9);
    hdrLine.length = baseLen + 9;
    hdrLine.data[hdrLine.length] = '\0';

    const uint64_t webIdLen = client->webIdCookie.length;
    BnetAuthStringReserve(&hdrLine, hdrLine.length + webIdLen);
    if (webIdLen > 0) {
        std::memcpy(hdrLine.data + hdrLine.length, client->webIdCookie.data, webIdLen);
    }
    hdrLine.length += webIdLen;
    hdrLine.data[hdrLine.length] = '\0';
    PushHeaderString(httpHeaders.headers, hdrLine);
    DestroyAuthString(hdrLine);

    InitInlineString(hdrLine);
    AssignString(hdrLine, "X-Client-Version: 1.4.0", 23);
    PushHeaderString(httpHeaders.headers, hdrLine);
    DestroyAuthString(hdrLine);

    BnetAuthString* devIdHdr = BnetAuthGetDeviceIdString(&tempStr);
    PrependString(*devIdHdr, "Device-Id: ", 11);
    PushHeaderString(httpHeaders.headers, *devIdHdr);
    DestroyAuthString(tempStr);

    BnetJsonDocument doc{};
    doc.root.dataPtr = 3ULL << 48;
    auto* pool = static_cast<BnetJsonMemoryPool*>(BnetAuthAllocRaw(sizeof(BnetJsonMemoryPool)));
    if (pool) {
        std::memset(pool, 0, sizeof(BnetJsonMemoryPool));
        pool->chunkCapacity = 0x10000ULL;
    }
    doc.allocator = pool;
    doc.ownAllocator = pool;

    auto addStrMember = [pool](BnetJsonValue* obj, const char* key, uint32_t keyLen, const char* val, uint32_t valLen) {
        BnetJsonStringRef keyRef{key, keyLen};
        BnetJsonValue jsonVal = MakeJsonString(val, valLen);
        BnetJsonAddMember(obj, &keyRef, &jsonVal, pool);
    };

    addStrMember(&doc.root, "version", 7, "1.0", 3);
    addStrMember(&doc.root, "program_id", 10, client->programId.data,
                 static_cast<uint32_t>(std::strlen(client->programId.data)));
    addStrMember(&doc.root, "platform_id", 11, client->platformId.data,
                 static_cast<uint32_t>(std::strlen(client->platformId.data)));

    BnetJsonValue authInputObj{};
    authInputObj.dataPtr = 3ULL << 48;
    addStrMember(&authInputObj, "input_id", 8, "authenticator_input", 19);
    addStrMember(&authInputObj, "value", 5, authenticatorCode->data,
                 static_cast<uint32_t>(std::strlen(authenticatorCode->data)));

    BnetJsonValue rememberObj{};
    rememberObj.dataPtr = 3ULL << 48;
    addStrMember(&rememberObj, "input_id", 8, "remember_authenticator", 22);
    addStrMember(&rememberObj, "value", 5, "true", 4);

    BnetJsonValue inputsArr{};
    auto* elemMem = static_cast<BnetJsonValue*>(BnetJsonPoolRealloc(pool, nullptr, 0, 256));
    elemMem[0] = authInputObj;
    elemMem[1] = rememberObj;
    inputsArr.sizeOrLen = 2;
    inputsArr.capacity = 16;
    inputsArr.dataPtr = (reinterpret_cast<uint64_t>(elemMem) & 0x0000FFFFFFFFFFFFULL) | (4ULL << 48);
    BnetJsonStringRef inputsKey{"inputs", 6};
    BnetJsonAddMember(&doc.root, &inputsKey, &inputsArr, pool);

    BnetJsonStringBuffer jsonBuf{};
    jsonBuf.initialCapacity = 256;
    BnetJsonWriter writer{};
    writer.stream = &jsonBuf;
    writer.levelStackInitialCap = 512;
    writer.maxDecimalPlaces = 324;
    BnetJsonAcceptWriter(&doc.root, &writer);

    BnetAuthCallbackClosure closure{};
    closure.invoke = &BnetAuthOnResponseDispatch;
    BnetAuthCopyUserCallback(closure.capturedCallback, completionCallback);
    closure.client = client;

    uint64_t wrappedClosure[5] = {};
    BnetAuthWrapResponseClosure(wrappedClosure, &closure);

    if (!jsonBuf.begin || (jsonBuf.end - jsonBuf.current) < 1) {
        const size_t used = jsonBuf.begin ? static_cast<size_t>(jsonBuf.current - jsonBuf.begin) : 0;
        size_t newCap = jsonBuf.begin
            ? (((static_cast<size_t>(jsonBuf.end - jsonBuf.begin) + 1) >> 1) +
               static_cast<size_t>(jsonBuf.end - jsonBuf.begin))
            : static_cast<size_t>(jsonBuf.initialCapacity);
        if (newCap < used + 1) {
            newCap = used + 1;
        }
        auto* grown = static_cast<char*>(std::realloc(jsonBuf.begin, newCap));
        jsonBuf.begin = grown;
        jsonBuf.end = grown + newCap;
        jsonBuf.current = grown + used;
    }
    *jsonBuf.current = '\0';

    InitInlineString(hdrLine);
    const uint64_t bodyLen = std::strlen(jsonBuf.begin);
    AssignString(hdrLine, jsonBuf.begin, bodyLen);

    const int32_t requestId =
        BnetHttpSendPostRequest(endpointHandle, &hdrLine, &httpHeaders, client->httpContext, wrappedClosure);
    DestroyAuthString(hdrLine);
    BnetAuthDestroyWrappedClosure(wrappedClosure);

    const uint64_t reqCap = client->pendingRequestIds.capacityAndFlags & 0x7FFFFFFFFFFFFFFFULL;
    if (client->pendingRequestIds.count == reqCap) {
        BnetAuthRequestIdVecReserve(&client->pendingRequestIds, reqCap + 1);
    }
    client->pendingRequestIds.data[client->pendingRequestIds.count++] = requestId;

    std::free(writer.levelStackMem);
    BnetAuthFreeRaw(writer.levelStackOwnAlloc, 1);
    std::free(jsonBuf.begin);
    BnetAuthFreeRaw(jsonBuf.ownAllocator, 1);

    if (doc.ownAllocator) {
        auto* chunk = static_cast<void**>(doc.ownAllocator->chunkHead);
        while (chunk && chunk != doc.ownAllocator->userBuffer) {
            auto* nextChunk = static_cast<void**>(chunk[2]);
            std::free(chunk);
            doc.ownAllocator->chunkHead = nextChunk;
            chunk = nextChunk;
        }
        if (doc.ownAllocator->chunkHead && doc.ownAllocator->chunkHead == doc.ownAllocator->userBuffer) {
            static_cast<uint64_t*>(doc.ownAllocator->chunkHead)[1] = 0;
        }
        BnetAuthFreeRaw(doc.ownAllocator->ownBaseAllocator, 1);
        BnetAuthFreeRaw(doc.ownAllocator, sizeof(BnetJsonMemoryPool));
    }

    std::free(doc.stackBuffer);
    BnetAuthFreeRaw(doc.stackOwnAllocator, 1);
    return BnetHttpDestroyHeaders(&httpHeaders);
}

} // namespace wow
