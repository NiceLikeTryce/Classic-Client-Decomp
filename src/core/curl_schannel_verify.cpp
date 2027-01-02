// Real 1-to-1 C++ rebuild of 0x140308A70 (2,416B, core):
// libcurl Windows Schannel TLS certificate chain & SAN hostname verification.
#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct CurlSchannelBackend {
    std::uint8_t pad00[0x08];
    void*        credHandle; // +0x08
    std::uint8_t pad10[0x5B];
    std::uint8_t useCaFile;  // +0x6B
};
static_assert(offsetof(CurlSchannelBackend, useCaFile) == 0x6B, "useCaFile offset");

struct CurlSchannelConnSlot {
    CurlSchannelBackend* backend; // +0x00
    std::uint8_t         pad08[0x10];
};
static_assert(sizeof(CurlSchannelConnSlot) == 0x18, "CurlSchannelConnSlot size");

struct CurlConnectData {
    std::uint8_t         pad00[0xA8];
    const char*          hostName;        // +0xA8
    std::uint8_t         padB0[0x80];
    const char*          proxyHostName;   // +0x130
    std::uint8_t         pad138[0x0C];
    std::int32_t         proxyType;       // +0x144 (2 = HTTP proxy)
    std::uint8_t         pad148[0xB0];
    std::int64_t         proxySocket;     // +0x1F8
    std::uint8_t         pad200[0x80];
    CurlSchannelConnSlot ssl[2];          // +0x280
    std::uint8_t         pad2B0[0x40];
    const char*          caInfo;          // +0x2F0
    std::uint8_t         pad2F8[0x41];
    std::uint8_t         verifyHost;      // +0x339
    std::uint8_t         pad33A[0x16];
    const char*          proxyCaInfo;     // +0x350
    std::uint8_t         pad358[0x41];
    std::uint8_t         proxyVerifyHost; // +0x399
};
static_assert(offsetof(CurlConnectData, hostName) == 0xA8, "hostName offset");
static_assert(offsetof(CurlConnectData, proxyType) == 0x144, "proxyType offset");
static_assert(offsetof(CurlConnectData, ssl) == 0x280, "ssl offset");
static_assert(offsetof(CurlConnectData, verifyHost) == 0x339, "verifyHost offset");

struct CurlEasyHandle {
    std::uint8_t pad00[0x633];
    std::uint8_t sslNoRevoke;          // +0x633
    std::uint8_t pad634;               // +0x634
    std::uint8_t sslRevokeBestEffort;  // +0x635
};
static_assert(offsetof(CurlEasyHandle, sslNoRevoke) == 0x633, "sslNoRevoke offset");

struct SchannelCertInfo {
    std::uint8_t pad00[0xC0];
    std::uint32_t extensionCount; // +0xC0
    std::uint32_t padC4;
    void*         extensions;     // +0xC8
};
static_assert(offsetof(SchannelCertInfo, extensionCount) == 0xC0, "extensionCount offset");

struct SchannelCertExtension {
    std::uint8_t  pad00[0x10];
    std::uint32_t valueSize; // +0x10
    std::uint32_t pad14;
    const void*   valueData; // +0x18
};

struct SchannelCertContext {
    std::uint8_t      pad00[0x18];
    SchannelCertInfo* certInfo;   // +0x18
    void*             trustInfo;  // +0x20
};

struct SchannelChainTrustStatus {
    std::uint32_t pad00;
    std::uint32_t errorStatus; // +0x04
};

struct SchannelChain {
    std::uint8_t               pad00[0x10];
    SchannelChainTrustStatus** chains; // +0x10
};

struct SchannelAltNameEntry {
    std::uint32_t choice;   // +0x00 (3 = CERT_ALT_NAME_DNS_NAME)
    std::uint32_t pad04;
    const wchar_t* dnsName; // +0x08
    std::uint64_t pad10;
};
static_assert(sizeof(SchannelAltNameEntry) == 0x18, "SchannelAltNameEntry size");

struct SchannelAltNameInfo {
    std::uint32_t         count;   // +0x00
    std::uint32_t         pad04;
    SchannelAltNameEntry* entries; // +0x08
};

struct SchannelChainEngineConfig {
    std::uint32_t cbSize;
    std::uint8_t  pad04[0x3C];
    void*         exclusiveRoot; // +0x40
    void*         reserved;      // +0x48
};
static_assert(sizeof(SchannelChainEngineConfig) == 0x50, "SchannelChainEngineConfig size");

struct SchannelChainPara {
    std::uint32_t cbSize;
    std::uint8_t  pad04[0x1C];
};
static_assert(sizeof(SchannelChainPara) == 0x20, "SchannelChainPara size");

// 0x1402E6460
extern "C" bool curl_verify_win_version(std::uint32_t major, std::uint32_t minor, std::uint32_t sp, std::uint32_t op) noexcept;
// 0x1402E3200
extern "C" void curl_failf(CurlEasyHandle* data, const char* fmt, ...) noexcept;
// 0x1402E3360
extern "C" void curl_infof(CurlEasyHandle* data, const char* fmt, ...) noexcept;
// 0x140302D50
extern "C" const char* curl_win_strerror(std::uint32_t err, char* buf, std::size_t len) noexcept;
// 0x1403024E0
extern "C" const char* curl_sspi_strerror(std::int32_t err, char* buf, std::size_t len) noexcept;
// 0x1403093E0
extern "C" std::int32_t curl_schannel_add_ca_certs(void* store, const char* caFile, CurlEasyHandle* data) noexcept;
// 0x1402F74E0
extern "C" char* curl_wide_to_utf8(const wchar_t* wide) noexcept;
// 0x14030E270
extern "C" std::int32_t curl_cert_hostcheck(const char* pattern, const char* hostname) noexcept;
// 0x14051D778
extern "C" void curl_free(void* ptr) noexcept;

extern "C" void* (__stdcall* g_sspi_query_context_attrs)(void*, std::uint32_t, void*); // 0x142CACF80
extern "C" void* (__stdcall* g_cert_open_store)(std::uintptr_t, std::uint32_t, std::uintptr_t, std::uint32_t, const void*); // 0x1425D0200
extern "C" std::int32_t (__stdcall* g_cert_close_store)(void*, std::uint32_t); // 0x1425D0208
extern "C" std::int32_t (__stdcall* g_cert_create_chain_engine)(const SchannelChainEngineConfig*, void**); // 0x1425D01C8
extern "C" void (__stdcall* g_cert_free_chain_engine)(void*); // 0x1425D01C0
extern "C" std::int32_t (__stdcall* g_cert_get_certificate_chain)(
    void*, void*, void*, void*, const SchannelChainPara*, std::uint32_t, void*, SchannelChain**); // 0x1425D01B8
extern "C" void (__stdcall* g_cert_free_chain)(SchannelChain*); // 0x1425D01F0
extern "C" void (__stdcall* g_cert_free_context)(SchannelCertContext*); // 0x1425D0220
extern "C" std::uint32_t (__stdcall* g_cert_get_name_string_w)(
    SchannelCertContext*, std::uint32_t, std::uint32_t, void*, wchar_t*, std::uint32_t); // 0x1425D01D8
extern "C" SchannelCertExtension* (__stdcall* g_cert_find_extension)(
    const char*, std::uint32_t, void*); // 0x1425D01E0
extern "C" std::int32_t (__stdcall* g_crypt_decode_object_ex)(
    std::uint32_t, const char*, const void*, std::uint32_t, std::uint32_t, void*, void*, std::uint32_t*); // 0x1425D0238
extern "C" std::uint32_t (__stdcall* g_get_last_error)(void); // 0x1425D0420
extern "C" void* (__cdecl* g_curl_malloc)(std::size_t); // 0x142B7A5A0
extern "C" void (__cdecl* g_curl_free_fn)(void*); // 0x142B7A5A8

static std::size_t wlen(const wchar_t* s) noexcept {
    std::size_t n = 0;
    while (s[n] != 0) ++n;
    return n;
}

static std::uint32_t DecodeAltNamesToBuffer(
    CurlEasyHandle* data,
    SchannelCertContext* certCtx,
    wchar_t* outBuf,
    std::size_t outCap) noexcept {
    if (outBuf) *outBuf = 0;
    if (!certCtx) {
        curl_failf(data, "schannel: Null certificate context.");
        return 0;
    }
    if (!certCtx->certInfo) {
        curl_failf(data, "schannel: Null certificate info.");
        return 0;
    }
    SchannelCertExtension* ext = g_cert_find_extension("2.5.29.17", certCtx->certInfo->extensionCount, certCtx->certInfo->extensions);
    if (!ext) {
        curl_failf(data, "schannel: CertFindExtension() returned no extension.");
        return 0;
    }
    SchannelAltNameInfo* alt = nullptr;
    std::uint32_t altSize = 0x18u;
    std::uint32_t cb = 0;
    if (!g_crypt_decode_object_ex(0x10001u, "2.5.29.17", ext->valueData, ext->valueSize, 0x8001u, &altSize, &alt, &cb)) {
        curl_failf(data, "schannel: CryptDecodeObjectEx() returned no alternate name information.");
        return 0;
    }
    std::uint32_t written = 0;
    for (std::uint32_t i = 0; i < alt->count; ++i) {
        if (alt->entries[i].choice != 3u) continue;
        const wchar_t* dns = alt->entries[i].dnsName;
        if (!dns) {
            curl_infof(data, "schannel: Empty DNS name.");
            continue;
        }
        const std::size_t len = wlen(dns);
        if (!outBuf) {
            written += static_cast<std::uint32_t>(len);
        } else {
            if (written + len + 1 > outCap) {
                curl_failf(data, "schannel: Not enough memory to list all host names.");
                *outBuf = 0;
                return written;
            }
            for (std::size_t k = 0; k < len; ++k) {
                *outBuf++ = static_cast<wchar_t>(static_cast<signed char>(dns[k] & 0xFF));
            }
            *outBuf++ = 0;
            written += static_cast<std::uint32_t>(len + 1);
        }
    }
    return written;
}

// 0x140308A70 (2416B) - Curl_schannel_verify_certificate
std::int32_t __fastcall Curl_schannel_verify_certificate(
    CurlEasyHandle* data,
    CurlConnectData* conn,
    std::int32_t sockindex) noexcept {
    char errBuf[256]{};
    SchannelCertContext* serverCert = nullptr;
    SchannelChain* chain = nullptr;
    void* chainEngine = nullptr;
    void* certStore = nullptr;
    std::int32_t result = 0;

    const bool useProxy = (conn->proxyType == 2 && conn->proxySocket != -1);
    const char* const host = useProxy ? conn->proxyHostName : conn->hostName;
    const char* const caFile = useProxy ? conn->proxyCaInfo : conn->caInfo;
    const bool verifyHost = (useProxy ? conn->proxyVerifyHost : conn->verifyHost) != 0;

    void* cred = conn->ssl[sockindex].backend->credHandle;
    using QueryFn = std::int32_t (__stdcall*)(void*, std::uint32_t, void*);
    auto queryFn = reinterpret_cast<QueryFn>(g_sspi_query_context_attrs);
    const std::int32_t sspiStatus = queryFn(cred, 0x53u, &serverCert);
    if (sspiStatus != 0 || !serverCert) {
        curl_failf(data, "schannel: Failed to read remote certificate context: %s",
            curl_sspi_strerror(sspiStatus, errBuf, sizeof(errBuf)));
        result = 0x3C;
        goto cleanup;
    }

    if (caFile && conn->ssl[sockindex].backend->useCaFile) {
        if (curl_verify_win_version(6u, 1u, 2u, 0u)) {
            curl_failf(data, "schannel: this version of Windows is too old to support certificate verification via CA bundle file.");
            result = 0x4D;
            goto cleanup;
        }
        certStore = g_cert_open_store(2u, 0u, 0u, 0x2000u, nullptr);
        if (!certStore) {
            curl_failf(data, "schannel: failed to create certificate store: %s",
                curl_win_strerror(g_get_last_error(), errBuf, sizeof(errBuf)));
            result = 0x4D;
            goto cleanup;
        }
        result = curl_schannel_add_ca_certs(certStore, caFile, data);
        if (result != 0) goto cleanup;

        SchannelChainEngineConfig cfg{};
        cfg.cbSize = sizeof(cfg);
        cfg.exclusiveRoot = certStore;
        if (!g_cert_create_chain_engine(&cfg, &chainEngine)) {
            curl_failf(data, "schannel: failed to create certificate chain engine: %s",
                curl_win_strerror(g_get_last_error(), errBuf, sizeof(errBuf)));
            result = 0x4D;
            goto cleanup;
        }
    }

    {
        SchannelChainPara para{};
        para.cbSize = sizeof(para);
        const std::uint32_t revFlags = data->sslNoRevoke ? 0u : 0x20000000u;
        if (!g_cert_get_certificate_chain(chainEngine, serverCert->trustInfo, nullptr, nullptr, &para, revFlags, nullptr, &chain)) {
            curl_failf(data, "schannel: CertGetCertificateChain failed: %s",
                curl_win_strerror(g_get_last_error(), errBuf, sizeof(errBuf)));
            chain = nullptr;
            result = 0x3C;
            goto cleanup;
        }
        const std::uint32_t mask = data->sslRevokeBestEffort ? 0xFEFFFFBDu : 0xFFFFFFFDu;
        const std::uint32_t trustErr = chain->chains[0]->errorStatus & mask;
        if (trustErr != 0) {
            if (trustErr & 0x04u) curl_failf(data, "schannel: CertGetCertificateChain trust error CERT_TRUST_IS_REVOKED");
            else if (trustErr & 0x10000u) curl_failf(data, "schannel: CertGetCertificateChain trust error CERT_TRUST_IS_PARTIAL_CHAIN");
            else if (trustErr & 0x20u) curl_failf(data, "schannel: CertGetCertificateChain trust error CERT_TRUST_IS_UNTRUSTED_ROOT");
            else if (trustErr & 0x01u) curl_failf(data, "schannel: CertGetCertificateChain trust error CERT_TRUST_IS_NOT_TIME_VALID");
            else if (trustErr & 0x40u) curl_failf(data, "schannel: CertGetCertificateChain trust error CERT_TRUST_REVOCATION_STATUS_UNKNOWN");
            else curl_failf(data, "schannel: CertGetCertificateChain error mask: 0x%08x", trustErr);
            result = 0x3C;
            goto cleanup;
        }
    }

    if (verifyHost) {
        std::uint32_t nameLen = 0;
        if (curl_verify_win_version(6u, 2u, 3u, 2u)) {
            nameLen = g_cert_get_name_string_w(serverCert, 6u, 0x10002u, nullptr, nullptr, 0u);
        } else {
            nameLen = DecodeAltNamesToBuffer(data, serverCert, nullptr, 0) + 1u;
        }
        if (nameLen == 0) {
            curl_failf(data, "schannel: CertGetNameString() returned no certificate name information");
            result = 0x3C;
            goto cleanup;
        }
        wchar_t* names = static_cast<wchar_t*>(g_curl_malloc(nameLen * sizeof(wchar_t)));
        if (!names) {
            g_curl_free_fn(nullptr);
            result = 0x1B;
            goto cleanup;
        }
        std::uint32_t copied = 0;
        if (curl_verify_win_version(6u, 2u, 3u, 2u)) {
            copied = g_cert_get_name_string_w(serverCert, 6u, 0x10002u, nullptr, names, nameLen);
        } else {
            copied = DecodeAltNamesToBuffer(data, serverCert, names, nameLen) + 1u;
        }
        if (copied != nameLen) {
            curl_failf(data, "schannel: CertGetNameString() returned certificate name information of unexpected size");
            g_curl_free_fn(names);
            result = 0x3C;
            goto cleanup;
        }
        std::int32_t matchRes = 0x3C;
        for (std::size_t off = 0; off < nameLen; ) {
            const wchar_t* entry = names + off;
            if (*entry == 0) break;
            if (matchRes == 0x3C) {
                char* utf8 = curl_wide_to_utf8(entry);
                if (!utf8) {
                    matchRes = 0x1B;
                } else {
                    const std::int32_t hc = curl_cert_hostcheck(utf8, host);
                    if (hc == 1) {
                        curl_infof(data, "schannel: matched host %s against %s", host, utf8);
                        matchRes = 0;
                    } else {
                        curl_infof(data, "schannel: host %s did not match %s", host, utf8);
                    }
                    curl_free(utf8);
                }
            }
            off += wlen(entry) + 1;
        }
        if (matchRes == 0x3C) {
            curl_failf(data, "schannel: CertGetNameString() failed to match connection hostname (%s) against server certificate names", host);
        } else if (matchRes != 0) {
            curl_failf(data, "schannel: server certificate name verification failed");
        }
        g_curl_free_fn(names);
        result = matchRes;
    }

cleanup:
    if (chainEngine) g_cert_free_chain_engine(chainEngine);
    if (certStore) g_cert_close_store(certStore, 0);
    if (chain) g_cert_free_chain(chain);
    if (serverCert) g_cert_free_context(serverCert);
    return result;
}

} // namespace wow
