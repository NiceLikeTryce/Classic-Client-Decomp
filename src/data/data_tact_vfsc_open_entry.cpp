#include <cstdint>
#include <cstring>
#include <intrin.h>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct TactKey24 {
    std::uint8_t bytes[16];
    std::uint64_t size;
};

struct TactRefVtbl {
    void* pad0;
    void (__fastcall* addRef)(void* self);
    void (__fastcall* release)(void* self);
};

struct TactRefObj {
    TactRefVtbl* vtbl;
};

struct TactIntrusiveVtbl {
    void (__fastcall* releaseDelete)(void* self, std::int32_t flag);
    void* pad1[6];
    void (__fastcall* bindStream)(void* self, void* streamOut);
};

struct TactIntrusiveObj {
    TactIntrusiveVtbl* vtbl;
    volatile long refCount;
};

struct TactCommitFile {
    const void* vtbl;
    volatile long refCount;
    std::uint8_t pad0C[4];
    TactKey24 eKey;
    std::uint8_t pad28[0x40];
    TactRefObj* backing;
    std::uint64_t sizeLimit;
    std::uint64_t reserved;
    std::uint32_t flags;
    std::uint8_t pad84[4];
    std::uint8_t parser[0x30];
    std::uint32_t state;
    std::uint8_t flagA;
    std::uint8_t flagB;
};

struct TactSmallStr {
    char* data;
    std::uint64_t length;
    std::uint64_t capacity;
    char inlineBuf[16];
};

struct TactVfsWriterInit {
    TactKey24 primaryKey;
    TactKey24 entryKey;
    TactSmallStr baseKey;
    TactIntrusiveObj* readerA;
    TactIntrusiveObj* readerB;
    TactIntrusiveObj* commitFile;
    void* extraCtx;
};

struct VfsPatchTarget {
    TactKey24 entryKey;
    std::uint64_t baseId;
    TactKey24 primaryKey;
};

struct VfsCFile {
    std::uint8_t pad0[0x10];
    TactRefObj* backing;
    std::uint8_t pad18[0x10];
    std::uint64_t entryId;
    std::uint64_t maxSize;
    std::uint32_t flags;
    std::uint8_t pad3C[0x10C];
    TactIntrusiveObj* readerA;
    TactIntrusiveObj* readerB;
    void* extraCtx;
    void* vfsTable;
    TactIntrusiveObj* activeStream;
    std::uint8_t streamOut[0x10];
};

struct TactCFileSetupArgs {
    TactKey24 eKey;
    std::uint8_t pad18[0x08];
    TactRefObj* backing;
    std::uint8_t flag0;
    std::uint8_t flagA;
    std::uint8_t flagB;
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

inline void release_intrusive(TactIntrusiveObj* obj) {
    if (obj != nullptr && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        obj->vtbl->releaseDelete(obj, 1);
    }
}

using i32 = wow::i32;
// 0x14020BD90
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line);

inline void free_small_str(TactSmallStr* s) {
    if (static_cast<std::int64_t>(s->capacity) >= 0) {
        w57a_SMemFree(s->data, "VFSCFile.cpp", -6);
    }
}

} // namespace

extern "C" {
// 0x14020BD90
void w57a_SMemFree(void* ptr, const char* file, i32 line);
// 0x14023BD50
void w55a_StrAssignMoveRaw(TactSmallStr* dst, TactSmallStr* src);
// 0x1403DEAB0
TactLogBuf* tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v);
// 0x1403DEBD0
void w57b_LogFlush(TactLogBuf* buf);
// 0x1403E0430
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, int level);
// 0x1403E0700
void w57b_LogEnd(TactLogBuf* buf);
// 0x142167C00
void* tact_enc_parser_ctor(void* mem);
// 0x1421951F0
const VfsPatchTarget* w57b_GetPatchTarget(void* svc, VfsPatchTarget* out, std::uint64_t id, std::uint64_t zero);
// 0x142195910
TactSmallStr* w57b_LookupBaseKey(void* svc, TactSmallStr* out, std::uint64_t id);
// 0x1421A8730
TactIntrusiveObj* tact_vfs_writer_ctor_1421a7b30(void* mem, const TactVfsWriterInit* params);
// 0x1421A8900
void* tact_vfs_writer_alloc_1421a7d00(std::size_t sz);
// 0x1421AA8A0
void* tact_cfile_alloc_1421a9ca0(std::size_t sz);
// 0x1421AB070
void tact_cfile_setup_1421aa470(void* obj, const TactCFileSetupArgs* init);
// 0x1421CDE20
TactLogBuf* tact_log_key_1421cd220(TactLogBuf* log, const void* key);
// 0x142914808
extern const void* g_tact_cfile_vtbl_142914808;
}

// 0x142198DA0 (1288B) - TactVfscFileOpenEntry
extern "C" void __fastcall TactVfscFileOpenEntry(VfsCFile* file) {
    VfsPatchTarget target{};
    w57b_GetPatchTarget(file->vfsTable, &target, file->entryId, 0);
    if (target.entryKey.bytes[0] == 0) {
        TactLogBuf log{};
        log.domain = "VFSCFile";
        log.text = log.inlineBuf;
        log.capacity = sizeof(log.inlineBuf);
        log.severity = 4;
        log.file = "VFSCFile.cpp";
        w57b_LogBegin(&log, "VFSCFile.cpp", 0x107);
        tact_log_i64_1403ddeb0(&log, file->entryId);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return;
    }

    TactCFileSetupArgs setup{};
    std::memcpy(setup.eKey.bytes, target.entryKey.bytes, sizeof(setup.eKey.bytes));
    setup.eKey.size = target.entryKey.size;
    setup.backing = file->backing;
    if (setup.backing != nullptr) {
        setup.backing->vtbl->addRef(setup.backing);
    }
    setup.flag0 = 0;
    setup.flagA = 0;
    setup.flagB = 1;

    TactCommitFile* commitFile = static_cast<TactCommitFile*>(tact_cfile_alloc_1421a9ca0(0xC0));
    if (commitFile != nullptr) {
        commitFile->vtbl = &g_tact_cfile_vtbl_142914808;
        commitFile->refCount = 0;
        std::memcpy(commitFile->eKey.bytes, setup.eKey.bytes, sizeof(commitFile->eKey.bytes));
        commitFile->eKey.size = setup.eKey.size;
        commitFile->backing = setup.backing;
        if (commitFile->backing != nullptr) {
            commitFile->backing->vtbl->addRef(commitFile->backing);
        }
        commitFile->sizeLimit = ~0ULL;
        commitFile->reserved = 0;
        commitFile->flags = 0;
        tact_enc_parser_ctor(commitFile->parser);
        commitFile->state = 0;
        commitFile->flagA = setup.flagA;
        commitFile->flagB = setup.flagB;
        tact_cfile_setup_1421aa470(commitFile, &setup);
        _InterlockedExchangeAdd(&commitFile->refCount, 1);
    }

    TactIntrusiveObj* commitObj = reinterpret_cast<TactIntrusiveObj*>(commitFile);
    commitObj->vtbl->bindStream(commitObj, file->streamOut);

    TactVfsWriterInit init{};
    init.baseKey.data = init.baseKey.inlineBuf;
    init.baseKey.length = 0;
    init.baseKey.capacity = 0x800000000000000FULL;
    init.baseKey.inlineBuf[0] = '\0';
    std::memcpy(init.primaryKey.bytes, target.primaryKey.bytes, sizeof(init.primaryKey.bytes));
    init.primaryKey.size = target.primaryKey.size;
    std::memcpy(init.entryKey.bytes, target.entryKey.bytes, sizeof(init.entryKey.bytes));
    init.entryKey.size = target.entryKey.size;

    if (file->maxSize != 0 && target.entryKey.bytes[0] > file->maxSize) {
        init.entryKey.bytes[0] = static_cast<std::uint8_t>(file->maxSize);
    }

    bool ready = true;
    if ((file->flags & 2u) != 0) {
        if (target.baseId == ~0ULL) {
            TactLogBuf log{};
            log.domain = "VFSCFile";
            log.text = log.inlineBuf;
            log.capacity = sizeof(log.inlineBuf);
            log.severity = 4;
            log.file = "VFSCFile.cpp";
            w57b_LogBegin(&log, "VFSCFile.cpp", 0x124);
            tact_log_key_1421cd220(&log, &target.entryKey);
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            ready = false;
        } else {
            TactSmallStr lookedUp{};
            TactSmallStr* src = w57b_LookupBaseKey(file->vfsTable, &lookedUp, target.baseId);
            w55a_StrAssignMoveRaw(&init.baseKey, src);
            free_small_str(&lookedUp);
        }
    }

    if (ready) {
        init.readerA = file->readerA;
        init.readerB = file->readerB;
        if (init.commitFile != commitObj) {
            release_intrusive(init.commitFile);
            init.commitFile = commitObj;
            _InterlockedExchangeAdd(&commitObj->refCount, 1);
        }
        init.extraCtx = file->extraCtx;

        void* writerMem = tact_vfs_writer_alloc_1421a7d00(0x248);
        TactIntrusiveObj* writer = nullptr;
        if (writerMem != nullptr) {
            writer = tact_vfs_writer_ctor_1421a7b30(writerMem, &init);
            if (writer != nullptr) {
                _InterlockedExchangeAdd(&writer->refCount, 1);
            }
        }
        release_intrusive(file->activeStream);
        file->activeStream = writer;
        writer->vtbl->bindStream(writer, file->streamOut);
    }

    release_intrusive(init.commitFile);
    free_small_str(&init.baseKey);
    release_intrusive(commitObj);
    if (setup.backing != nullptr) {
        setup.backing->vtbl->release(setup.backing);
    }
}
