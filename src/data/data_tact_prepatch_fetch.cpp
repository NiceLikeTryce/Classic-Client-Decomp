#include <cstdint>
#include <cstring>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct TactKey24 {
    std::uint8_t key[16];
    std::uint64_t size;
};

struct TactManifestEntry {
    TactKey24 eKey;
    std::uint8_t pad18[8];
    TactKey24 cKey;
    std::uint64_t extra;
};

struct TactQueryResult {
    std::int32_t status;
    std::uint8_t pad04[12];
    std::uint8_t payload[16];
};

struct TactQueryRequest {
    std::uint32_t opKind;
    TactKey24 key;
    std::uint8_t pad1C[4];
    std::uint8_t rangeSpec[16];
    void* bufPtr;
    std::uint64_t bufSize;
    std::uint64_t offset;
    std::uint32_t flags;
    std::uint64_t tag;
};

struct TactStoreVtbl {
    void* pad[3];
    TactQueryResult* (__fastcall* execute)(void* self, TactQueryResult* out, const TactQueryRequest* req);
    void* pad2[2];
    void (__fastcall* logConfig)(void* self, void* arg1, void* arg2, std::uint64_t arg3,
                                   std::uint32_t level, void* arg5, void* arg6, const char* fmt);
};

struct TactStoreObj {
    TactStoreVtbl* vtbl;
};

struct TactStorePair {
    TactStoreObj* primary;
    TactStoreObj* secondary;
};

struct TactContainerHandler {
    void* pad0[2];
    void* cfgA;
    void* cfgB;
    TactStorePair* stores;
    void* logTag;
    void* logCtx;
    void* cfgC;
    void* cfgD;
    void* cfgE;
};

struct TactPatchRequest {
    const char* name;
    void* pad08;
    TactKey24 targetKey;
    std::uint8_t pad28[8];
    std::uint64_t dataLen;
    std::uint8_t pad38[16];
    void* extraA;
    void* extraB;
    const TactManifestEntry* entries;
    std::uint64_t entryCount;
};

struct TactAccessConfig {
    void* cfgA;
    void* cfgB;
    void* cfgC;
    void* cfgD;
    std::uint8_t flag0;
    std::uint8_t flag1;
    std::uint8_t flag2;
    std::uint8_t flag3;
    std::uint8_t flag4;
    std::uint8_t flag5;
    std::uint8_t pad26[2];
    void* cfgE;
};

struct TactAccessComponent {
    std::uint64_t pad0;
    void* manifestMgr;
    TactStoreObj* targetStore;
    std::uint8_t storage[0x30];
};

struct TactLogBuf {
    std::uint64_t handle;
    const char* domain;
    char* text;
    std::uint64_t capacity;
    std::uint64_t length;
    std::uint32_t severity;
    std::uint32_t pad2C;
    const char* file;
    char inlineBuf[0x200];
};

} // namespace

extern "C" {
// 0x1403DE9A0
TactLogBuf* tact_log_str_1403ddda0(TactLogBuf* buf, const char* str);
// 0x1403DEBD0
void w57b_LogFlush(TactLogBuf* buf);
// 0x1403E0430
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, int level);
// 0x1403E0700
void w57b_LogEnd(TactLogBuf* buf);
// 0x142132C00
void* tact_streaming_get_142132000(void* mgr);
// 0x142146FD0
std::int32_t TactCreateAccessComponent(TactAccessComponent* comp, const TactAccessConfig* cfg);
// 0x14214F2E0
void tact_container_bind_14214f2e0(void* target, const TactKey24* targetKey, void* extraA,
                                   const TactManifestEntry* entry, void* outHandle,
                                   const TactKey24* cKey, std::uint64_t extra, std::uint32_t flag);
// 0x142170270
void tact_access_ctor_142170270(TactAccessComponent* comp);
// 0x142170290
void tact_access_dtor_142170290(TactAccessComponent* comp);
// 0x142170310
std::int32_t tact_access_open_142170310(const TactManifestEntry* entry, void* keyData,
                                        void* headerOut, void** handleOut,
                                        TactStoreObj* store, std::uint32_t flags);
// 0x142171750
std::uint64_t tact_manifest_get_mgr_142170b50(std::uint64_t mgr);
// 0x14217A3D0
void tact_manifest_register_14217a3d0(std::uint64_t mgr, const void* key, const void* extra,
                                      void* handle, void* arg5, void* arg6);
// 0x142183B30
void* tact_global_mgr_142182f30();
// 0x1421CDE20
TactLogBuf* tact_log_key_1421cd220(TactLogBuf* log, const void* key);
// 0x1421CDE50
void* w57b_LogTactErr(void* buf, std::uint32_t err);
// 0x142BDE8C0
extern const std::uint8_t g_tact_default_range_spec_142bde8c0[16];
}

// 0x14214BA00 (1350B) - TactPrepatchFetchEntry
extern "C" std::int32_t __fastcall TactPrepatchFetchEntry(TactContainerHandler* handler,
                                                          TactPatchRequest* req,
                                                          std::uint32_t flags) {
    (void)flags;
    const std::uint64_t count = req->entryCount;
    const TactManifestEntry* entry = req->entries;
    TactQueryResult probe{};
    bool found = false;
    for (std::uint64_t i = 0; i < count; ++i, ++entry) {
        TactQueryRequest q{};
        q.opKind = 12;
        std::memcpy(q.key.key, entry->eKey.key, sizeof(q.key.key));
        q.key.size = entry->eKey.size;
        std::memcpy(q.rangeSpec, g_tact_default_range_spec_142bde8c0, sizeof(q.rangeSpec));
        q.bufPtr = nullptr;
        q.bufSize = 0;
        q.offset = 0;
        q.flags = 1;
        q.tag = 0;

        TactStoreObj* store = handler->stores->primary;
        TactQueryResult* res = store->vtbl->execute(store, &probe, &q);
        std::memcpy(probe.payload, res->payload, sizeof(probe.payload));
        if (res->status == 0) {
            found = true;
            break;
        }
    }
    if (!found || entry == nullptr) {
        return 0;
    }

    TactAccessComponent access{};
    tact_access_ctor_142170270(&access);

    TactAccessConfig cfg{};
    cfg.cfgA = handler->cfgA;
    cfg.cfgB = handler->cfgB;
    cfg.cfgC = handler->cfgC;
    cfg.cfgD = handler->cfgD;
    cfg.flag0 = 0;
    cfg.flag1 = 0;
    cfg.flag2 = 1;
    cfg.flag3 = 1;
    cfg.flag4 = 1;
    cfg.flag5 = 0;
    cfg.cfgE = handler->cfgE;

    std::int32_t err = TactCreateAccessComponent(&access, &cfg);
    if (err != 0) {
        TactLogBuf log{};
        log.domain = "tact_container";
        log.text = log.inlineBuf;
        log.capacity = sizeof(log.inlineBuf);
        log.severity = 4;
        log.file = "ContainerHandler.cpp";
        w57b_LogBegin(&log, "ContainerHandler.cpp", 0x95);
        tact_log_str_1403ddda0(&log, req->name);
        w57b_LogTactErr(&log, static_cast<std::uint32_t>(err));
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        tact_access_dtor_142170290(&access);
        return err;
    }

    void* keyData = nullptr;
    std::memcpy(&keyData, probe.payload, sizeof(keyData));
    void* headerBuf[2] = {};
    void* openHandle = nullptr;
    err = tact_access_open_142170310(entry, keyData, headerBuf, &openHandle, handler->stores->primary, 0);
    if (err != 0) {
        TactLogBuf log{};
        log.domain = "tact_container";
        log.text = log.inlineBuf;
        log.capacity = sizeof(log.inlineBuf);
        log.severity = 3;
        log.file = "ContainerHandler.cpp";
        w57b_LogBegin(&log, "ContainerHandler.cpp", 0xA8);
        tact_log_key_1421cd220(&log, entry);
        w57b_LogTactErr(&log, static_cast<std::uint32_t>(err));
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        tact_access_dtor_142170290(&access);
        return 0;
    }

    const std::uint64_t mgr = tact_manifest_get_mgr_142170b50(reinterpret_cast<std::uint64_t>(access.manifestMgr));
    tact_manifest_register_14217a3d0(mgr, &req->targetKey, &req->dataLen, req->extraA, req->extraB, &openHandle);
    tact_manifest_register_14217a3d0(mgr, headerBuf, entry, openHandle, keyData, nullptr);
    tact_container_bind_14214f2e0(access.targetStore, &req->targetKey, req->extraA, entry,
                                  openHandle, &entry->cKey, entry->extra, 1);

    std::int32_t streamStatus = 0;
    void* streamMgr = tact_streaming_get_142132000(tact_global_mgr_142182f30());
    if (streamMgr != nullptr) {
        TactStoreObj* logger = *static_cast<TactStoreObj**>(tact_streaming_get_142132000(tact_global_mgr_142182f30()));
        if (logger != nullptr) {
            logger->vtbl->logConfig(logger, handler->logTag, const_cast<TactKey24*>(&entry->cKey), entry->extra,
                                    0, handler->logCtx, handler->stores->primary, "d configuration file: %s");
            streamStatus = 0;
        } else {
            TactQueryRequest cfgReq{};
            cfgReq.opKind = 4;
            std::memcpy(cfgReq.key.key, entry->cKey.key, sizeof(cfgReq.key.key));
            cfgReq.key.size = entry->cKey.size;
            cfgReq.bufPtr = nullptr;
            cfgReq.bufSize = entry->extra;
            TactQueryResult cfgRes{};
            TactStoreObj* sec = handler->stores->secondary;
            streamStatus = sec->vtbl->execute(sec, &cfgRes, &cfgReq)->status;
        }
    } else {
        TactQueryRequest cfgReq{};
        cfgReq.opKind = 4;
        std::memcpy(cfgReq.key.key, entry->cKey.key, sizeof(cfgReq.key.key));
        cfgReq.key.size = entry->cKey.size;
        cfgReq.bufPtr = nullptr;
        cfgReq.bufSize = entry->extra;
        TactQueryResult cfgRes{};
        TactStoreObj* sec = handler->stores->secondary;
        streamStatus = sec->vtbl->execute(sec, &cfgRes, &cfgReq)->status;
    }

    if (streamStatus == 0) {
        TactQueryRequest fetchReq{};
        fetchReq.opKind = 4;
        std::memcpy(fetchReq.key.key, req->targetKey.key, sizeof(fetchReq.key.key));
        fetchReq.key.size = req->targetKey.size;
        fetchReq.bufPtr = nullptr;
        fetchReq.bufSize = req->targetKey.size;
        TactQueryResult fetchRes{};
        access.targetStore->vtbl->execute(access.targetStore, &fetchRes, &fetchReq);
        if (fetchRes.status != 0) {
            TactLogBuf log{};
            log.domain = "tact_container";
            log.text = log.inlineBuf;
            log.capacity = sizeof(log.inlineBuf);
            log.severity = 3;
            log.file = "ContainerHandler.cpp";
            w57b_LogBegin(&log, "ContainerHandler.cpp", 0xED);
            tact_log_str_1403ddda0(&log, req->name);
            w57b_LogTactErr(&log, static_cast<std::uint32_t>(fetchRes.status));
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
        }
    }

    tact_access_dtor_142170290(&access);
    return 0;
}
