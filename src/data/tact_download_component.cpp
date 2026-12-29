#include <wow/tact_download_component.h>
#include <cstring>

namespace wow {

struct TactServerListNode {
    TactServerListNode* prev;
    TactServerListNode* next;
    TactInlineString serverUrl;
};
static_assert(sizeof(TactServerListNode) == 56, "TactServerListNode size");

struct TactDownloaderCreateOpts {
    TactSharedPtrPair reservedPair;
    TactSharedPtrPair telemetrySink;
    TactServerListNode* listTail;
    TactServerListNode* listHead;
    size_t listCount;
    u8 flagA;
    u8 flagB;
    u8 pad3A[6];
};

struct TactDownloaderHost {
    u8 pad00[64];
    TactSharedPtrPair downloader;
    u8 pad50[72];
};
static_assert(sizeof(TactDownloaderHost) == 152, "TactDownloaderHost size");

struct TactPrefixUrlBuilder {
    u64 fields[17];
    void* ownedBuf;
    u8 tail[64];
};

struct TactPrefixHandlerOpts {
    TactParsedUrl baseUrl;
    TactInlineString suffix;
    TactSharedPtrPair downloader;
};

struct TactEncryptionWrapOpts {
    TactCdnCryptoKey cryptoKey;
    u32 pad24;
    void* innerHandler;
};

struct TactInstallInfoExt {
    u64 pad00[26];
    const char* cdnPathPtr;
    size_t cdnPathLen;
    u64 padE0[14];
    const char* encryptionNamePtr;
    size_t encryptionNameLen;
};
static_assert(offsetof(TactInstallInfoExt, cdnPathPtr) == 26 * 8, "cdnPathPtr offset");
static_assert(offsetof(TactInstallInfoExt, encryptionNamePtr) == 336, "encryptionNamePtr offset");

extern void TactSharedPtrCopyAssign(TactSharedPtrPair* dst, const TactSharedPtrPair* src);
extern void TactInlineStringReserve(TactInlineString* str, size_t len);
extern void TactInlineStringCtorPtrLen(TactInlineString* dst, const char* ptr, size_t len);
extern void TactInlineStringAssignPtrLen(TactInlineString* dst, const char* ptr, size_t len);
extern void TactCopyBytes(void* dst, const void* src, size_t len);
extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);
extern void TactFreeRaw(void* ptr);
extern void TactFreeSized(void* ptr, size_t size);
extern void* TactAllocTracked(int32_t bytes, int32_t tag, const char* file, int32_t fileHash, int32_t line);
extern void* TactAllocAligned(int32_t bytes, int32_t tag, const char* file,
                              int32_t fileHash, int32_t line, int32_t align);
extern void TactStringVecDestroy(TactInlineStringVec* vec);
extern void TactServerListClear(void* listHead);
extern TactDownloaderHost* TactDownloaderHostCtor(void* mem, const TactDownloaderCreateOpts* opts);
extern void TactDownloaderHostDtor(void* host);
extern void BrowserBindBoundCallback(BrowserCallbackSlot* src, BrowserCallbackSlot* dst);

extern void TactUrlInitFromPath(TactPrefixUrlBuilder* outBuilder, const char* path);
extern void TactUrlParseFromBuilder(TactParsedUrl* outUrl, const TactPrefixUrlBuilder* builder);
extern void TactUrlAppendSegment(TactParsedUrl* url, const char* segment);
extern const TactPrefixUrlBuilder* TactUrlJoinSegment(const TactPrefixUrlBuilder* base,
                                                      TactPrefixUrlBuilder* outTmp,
                                                      const char* segment);
extern void TactUrlAssign(TactParsedUrl* dst, const void* src);
extern void TactPrefixHandlerOptsInit(TactPrefixHandlerOpts* opts);
extern void TactPrefixHandlerOptsDtor(TactPrefixHandlerOpts* opts);
extern void** TactCreatePrefixHandler(void** outHandler, const TactPrefixHandlerOpts* opts, void* unused);
extern void TactRefPtrMoveAssign(void** dst, void** src);
extern void** TactWrapEncryptionHandler(void** outHandler, const TactEncryptionWrapOpts* opts, void* unused);
extern const void* TactNormalizeCryptoSource(void* tmpBuf40, const char* srcPath, u64* outLen);
extern u32 TactDeriveCdnCryptoKey(TactInlineString* keyName, const void* normalizedSrc, TactCdnCryptoKey* outKey);

extern void TactLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
extern void TactLogCommit(TactLogRecord* rec);
extern void TactLogFlush(TactLogRecord* rec);
extern long TactAtomicAdd(volatile long* target, long delta);
extern long TactAtomicCompareExchange(volatile long* target, long exchange, long comparand);

extern const char g_tactAllocTagString[];
extern const char g_tactAllocTagListNode[];
extern void* g_tactOptionalGuardVtbl;
extern void* g_tactDownloadMetricCbVtbl;
extern void* g_tactDownloadStatusCbVtbl;

namespace tact_dlcomp_detail {

constexpr const char* kDlCompSrcFull =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\CreateDownloadComponent.cpp";
constexpr const char* kDlCompSrcTail =
    ":\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\CreateDownloadComponent.cpp";
constexpr const char* kOptHeaderFull =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\Optional.h";
constexpr const char* kOptHeaderTail =
    ":\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\Optional.h";
constexpr u64 kInlineBit = 0x8000000000000000ULL;
constexpr u64 kDefaultFreeLine = 4294967290ULL;

static int32_t HashDPath(const char* tail) {
    uint32_t hash = 2166136261U;
    uint32_t ch = 'D';
    const char* p = tail;
    do {
        hash = 16777619U * (hash ^ ch);
        ch = static_cast<uint8_t>(*p++);
    } while (ch != 0);
    return static_cast<int32_t>(hash);
}

static int32_t HashCStr(const char* s) {
    uint32_t hash = 2166136261U;
    uint32_t ch = static_cast<uint8_t>(*s);
    while (ch != 0) {
        ++s;
        hash = 16777619U * (hash ^ ch);
        ch = static_cast<uint8_t>(*s);
    }
    return static_cast<int32_t>(hash);
}

static void ReleaseStrong(TactSharedPtrControlBlock* ctrl) {
    if (ctrl && TactAtomicAdd(&ctrl->strongRefs, -1) == 1) {
        ctrl->vtbl[2](ctrl);
        if (TactAtomicAdd(&ctrl->weakRefs, -1) == 1) {
            ctrl->vtbl[3](ctrl);
        }
    }
}

static void* LockStrong(void* ptr, TactSharedPtrControlBlock* ctrl) {
    if (!ctrl) {
        return ptr;
    }
    long cur = ctrl->strongRefs;
    while (cur != 0) {
        const long prev = TactAtomicCompareExchange(&ctrl->strongRefs, cur + 1, cur);
        if (prev == cur) {
            return ptr;
        }
        cur = prev;
    }
    return nullptr;
}

static void AddRefHandler(void* obj) {
    if (obj) {
        using Fn = void(__fastcall*)(void*);
        auto** vtbl = *reinterpret_cast<Fn**>(obj);
        vtbl[1](obj);
    }
}

static void ReleaseHandler(void* obj) {
    if (obj) {
        using Fn = void(__fastcall*)(void*);
        auto** vtbl = *reinterpret_cast<Fn**>(obj);
        vtbl[2](obj);
    }
}

static void InitEmptyInlineString(TactInlineString* s) {
    s->data = s->inlineBuf;
    s->length = 0;
    s->capacityAndFlags = kInlineBit | 15ULL;
    s->inlineBuf[0] = '\0';
}

static void AssignInlineSlice(TactInlineString* dst, const char* src, size_t len) {
    const size_t relOff = static_cast<size_t>(src - dst->data);
    TactInlineStringReserve(dst, len);
    if (len != 0) {
        const char* copySrc = (relOff < dst->length) ? (dst->data + relOff) : src;
        TactCopyBytes(dst->data, copySrc, len);
    }
    dst->data[len] = '\0';
    dst->length = len;
}

static void FreeInlineString(TactInlineString* s) {
    if (static_cast<int64_t>(s->capacityAndFlags) >= 0) {
        TactFreeTagged(s->data, g_tactAllocTagString, kDefaultFreeLine);
    }
}

static void DestroyTempClosure(BrowserCallbackSlot* slot) {
    void* obj = ((slot->taggedVtbl & 1ULL) != 0)
                    ? reinterpret_cast<void*>(slot->taggedVtbl & ~1ULL)
                    : static_cast<void*>(slot);
    if (obj != nullptr) {
        using DestroyFn = void(__fastcall*)(void*, u64);
        auto** vtbl = *reinterpret_cast<DestroyFn**>(obj);
        vtbl[0](obj, 0);
        if ((slot->taggedVtbl & 1ULL) != 0) {
            TactFreeTagged(obj, nullptr, kDefaultFreeLine);
        }
    }
}

static void LogDlCompError(const char* msg, uint64_t line) {
    TactLogRecord rec{};
    rec.state = 0;
    rec.format = msg;
    rec.buffer = rec.inlineText;
    rec.capacity = 512;
    rec.length = 0;
    rec.severity = 4;
    rec.category = "DownloadComponent";
    TactLogBegin(&rec, kDlCompSrcFull, line);
    TactLogCommit(&rec);
    TactLogFlush(&rec);
}

static bool CreatePrefixHandlerSlot(void** outSlot,
                                    const TactSharedPtrPair* downloader,
                                    const char* cdnPath,
                                    const char* segment,
                                    const char* suffix,
                                    const char* errMsg,
                                    uint64_t errLine) {
    TactPrefixHandlerOpts opts{};
    TactPrefixHandlerOptsInit(&opts);

    TactPrefixUrlBuilder baseBuilder{};
    TactPrefixUrlBuilder joinedBuilder{};
    TactUrlInitFromPath(&baseBuilder, cdnPath);
    const TactPrefixUrlBuilder* joined = TactUrlJoinSegment(&baseBuilder, &joinedBuilder, segment);
    TactUrlAssign(&opts.baseUrl, joined);
    if (joinedBuilder.ownedBuf) {
        TactFreeRaw(joinedBuilder.ownedBuf);
    }
    if (baseBuilder.ownedBuf) {
        TactFreeRaw(baseBuilder.ownedBuf);
    }

    if (suffix != nullptr) {
        AssignInlineSlice(&opts.suffix, suffix, std::strlen(suffix));
    }
    TactSharedPtrCopyAssign(&opts.downloader, downloader);

    void* created = nullptr;
    void** got = TactCreatePrefixHandler(&created, &opts, nullptr);
    TactRefPtrMoveAssign(outSlot, got);
    ReleaseHandler(created);

    if (*outSlot == nullptr) {
        LogDlCompError(errMsg, errLine);
        TactPrefixHandlerOptsDtor(&opts);
        return false;
    }
    TactPrefixHandlerOptsDtor(&opts);
    return true;
}

} // namespace tact_dlcomp_detail

u32 TactCreateDownloadComponent(TactDownloadComponent* outComp,
                                const TactDownloadComponentParams* params) {
    TactInlineString cdnPath{};
    tact_dlcomp_detail::InitEmptyInlineString(&cdnPath);
    TactDownloaderHost* createdHost = nullptr;

    auto finish = [&](u32 code) -> u32 {
        tact_dlcomp_detail::FreeInlineString(&cdnPath);
        return code;
    };

    TactSharedPtrCopyAssign(&outComp->downloader, &params->existingDownloader);

    if (params->installInfo == nullptr) {
        if (outComp->downloader.ptr == nullptr) {
            tact_dlcomp_detail::LogDlCompError("missing installation info", 61);
            return finish(2);
        }
    } else {
        const auto* infoExt = reinterpret_cast<const TactInstallInfoExt*>(params->installInfo);
        tact_dlcomp_detail::AssignInlineSlice(&cdnPath, infoExt->cdnPathPtr, infoExt->cdnPathLen);

        if (outComp->downloader.ptr == nullptr) {
            TactDownloaderCreateOpts dlOpts{};
            auto* sentinel = reinterpret_cast<TactServerListNode*>(&dlOpts.listTail);
            dlOpts.listTail = sentinel;
            dlOpts.listHead = sentinel;
            dlOpts.listCount = 0;

            TactInlineStringVec serverVec{};
            ParseCdnServerList(params->installInfo, &serverVec, &params->cdnKindFilter);

            void* lockedTel = tact_dlcomp_detail::LockStrong(params->telemetrySink.ptr,
                                                             params->telemetrySink.ctrl);
            TactSharedPtrControlBlock* prevTel = dlOpts.telemetrySink.ctrl;
            dlOpts.telemetrySink.ptr = lockedTel;
            dlOpts.telemetrySink.ctrl = params->telemetrySink.ctrl;
            tact_dlcomp_detail::ReleaseStrong(prevTel);

            dlOpts.flagA = params->flag29;
            dlOpts.flagB = params->flag2A;

            const int32_t nodeTagHash = tact_dlcomp_detail::HashCStr(g_tactAllocTagListNode);
            for (size_t i = 0; i < serverVec.count; ++i) {
                auto* node = static_cast<TactServerListNode*>(TactAllocAligned(
                    sizeof(TactServerListNode), 11, g_tactAllocTagListNode, nodeTagHash, -6, 0));
                if (node) {
                    TactInlineStringCtorPtrLen(&node->serverUrl,
                                               serverVec.data[i].data,
                                               serverVec.data[i].length);
                }
                node->prev = sentinel->prev;
                node->next = sentinel;
                sentinel->prev->next = node;
                sentinel->prev = node;
                ++dlOpts.listCount;
            }

            void* hostMem = TactAllocTracked(
                sizeof(TactDownloaderHost), 11,
                tact_dlcomp_detail::kDlCompSrcFull,
                tact_dlcomp_detail::HashDPath(tact_dlcomp_detail::kDlCompSrcTail), 39);
            createdHost = hostMem ? TactDownloaderHostCtor(hostMem, &dlOpts) : nullptr;

            if (createdHost == nullptr || createdHost->downloader.ptr == nullptr) {
                tact_dlcomp_detail::LogDlCompError("failed to create downloader", 42);
                TactStringVecDestroy(&serverVec);
                TactServerListClear(&dlOpts.listTail);
                tact_dlcomp_detail::ReleaseStrong(dlOpts.telemetrySink.ctrl);
                tact_dlcomp_detail::ReleaseStrong(dlOpts.reservedPair.ctrl);
                if (createdHost) {
                    TactDownloaderHostDtor(createdHost);
                    TactFreeSized(createdHost, sizeof(TactDownloaderHost));
                }
                return finish(1);
            }

            void* lockedDl = tact_dlcomp_detail::LockStrong(createdHost->downloader.ptr,
                                                            createdHost->downloader.ctrl);
            TactSharedPtrControlBlock* prevDl = outComp->downloader.ctrl;
            outComp->downloader.ptr = lockedDl;
            outComp->downloader.ctrl = createdHost->downloader.ctrl;
            tact_dlcomp_detail::ReleaseStrong(prevDl);

            if (outComp->ownerGuard == nullptr) {
                auto* guardMem = static_cast<void**>(TactAllocTracked(
                    8, 9,
                    tact_dlcomp_detail::kOptHeaderFull,
                    tact_dlcomp_detail::HashDPath(tact_dlcomp_detail::kOptHeaderTail), 109));
                if (guardMem) {
                    *guardMem = g_tactOptionalGuardVtbl;
                }
                auto oldGuard = outComp->ownerGuard;
                outComp->ownerGuard = reinterpret_cast<void (**)(void*, int64_t)>(guardMem);
                if (oldGuard) {
                    oldGuard[0](oldGuard, 1);
                }
            }

            outComp->downloaderHost = createdHost;

            BrowserCallbackSlot cb0{};
            cb0.taggedVtbl = reinterpret_cast<u64>(&g_tactDownloadMetricCbVtbl);
            cb0.payload[0] = reinterpret_cast<u64>(outComp);
            BrowserBindBoundCallback(&cb0, &outComp->onMetricCallback);
            tact_dlcomp_detail::DestroyTempClosure(&cb0);

            BrowserCallbackSlot cb1{};
            cb1.taggedVtbl = reinterpret_cast<u64>(&g_tactDownloadStatusCbVtbl);
            cb1.payload[0] = reinterpret_cast<u64>(outComp);
            BrowserBindBoundCallback(&cb1, &outComp->onStatusCallback);
            tact_dlcomp_detail::DestroyTempClosure(&cb1);

            TactStringVecDestroy(&serverVec);
            TactServerListClear(&dlOpts.listTail);
            tact_dlcomp_detail::ReleaseStrong(dlOpts.telemetrySink.ctrl);
            tact_dlcomp_detail::ReleaseStrong(dlOpts.reservedPair.ctrl);
        }

        if (outComp->downloader.ptr == nullptr) {
            tact_dlcomp_detail::LogDlCompError("no downloader available", 66);
            return finish(1);
        }
    }

    tact_dlcomp_detail::AssignInlineSlice(&outComp->cdnPath, cdnPath.data, cdnPath.length);

    if (outComp->configHandler == nullptr) {
        if (!tact_dlcomp_detail::CreatePrefixHandlerSlot(
                &outComp->configHandler, &outComp->downloader, cdnPath.data, "config", nullptr,
                "failed to create download handler for prefix 'config/'", 82)) {
            return finish(1);
        }
    }

    if (outComp->dataHandler == nullptr) {
        if (!tact_dlcomp_detail::CreatePrefixHandlerSlot(
                &outComp->dataHandler, &outComp->downloader, cdnPath.data, "data", nullptr,
                "failed to create download handler for prefix 'data/'", 98)) {
            return finish(1);
        }
    }

    if (outComp->dataIndexHandler == nullptr) {
        if (!tact_dlcomp_detail::CreatePrefixHandlerSlot(
                &outComp->dataIndexHandler, &outComp->downloader, cdnPath.data, "data", ".index",
                "failed to create download handler for prefix 'data/' and suffix '.index'", 115)) {
            return finish(1);
        }
    }

    if (params->enablePatch != 0) {
        if (outComp->patchHandler == nullptr) {
            if (!tact_dlcomp_detail::CreatePrefixHandlerSlot(
                    &outComp->patchHandler, &outComp->downloader, cdnPath.data, "patch", nullptr,
                    "failed to create download handler for prefix 'patch/'", 131)) {
                return finish(1);
            }
        }
        if (outComp->patchIndexHandler == nullptr) {
            if (!tact_dlcomp_detail::CreatePrefixHandlerSlot(
                    &outComp->patchIndexHandler, &outComp->downloader, cdnPath.data, "patch", ".index",
                    "failed to create download handler for prefix 'patch/' and suffix '.index'", 148)) {
                return finish(1);
            }
        }
    }

    if (outComp->cryptoKey.keyMode == 0 && params->cryptoKey.keyMode != 0) {
        outComp->cryptoKey = params->cryptoKey;
    } else if (params->cryptoKeySource != nullptr && params->cryptoKeySource[0] != '\0') {
        TactInlineString encName{};
        tact_dlcomp_detail::InitEmptyInlineString(&encName);
        if (params->installInfo != nullptr) {
            const auto* infoExt = reinterpret_cast<const TactInstallInfoExt*>(params->installInfo);
            TactInlineStringAssignPtrLen(&encName, infoExt->encryptionNamePtr, infoExt->encryptionNameLen);
        }
        u8 normalizedTmp[40]{};
        u64 normLen = 0;
        const void* normSrc = TactNormalizeCryptoSource(normalizedTmp, params->cryptoKeySource, &normLen);

        TactInlineString encNameCopy{};
        tact_dlcomp_detail::InitEmptyInlineString(&encNameCopy);
        tact_dlcomp_detail::AssignInlineSlice(&encNameCopy, encName.data, encName.length);

        const u32 keyErr = TactDeriveCdnCryptoKey(&encNameCopy, normSrc, &outComp->cryptoKey);
        tact_dlcomp_detail::FreeInlineString(&encName);
        if (keyErr != 0) {
            return finish(keyErr);
        }
    }

    if (outComp->cryptoKey.keyMode != 0 && outComp->encryptionApplied == 0) {
        void** slots[5] = {
            &outComp->configHandler,
            &outComp->dataHandler,
            &outComp->dataIndexHandler,
            &outComp->patchHandler,
            &outComp->patchIndexHandler
        };
        const size_t slotCount = (params->enablePatch != 0) ? 5 : 3;

        for (size_t i = 0; i < slotCount; ++i) {
            TactEncryptionWrapOpts wrapOpts{};
            wrapOpts.cryptoKey = outComp->cryptoKey;
            wrapOpts.innerHandler = *slots[i];
            tact_dlcomp_detail::AddRefHandler(wrapOpts.innerHandler);

            void* wrappedTmp = nullptr;
            void** gotWrapped = TactWrapEncryptionHandler(&wrappedTmp, &wrapOpts, nullptr);
            void* wrapped = *gotWrapped;
            if (wrapped) {
                tact_dlcomp_detail::AddRefHandler(wrapped);
                tact_dlcomp_detail::ReleaseHandler(*gotWrapped);
                *gotWrapped = nullptr;
            }
            tact_dlcomp_detail::ReleaseHandler(wrappedTmp);

            if (wrapped == nullptr) {
                tact_dlcomp_detail::LogDlCompError("failed to create CDN encryption handler", 202);
                tact_dlcomp_detail::ReleaseHandler(wrapOpts.innerHandler);
                return finish(1);
            }

            if (wrapped != *slots[i]) {
                tact_dlcomp_detail::ReleaseHandler(*slots[i]);
                *slots[i] = wrapped;
                tact_dlcomp_detail::AddRefHandler(wrapped);
            }
            tact_dlcomp_detail::ReleaseHandler(wrapped);
            tact_dlcomp_detail::ReleaseHandler(wrapOpts.innerHandler);
        }
        outComp->encryptionApplied = 1;
    }

    return finish(0);
}

} // namespace wow
