#include <wow/tact_client_create.h>
#include <cstring>

namespace wow {

struct TactClientTelemetrySink {
    void* vtbl;
    void* weakSelfPtr;
    TactSharedPtrControlBlock* weakSelfCtrl;
    u32 field18;
    u32 pad1C;
    u64 field20;
    u32 field28;
    u64 thresholdAndZero;
};

struct TactClientTelemetryBlock {
    TactSharedPtrControlBlock ctrl;
    TactClientTelemetrySink sink;
};
static_assert(sizeof(TactClientTelemetryBlock) == 72, "TactClientTelemetryBlock size");

struct TactClientCreateOptions {
    u64 installInfo;
    void* loggerVtbl;
    void* allocatorVtbl;
    TactInlineString rootPath;
    u32 cacheLimitA;
    u32 cacheLimitB;
    TactInlineString subDir;
    TactInlineString productDir;
    u64 reserved1[4];
    u32 reserved2;
    u32 pad0BC;
    void* progressVtbl;
    void* reserved0C8;
    TactSharedPtrControlBlock* extraCtrl;
    void* telemetrySink;
    TactSharedPtrControlBlock* telemetryCtrl;
    u8 optEnable;
    u8 optPad1[2];
    u8 optOnline;
    u32 optHigh;
    u8 optFlagLo;
    u8 optFlagHi;
    u16 pad0F2;
    u64 pad0F4;
    u64 pad100;
    u64 callbackTaggedVtbl;
    u64 callbackPayload[4];
    u8 flag130;
    u8 pad131;
    u16 timeoutMs;
    u8 optBackground;
    u8 pad135[3];
    u64 optConcurrency;
    u64 defaultLimits[2];
    TactInlineString extraStr0;
    TactInlineString extraStr1;
    void* extraRef0;
    void* extraRef1;
    void* extraRef2;
};

extern void TactClientLogf(void* logCtx, int64_t level, const char* fmt, ...);
extern void* TactAllocTracked(int32_t bytes, int32_t tag, const char* file, int32_t fileHash, int32_t line);
extern void TactInlineStringReserve(TactInlineString* str, size_t len);
extern void TactCopyBytes(void* dst, const void* src, size_t len);
extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);
extern u64 TactLoadInstallationInfo(const void* productConfig, void* unused);
extern const char* TactGetProductWorkingDir(char* outBuf, size_t bufCap);
extern void** TactCreateClientHandlerRaw(void** outHandler, const TactClientCreateOptions* opts,
                                         u32* outErr, void* unused);
extern TactInlineString* TactFormatLastClientDiagnostics(TactInlineString* outStr);
extern const char* TactErrorCodeToString(u32 errCode);
extern void TactSharedPtrDestroy(TactSharedPtrPair* pair);

extern long TactAtomicAdd(volatile long* target, long delta);
extern long TactAtomicCompareExchange(volatile long* target, long exchange, long comparand);

extern void* g_tactActiveLogContext;
extern void (**g_tactTelemetryBlockVtbl)(TactSharedPtrControlBlock*);
extern void* g_tactTelemetrySinkVtbl;
extern void* g_tactClientLoggerVtbl;
extern void* g_tactClientAllocatorVtbl;
extern void* g_tactClientProgressVtbl;
extern u64 g_tactDefaultClientLimits[2];
extern const char g_tactAllocTagString[];

namespace tact_create_detail {

constexpr const char* kSharedPtrHeaderFull =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
constexpr const char* kSharedPtrHeaderTail =
    ":\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
constexpr u64 kInlineBit = 0x8000000000000000ULL;
constexpr u64 kDefaultFreeLine = 4294967290ULL;

static int32_t HashSharedPtrHeader() {
    uint32_t hash = 2166136261U;
    uint32_t ch = 'D';
    const char* p = kSharedPtrHeaderTail;
    do {
        hash = 16777619U * (hash ^ ch);
        ch = static_cast<uint8_t>(*p++);
    } while (ch != 0);
    return static_cast<int32_t>(hash);
}

static void ReleaseWeak(TactSharedPtrControlBlock* ctrl) {
    if (ctrl && TactAtomicAdd(&ctrl->weakRefs, -1) == 1) {
        ctrl->vtbl[3](ctrl);
    }
}

static void ReleaseStrong(TactSharedPtrControlBlock* ctrl) {
    if (ctrl && TactAtomicAdd(&ctrl->strongRefs, -1) == 1) {
        ctrl->vtbl[2](ctrl);
        ReleaseWeak(ctrl);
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

static void ReleaseRefObj(void* obj) {
    if (obj) {
        using Fn = void(__fastcall*)(void*);
        auto** vtbl = *reinterpret_cast<Fn**>(obj);
        vtbl[2](obj);
    }
}

static void AddRefObj(void* obj) {
    if (obj) {
        using Fn = void(__fastcall*)(void*);
        auto** vtbl = *reinterpret_cast<Fn**>(obj);
        vtbl[1](obj);
    }
}

static void InitEmptyInlineString(TactInlineString* s) {
    s->data = s->inlineBuf;
    s->length = 0;
    s->capacityAndFlags = kInlineBit | 15ULL;
    s->inlineBuf[0] = '\0';
}

static void AssignCString(TactInlineString* s, const char* cstr) {
    if (*cstr == '\0') {
        TactInlineStringReserve(s, 0);
        s->data[0] = '\0';
        s->length = 0;
        return;
    }
    const size_t len = std::strlen(cstr);
    const size_t offset = static_cast<size_t>(cstr - s->data);
    TactInlineStringReserve(s, len);
    if (len != 0) {
        const char* src = (offset < s->length) ? (s->data + offset) : cstr;
        TactCopyBytes(s->data, src, len);
    }
    s->data[len] = '\0';
    s->length = len;
}

static void FreeInlineString(TactInlineString* s) {
    if (static_cast<int64_t>(s->capacityAndFlags) >= 0) {
        TactFreeTagged(s->data, g_tactAllocTagString, kDefaultFreeLine);
    }
}

static void DestroyOptions(TactClientCreateOptions* opts) {
    ReleaseRefObj(opts->extraRef2);
    ReleaseRefObj(opts->extraRef1);
    ReleaseRefObj(opts->extraRef0);
    FreeInlineString(&opts->extraStr1);
    FreeInlineString(&opts->extraStr0);

    void* cbObj = nullptr;
    if ((opts->callbackTaggedVtbl & 1ULL) != 0) {
        cbObj = reinterpret_cast<void*>(opts->callbackTaggedVtbl & ~1ULL);
    } else {
        cbObj = &opts->callbackTaggedVtbl;
    }
    if (cbObj != nullptr) {
        using DestroyFn = void(__fastcall*)(void*, u64);
        auto** vtbl = *reinterpret_cast<DestroyFn**>(cbObj);
        vtbl[0](cbObj, 0);
        if ((opts->callbackTaggedVtbl & 1ULL) != 0) {
            TactFreeTagged(cbObj, nullptr, kDefaultFreeLine);
        }
        opts->callbackTaggedVtbl = 1ULL;
    }

    ReleaseStrong(opts->telemetryCtrl);
    ReleaseStrong(opts->extraCtrl);
    FreeInlineString(&opts->productDir);
    FreeInlineString(&opts->subDir);
    FreeInlineString(&opts->rootPath);
}

} // namespace tact_create_detail

u8 TactClientHandlerCreate(TactClientHandlerWrapper* wrapper,
                           const void* productConfig,
                           const char* rootPath,
                           void* logContext,
                           u8 enableOnline,
                           u8 enableBackground,
                           TactSharedPtrPair* inTelemetrySink) {
    if (wrapper->clientHandler != nullptr) {
        TactClientLogf(logContext, 2, "tact::ClientHandler::Create already created\n");
        tact_create_detail::ReleaseStrong(inTelemetrySink->ctrl);
        return 0;
    }

    if (inTelemetrySink->ptr != nullptr) {
        void* lockedPtr = tact_create_detail::LockStrong(inTelemetrySink->ptr, inTelemetrySink->ctrl);
        TactSharedPtrControlBlock* prevCtrl = wrapper->telemetryCtrl;
        wrapper->telemetrySink = lockedPtr;
        wrapper->telemetryCtrl = inTelemetrySink->ctrl;
        tact_create_detail::ReleaseStrong(prevCtrl);
    } else {
        auto* blk = static_cast<TactClientTelemetryBlock*>(TactAllocTracked(
            sizeof(TactClientTelemetryBlock), 11,
            tact_create_detail::kSharedPtrHeaderFull,
            tact_create_detail::HashSharedPtrHeader(), 920));
        void* sinkPtr = nullptr;
        TactSharedPtrControlBlock* newCtrl = nullptr;
        if (blk != nullptr) {
            blk->ctrl.vtbl = g_tactTelemetryBlockVtbl;
            blk->ctrl.strongRefs = 1;
            blk->ctrl.weakRefs = 1;
            blk->sink.vtbl = g_tactTelemetrySinkVtbl;
            blk->sink.weakSelfPtr = nullptr;
            blk->sink.weakSelfCtrl = nullptr;
            blk->sink.field18 = 0;
            blk->sink.field20 = 0;
            blk->sink.field28 = 0;
            blk->sink.thresholdAndZero = 1060320051ULL;

            sinkPtr = &blk->sink;
            newCtrl = &blk->ctrl;
            TactAtomicAdd(&blk->ctrl.weakRefs, 1);
            TactSharedPtrControlBlock* oldWeak = blk->sink.weakSelfCtrl;
            blk->sink.weakSelfPtr = sinkPtr;
            blk->sink.weakSelfCtrl = newCtrl;
            tact_create_detail::ReleaseWeak(oldWeak);
        }
        TactSharedPtrControlBlock* prevCtrl = wrapper->telemetryCtrl;
        wrapper->telemetrySink = sinkPtr;
        wrapper->telemetryCtrl = newCtrl;
        tact_create_detail::ReleaseStrong(prevCtrl);
    }

    g_tactActiveLogContext = logContext;

    TactClientCreateOptions opts{};
    tact_create_detail::InitEmptyInlineString(&opts.rootPath);
    tact_create_detail::InitEmptyInlineString(&opts.subDir);
    tact_create_detail::InitEmptyInlineString(&opts.productDir);
    tact_create_detail::InitEmptyInlineString(&opts.extraStr0);
    tact_create_detail::InitEmptyInlineString(&opts.extraStr1);
    opts.cacheLimitA = 256;
    opts.cacheLimitB = 256;
    opts.optEnable = 1;
    opts.optOnline = enableOnline;
    opts.optFlagHi = 1;
    opts.callbackTaggedVtbl = 1;
    opts.timeoutMs = 5000;
    opts.optBackground = enableBackground;
    opts.optConcurrency = 1;
    opts.defaultLimits[0] = g_tactDefaultClientLimits[0];
    opts.defaultLimits[1] = g_tactDefaultClientLimits[1];

    opts.installInfo = TactLoadInstallationInfo(productConfig, nullptr);
    tact_create_detail::AssignCString(&opts.rootPath, rootPath);

    opts.loggerVtbl = &g_tactClientLoggerVtbl;
    opts.allocatorVtbl = &g_tactClientAllocatorVtbl;
    opts.progressVtbl = &g_tactClientProgressVtbl;

    void* lockedTelemetry = tact_create_detail::LockStrong(wrapper->telemetrySink, wrapper->telemetryCtrl);
    TactSharedPtrControlBlock* prevOptCtrl = opts.telemetryCtrl;
    opts.telemetrySink = lockedTelemetry;
    opts.telemetryCtrl = wrapper->telemetryCtrl;
    tact_create_detail::ReleaseStrong(prevOptCtrl);

    char workDirBuf[272]{};
    const char* workDir = TactGetProductWorkingDir(workDirBuf, 260);
    tact_create_detail::AssignCString(&opts.productDir, workDir);

    void* createdHandler = nullptr;
    u32 createErr = 0;
    void** gotHandler = TactCreateClientHandlerRaw(&createdHandler, &opts, &createErr, nullptr);
    if (*gotHandler != wrapper->clientHandler) {
        tact_create_detail::ReleaseRefObj(wrapper->clientHandler);
        wrapper->clientHandler = *gotHandler;
        tact_create_detail::AddRefObj(wrapper->clientHandler);
    }
    tact_create_detail::ReleaseRefObj(createdHandler);

    if (wrapper->clientHandler == nullptr) {
        TactInlineString diagStr{};
        const char* diagText = TactFormatLastClientDiagnostics(&diagStr)->data;
        const char* errText = TactErrorCodeToString(createErr);
        TactClientLogf(logContext, 3, "tact::ClientHandler::Create failed: %s\n%s", errText, diagText);
        tact_create_detail::FreeInlineString(&diagStr);
        tact_create_detail::DestroyOptions(&opts);
        TactSharedPtrDestroy(inTelemetrySink);
        return 0;
    }

    wrapper->flagA5 = enableOnline;
    wrapper->flagA6 = enableBackground;
    wrapper->rootPath = rootPath;
    tact_create_detail::DestroyOptions(&opts);
    TactSharedPtrDestroy(inTelemetrySink);
    return 1;
}

} // namespace wow
