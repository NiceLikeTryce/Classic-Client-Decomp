#include "wow/tact_archive_component.h"
#include "wow/bnl_cert_json.h"

#include <cstring>
#include <intrin.h>

namespace wow {

extern void TactLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
extern void TactLogCommit(TactLogRecord* rec);
extern int64_t TactLogFlush(TactLogRecord* rec);

extern "C" {
void*    TactArchAllocTagged(uint64_t size, int32_t pool, const char* file, uint32_t fileHash, int32_t line);
void     TactArchFree(void* ptr);
void     TactArchMemCopy(void* dst, const void* src, uint64_t bytes);
void     TactArchEnsureDir(const char* dir);
uint32_t TactArchOpenGroupIndex(
             void** outIdx, const char* indexDir, const void* groupKey,
             void* archiveList, uint64_t archiveCount, uint64_t flags);
uint32_t TactArchDownloadGroupIndex(
             TactArchiveComponent* comp, TactArchiveDownloadState* dlComp, void* progressCb,
             void* archiveList, uint64_t archiveCount, const void* fileIdxKey,
             uint8_t isPatch, uint8_t flags);
void*    TactArchConstructFileIndex(void* mem);
uint32_t TactArchLoadFileIndex(void* fileIdx, const char* indexDir, const void* key);
uint32_t TactArchDownloadFileIndex(
             TactArchiveComponent* comp, TactArchiveDownloadState* dlComp, void* progressCb,
             const void* key, uint64_t a5, uint64_t a6, uint8_t isPatch, uint8_t a8);
void*    TactArchCreateStaticGroupHandler(void** outHandle, const void* params, uint64_t flags);
void     TactArchAssignRefCounted(void** dstSlot, void* const* srcSlot);
void     TactArchLogAppendKey(TactLogRecord* rec, const void* key);

extern void* g_tactOptionalTagVtbl;
}

namespace tact_arch_detail {

constexpr const char* kCreateArchiveSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\CreateArchiveComponent.cpp";
constexpr const char* kOptionalHdrSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\Optional.h";

struct RefCountedObj {
    void**        vtbl;
    volatile long refCount;
};

struct GroupHandlerArgs {
    void* groupIndex;
    void* baseHandler;
};

static uint32_t HashPath(const char* path) {
    const char* p = path + 1;
    uint32_t ch = static_cast<uint8_t>(path[0]);
    uint32_t h = 2166136261U;
    do {
        h = 16777619U * (ch ^ h);
        ch = static_cast<uint8_t>(*p++);
    } while (ch != 0);
    return h;
}

static void ReleaseRef(void* ptr) {
    if (ptr == nullptr) {
        return;
    }
    auto* obj = static_cast<RefCountedObj*>(ptr);
    if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        using DtorFn = void(__fastcall*)(void*, uint64_t);
        reinterpret_cast<DtorFn>(obj->vtbl[0])(obj, 1);
    }
}

static void AddRefCom(void* obj) {
    using Fn = void(__fastcall*)(void*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[1])(obj);
}

static void ReleaseCom(void* obj) {
    using Fn = void(__fastcall*)(void*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2])(obj);
}

static void EnsureOptionalTag(void*& slot) {
    if (slot != nullptr) {
        return;
    }
    auto** tag = static_cast<void**>(TactArchAllocTagged(8, 9, kOptionalHdrSrc, HashPath(kOptionalHdrSrc), 109));
    if (tag != nullptr) {
        *tag = g_tactOptionalTagVtbl;
    }
    void* old = slot;
    slot = tag;
    if (old != nullptr) {
        using DtorFn = void(__fastcall*)(void*, uint64_t);
        reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(old))[0])(old, 1);
    }
}

static void LogSimple(const char* fmt, uint64_t line, int32_t severity) {
    TactLogRecord rec{};
    rec.format = fmt;
    rec.buffer = rec.inlineText;
    rec.capacity = 512;
    rec.severity = severity;
    rec.category = "ArchiveComponent";
    TactLogBegin(&rec, kCreateArchiveSrc, line);
    TactLogCommit(&rec);
    TactLogFlush(&rec);
}

static void LogWithKey(const char* fmt, uint64_t line, int32_t severity, const void* key) {
    TactLogRecord rec{};
    rec.format = fmt;
    rec.buffer = rec.inlineText;
    rec.capacity = 512;
    rec.severity = severity;
    rec.category = "ArchiveComponent";
    TactLogBegin(&rec, kCreateArchiveSrc, line);
    TactArchLogAppendKey(&rec, key);
    TactLogCommit(&rec);
    TactLogFlush(&rec);
}

} // namespace tact_arch_detail

uint32_t TactArchiveComponentInit(TactArchiveComponent* comp, const TactArchiveInitParams* params) {
    TactArchiveDownloadState* dlComp = params->downloadComp;
    if (dlComp == nullptr) {
        tact_arch_detail::LogSimple("missing download component", 234, 4);
        return 2;
    }
    if (dlComp->dataHandler == nullptr || dlComp->dataStreamReady == nullptr) {
        tact_arch_detail::LogSimple("download component not initialized", 242, 4);
        return 2;
    }

    TactCdnConfig* cdn = params->cdnConfig;
    if (cdn == nullptr) {
        tact_arch_detail::LogSimple("missing CDN configuration", 249, 4);
        return 2;
    }

    uint32_t srcHash = tact_arch_detail::HashPath(tact_arch_detail::kCreateArchiveSrc);

    if (comp->indexDir == nullptr) {
        if (params->indexDir == nullptr) {
            tact_arch_detail::LogSimple("missing index directory", 259, 4);
            return 2;
        }
        uint64_t lenWithNull = std::strlen(params->indexDir) + 1;
        auto* dirCopy = static_cast<char*>(
            TactArchAllocTagged(lenWithNull, 11, tact_arch_detail::kCreateArchiveSrc, srcHash, 263));
        if (comp->indexDir != nullptr) {
            TactArchFree(comp->indexDir);
        }
        comp->indexDir = dirCopy;
        TactArchMemCopy(dirCopy, params->indexDir, lenWithNull);
    }

    TactArchEnsureDir(comp->indexDir);

    if ((comp->dataGroupOptTag == nullptr || comp->dataGroupIndex == nullptr) && cdn->dataArchiveCount != 0) {
        void* grpIdx = nullptr;
        uint32_t st = TactArchOpenGroupIndex(
            &grpIdx, comp->indexDir, cdn->dataGroupKey, cdn->dataArchiveList, cdn->dataArchiveCount, 0);
        if (grpIdx != nullptr) {
            _InterlockedIncrement(&static_cast<tact_arch_detail::RefCountedObj*>(grpIdx)->refCount);
        }
        if (st == 5 || st == 16) {
            st = TactArchDownloadGroupIndex(
                comp, dlComp, params->progressCb, cdn->dataArchiveList, cdn->dataArchiveCount,
                cdn->fileIndexKey, 0, 0);
            if (st != 0) {
                tact_arch_detail::ReleaseRef(grpIdx);
                return st;
            }
            void* retryIdx = nullptr;
            st = TactArchOpenGroupIndex(
                &retryIdx, comp->indexDir, cdn->dataGroupKey, cdn->dataArchiveList, cdn->dataArchiveCount, 0);
            if (retryIdx != nullptr) {
                _InterlockedIncrement(&static_cast<tact_arch_detail::RefCountedObj*>(retryIdx)->refCount);
            }
            tact_arch_detail::ReleaseRef(grpIdx);
            grpIdx = retryIdx;
        }
        if (st != 0) {
            tact_arch_detail::LogWithKey(
                "failed to create data group index '%s', falling back to index groups", 310, 4, cdn->dataGroupKey);
            tact_arch_detail::ReleaseRef(grpIdx);
            return st;
        }
        tact_arch_detail::EnsureOptionalTag(comp->dataGroupOptTag);
        comp->dataGroupIndex = grpIdx;
    }

    if ((comp->patchGroupOptTag == nullptr || comp->patchGroupIndex == nullptr) && cdn->patchArchiveCount != 0) {
        void* grpIdx = nullptr;
        uint32_t st = TactArchOpenGroupIndex(
            &grpIdx, comp->indexDir, cdn->patchGroupKey, cdn->patchArchiveList, cdn->patchArchiveCount, 0);
        if (grpIdx != nullptr) {
            _InterlockedIncrement(&static_cast<tact_arch_detail::RefCountedObj*>(grpIdx)->refCount);
        }
        if (st == 5 || st == 16) {
            st = TactArchDownloadGroupIndex(
                comp, dlComp, params->progressCb, cdn->patchArchiveList, cdn->patchArchiveCount,
                cdn->patchFileKey, 1, 0);
            if (st != 0) {
                tact_arch_detail::ReleaseRef(grpIdx);
                return st;
            }
            void* retryIdx = nullptr;
            st = TactArchOpenGroupIndex(
                &retryIdx, comp->indexDir, cdn->patchGroupKey, cdn->patchArchiveList, cdn->patchArchiveCount, 0);
            if (retryIdx != nullptr) {
                _InterlockedIncrement(&static_cast<tact_arch_detail::RefCountedObj*>(retryIdx)->refCount);
            }
            tact_arch_detail::ReleaseRef(grpIdx);
            grpIdx = retryIdx;
        }
        if (st != 0) {
            tact_arch_detail::LogWithKey(
                "failed to create patch group index '%s', falling back to index groups", 359, 4, cdn->patchGroupKey);
            tact_arch_detail::ReleaseRef(grpIdx);
            return st;
        }
        tact_arch_detail::EnsureOptionalTag(comp->patchGroupOptTag);
        comp->patchGroupIndex = grpIdx;
    }

    if ((comp->dataFileOptTag == nullptr || comp->dataFileIndex == nullptr) && cdn->fileIndexKey[0] != 0) {
        void* mem = TactArchAllocTagged(104, 11, tact_arch_detail::kCreateArchiveSrc, srcHash, 372);
        void* fileIdx = (mem != nullptr) ? TactArchConstructFileIndex(mem) : nullptr;
        if (fileIdx != nullptr) {
            _InterlockedIncrement(&static_cast<tact_arch_detail::RefCountedObj*>(fileIdx)->refCount);
        }
        uint32_t st = TactArchLoadFileIndex(fileIdx, comp->indexDir, cdn->fileIndexKey);
        if (st == 5 || st == 16) {
            if (TactArchDownloadFileIndex(comp, dlComp, params->progressCb, cdn->fileIndexKey, 1, 1, 0, 1) == 0) {
                st = TactArchLoadFileIndex(fileIdx, comp->indexDir, cdn->fileIndexKey);
            } else {
                st = 1;
            }
        }
        if (st == 0) {
            tact_arch_detail::EnsureOptionalTag(comp->dataFileOptTag);
            comp->dataFileIndex = fileIdx;
        } else {
            tact_arch_detail::LogWithKey("failed to create file index '%s'", 390, 3, cdn->fileIndexKey);
            tact_arch_detail::ReleaseRef(fileIdx);
        }
    }

    if ((comp->patchFileOptTag == nullptr || comp->patchFileIndex == nullptr) && cdn->patchFileKey[0] != 0) {
        void* mem = TactArchAllocTagged(104, 11, tact_arch_detail::kCreateArchiveSrc, srcHash, 398);
        void* fileIdx = (mem != nullptr) ? TactArchConstructFileIndex(mem) : nullptr;
        if (fileIdx != nullptr) {
            _InterlockedIncrement(&static_cast<tact_arch_detail::RefCountedObj*>(fileIdx)->refCount);
        }
        uint32_t st = TactArchLoadFileIndex(fileIdx, comp->indexDir, cdn->patchFileKey);
        if (st == 5 || st == 16) {
            if (TactArchDownloadFileIndex(comp, dlComp, params->progressCb, cdn->patchFileKey, 1, 1, 1, 1) == 0) {
                st = TactArchLoadFileIndex(fileIdx, comp->indexDir, cdn->patchFileKey);
            } else {
                st = 1;
            }
        }
        if (st == 0) {
            tact_arch_detail::EnsureOptionalTag(comp->patchFileOptTag);
            comp->patchFileIndex = fileIdx;
        } else {
            tact_arch_detail::LogWithKey("failed to create patch file index '%s'", 416, 3, cdn->patchFileKey);
            tact_arch_detail::ReleaseRef(fileIdx);
        }
    }

    if (comp->dataArchiveHandler == nullptr) {
        if (cdn->dataArchiveCount == 0) {
            TactArchAssignRefCounted(&comp->dataArchiveHandler, &dlComp->dataHandler);
        } else {
            tact_arch_detail::GroupHandlerArgs args{};
            args.groupIndex = (comp->dataGroupOptTag != nullptr) ? comp->dataGroupIndex : nullptr;
            args.baseHandler = dlComp->dataHandler;
            if (args.baseHandler != nullptr) {
                tact_arch_detail::AddRefCom(args.baseHandler);
            }
            void* tmpHandler = nullptr;
            void* created = TactArchCreateStaticGroupHandler(&tmpHandler, &args, 0);
            TactArchAssignRefCounted(&comp->dataArchiveHandler, static_cast<void* const*>(created));
            if (tmpHandler != nullptr) {
                tact_arch_detail::ReleaseCom(tmpHandler);
            }
            if (comp->dataArchiveHandler == nullptr) {
                tact_arch_detail::LogWithKey(
                    "failed to create static archive group handler for group index '%s'", 432, 4, cdn->dataGroupKey);
                if (args.baseHandler != nullptr) {
                    tact_arch_detail::ReleaseCom(args.baseHandler);
                }
                return 1;
            }
            if (args.baseHandler != nullptr) {
                tact_arch_detail::ReleaseCom(args.baseHandler);
            }
        }
    }

    if (comp->patchArchiveHandler == nullptr &&
        dlComp->patchHandler != nullptr &&
        dlComp->patchStreamReady != nullptr) {
        if (cdn->patchArchiveCount == 0) {
            TactArchAssignRefCounted(&comp->patchArchiveHandler, &dlComp->patchHandler);
        } else {
            tact_arch_detail::GroupHandlerArgs args{};
            args.groupIndex = (comp->patchGroupOptTag != nullptr) ? comp->patchGroupIndex : nullptr;
            args.baseHandler = dlComp->patchHandler;
            tact_arch_detail::AddRefCom(args.baseHandler);
            void* tmpHandler = nullptr;
            void* created = TactArchCreateStaticGroupHandler(&tmpHandler, &args, 0);
            TactArchAssignRefCounted(&comp->patchArchiveHandler, static_cast<void* const*>(created));
            if (tmpHandler != nullptr) {
                tact_arch_detail::ReleaseCom(tmpHandler);
            }
            if (comp->patchArchiveHandler == nullptr) {
                tact_arch_detail::LogWithKey(
                    "failed to create static archive group handler for group index '%s'", 456, 4, cdn->patchGroupKey);
                if (args.baseHandler != nullptr) {
                    tact_arch_detail::ReleaseCom(args.baseHandler);
                }
                return 1;
            }
            if (args.baseHandler != nullptr) {
                tact_arch_detail::ReleaseCom(args.baseHandler);
            }
        }
    }

    return 0;
}

} // namespace wow
