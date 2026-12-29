#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct TactCliKey24 {
    uint8_t length;
    uint8_t bytes[23];
};
static_assert(sizeof(TactCliKey24) == 24, "TactCliKey24 size mismatch");

struct TactCliSmallStr {
    char* data;
    uint64_t length;
    uint64_t capFlags;
    char inlineBuf[16];
};

struct TactCliProductSpec {
    char* regionStr;            // +0x00
    uint64_t regionLen;         // +0x08
    uint64_t pad10[3];          // +0x10..0x27
    char* productStr;           // +0x28
    uint64_t productLen;        // +0x30
    uint8_t pad38[25];          // +0x38..0x50
    TactCliKey24 buildKey;      // +0x51 (81)
    uint8_t pad69[24];          // +0x69..0x80
    TactCliKey24 cdnKey;        // +0x81 (129)
};
static_assert(offsetof(TactCliProductSpec, productStr) == 40, "productStr offset mismatch");
static_assert(offsetof(TactCliProductSpec, buildKey) == 81, "buildKey offset mismatch");
static_assert(offsetof(TactCliProductSpec, cdnKey) == 129, "cdnKey offset mismatch");

struct TactCliInitParams {
    TactCliProductSpec* spec;   // +0x00
    uint64_t pad08;             // +0x08
    void* telemetryCallback;    // +0x10
    const char* rootPath;       // +0x18
    uint64_t rootPathLen;       // +0x20
    uint8_t pad28[192];         // +0x28..0xE7
    uint8_t cacheEnabled;       // +0xE8 (232)
    uint8_t asyncEnabled;       // +0xE9 (233)
    uint8_t disableArchive;     // +0xEA (234)
    uint8_t offlineMode;        // +0xEB (235)
    uint8_t padEC[68];          // +0xEC..0x12F
    uint8_t enableTelemetry;    // +0x130 (304)
};
static_assert(offsetof(TactCliInitParams, cacheEnabled) == 232, "cacheEnabled offset mismatch");
static_assert(offsetof(TactCliInitParams, offlineMode) == 235, "offlineMode offset mismatch");
static_assert(offsetof(TactCliInitParams, enableTelemetry) == 304, "enableTelemetry offset mismatch");

struct TactCliErrorSinkVtable {
    void* slot00;
    void (*ReportError)(void* self, const char* msg);   // +0x08
};

struct TactCliRefObjVtable {
    void* slot00;
    void (*AddRef)(void* self);                         // +0x08
    void (*Release)(void* self);                        // +0x10
};

struct TactCliRefObj {
    TactCliRefObjVtable* vtable;
};

struct TactCliStreamModVtable {
    void* slot00[2];
    uint32_t (*CreateArchiveComponent)(void* self, void* outArchive, void* args); // +0x10
    void* slot18[4];
    void (*CancelPending)(void* self, void* handlePtr);                           // +0x38
};

struct TactCliStreamMod {
    TactCliStreamModVtable* vtable;
};

struct TactCliWeakRefBlock {
    void* vtable;
    int32_t strongCount;        // +0x08
    int32_t weakCount;          // +0x0C
};

struct TactCliCancelToken {
    uint64_t mutex;             // +0x00
    void* activeHandle;         // +0x08
    TactCliWeakRefBlock* refBlk;// +0x10
    uint8_t cancelled;          // +0x18 (24)
    uint8_t pad19[7];
};
static_assert(offsetof(TactCliCancelToken, cancelled) == 24, "cancelled offset mismatch");

struct TactCliHandler {
    uint8_t pad00[16];
    TactCliErrorSinkVtable* errorSinkVtable; // +0x10
    TactCliRefObj* activeAccess;             // +0x18 (24)
    void* telemetryCallback;                 // +0x20 (32)
    uint8_t productIdStr[72];                // +0x28 (40)
    uint8_t rootPathStr[40];                 // +0x70 (112)
    uint8_t storageContext[16];              // +0x98 (152)
    void* progressSink;                      // +0xA8 (168)
    uint8_t padB0[712];                      // +0xB0..0x377
    TactCliKey24 buildConfigKey;             // +0x378 (888)
    uint8_t pad390[64];                      // +0x390..0x3CF
    TactCliKey24 cdnConfigKey;               // +0x3D0 (976)
    uint8_t pad3E8[240];                     // +0x3E8..0x4D7
    uint8_t archiveComponent[176];           // +0x4D8 (1240)
    TactCliRefObj* pendingAccess;            // +0x588 (1416)
    uint8_t pad590[8];
    uint64_t stateMutex;                     // +0x598 (1432)
    uint8_t shutdownRequested;               // +0x5A0 (1440)
    uint8_t initialized;                     // +0x5A1 (1441)
    uint8_t pad5A2[6];
};
static_assert(offsetof(TactCliHandler, activeAccess) == 24, "activeAccess offset mismatch");
static_assert(offsetof(TactCliHandler, productIdStr) == 40, "productIdStr offset mismatch");
static_assert(offsetof(TactCliHandler, rootPathStr) == 112, "rootPathStr offset mismatch");
static_assert(offsetof(TactCliHandler, buildConfigKey) == 888, "buildConfigKey offset mismatch");
static_assert(offsetof(TactCliHandler, cdnConfigKey) == 976, "cdnConfigKey offset mismatch");
static_assert(offsetof(TactCliHandler, pendingAccess) == 1416, "pendingAccess offset mismatch");
static_assert(offsetof(TactCliHandler, shutdownRequested) == 1440, "shutdownRequested offset mismatch");

struct TactCliLogBuf {
    uint64_t header[5];
    int32_t level;
    uint32_t pad2C;
    const char* category;
    char storage[512];
};

struct TactCliInitEnv {
    void* archiveCallbackVtable;

    void (*InitTelemetry)();
    void (*AssignString)(void* dstStr, const char* src, uint64_t len);
    void (*LogBegin)(TactCliLogBuf* buf, const char* file, int64_t line);
    TactCliLogBuf* (*LogAppendBool)(TactCliLogBuf* buf, uint8_t value);
    void (*LogAppendError)(TactCliLogBuf* buf, uint32_t errCode);
    void (*LogFinish)(TactCliLogBuf* buf);
    void (*LogFlush)(TactCliLogBuf* buf);

    uint32_t (*CreateDownloadComponent)(TactCliHandler* h, const TactCliInitParams* p);
    uint32_t (*CreateStorageHandler)(TactCliHandler* h, const TactCliInitParams* p);
    uint32_t (*CreateConfigHandler)(TactCliHandler* h, const TactCliInitParams* p);
    void (*AttachCancelToProgress)(TactCliCancelToken* cancel);
    uint32_t (*FetchCdnConfig)(TactCliHandler* h);
    uint32_t (*FetchBuildConfig)(TactCliHandler* h, const TactCliInitParams* p);
    uint32_t (*FetchKeyRingConfig)(TactCliHandler* h, const TactCliInitParams* p);
    uint32_t (*FetchPatchConfig)(TactCliHandler* h, const TactCliInitParams* p);
    TactCliStreamMod* (*GetStreamingModule)();
    const char* (*BuildArchiveCachePath)(char* scratchBuf);
    uint32_t (*CreateStreamingHandlers)(TactCliHandler* h, const TactCliInitParams* p);
    uint32_t (*RunPrePatch)(TactCliHandler* h, const TactCliInitParams* p);
    uint32_t (*RunPreDownload)(TactCliHandler* h, const TactCliInitParams* p);
    uint32_t (*CreateAccessComponent)(TactCliHandler* h, const TactCliInitParams* p);

    void (*LockMutex)(void* mutexPtr);
    void (*UnlockMutex)(void* mutexPtr);
    void (*DestroyStrongRef)(TactCliWeakRefBlock* blk);
    void (*DestroyWeakRef)(TactCliWeakRefBlock* blk);
};

uint32_t TactClientHandlerInitialize(
    TactCliHandler* handler,
    const TactCliInitParams* params,
    TactCliCancelToken* cancelToken,
    const TactCliInitEnv* env);

} // namespace wow
