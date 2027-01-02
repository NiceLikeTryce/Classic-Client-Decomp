#include "wow/net.h"

#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <cwchar>

extern "C" {
void __cdecl Curl_failf(void* data, const char* fmt, ...);
void __cdecl Curl_infof(void* data, const char* fmt, ...);
int32_t __fastcall fn_1402E6BF0(size_t val);
int32_t __fastcall fn_1403057E0(const char* user, const char* passwd, void* outIdent);
int32_t __fastcall fn_140302370(uint8_t ch);
uint8_t __fastcall Curl_auth_digest_get_pair(const uint8_t* p, char* key, char* val, uint8_t** endPtr);
int32_t __fastcall fn_1402E8400(const char* a, const char* b);
wchar_t* __fastcall fn_1402F8030(const char* utf8);
void __fastcall fn_140305960(void* ident);
const char* __fastcall Curl_sspi_strerror(uint32_t err, char* buf, size_t cap);
void __fastcall fn_1404FFE30(void* dst, const void* src, size_t len);

extern uint8_t* g_sspiDispatch;
extern void* (__cdecl* g_curlMalloc)(size_t);
extern void (__cdecl* g_curlFree)(void*);
extern char* (__cdecl* g_curlStrdup)(const char*);
extern void* (__cdecl* g_curlCalloc)(size_t, size_t);
extern wchar_t* (__cdecl* g_curlWcsdup)(const wchar_t*);
}

struct SecBuf {
    uint32_t cbBuffer;
    uint32_t BufferType;
    void* pvBuffer;
};

struct SecBufDesc {
    uint32_t ulVersion;
    uint32_t cBuffers;
    SecBuf* pBuffers;
};

// 0x1403048D0 (1829B) - CurlSspiDigestMakeToken
uint32_t __fastcall CurlSspiDigestMakeToken(
    void* data,
    const char* user,
    const char* passwd,
    const char* method,
    const char* uri,
    uint8_t* digest,
    char** outBuf,
    uint64_t* outLen) {
    struct PkgInfo {
        uint8_t pad[8];
        uint32_t cbMaxToken;
    }* pkgInfo = nullptr;

    using QueryPkgFn = uint32_t (__fastcall*)(const wchar_t*, PkgInfo**);
    using FreeCtxBufFn = void (__fastcall*)(void*);
    using DelCtxFn = void (__fastcall*)(void*);
    using MakeSigFn = uint32_t (__fastcall*)(void*, uint32_t, SecBufDesc*, uint32_t);
    using AcqCredFn = uint32_t (__fastcall*)(void*, const wchar_t*, uint64_t, void*, void*, void*, void*, void*, void*);
    using FreeCredFn = void (__fastcall*)(void*);
    using InitSecFn = uint32_t (__fastcall*)(void*, void*, void*, uint64_t, uint32_t, uint32_t, SecBufDesc*, uint32_t, void*, SecBufDesc*, void*, void*);
    using CompleteFn = void (__fastcall*)(void*, SecBufDesc*);

    if (reinterpret_cast<QueryPkgFn>(*reinterpret_cast<void**>(g_sspiDispatch + 136))(L"WDigest", &pkgInfo)) {
        Curl_failf(data, "SSPI: couldn't get auth info");
        return 94;
    }

    uint32_t maxToken = pkgInfo->cbMaxToken;
    reinterpret_cast<FreeCtxBufFn>(*reinterpret_cast<void**>(g_sspiDispatch + 128))(pkgInfo);

    void* tokBuf = g_curlMalloc(maxToken);
    if (!tokBuf) {
        return 27;
    }

    const char* oldUser = *reinterpret_cast<const char* const*>(digest + 24);
    const char* oldPass = *reinterpret_cast<const char* const*>(digest + 32);
    bool userSame = (user == nullptr && oldUser == nullptr) || (user && oldUser && std::strcmp(user, oldUser) == 0);
    bool passSame = (passwd == nullptr && oldPass == nullptr) || (passwd && oldPass && std::strcmp(passwd, oldPass) == 0);
    if (!userSame || !passSame) {
        void** ctxSlot = reinterpret_cast<void**>(digest + 16);
        if (*ctxSlot) {
            reinterpret_cast<DelCtxFn>(*reinterpret_cast<void**>(g_sspiDispatch + 72))(*ctxSlot);
            g_curlFree(*ctxSlot);
            *ctxSlot = nullptr;
        }
        g_curlFree(*reinterpret_cast<void**>(digest + 24));
        *reinterpret_cast<void**>(digest + 24) = nullptr;
        g_curlFree(*reinterpret_cast<void**>(digest + 32));
        *reinterpret_cast<void**>(digest + 32) = nullptr;
    }

    uint64_t outSize = 0;
    void* secCtx = *reinterpret_cast<void**>(digest + 16);
    if (secCtx) {
        SecBuf bufs[5] = {};
        bufs[0].BufferType = 2;
        bufs[1].BufferType = 3;
        bufs[1].pvBuffer = const_cast<char*>(method);
        bufs[1].cbBuffer = static_cast<uint32_t>(fn_1402E6BF0(std::strlen(method)));
        bufs[2].BufferType = 3;
        bufs[2].pvBuffer = const_cast<char*>(uri);
        bufs[2].cbBuffer = static_cast<uint32_t>(fn_1402E6BF0(std::strlen(uri)));
        bufs[3].BufferType = 3;
        bufs[4].BufferType = 9;
        bufs[4].pvBuffer = tokBuf;
        bufs[4].cbBuffer = static_cast<uint32_t>(fn_1402E6BF0(maxToken));
        SecBufDesc desc = {0, 5, bufs};
        uint32_t st = reinterpret_cast<MakeSigFn>(*reinterpret_cast<void**>(g_sspiDispatch + 112))(secCtx, 0, &desc, 0);
        if (st) {
            Curl_infof(data, "digest_sspi: MakeSignature failed, error 0x%08lx\n", st);
            reinterpret_cast<DelCtxFn>(*reinterpret_cast<void**>(g_sspiDispatch + 72))(secCtx);
            g_curlFree(secCtx);
            *reinterpret_cast<void**>(digest + 16) = nullptr;
        } else {
            outSize = bufs[4].cbBuffer;
            char* res = static_cast<char*>(g_curlMalloc(outSize + 1));
            if (!res) {
                g_curlFree(tokBuf);
                return 27;
            }
            fn_1404FFE30(res, tokBuf, outSize);
            res[outSize] = '\0';
            *outBuf = res;
            *outLen = outSize;
            g_curlFree(tokBuf);
            return 0;
        }
    }

    g_curlFree(*reinterpret_cast<void**>(digest + 24));
    *reinterpret_cast<void**>(digest + 24) = nullptr;
    g_curlFree(*reinterpret_cast<void**>(digest + 32));
    *reinterpret_cast<void**>(digest + 32) = nullptr;

    uint8_t identBuf[48] = {};
    void* identPtr = nullptr;
    wchar_t* realmW = nullptr;
    uint32_t realmLen = 0;

    if (user && user[0]) {
        if (fn_1403057E0(user, passwd, identBuf)) {
            g_curlFree(tokBuf);
            return 27;
        }
        uint8_t* p = *reinterpret_cast<uint8_t**>(digest);
        char kbuf[256], vbuf[1032];
        while (true) {
            while (*p && fn_140302370(*p)) {
                ++p;
            }
            if (!Curl_auth_digest_get_pair(p, kbuf, vbuf, &p)) {
                break;
            }
            if (fn_1402E8400(kbuf, "realm")) {
                wchar_t* w = fn_1402F8030(vbuf);
                if (!w) {
                    g_curlFree(tokBuf);
                    return 27;
                }
                wchar_t* dup = g_curlWcsdup(w);
                if (!dup) {
                    std::free(w);
                    g_curlFree(tokBuf);
                    return 27;
                }
                g_curlFree(realmW);
                realmW = dup;
                realmLen = static_cast<uint32_t>(fn_1402E6BF0(std::wcslen(dup)));
                std::free(w);
            }
            while (*p && fn_140302370(*p)) {
                ++p;
            }
            if (*p == ',') {
                ++p;
            }
        }
        identPtr = identBuf;
    }

    if (user) {
        char* u = g_curlStrdup(user);
        *reinterpret_cast<char**>(digest + 24) = u;
        if (!u) {
            g_curlFree(tokBuf);
            return 27;
        }
    }
    if (passwd) {
        char* pw = g_curlStrdup(passwd);
        *reinterpret_cast<char**>(digest + 32) = pw;
        if (!pw) {
            g_curlFree(tokBuf);
            g_curlFree(*reinterpret_cast<void**>(digest + 24));
            *reinterpret_cast<void**>(digest + 24) = nullptr;
            return 27;
        }
    }

    uint8_t cred[16] = {}, ts[8] = {};
    if (reinterpret_cast<AcqCredFn>(*reinterpret_cast<void**>(g_sspiDispatch + 24))(
            nullptr, L"WDigest", 2, nullptr, identPtr, nullptr, nullptr, cred, ts)) {
        fn_140305960(identPtr);
        g_curlFree(tokBuf);
        return 67;
    }

    SecBuf inBufs[3] = {};
    inBufs[0].BufferType = 2;
    inBufs[0].pvBuffer = *reinterpret_cast<void**>(digest);
    inBufs[0].cbBuffer = static_cast<uint32_t>(fn_1402E6BF0(*reinterpret_cast<size_t*>(digest + 8)));
    inBufs[1].BufferType = 3;
    inBufs[1].pvBuffer = const_cast<char*>(method);
    inBufs[1].cbBuffer = static_cast<uint32_t>(fn_1402E6BF0(std::strlen(method)));
    inBufs[2].BufferType = 3;
    SecBufDesc inDesc = {0, 3, inBufs};

    SecBuf outSec = {static_cast<uint32_t>(fn_1402E6BF0(maxToken)), 2, tokBuf};
    SecBufDesc outDesc = {0, 1, &outSec};

    wchar_t* spn = fn_1402F8030(uri);
    if (!spn) {
        reinterpret_cast<FreeCredFn>(*reinterpret_cast<void**>(g_sspiDispatch + 32))(cred);
        fn_140305960(identPtr);
        g_curlFree(tokBuf);
        return 27;
    }
    void* newCtx = g_curlCalloc(1, 16);
    *reinterpret_cast<void**>(digest + 16) = newCtx;
    if (!newCtx) {
        std::free(spn);
        return 27;
    }

    uint32_t attr = 0;
    uint32_t st = reinterpret_cast<InitSecFn>(*reinterpret_cast<void**>(g_sspiDispatch + 48))(
        cred, nullptr, spn, 0x1000000ULL, 0, 0, &inDesc, 0, newCtx, &outDesc, &attr, ts);
    std::free(spn);

    if (st - 590611u <= 1u) {
        reinterpret_cast<CompleteFn>(*reinterpret_cast<void**>(g_sspiDispatch + 64))(cred, &outDesc);
    } else if (st && st != 590610u) {
        reinterpret_cast<FreeCredFn>(*reinterpret_cast<void**>(g_sspiDispatch + 32))(cred);
        fn_140305960(identPtr);
        g_curlFree(tokBuf);
        g_curlFree(*reinterpret_cast<void**>(digest + 16));
        *reinterpret_cast<void**>(digest + 16) = nullptr;
        if (st == 0x80090300u) {
            return 27;
        }
        char errBuf[256];
        Curl_infof(data, "schannel: InitializeSecurityContext failed: %s\n", Curl_sspi_strerror(st, errBuf, sizeof(errBuf)));
        return 94;
    }

    outSize = outSec.cbBuffer;
    reinterpret_cast<FreeCredFn>(*reinterpret_cast<void**>(g_sspiDispatch + 32))(cred);
    fn_140305960(identPtr);
    (void)realmLen;

    char* res = static_cast<char*>(g_curlMalloc(outSize + 1));
    if (!res) {
        g_curlFree(tokBuf);
        return 27;
    }
    fn_1404FFE30(res, tokBuf, outSize);
    res[outSize] = '\0';
    *outBuf = res;
    *outLen = outSize;
    g_curlFree(tokBuf);
    return 0;
}
