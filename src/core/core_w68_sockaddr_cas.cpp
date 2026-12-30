// Wave 68 Tier 1 core SockAddr / OsWebProxy / SThread / TGA / CAS rebuilds (Batch 2).
// 9 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

namespace wow {

struct CoreSockAddr68 {
    void* addrPtr;
    u64   pad08;
    i32   kind;
    u32   pad14;
};
static_assert(sizeof(CoreSockAddr68) == 24, "CoreSockAddr68 size mismatch");

struct CoreSockHost68 {
    u8             pad00[296];
    CoreSockAddr68 addr;      // +296 (wchar_t +148)
    u16            port;      // +320 (wchar_t +160)
    u8             pad142[262];
    u8             ipMode;    // +584
};
static_assert(offsetof(CoreSockHost68, addr) == 296, "addr mismatch");
static_assert(offsetof(CoreSockHost68, port) == 320, "port mismatch");
static_assert(offsetof(CoreSockHost68, ipMode) == 584, "ipMode mismatch");

struct CoreWinRtApi68 {
    void* modWinRt;
    void* modWinRtStr;
    void* modWinRtErr;
    void* modCom;
    void* modOleAut;
    u8    initTried;
    u8    pad29[7];
    void* fnRoInit;
    void* fnRoOrigErr;
    void* fnRoUninit;
    void* fnSetErrInfo;
    void* fnCoIncMta;
    void* fnRoGetFactory;
    void* fnGetErrInfo;
    void* fnWinStrRef;
    void* fnWinStrRaw;
    void* fnWinStrCreate;
    void* fnWinStrDelete;
    void* fnWinStrPrealloc;
    void* fnWinStrDelBuf;
    void* fnWinStrPromote;
    void* fnWinStrLen;
    void* fnSysFreeStr;
};
static_assert(offsetof(CoreWinRtApi68, initTried) == 40, "initTried mismatch");
static_assert(offsetof(CoreWinRtApi68, fnSysFreeStr) == 168, "fnSysFreeStr mismatch");

struct CoreTgaHdr68 {
    u8 pad00[2];
    u8 imageType;
};

struct CoreTgaObj68 {
    void**        vtbl;
    u8*           pixels;
    CoreTgaHdr68* hdr;
    u8            pad18[36];
    i32           pixelBytes; // +60 (dword +15)
};
static_assert(offsetof(CoreTgaObj68, pixelBytes) == 60, "pixelBytes mismatch");

struct CoreTcpSocket68 {
    u64              pad00;
    u64              handle;
    u8               pad10[40];
    u32              connected;
    u32              pad3C;
    u64              pad40[2];
    CoreTcpSocket68* pendingHead;
};
static_assert(offsetof(CoreTcpSocket68, pendingHead) == 80, "pendingHead mismatch");

struct CoreJamItem68 {
    u8            pad00[16];
    u8            flags;
    u8            pad11[7];
    const char*** namePtr;
};

struct CoreJamList68 {
    CoreJamItem68** data;
    i32             count;
};

struct CoreTactKey24_68 {
    u8 len;
    u8 bytes[23];
};
static_assert(sizeof(CoreTactKey24_68) == 24, "CoreTactKey24_68 size mismatch");

struct CoreTactResInfo68 {
    u64 handle;
    u64 pad08;
    i32 status;
    u32 pad14;
};
static_assert(sizeof(CoreTactResInfo68) == 24, "CoreTactResInfo68 size mismatch");

struct CoreTactKeyRef68 {
    u32 kind;
    u32 pad04[3];
    u8  md5[16];
};

struct CoreCasTls68 {
    u8    pad00[560];
    void* activeCtx; // +560
    u32   errA;      // +568
    u32   pad23C;
    u32   errB;      // +576
};
static_assert(offsetof(CoreCasTls68, activeCtx) == 560, "activeCtx mismatch");
static_assert(offsetof(CoreCasTls68, errA) == 568, "errA mismatch");
static_assert(offsetof(CoreCasTls68, errB) == 576, "errB mismatch");

struct CoreCasDownloadReq68 {
    i32              op;
    CoreTactKey24_68 key;
    u32              pad1C;
    u64              f20;
    u64              f28;
    u64              f30;
    u64              f38;
    u64              f40;
    u64              f48;
    u32              f50;
    u32              pad54;
    void*            ctx;
};

struct CoreCasDownloadRes68 {
    u32 errCode;
    u32 pad04[3];
    u64 size;
};

struct CoreCasUpdater68 {
    void* tactFs;
    u8    pad08[176];
    u8    errLog[96]; // +184
    CoreTactKey24_68* modFiles; // +280
    u64               modCount; // +288
};
static_assert(offsetof(CoreCasUpdater68, modFiles) == 280, "modFiles mismatch");
static_assert(offsetof(CoreCasUpdater68, modCount) == 288, "modCount mismatch");

struct CoreSendPageNode68 {
    CoreSendPageNode68* next;
    CoreSendPageNode68* prev;
    u8                  data[16368];
};
static_assert(sizeof(CoreSendPageNode68) == 16384, "CoreSendPageNode68 size mismatch");

struct CoreSendPageList68 {
    CoreSendPageNode68* next;
    CoreSendPageNode68* prev;
    u64                 count;
    u8*                 writePtr;
    u8*                 endPtr;
};

static inline u32 CoreFnv1a32_68b(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

extern "C" {
    void  w68c2_blz_free(void* ptr, const char* file, i32 line);
    void* w68c2_blz_alloc_tag(i32 bytes, i32 heap, const char* tag, u32 hash, i32 line, i32 extra);
    u8    w68c2_sock_parse(CoreSockAddr68* dst, const char* str);
    CoreSockAddr68* w68c2_sock_resolve(CoreSockAddr68* out, const char* str, u8 ipMode, i32 a4, void* a5);
    void  w68c2_sock_copy(CoreSockAddr68* dst, const CoreSockAddr68* src);
    void  w68c2_sock_refresh(CoreSockHost68* host);

    void* w68c2_load_lib(const char* name);
    void* w68c2_get_proc(void* mod, const char* name);
    void  w68c2_free_lib(void* mod);
    void  w68c2_winrt_unload(CoreWinRtApi68* api);

    void  w68c2_reg_build_path(const char* subKey, u32 flags, char* outBuf, u64 cap);
    void  w68c2_utf8_to_wide(wchar_t* dst, i32 dstCap, const char* src, i32 srcLen, void* a5, void* a6);
    u32   w68c2_reg_open(std::int64_t hive, const void* subKey, u32 opt, u32 sam, void** outKey);
    u32   w68c2_reg_query(void* key, const void* valName, void* reserved, u32* outType, void* outBuf, u32* inOutLen);
    void  w68c2_reg_close(void* key);
    void  w68c2_set_last_err(u32 err);

    i32   w68c2_tga_decode_row(CoreTgaObj68* obj, u8** inOutSrc, u8** inOutDst);
    void  w68c2_tga_err(u32 code);

    i32   w68c2_win_shutdown(u64 sock, i32 how);
    void  w68c2_win_close(u64 sock);
    void  w68c2_tcp_log(const char* fmt, const char* tag);
    void  w68c2_tcp_free_req(CoreTcpSocket68* req);

    void  w68c2_mem_grow(void* vec, u64 newCap, u64 dummy);
    void  w68c2_tact_ctx_reset(void* ctx);
    void  w68c2_cas_log_err(void* errLog, u64 code, const char* msg);
    void  w68c2_lock(void* lock);
    void  w68c2_unlock(void* lock);

    extern i32 g_w68c2_unicodeRegMode;
    extern const char* g_w68c2_tcpErrTag;
    extern const char* g_w68c2_tactKeyTag;
    extern const char* g_w68c2_tactResTag;
    extern const i32   g_w68c2_resStatusMap[8];
    extern u8          g_w68c2_casActive;
    extern u16         g_w68c2_pagePoolLock;
    extern CoreSendPageList68 g_w68c2_freePages;
    extern i32         g_w68c2_freePageCount;
    extern const char* g_w68c2_sendPageTag;
    extern u32         g_w68c2_tlsIndex;
}

static inline CoreCasTls68* CoreGetTls68() noexcept {
    auto** slots = reinterpret_cast<CoreCasTls68**>(__readgsqword(0x58));
    return slots[g_w68c2_tlsIndex];
}

extern "C" {

// 0x140250887 (863B) - Engine/Source/Os/SockAddr.h
u8 CoreSockAddrSetHostPort(void* hostRaw, const char* hostStr, u16 port) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h";
    auto* host = static_cast<CoreSockHost68*>(hostRaw);
    if (host->addr.kind == 3 && host->addr.addrPtr) {
        w68c2_blz_free(host->addr.addrPtr, kFile, 37);
    }
    host->addr.addrPtr = nullptr;
    host->addr.pad08 = 0;
    host->addr.kind = 0;
    if (!w68c2_sock_parse(&host->addr, hostStr)) {
        CoreSockAddr68 tmp{};
        w68c2_sock_resolve(&tmp, hostStr, host->ipMode, 0, nullptr);
        w68c2_sock_copy(&host->addr, &tmp);
        if (tmp.kind == 3 && tmp.addrPtr) {
            w68c2_blz_free(tmp.addrPtr, kFile, 37);
        }
    }
    host->port = port;
    w68c2_sock_refresh(host);
    return 1;
}

// 0x1411E1920 (784B) - Engine/Source/Os/W32/OsWebProxy.cpp
u8 CoreOsWebProxyLoadWinRt(void* apiRaw) noexcept {
    auto* api = static_cast<CoreWinRtApi68*>(apiRaw);
    if (api->initTried) return 0;
    api->modWinRt = w68c2_load_lib("api-ms-win-core-winrt-l1-1-0.dll");
    if (!api->modWinRt) {
        api->initTried = 1;
        return 0;
    }
    if (!api->fnRoInit) api->fnRoInit = w68c2_get_proc(api->modWinRt, "RoInitialize");
    if (!api->fnRoUninit) api->fnRoUninit = w68c2_get_proc(api->modWinRt, "RoUninitialize");
    if (!api->fnRoGetFactory) api->fnRoGetFactory = w68c2_get_proc(api->modWinRt, "RoGetActivationFactory");
    api->modWinRtStr = w68c2_load_lib("api-ms-win-core-winrt-string-l1-1-0.dll");
    if (api->modWinRtStr) {
        if (!api->fnWinStrRef) api->fnWinStrRef = w68c2_get_proc(api->modWinRtStr, "WindowsCreateStringReference");
        if (!api->fnWinStrRaw) api->fnWinStrRaw = w68c2_get_proc(api->modWinRtStr, "WindowsGetStringRawBuffer");
        if (!api->fnWinStrCreate) api->fnWinStrCreate = w68c2_get_proc(api->modWinRtStr, "WindowsCreateString");
        if (!api->fnWinStrDelete) api->fnWinStrDelete = w68c2_get_proc(api->modWinRtStr, "WindowsDeleteString");
        if (!api->fnWinStrPrealloc) api->fnWinStrPrealloc = w68c2_get_proc(api->modWinRtStr, "WindowsPreallocateStringBuffer");
        if (!api->fnWinStrDelBuf) api->fnWinStrDelBuf = w68c2_get_proc(api->modWinRtStr, "WindowsDeleteStringBuffer");
        if (!api->fnWinStrPromote) api->fnWinStrPromote = w68c2_get_proc(api->modWinRtStr, "WindowsPromoteStringBuffer");
        if (!api->fnWinStrLen) api->fnWinStrLen = w68c2_get_proc(api->modWinRtStr, "WindowsGetStringLen");
    }
    api->modWinRtErr = w68c2_load_lib("api-ms-win-core-winrt-error-l1-1-1.dll");
    if (api->modWinRtErr) {
        if (!api->fnRoOrigErr) api->fnRoOrigErr = w68c2_get_proc(api->modWinRtErr, "RoOriginateLanguageException");
        if (!api->fnSetErrInfo) api->fnSetErrInfo = w68c2_get_proc(api->modWinRtErr, "SetRestrictedErrorInfo");
        if (!api->fnGetErrInfo) api->fnGetErrInfo = w68c2_get_proc(api->modWinRtErr, "GetRestrictedErrorInfo");
    }
    api->modCom = w68c2_load_lib("api-ms-win-core-com-l1-1-0.dll");
    if (!api->fnCoIncMta) {
        if (api->modCom) api->fnCoIncMta = w68c2_get_proc(api->modCom, "CoIncrementMTAUsage");
        if (!api->fnCoIncMta) {
            if (api->modCom) w68c2_free_lib(api->modCom);
            api->modCom = w68c2_load_lib("api-ms-win-core-com-l1-1-1.dll");
            if (api->modCom && !api->fnCoIncMta) {
                api->fnCoIncMta = w68c2_get_proc(api->modCom, "CoIncrementMTAUsage");
            }
        }
    }
    api->modOleAut = w68c2_load_lib("oleaut32.dll");
    if (api->modOleAut && !api->fnSysFreeStr) {
        api->fnSysFreeStr = w68c2_get_proc(api->modOleAut, "SysFreeString");
    }
    if (api->fnRoInit && api->fnRoOrigErr && api->fnRoUninit && api->fnSetErrInfo &&
        api->fnCoIncMta && api->fnRoGetFactory && api->fnGetErrInfo &&
        api->fnWinStrRef && api->fnWinStrRaw && api->fnWinStrCreate && api->fnWinStrDelete &&
        api->fnWinStrPrealloc && api->fnWinStrDelBuf && api->fnWinStrPromote &&
        api->fnWinStrLen && api->fnSysFreeStr) {
        return 1;
    }
    w68c2_winrt_unload(api);
    api->initTried = 1;
    return 0;
}

// 0x140210DA0 (686B) - Storm/Source/W32/SThread.cpp
u32 CoreStormRegQueryDword(const char* subKey, const char* valueName, u32 flags, u32* outVal) noexcept {
    char path[272]{};
    char buf[256]{};
    u32 valType = 4;
    u32 bufLen = 0;
    u32 rc = 1011;
    w68c2_reg_build_path(subKey, flags, path, 260);
    u32 wowFlag = (flags & 0x100u) ? 256u : 512u;
    u32 sam = wowFlag | 0x20019u;

    for (i32 pass = 0; pass < 2; ++pass) {
        if (pass == 0 && (flags & 4u)) continue;
        if (pass == 1 && (flags & 1u)) break;
        std::int64_t hive = (pass == 0) ? -2147483647LL : -2147483646LL;
        void* hKey = nullptr;
        if (g_w68c2_unicodeRegMode) {
            wchar_t wPath[260]{}, wVal[260]{};
            w68c2_utf8_to_wide(wPath, 260, path, 0x7FFFFFFF, nullptr, nullptr);
            rc = w68c2_reg_open(hive, wPath, 0, sam, &hKey);
            if (!rc) {
                bufLen = 256;
                w68c2_utf8_to_wide(wVal, 260, valueName, 0x7FFFFFFF, nullptr, nullptr);
                rc = w68c2_reg_query(hKey, wVal, nullptr, &valType, buf, &bufLen);
                w68c2_reg_close(hKey);
            }
        } else {
            rc = w68c2_reg_open(hive, path, 0, sam, &hKey);
            if (!rc) {
                bufLen = 256;
                rc = w68c2_reg_query(hKey, valueName, nullptr, &valType, buf, &bufLen);
                w68c2_reg_close(hKey);
            }
        }
        if (!rc) break;
    }
    if (rc) {
        w68c2_set_last_err(rc);
        return 0;
    }
    if (valType == 1) {
        *outVal = std::strtoul(buf, nullptr, 0);
    } else if (valType == 4) {
        std::memcpy(outVal, buf, 4);
    }
    return 1;
}

// 0x140A345F0 (668B) - Engine/Source/Images/tga.cpp
u32 CoreTgaDecodeRle(void* objRaw) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Images\\tga.cpp";
    auto* obj = static_cast<CoreTgaObj68*>(objRaw);
    if (!obj->pixels) {
        w68c2_tga_err(0xF7220261u);
        return 0;
    }
    if (obj->hdr->imageType >= 9) {
        w68c2_tga_err(0xF7220263u);
        return 0;
    }
    u8* src = obj->pixels;
    u8* dst = static_cast<u8*>(
        w68c2_blz_alloc_tag(obj->pixelBytes, 1, kFile, CoreFnv1a32_68b(kFile), 665, 0));
    u8* dstCur = dst;
    if (!dst) return 0;
    obj->pixelBytes = 0;
    using DimFn = i32(__fastcall*)(CoreTgaObj68*);
    i32 rows = reinterpret_cast<DimFn>(obj->vtbl[5])(obj);
    while (rows--) {
        if (!w68c2_tga_decode_row(obj, &src, &dstCur)) {
            w68c2_blz_free(dst, kFile, 674);
            i32 h = reinterpret_cast<DimFn>(obj->vtbl[7])(obj);
            obj->pixelBytes = reinterpret_cast<DimFn>(obj->vtbl[6])(obj) * h;
            return 1;
        }
    }
    obj->hdr->imageType = static_cast<u8>(obj->hdr->imageType + 8);
    w68c2_blz_free(obj->pixels, kFile, 679);
    obj->pixels = dst;
    return 1;
}

// 0x1411D7650 (635B) - Engine/Source/Os/W32/OsTcp.cpp
void CoreOsTcpCloseSocket(void* sockRaw) noexcept {
    auto* sock = static_cast<CoreTcpSocket68*>(sockRaw);
    if (sock->handle == ~0uLL) return;
    if (sock->connected) {
        sock->connected = 0;
        if (w68c2_win_shutdown(sock->handle, 0)) {
            w68c2_tcp_log("%s 1", g_w68c2_tcpErrTag);
            w68c2_win_close(sock->handle);
            sock->handle = ~0uLL;
            return;
        }
        CoreTcpSocket68* req = sock->pendingHead;
        if (req && ((reinterpret_cast<u64>(req) & 1u) == 0)) {
            while (req && ((reinterpret_cast<u64>(req) & 1u) == 0)) {
                CoreTcpSocket68* nxt = reinterpret_cast<CoreTcpSocket68*>(req->handle);
                w68c2_tcp_free_req(req);
                req = nxt;
            }
        }
    }
    w68c2_win_close(sock->handle);
    sock->handle = ~0uLL;
}

// 0x1425437E0 (620B) - WoW/Source/WowServices/JamJSONZlib.h
void* CoreJamFindUniqueByName(void* listPtrRaw, const char* name) noexcept {
    auto** listPtr = static_cast<CoreJamList68**>(listPtrRaw);
    CoreJamList68* list = *listPtr;
    CoreJamItem68* found = nullptr;
    for (i32 i = 0; i < list->count; ++i) {
        CoreJamItem68* item = list->data[i];
        if ((item->flags & 1u) == 0) continue;
        if (std::strcmp(**item->namePtr, name) == 0) {
            if (found) return nullptr;
            found = item;
        }
    }
    return found;
}

// 0x1405B3B80 (614B) - Engine/Source/Base/CAS.cpp
bool TactFileSystemBatchQueryResidency(void* fsRaw, const void* refsRaw, i32* outStatus, u64* outHandles, u64 count) noexcept {
    if (!count) return true;
    auto** fsObj = static_cast<void***>(fsRaw);
    const auto* refs = static_cast<const CoreTactKeyRef68* const*>(refsRaw);

    CoreTactKey24_68 inlineKeys[333]{};
    CoreTactKey24_68* keys = inlineKeys;
    std::int64_t keysCapBits = static_cast<std::int64_t>(0x800000000000014DuLL);
    if (count > 333) {
        keys = static_cast<CoreTactKey24_68*>(
            w68c2_blz_alloc_tag(static_cast<i32>(count * 24), 11, g_w68c2_tactKeyTag,
                                CoreFnv1a32_68b(g_w68c2_tactKeyTag), -6, 0));
        keysCapBits = static_cast<std::int64_t>(count & 0x7FFFFFFFFFFFFFFFuLL);
    }
    u64 validCount = 0;
    for (u64 i = 0; i < count; ++i) {
        if (refs[i]->kind == 2) {
            keys[validCount].len = 16;
            std::memcpy(keys[validCount].bytes, refs[i]->md5, 16);
            ++validCount;
        }
    }

    CoreTactResInfo68 inlineRes[333]{};
    CoreTactResInfo68* res = inlineRes;
    std::int64_t resCapBits = static_cast<std::int64_t>(0x800000000000014DuLL);
    if (validCount > 333) {
        res = static_cast<CoreTactResInfo68*>(
            w68c2_blz_alloc_tag(static_cast<i32>(validCount * 24), 11, g_w68c2_tactResTag,
                                CoreFnv1a32_68b(g_w68c2_tactResTag), -6, 0));
        resCapBits = static_cast<std::int64_t>(validCount);
    }
    void* iface = fsObj[0];
    auto** vtbl = *static_cast<void***>(iface);
    using LockFn = void(__fastcall*)(void*);
    using QueryFn = i32(__fastcall*)(void*, CoreTactKey24_68*, CoreTactResInfo68*, u64, i32);
    reinterpret_cast<LockFn>(vtbl[1])(iface);
    i32 rc = reinterpret_cast<QueryFn>(vtbl[6])(iface, keys, res, validCount, 1);
    reinterpret_cast<LockFn>(vtbl[2])(iface);

    u64 ri = 0;
    for (u64 i = 0; i < count; ++i) {
        if (refs[i]->kind == 2) {
            outStatus[i] = g_w68c2_resStatusMap[res[ri].status];
            outHandles[i] = res[ri].handle;
            ++ri;
        } else {
            outStatus[i] = 2;
            outHandles[i] = 0;
        }
    }
    CoreCasTls68* tls = CoreGetTls68();
    tls->errA = 0;
    tls->errB = static_cast<u32>(rc);
    if (resCapBits >= 0) w68c2_blz_free(res, g_w68c2_tactResTag, -6);
    if (keysCapBits >= 0) w68c2_blz_free(keys, g_w68c2_tactKeyTag, -6);
    return rc == 0;
}

// 0x1405B3F10 (612B) - Engine/Source/Base/CAS.cpp
void CasDownloadModifiedDataFiles(void* updaterRaw) noexcept {
    auto* updater = static_cast<CoreCasUpdater68*>(updaterRaw);
    for (u64 i = 0; i < updater->modCount && g_w68c2_casActive; ++i) {
        CoreCasTls68* tls = CoreGetTls68();
        CoreCasDownloadReq68 req{};
        req.op = 8;
        req.key = updater->modFiles[i];
        if (tls->activeCtx) {
            auto* ctxBytes = static_cast<u8*>(tls->activeCtx) + 48;
            if (std::memcmp(ctxBytes, req.key.bytes, req.key.len) != 0) {
                w68c2_tact_ctx_reset(tls->activeCtx);
                std::memcpy(ctxBytes, req.key.bytes, req.key.len);
            }
            req.ctx = tls->activeCtx;
        }
        auto** vtbl = *static_cast<void***>(updater->tactFs);
        using OpenFn = void(__fastcall*)(void*, CoreCasDownloadRes68*, CoreCasDownloadReq68*);
        CoreCasDownloadRes68 res{};
        reinterpret_cast<OpenFn>(vtbl[3])(updater->tactFs, &res, &req);
        tls->errA = 0;
        tls->errB = res.errCode;
        CoreCasDownloadReq68 req2{};
        req2.op = 4;
        req2.key = updater->modFiles[i];
        req2.f20 = res.errCode ? 0 : res.size;
        if (tls->activeCtx) {
            auto* ctxBytes = static_cast<u8*>(tls->activeCtx) + 48;
            if (std::memcmp(ctxBytes, req2.key.bytes, req2.key.len) != 0) {
                w68c2_tact_ctx_reset(tls->activeCtx);
                std::memcpy(ctxBytes, req2.key.bytes, req2.key.len);
            }
            req2.ctx = tls->activeCtx;
        }
        CoreCasDownloadRes68 res2{};
        reinterpret_cast<OpenFn>(vtbl[3])(updater->tactFs, &res2, &req2);
        if (res2.errCode) {
            w68c2_cas_log_err(updater->errLog, 0, "modified data file failed to download");
        }
    }
}

// 0x14024FD00 (592B) - Engine/Source/Os/SockAddr.h
void* CoreSendBufferAllocPage(void* listRaw) noexcept {
    auto* list = static_cast<CoreSendPageList68*>(listRaw);
    if (g_w68c2_freePages.count) {
        w68c2_lock(&g_w68c2_pagePoolLock);
        if (g_w68c2_freePages.count) {
            CoreSendPageNode68* freeNext = g_w68c2_freePages.next;
            CoreSendPageNode68* freePrev = g_w68c2_freePages.prev;
            if (list != &g_w68c2_freePages && list != reinterpret_cast<CoreSendPageList68*>(freePrev)) {
                ++list->count;
                --g_w68c2_freePages.count;
                freeNext->prev = freePrev;
                freePrev->next->prev = reinterpret_cast<CoreSendPageNode68*>(list);
                list->next->prev = freePrev;
                CoreSendPageNode68* oldNext = list->next;
                list->next = freePrev->next;
                freePrev->next = freeNext;
                g_w68c2_freePages.next = oldNext;
            }
            --g_w68c2_freePageCount;
            list->writePtr = list->next->data;
            list->endPtr = list->writePtr + 16368;
            w68c2_unlock(&g_w68c2_pagePoolLock);
            return list->endPtr;
        }
        w68c2_unlock(&g_w68c2_pagePoolLock);
    }
    auto* node = static_cast<CoreSendPageNode68*>(
        w68c2_blz_alloc_tag(16384, 11, g_w68c2_sendPageTag, CoreFnv1a32_68b(g_w68c2_sendPageTag), -6, 0));
    if (node) std::memset(node->data, 0, 16368);
    node->next = list->next;
    node->prev = reinterpret_cast<CoreSendPageNode68*>(list);
    list->next = node;
    node->next->prev = node;
    ++list->count;
    list->writePtr = node->data;
    list->endPtr = list->writePtr + 16368;
    return list->endPtr;
}

} // extern "C"

} // namespace wow
