// psv/2.0.4/src/PSVHeader.cpp
// Rebuilt 1-to-1 from 0x142135EF0 (1,545B)

#include "wow/data.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct TactKey24 {
    u8 bytes[24];
};

struct TactLogBuf {
    u64 pad00;
    const char* fmt;
    char* cur;
    u64 cap;
    u64 pad20;
    i32 level;
    i32 line;
    const char* file;
    char storage[0x200];
};

struct TactClientReq {
    u8 pad00[0xF8];
    u32 configMask; // +0xF8
};

struct TactKeyEntry {
    u32 kind;       // +0x00
    u8 key[16];     // +0x04
    u8 pad14[0x14];
    void* callback; // +0x28
    u64 pad30[2];
    u32 one;        // +0x40
};

struct TactClientFetchVtbl {
    u64 pad00[3];
    void (*queryKey)(void* self, i32* outFound, TactKeyEntry* entry); // +0x18
};

struct TactClientFetchIf {
    const TactClientFetchVtbl* vtbl;
};

struct TactStreamVtbl {
    u64 pad00[6];
    u32 (*fetchConfig)(void* self, void* cfgCtx, TactKey24* key, void* cb, u32 kind, void* ctx, void* fetchIf, const char* tag); // +0x30
};

struct TactStreamObj {
    const TactStreamVtbl* vtbl;
};

struct TactConfigClientHandler {
    u8 pad00[0x10];
    u8 handlerCtx[0x40];     // +0x10
    TactClientFetchIf* fetcher; // +0x50
    u8 pad58[0x40];
    u8 cfgCtx[0x128];        // +0x98
    TactKey24 patchKey;      // +0x1C0
    u8 pad1D8[0x30];
    TactKey24 archiveKey1;   // +0x208
    u8 pad220[0x60];
    TactKey24 archiveKey2;   // +0x280
    u8 pad298[0x30];
    TactKey24 buildKey;      // +0x2C8
    u8 pad2E0[0x38];
    void* buildCb;           // +0x318
    void* patchCb;           // +0x320
    u8 pad328[0x248];
    u64 manifestOwner;       // +0x570
};

extern "C" {
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
void* tact_global_mgr_142182f30(); // 0x142183B30
void* tact_streaming_get_142132000(void* mgr); // 0x142132C00
std::uint32_t tact_open_enc_142133830(TactConfigClientHandler* h, TactClientReq* req); // 0x142134430
std::uint64_t tact_manifest_get_mgr_142170b50(std::uint64_t mgr); // 0x142171750
std::uint32_t tact_manifest_get_ekey_14217a0f0(std::uint64_t mgr, const TactKey24* ckey, std::uint64_t* z, TactKey24* out_ekey, std::uint64_t flag, std::uint64_t* one); // 0x14217ACF0
std::uint32_t tact_manifest_get_size_14217a100(std::uint64_t mgr, const TactKey24* ekey, std::uint64_t* out_size); // 0x14217AD00
void tact_log_key_1421cd220(TactLogBuf* log, const void* key); // 0x1421CDE20
void* w57b_LogTactErr(void* buf, u32 err); // 0x1421CDE50
}

static const char* kPsvFile = "psv\\2.0.4\\src\\PSVHeader.cpp";
static const u32 kConfigBits[4] = { 1u, 2u, 4u, 8u };

// 0x142135EF0 (1545B) - TactFetchConfigFiles_142135EF0
u32 TactFetchConfigFiles_142135EF0(TactConfigClientHandler* handler, const TactClientReq* req) {
    const u32 mask = req->configMask;
    if (mask == 0) {
        return 0;
    }

    TactLogBuf log = {};
    log.fmt = "fetching config files";
    log.cur = log.storage;
    log.cap = 0x200;
    log.level = 2;
    log.file = kPsvFile;
    w57b_LogBegin(&log, kPsvFile, 0x412);
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);

    TactKey24 ekey1 = {};
    TactKey24 ekey2 = {};
    u64 size1 = 0;
    u64 size2 = 0;

    for (u32 bit : kConfigBits) {
        if ((mask & bit) == 0) {
            continue;
        }

        TactKey24 targetKey = {};
        void* callback = nullptr;
        u32 configKind = 0;
        const char* label = "0.14.4";

        switch (bit) {
            case 1u:
                targetKey = handler->buildKey;
                callback = handler->buildCb;
                configKind = 4u;
                break;
            case 2u:
                targetKey = ekey1;
                configKind = 3u;
                break;
            case 4u:
                targetKey = ekey2;
                configKind = 5u;
                break;
            case 8u:
                targetKey = handler->patchKey;
                callback = handler->patchCb;
                configKind = 6u;
                label = "patch";
                break;
            default:
                continue;
        }

        if (targetKey.bytes[0] == 0 || callback == nullptr) {
            continue;
        }

        TactKeyEntry entry = {};
        entry.kind = 4;
        std::memcpy(entry.key, targetKey.bytes, sizeof(entry.key));
        entry.callback = callback;
        entry.one = 1;
        i32 needFetch = 0;
        handler->fetcher->vtbl->queryKey(handler->fetcher, &needFetch, &entry);

        if (needFetch != 0) {
            void* mgr = tact_global_mgr_142182f30();
            void* streamHolder = tact_streaming_get_142132000(mgr);
            TactStreamObj* stream = streamHolder ? *static_cast<TactStreamObj**>(streamHolder) : nullptr;
            if (!stream) {
                log = {};
                log.fmt = "streaming handler missing";
                log.cur = log.storage;
                log.cap = 0x200;
                log.level = 4;
                log.file = kPsvFile;
                w57b_LogBegin(&log, kPsvFile, 0x493);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                if (configKind != 6u) {
                    return 0x1Du;
                }
            } else {
                const u32 fetchErr = stream->vtbl->fetchConfig(
                    stream, handler->cfgCtx, &targetKey, callback, configKind,
                    handler->handlerCtx, handler->fetcher, label);
                if (fetchErr != 0 && configKind != 6u) {
                    return fetchErr;
                }
            }
        }

        if (configKind == 4u) {
            const u32 encErr = tact_open_enc_142133830(handler, const_cast<TactClientReq*>(req));
            if (encErr != 0) {
                log = {};
                log.fmt = "failed to open encoding table";
                log.cur = log.storage;
                log.cap = 0x200;
                log.level = 4;
                log.file = kPsvFile;
                w57b_LogBegin(&log, kPsvFile, 0x45E);
                w57b_LogTactErr(&log, encErr);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                return encErr;
            }

            const u64 manifestMgr = tact_manifest_get_mgr_142170b50(handler->manifestOwner);
            u64 zero1 = 0;
            u64 one1 = 1;
            u32 err = tact_manifest_get_ekey_14217a0f0(manifestMgr, &handler->archiveKey1, &zero1, &ekey1, 1, &one1);
            if (err != 0) {
                log = {};
                log.fmt = "failed to fetch patch configuration file: %s";
                log.cur = log.storage;
                log.cap = 0x200;
                log.level = 4;
                log.file = kPsvFile;
                w57b_LogBegin(&log, kPsvFile, 0x46B);
                tact_log_key_1421cd220(&log, &handler->archiveKey1);
                w57b_LogTactErr(&log, err);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                return err;
            }

            err = tact_manifest_get_size_14217a100(manifestMgr, &ekey1, &size1);
            if (err != 0) {
                log = {};
                log.fmt = "failed to create static archive handlers: %s";
                log.cur = log.storage;
                log.cap = 0x200;
                log.level = 4;
                log.file = kPsvFile;
                w57b_LogBegin(&log, kPsvFile, 0x473);
                tact_log_key_1421cd220(&log, &ekey1);
                w57b_LogTactErr(&log, err);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                return err;
            }

            u64 zero2 = 0;
            u64 one2 = 1;
            err = tact_manifest_get_ekey_14217a0f0(manifestMgr, &handler->archiveKey2, &zero2, &ekey2, 1, &one2);
            if (err != 0) {
                log = {};
                log.fmt = "failed to create static archive handlers: %s";
                log.cur = log.storage;
                log.cap = 0x200;
                log.level = 4;
                log.file = kPsvFile;
                w57b_LogBegin(&log, kPsvFile, 0x47A);
                tact_log_key_1421cd220(&log, &handler->archiveKey2);
                w57b_LogTactErr(&log, err);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                return err;
            }

            err = tact_manifest_get_size_14217a100(manifestMgr, &ekey2, &size2);
            if (err != 0) {
                log = {};
                log.fmt = "failed to create static archive handlers: %s";
                log.cur = log.storage;
                log.cap = 0x200;
                log.level = 4;
                log.file = kPsvFile;
                w57b_LogBegin(&log, kPsvFile, 0x480);
                tact_log_key_1421cd220(&log, &ekey2);
                w57b_LogTactErr(&log, err);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                return err;
            }
        }
    }

    return 0;
}

} // namespace wow
