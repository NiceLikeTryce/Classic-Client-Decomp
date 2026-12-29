#pragma once

#include <wow/types.h>
#include <wow/tact_cdn_parser.h>
#include <wow/tact_client_create.h>
#include <wow/browser_client_callbacks.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TactCdnCryptoKey {
    u8 keyMaterial[32];
    u32 keyMode;
};
static_assert(sizeof(TactCdnCryptoKey) == 36, "TactCdnCryptoKey size");

struct TactDownloadComponentParams {
    const TactInstallationInfo* installInfo;
    TactSharedPtrPair existingDownloader;
    TactSharedPtrPair telemetrySink;
    u8 enablePatch;
    u8 flag29;
    u8 flag2A;
    u8 pad2B;
    TactCdnCryptoKey cryptoKey;
    const char* cryptoKeySource;
    TactInlineString cdnKindFilter;
};
static_assert(offsetof(TactDownloadComponentParams, existingDownloader) == 8, "existingDownloader offset");
static_assert(offsetof(TactDownloadComponentParams, telemetrySink) == 24, "telemetrySink offset");
static_assert(offsetof(TactDownloadComponentParams, enablePatch) == 40, "enablePatch offset");
static_assert(offsetof(TactDownloadComponentParams, cryptoKey) == 44, "cryptoKey offset");
static_assert(offsetof(TactDownloadComponentParams, cryptoKeySource) == 80, "cryptoKeySource offset");
static_assert(offsetof(TactDownloadComponentParams, cdnKindFilter) == 88, "cdnKindFilter offset");

struct TactDownloadComponent {
    void (**ownerGuard)(void*, int64_t);
    void* downloaderHost;
    TactSharedPtrPair downloader;
    TactInlineString cdnPath;
    TactCdnCryptoKey cryptoKey;
    u8 encryptionApplied;
    u8 pad6D[3];
    void* configHandler;
    void* dataHandler;
    void* patchHandler;
    void* dataIndexHandler;
    void* patchIndexHandler;
    BrowserCallbackSlot onMetricCallback;
    BrowserCallbackSlot onStatusCallback;
};
static_assert(offsetof(TactDownloadComponent, downloaderHost) == 8, "downloaderHost offset");
static_assert(offsetof(TactDownloadComponent, downloader) == 16, "downloader offset");
static_assert(offsetof(TactDownloadComponent, cdnPath) == 32, "cdnPath offset");
static_assert(offsetof(TactDownloadComponent, cryptoKey) == 72, "cryptoKey offset");
static_assert(offsetof(TactDownloadComponent, encryptionApplied) == 108, "encryptionApplied offset");
static_assert(offsetof(TactDownloadComponent, configHandler) == 112, "configHandler offset");
static_assert(offsetof(TactDownloadComponent, dataHandler) == 120, "dataHandler offset");
static_assert(offsetof(TactDownloadComponent, patchHandler) == 128, "patchHandler offset");
static_assert(offsetof(TactDownloadComponent, dataIndexHandler) == 136, "dataIndexHandler offset");
static_assert(offsetof(TactDownloadComponent, patchIndexHandler) == 144, "patchIndexHandler offset");
static_assert(offsetof(TactDownloadComponent, onMetricCallback) == 152, "onMetricCallback offset");
static_assert(offsetof(TactDownloadComponent, onStatusCallback) == 192, "onStatusCallback offset");

u32 TactCreateDownloadComponent(TactDownloadComponent* outComp,
                                const TactDownloadComponentParams* params);

} // namespace wow
