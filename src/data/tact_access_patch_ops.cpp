#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr char kCreateAccessPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\CreateAccessComponent.cpp";
constexpr char kPatchHandlerPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\PatchHandler.cpp";
constexpr char kVfsCFilePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSCFile.cpp";
constexpr char kDecoderPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Decoder.cpp";
constexpr char kFreeListPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\FreeList.h";

constexpr u32 kFnvBasis = 0x811C9DC5u;
constexpr u32 kFnvPrime = 0x01000193u;

__forceinline u32 Fnv1aPath(const char* s) {
    u32 h = kFnvBasis;
    for (const char* p = s;;) {
        const u32 c = static_cast<u8>(*p++);
        if (!c) {
            return h;
        }
        h = (h ^ c) * kFnvPrime;
    }
}

struct TactLogBuf {
    u64 state;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 pos;
    i32 level;
    u32 pad2C;
    const char* category;
};
static_assert(sizeof(TactLogBuf) == 56, "TactLogBuf size mismatch");

struct TactKvBuf {
    TactLogBuf* parent;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 pos;
};
static_assert(sizeof(TactKvBuf) == 40, "TactKvBuf size mismatch");

struct TactKey24 {
    u8 bytes[24];
};
static_assert(sizeof(TactKey24) == 24, "TactKey24 size mismatch");

struct TactRefBaseVtbl {
    void (*destroy)(void* self, i32 flag);
    void (*addRef)(void* self);
    void (*release)(void* self);
};

struct TactRefBase {
    const TactRefBaseVtbl* vtbl;
    volatile long refCount;
};

struct TactConfigData {
    u8 pad00[48];
    TactKey24 patchKey;
    u8 pad48[216];
    TactKey24 encCKey;
    TactKey24 encEKey;
    u8 pad150[144];
    u8 skipEncoding;
};
static_assert(offsetof(TactConfigData, patchKey) == 48, "TactConfigData::patchKey");
static_assert(offsetof(TactConfigData, encCKey) == 288, "TactConfigData::encCKey");
static_assert(offsetof(TactConfigData, encEKey) == 312, "TactConfigData::encEKey");
static_assert(offsetof(TactConfigData, skipEncoding) == 480, "TactConfigData::skipEncoding");

struct TactCreateAccessParams {
    TactConfigData* config;
    const TactKey24* patchKeyOverride;
    TactRefBase** deps;
    u64 encCacheHint;
    u64 patchOpt4;
    u8 flag28;
    u8 createCompletion;
    u8 pad2A;
    u8 skipEncFetch;
    u8 patchOnly;
    u8 encFlag45;
    u8 pad2E[2];
    u64 patchOpt6;
};
static_assert(offsetof(TactCreateAccessParams, deps) == 16, "TactCreateAccessParams::deps");
static_assert(offsetof(TactCreateAccessParams, encCacheHint) == 24, "TactCreateAccessParams::encCacheHint");
static_assert(offsetof(TactCreateAccessParams, flag28) == 40, "TactCreateAccessParams::flag28");
static_assert(offsetof(TactCreateAccessParams, createCompletion) == 41, "TactCreateAccessParams::createCompletion");
static_assert(offsetof(TactCreateAccessParams, skipEncFetch) == 43, "TactCreateAccessParams::skipEncFetch");
static_assert(offsetof(TactCreateAccessParams, patchOnly) == 44, "TactCreateAccessParams::patchOnly");
static_assert(offsetof(TactCreateAccessParams, encFlag45) == 45, "TactCreateAccessParams::encFlag45");
static_assert(offsetof(TactCreateAccessParams, patchOpt6) == 48, "TactCreateAccessParams::patchOpt6");

struct TactAccessOut {
    TactRefBase* patchManifest;
    TactRefBase* storage;
    TactRefBase* encoding;
    TactRefBase* patchHandler;
    TactRefBase* completion;
    TactRefBase* primary;
    u64 encCacheHint;
};
static_assert(offsetof(TactAccessOut, encoding) == 16, "TactAccessOut::encoding");
static_assert(offsetof(TactAccessOut, patchHandler) == 24, "TactAccessOut::patchHandler");
static_assert(offsetof(TactAccessOut, completion) == 32, "TactAccessOut::completion");
static_assert(offsetof(TactAccessOut, primary) == 40, "TactAccessOut::primary");
static_assert(offsetof(TactAccessOut, encCacheHint) == 48, "TactAccessOut::encCacheHint");

struct TactFetchReq {
    i32 op;
    TactKey24 key;
    u8 pad1C[4];
    u8 mask16[16];
    u64 f30;
    u64 f38;
    u64 f40;
    i32 f48;
    u32 pad4C;
    u64 f50;
};
static_assert(offsetof(TactFetchReq, key) == 4, "TactFetchReq::key");
static_assert(offsetof(TactFetchReq, mask16) == 32, "TactFetchReq::mask16");

struct TactFetchResult {
    u32 code;
    u8 pad04[12];
    u8 specBuf[16];
};
static_assert(sizeof(TactFetchResult) == 32, "TactFetchResult size mismatch");

struct TactEncInit {
    TactRefBase* store;
    TactKey24 cKey;
    TactKey24 eKey;
    u8 flag28;
    u8 pad39[7];
    u64 cacheHint;
    i32 f48;
    u32 pad4C;
    u64 f50;
    u64 f58;
    u64 f60;
    u8 flag68;
    u8 pad69[7];
};
static_assert(offsetof(TactEncInit, cKey) == 8, "TactEncInit::cKey");
static_assert(offsetof(TactEncInit, eKey) == 32, "TactEncInit::eKey");
static_assert(offsetof(TactEncInit, flag28) == 56, "TactEncInit::flag28");
static_assert(offsetof(TactEncInit, cacheHint) == 64, "TactEncInit::cacheHint");
static_assert(offsetof(TactEncInit, flag68) == 104, "TactEncInit::flag68");

struct TactPatchInit {
    TactRefBase* dep0;
    TactRefBase* dep1;
    TactRefBase* dep4;
    TactRefBase* storage;
    TactRefBase* rootDep;
    u64 opt4;
    u64 opt6;
};
static_assert(sizeof(TactPatchInit) == 56, "TactPatchInit size mismatch");

struct RbNode {
    RbNode* left;
    RbNode* parent;
    RbNode* right;
    u8 pad18[8];
    union {
        const char* keyOrErr;
        u32 tactError;
    };
    u32 count;
    u32 pad2C;
    const char* pkeys;
    u8 pad38[16];
    RbNode* innerTree;
};
static_assert(offsetof(RbNode, keyOrErr) == 32, "RbNode::keyOrErr");
static_assert(offsetof(RbNode, tactError) == 32, "RbNode::tactError");
static_assert(offsetof(RbNode, count) == 40, "RbNode::count");
static_assert(offsetof(RbNode, pkeys) == 48, "RbNode::pkeys");
static_assert(offsetof(RbNode, innerTree) == 72, "RbNode::innerTree");

struct TactPatchHandlerNode {
    const void* vtbl;
    u64 f08;
    TactRefBase* dep2;
    TactRefBase* dep3;
    TactRefBase* dep4;
    u64 pad28[20];
    RbNode treeHead;
};
static_assert(offsetof(TactPatchHandlerNode, treeHead) == 200, "TactPatchHandlerNode::treeHead");

struct VfsPatchTarget {
    TactKey24 eKey;
    u64 f18;
    TactKey24 cKey;
    u64 f38;
};
static_assert(offsetof(VfsPatchTarget, eKey) == 0, "VfsPatchTarget::eKey");
static_assert(offsetof(VfsPatchTarget, cKey) == 32, "VfsPatchTarget::cKey");

struct VfsPatchEntry {
    u8 baseKey[16];
    u64 baseLen;
    u32 baseSize;
    u8 patchKey[16];
    u64 patchLen;
    u32 patchSize;
    u32 valid;
};
static_assert(sizeof(VfsPatchEntry) == 64, "VfsPatchEntry size mismatch");

struct VfsApplyPatchParams {
    TactRefBase* store;
    TactRefBase* patchSvc;
    TactKey24 targetCKey;
    TactKey24 targetEKey;
    const char* spec;
    u8 baseKey[24];
    u8 patchKey[24];
    u64 f90;
    u64 f98;
    u64 fA0;
    u64 fA8;
};

struct VfsFileStream {
    u8 pad00[360];
    u64 handle;
};
static_assert(offsetof(VfsFileStream, handle) == 360, "VfsFileStream::handle");

struct VfsFileWrapper {
    VfsFileStream* stream;
};

struct VfsKeyStr {
    const char* data;
    u8 pad08[8];
    u8 specBuf[16];
};
static_assert(offsetof(VfsKeyStr, specBuf) == 16, "VfsKeyStr::specBuf");

struct TactDecoderState {
    u64 bytesFed;
    u64 pad08;
    u64 pad10;
    u64 encodedSize;
    u32 errorCode;
    u32 pad24;
    u8* headerBuf;
    u64 headerPos;
    u64 headerCap;
    u32 headerMode;
    u32 pad44;
    u64 headerReady;
    u8 eKeyPrefix;
    u8 eKeyBytes[16];
    u8 pad59[7];
    u64 eKeyLen;
};
static_assert(offsetof(TactDecoderState, encodedSize) == 24, "TactDecoderState::encodedSize");
static_assert(offsetof(TactDecoderState, errorCode) == 32, "TactDecoderState::errorCode");
static_assert(offsetof(TactDecoderState, headerBuf) == 40, "TactDecoderState::headerBuf");
static_assert(offsetof(TactDecoderState, headerPos) == 48, "TactDecoderState::headerPos");
static_assert(offsetof(TactDecoderState, headerCap) == 56, "TactDecoderState::headerCap");
static_assert(offsetof(TactDecoderState, headerMode) == 64, "TactDecoderState::headerMode");
static_assert(offsetof(TactDecoderState, headerReady) == 72, "TactDecoderState::headerReady");
static_assert(offsetof(TactDecoderState, eKeyBytes) == 81, "TactDecoderState::eKeyBytes");
static_assert(offsetof(TactDecoderState, eKeyLen) == 104, "TactDecoderState::eKeyLen");

struct EncCodecNode {
    u8 data[16];
    u64 keyLen;
    u8 hmac[16];
    u64 hmacLen;
    u64 pad30;
    u32 isAltMode;
    u8 pad3C[284];
    u64 totalHeaderBytes;
    void* chunkPool;
    u16 pad168;
    u8 pad16A[6];
    void* slabOwner;
};
static_assert(offsetof(EncCodecNode, isAltMode) == 56, "EncCodecNode::isAltMode");
static_assert(offsetof(EncCodecNode, totalHeaderBytes) == 344, "EncCodecNode::totalHeaderBytes");
static_assert(offsetof(EncCodecNode, chunkPool) == 352, "EncCodecNode::chunkPool");
static_assert(offsetof(EncCodecNode, slabOwner) == 368, "EncCodecNode::slabOwner");
static_assert(sizeof(EncCodecNode) == 376, "EncCodecNode size mismatch");

struct EncCodecSlab {
    EncCodecNode nodes[8];
    EncCodecSlab* nextSlab;
    i32 activeCount;
    u32 padBC4;
};
static_assert(offsetof(EncCodecSlab, nextSlab) == 3008, "EncCodecSlab::nextSlab");
static_assert(offsetof(EncCodecSlab, activeCount) == 3016, "EncCodecSlab::activeCount");
static_assert(sizeof(EncCodecSlab) == 3024, "EncCodecSlab size mismatch");

struct KeyProviderVtbl {
    u64 slot00;
    u64 (*lookupKey)(void* self, const u8* keyName, u64 keyNameLen, u8* outBuf, u64 outCap, u64 ctx, const u8* salt);
};

struct KeyProvider {
    const KeyProviderVtbl* vtbl;
};

RbNode* NextRbNode(RbNode* n) {
    if (n->right) {
        n = n->right;
        while (n->left) {
            n = n->left;
        }
        return n;
    }
    RbNode* p = n->parent;
    while (n == p->right) {
        n = p;
        p = p->parent;
    }
    if (n->right != p) {
        n = p;
    }
    return n;
}

void AssignRefObj(TactRefBase** slot, TactRefBase* next) {
    TactRefBase* cur = *slot;
    if (cur != next) {
        if (cur) {
            cur->vtbl->release(cur);
        }
        *slot = next;
        if (next) {
            next->vtbl->addRef(next);
        }
    }
}

void TactLogSimple(const char* fmt, const char* file, i32 line, i32 level, const char* cat) {
    extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
    extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
    extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
    char msg[512]{};
    TactLogBuf log{0, fmt, msg, 512, 0, level, 0, cat};
    w57b_LogBegin(&log, file, line);
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);
}

} // namespace

extern "C" {
void* w57b_SMemAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line);  // 0x14020ACE0
void w57b_SMemFree(void* ptr, const char* file, i32 line);                      // 0x14020BD90
void w57b_FreePlain(void* ptr);                                                 // 0x14020B000
void w57b_FreeSized(void* ptr, u64 size);                                       // 0x14020AE60
void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line);                // 0x1403E0430
void w57b_LogKvBegin(TactLogBuf* buf, const char* cat, const char* file, i32 line); // 0x1403E0350
void w57b_LogSep(TactLogBuf* buf);                                              // 0x1403DEC60
void* w57b_LogStr(void* buf, const char* str);                                   // 0x1403DE9A0
void* w57b_LogInt(void* buf, u64 val);                                           // 0x1403DE810
void w57b_LogEnd(TactLogBuf* buf);                                              // 0x1403E0700
void w57b_LogKvEnd(TactLogBuf* buf);                                            // 0x1403E0630
void w57b_LogFlush(void* buf);                                                  // 0x1403DEBD0
void* w57b_LogKey24(void* buf, const void* key);                                // 0x1421CDE20
void* w57b_LogTactErr(void* buf, u32 err);                                      // 0x1421CDE50

TactRefBase* w57b_LoadPatchManifest(TactRefBase* dep4, const TactKey24* key);     // 0x14214CF60
void w57b_SetPatchManifest(TactAccessOut* out, TactRefBase** slot);              // 0x142146F20
u32 w57b_BuildSubPath(TactRefBase* storage, const void* params);                 // 0x1421479C0
TactRefBase** w57b_CreateEncHandler(TactRefBase** out, TactEncInit* init, u64 z); // 0x1421713B0
TactRefBase** w57b_CreatePatchHandler(TactRefBase** out, TactPatchInit* init, u64 z); // 0x14214F370
TactRefBase** w57b_CreateCompletion(TactRefBase** out, void* init, u64 z);        // 0x142187670
extern const u8 g_w57b_allMask16[];                                             // 0x142BDE8C0

void w57b_FreePatchTree(RbNode* head, RbNode* root);                            // 0x142150D20
extern const void* const g_w57b_patchVtbl;                                      // 0x14290E678
extern const void* const g_w57b_patchBaseVtbl;                                  // 0x14290AE00

void w57b_VfsKeyInit(VfsKeyStr* dst, TactRefBase* obj, u64* len);                // 0x1421A86B0
void w57b_VfsKeyDestroy(VfsKeyStr* dst);                                        // 0x1421A8710
const VfsPatchTarget* w57b_GetPatchTarget(void* svc, VfsPatchTarget* out, u64 id, u64 z); // 0x1421951F0
void w57b_GetPatchEntry(void* svc, VfsPatchEntry* out, u64 id, u64 idx);        // 0x142195560
void w57b_LookupBaseKey(void* svc, VfsKeyStr* out, u64 id);                     // 0x142195910
i32 w57b_ApplyPatchExec(VfsApplyPatchParams* params);                           // 0x1421ABCD0
const char* w57b_TactErrStr(i32 err);                                           // 0x1421CD860
extern const char g_w57b_freeTag[];                                             // 0x142BE55A0

i32 w57b_DecoderParseHeader(TactDecoderState* st, const u8* data, u64 len, u64* outNeeded); // 0x1421928B0
u8 w57b_DecoderCheckFinish();                                                   // 0x1421A50B0
void w57b_DecoderDecodeBody(TactDecoderState* st, u64 pos, const u8* data, u64 len);        // 0x1421937B0

void w57b_LockSlab(void* lock);                                                 // 0x1404E1910
void w57b_UnlockSlab(void* lock);                                               // 0x1404E1940
void w57b_CodecInit(EncCodecNode* node);                                        // 0x1421A30B0
void w57b_CodecFreePool(void* poolSlot);                                        // 0x1421906B0
void w57b_DeflateEnd(EncCodecNode* node);                                       // 0x1421A30F0
void* w57b_AllocChunkPool(u64 size);                                            // 0x142190530
void* w57b_InitChunkPool(void* mem, void* keyProv, u64 keyCtx, u8 flag);        // 0x142190370
extern u8 g_w57b_slabLock[];                                                    // 0x1432F4060
extern EncCodecNode* g_w57b_freeCodecHead;                                      // 0x1432F3490
extern EncCodecSlab* g_w57b_codecSlabHead;                                      // 0x1432F4058
extern u8 g_w57b_chunkPoolFlag;                                                 // 0x1432AC060
}

// 0x142146FD0 (2488B)
u32 TactCreateAccessComponent(void* rawOut, const void* rawParams) {
    auto* out = static_cast<TactAccessOut*>(rawOut);
    const auto* params = static_cast<const TactCreateAccessParams*>(rawParams);
    TactRefBase** deps = params->deps;
    if (!deps) {
        TactLogSimple("invalid params in 'CreateAccessComponent()'", kCreateAccessPath, 254, 4, "AccessComponent");
        return 2;
    }

    if (!out->encCacheHint) {
        out->encCacheHint = params->encCacheHint;
    }
    const u64 cacheHint = out->encCacheHint;
    TactConfigData* cfg = params->config;

    if (cfg) {
        if (!out->patchManifest || !out->storage) {
            if (!params->patchOnly) {
                TactKey24 pKey{};
                if (params->patchKeyOverride) {
                    pKey = *params->patchKeyOverride;
                } else {
                    pKey = cfg->patchKey;
                }
                if (pKey.bytes[0]) {
                    TactRefBase* manifest = w57b_LoadPatchManifest(deps[4], &pKey);
                    if (manifest) {
                        _InterlockedIncrement(&manifest->refCount);
                    }
                    w57b_SetPatchManifest(out, &manifest);
                    if (manifest && _InterlockedExchangeAdd(&manifest->refCount, -1) == 1) {
                        manifest->vtbl->destroy(manifest, 1);
                    }
                    if (!out->patchManifest || !out->storage) {
                        char msg[512]{};
                        TactLogBuf log{0, "unrecognized patch format for patch key '%s'", msg, 512, 0, 3, 0, "AccessComponent"};
                        w57b_LogBegin(&log, kCreateAccessPath, 298);
                        w57b_LogKey24(&log, &cfg->patchKey);
                        w57b_LogEnd(&log);
                        w57b_LogFlush(&log);
                    }
                }
            }
        }
        if (out->patchManifest && out->storage && cfg->encEKey.bytes[0]) {
            const u32 rc = w57b_BuildSubPath(out->storage, params);
            if (rc) {
                return rc;
            }
        }
    }

    TactRefBase* active = deps[3];
    if (!cfg) {
        return 0;
    }

    if (!out->encoding && !cfg->skipEncoding) {
        if (!params->skipEncFetch) {
            TactFetchReq req{};
            req.op = 4;
            req.key = cfg->encEKey;
            std::memcpy(req.mask16, g_w57b_allMask16, 16);
            using FetchFn = void (*)(TactRefBase*, TactFetchResult*, TactFetchReq*);
            auto fetchFn = reinterpret_cast<FetchFn>(reinterpret_cast<const void* const*>(active->vtbl)[3]);
            TactFetchResult res{};
            fetchFn(active, &res, &req);
            if (res.code) {
                char msg[512]{};
                TactLogBuf log{0, "failed to fetch the encoding table: %s", msg, 512, 0, 4, 0, "AccessComponent"};
                w57b_LogBegin(&log, kCreateAccessPath, 337);
                w57b_LogTactErr(&log, res.code);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                return 1;
            }
        }

        TactEncInit encInit{};
        AssignRefObj(&encInit.store, active);
        if (!params->skipEncFetch) {
            encInit.cKey = cfg->encCKey;
            encInit.eKey = cfg->encEKey;
        }
        encInit.flag28 = params->flag28;
        if (cacheHint) {
            encInit.cacheHint = cacheHint;
        }
        encInit.flag68 = params->encFlag45;

        for (u32 attempt = 1; attempt <= 5 && !out->encoding; ++attempt) {
            TactRefBase* created = nullptr;
            w57b_CreateEncHandler(&created, &encInit, 0);
            AssignRefObj(&out->encoding, created);
            if (created) {
                created->vtbl->release(created);
            }
            if (!out->encoding) {
                char msg[512]{};
                TactLogBuf log{0, "failed attempt to created the encoding handler (attempt #%d)", msg, 512, 0, 3, 0, "AccessComponent"};
                w57b_LogBegin(&log, kCreateAccessPath, 364);
                w57b_LogInt(&log, attempt);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
            }
        }
        if (!out->encoding) {
            char msg[512]{};
            TactLogBuf log{0, "failed to create encoding handler for encoding table '%s'/'%s'", msg, 512, 0, 4, 0, "AccessComponent"};
            w57b_LogBegin(&log, kCreateAccessPath, 371);
            void* next = w57b_LogKey24(&log, &cfg->encCKey);
            w57b_LogKey24(next, &cfg->encEKey);
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            if (encInit.store) {
                encInit.store->vtbl->release(encInit.store);
            }
            return 1;
        }
        active = out->encoding;
        if (encInit.store) {
            encInit.store->vtbl->release(encInit.store);
        }
    }

    if (!out->patchHandler && ((out->patchManifest && out->storage) || params->patchOnly)) {
        TactPatchInit pInit{};
        AssignRefObj(&pInit.dep1, active);
        AssignRefObj(&pInit.dep4, deps[4]);
        if (!params->patchOnly) {
            pInit.storage = out->patchManifest ? out->storage : nullptr;
        }
        pInit.rootDep = deps[0];
        pInit.opt4 = params->patchOpt4;
        pInit.opt6 = params->patchOpt6;

        TactRefBase* created = nullptr;
        w57b_CreatePatchHandler(&created, &pInit, 0);
        AssignRefObj(&out->patchHandler, created);
        if (created) {
            created->vtbl->release(created);
        }
        if (!out->patchHandler) {
            TactLogSimple("failed to create patch handler", kCreateAccessPath, 405, 4, "AccessComponent");
            if (pInit.dep4) {
                pInit.dep4->vtbl->release(pInit.dep4);
            }
            if (pInit.dep1) {
                pInit.dep1->vtbl->release(pInit.dep1);
            }
            if (pInit.dep0) {
                pInit.dep0->vtbl->release(pInit.dep0);
            }
            return 1;
        }
        active = out->patchHandler;
        if (pInit.dep4) {
            pInit.dep4->vtbl->release(pInit.dep4);
        }
        if (pInit.dep1) {
            pInit.dep1->vtbl->release(pInit.dep1);
        }
        if (pInit.dep0) {
            pInit.dep0->vtbl->release(pInit.dep0);
        }
    }

    if (!out->completion && params->createCompletion) {
        TactRefBase* compInit[2]{};
        AssignRefObj(&compInit[0], active);
        compInit[1] = deps[0];
        TactRefBase* created = nullptr;
        w57b_CreateCompletion(&created, compInit, 0);
        AssignRefObj(&out->completion, created);
        if (created) {
            created->vtbl->release(created);
        }
        if (!out->completion) {
            TactLogSimple("failed to create completion handler", kCreateAccessPath, 425, 4, "AccessComponent");
            if (compInit[0]) {
                compInit[0]->vtbl->release(compInit[0]);
            }
            return 1;
        }
        active = out->completion;
        if (compInit[0]) {
            compInit[0]->vtbl->release(compInit[0]);
        }
    }

    if (!out->primary) {
        out->primary = active;
    }
    return 0;
}

// 0x14214EB60 (1028B)
const void* TactPatchHandlerDestroyAndLog(void* rawObj) {
    auto* obj = static_cast<TactPatchHandlerNode*>(rawObj);
    obj->vtbl = g_w57b_patchVtbl;

    RbNode* head = &obj->treeHead;
    for (RbNode* outer = head->parent; outer != head; outer = NextRbNode(outer)) {
        RbNode* innerHead = outer->innerTree;
        for (RbNode* inner = innerHead->parent; inner != innerHead; inner = NextRbNode(inner)) {
            char msg[4096]{};
            TactLogBuf summary{0, "|summary=bspatch%s%s%s%s", msg, 4096, 0, 2, 0, nullptr};
            w57b_LogKvBegin(&summary, "BSPatch", kPatchHandlerPath, 102);

            auto EmitKvStr = [&](const char* k, const char* v) {
                w57b_LogSep(&summary);
                TactKvBuf kv{&summary, "|%s=%s", summary.buf + summary.pos, summary.cap - summary.pos, 0};
                w57b_LogStr(w57b_LogStr(&kv, k), v);
                w57b_LogFlush(&kv);
            };
            EmitKvStr("error", outer->keyOrErr);

            w57b_LogSep(&summary);
            {
                TactKvBuf kv{&summary, "|%s=%s", summary.buf + summary.pos, summary.cap - summary.pos, 0};
                w57b_LogInt(w57b_LogStr(&kv, "count"), inner->count);
                w57b_LogFlush(&kv);
            }
            EmitKvStr("pkeys", inner->pkeys);

            w57b_LogSep(&summary);
            {
                TactKvBuf kv{&summary, "|%s=%s", summary.buf + summary.pos, summary.cap - summary.pos, 0};
                w57b_LogTactErr(w57b_LogStr(&kv, "tact_error"), inner->tactError);
                w57b_LogFlush(&kv);
            }
            w57b_LogKvEnd(&summary);
            w57b_LogFlush(&summary);
        }
    }

    w57b_FreePatchTree(head, head->left);
    if (obj->dep4) {
        obj->dep4->vtbl->release(obj->dep4);
    }
    if (obj->dep3) {
        obj->dep3->vtbl->release(obj->dep3);
    }
    if (obj->dep2) {
        obj->dep2->vtbl->release(obj->dep2);
    }
    obj->vtbl = g_w57b_patchBaseVtbl;
    return g_w57b_patchBaseVtbl;
}

// 0x142198510 (1140B)
u32 TactVfsCFileOpenWithPatch(void* rawFile, void* rawEntry, void** rawDeps) {
    auto* file = static_cast<VfsFileWrapper*>(rawFile);
    auto* entry = static_cast<TactRefBase*>(rawEntry);
    auto** deps = reinterpret_cast<TactRefBase**>(rawDeps);
    auto* patchSvc = deps[2];

    u64 keyLen = 4;
    VfsKeyStr keyStr{};
    w57b_VfsKeyInit(&keyStr, entry, &keyLen);

    using GetErrFn = u32 (*)(u64);
    auto getErr = reinterpret_cast<GetErrFn>((*reinterpret_cast<const void* const* const*>(file->stream->handle))[6]);
    const u32 initErr = getErr(file->stream->handle);
    w57b_VfsKeyDestroy(&keyStr);
    if (initErr - 5u > 1u && initErr != 16u) {
        return initErr;
    }

    using GetFlagsFn = u32 (*)(TactRefBase*);
    auto getFlags = reinterpret_cast<GetFlagsFn>(reinterpret_cast<const void* const*>(entry->vtbl)[8]);
    if ((getFlags(entry) & 4u) != 0) {
        return initErr;
    }

    const u64 patchId = reinterpret_cast<u64>(deps[3]);
    bool hasPatches = false;
    VfsPatchTarget tgt{};
    if (deps[1]) {
        hasPatches = (w57b_GetPatchTarget(patchSvc, &tgt, patchId, 0) != nullptr);
    }

    u32 lastErr = initErr;
    for (u64 attempt = 0; attempt < 8; ++attempt) {
        if (hasPatches) {
            w57b_GetPatchTarget(patchSvc, &tgt, patchId, 0);
            for (u64 i = 0; i < tgt.f38; ++i) {
                VfsPatchEntry pe{};
                w57b_GetPatchEntry(patchSvc, &pe, patchId, i);
                TactFetchReq req{};
                req.op = 4;
                std::memcpy(&req.key, pe.baseKey, 24);
                std::memcpy(req.mask16, g_w57b_allMask16, 16);
                req.f48 = 1;
                using FetchFn = TactFetchResult* (*)(TactRefBase*, VfsKeyStr*, TactFetchReq*);
                auto fetchFn = reinterpret_cast<FetchFn>(reinterpret_cast<const void* const*>(deps[0]->vtbl)[3]);
                TactFetchResult* res = fetchFn(deps[0], &keyStr, &req);
                std::memcpy(keyStr.specBuf, res->specBuf, 16);
                if (!res->code || !pe.valid) {
                    VfsApplyPatchParams ap{};
                    ap.fA8 = 0x100000ULL;
                    w57b_LookupBaseKey(patchSvc, &keyStr, tgt.f18);
                    AssignRefObj(&ap.store, deps[0]);
                    AssignRefObj(&ap.patchSvc, deps[1]);
                    ap.targetCKey = tgt.cKey;
                    ap.targetEKey = tgt.eKey;
                    ap.spec = keyStr.data;
                    std::memcpy(ap.baseKey, pe.baseKey, 24);
                    std::memcpy(ap.patchKey, pe.patchKey, 24);
                    const i32 err = w57b_ApplyPatchExec(&ap);
                    if (err) {
                        char msg[512]{};
                        TactLogBuf log{0, "patch application failed for target C-key %s (E-key %s, spec %s) from base E-key %s, patch %s: %s",
                                       msg, 512, 0, 4, 0, "VFSCFile"};
                        w57b_LogBegin(&log, kVfsCFilePath, 83);
                        void* n = w57b_LogKey24(&log, &ap.targetCKey);
                        n = w57b_LogKey24(n, &ap.targetEKey);
                        n = w57b_LogStr(n, ap.spec);
                        n = w57b_LogKey24(n, ap.baseKey);
                        n = w57b_LogKey24(n, ap.patchKey);
                        w57b_LogStr(n, w57b_TactErrStr(err));
                        w57b_LogEnd(&log);
                        w57b_LogFlush(&log);
                    }
                    if (static_cast<std::int64_t>(*reinterpret_cast<const std::int64_t*>(keyStr.specBuf)) >= 0) {
                        w57b_SMemFree(const_cast<char*>(keyStr.data), g_w57b_freeTag, -6);
                    }
                    if (ap.patchSvc) {
                        ap.patchSvc->vtbl->release(ap.patchSvc);
                    }
                    if (ap.store) {
                        ap.store->vtbl->release(ap.store);
                    }
                    break;
                }
            }
        }
        getErr = reinterpret_cast<GetErrFn>((*reinterpret_cast<const void* const* const*>(file->stream->handle))[6]);
        lastErr = getErr(file->stream->handle);
        if (lastErr - 5u > 1u && lastErr != 16u) {
            break;
        }
    }
    return lastErr;
}

// 0x142192F90 (1265B)
u8 TactDecoderProcess(void* rawState, const u8* src, u64* ioBytes, u32* outErr, u8 flags) {
    auto* st = static_cast<TactDecoderState*>(rawState);
    const u64 inLen = *ioBytes;
    const bool isEof = (flags & 1u) != 0;
    *ioBytes = 0;

    if (!st->headerReady) {
        while (*ioBytes < inLen) {
            u64 needed = 0;
            if (!st->bytesFed) {
                const i32 err = w57b_DecoderParseHeader(st, src, inLen, &needed);
                if (err) {
                    *outErr = static_cast<u32>(err);
                    if (((err - 18) & 0xFFFFFFFC) != 0 || err == 19) {
                        return 0;
                    }
                }
                if (st->headerReady) {
                    *ioBytes = st->encodedSize;
                    break;
                }
                if (isEof) {
                    TactKey24 k{};
                    k.bytes[0] = static_cast<u8>(st->eKeyLen);
                    std::memcpy(k.bytes + 1, st->eKeyBytes, st->eKeyLen);
                    char msg[512]{};
                    TactLogBuf log{0, "truncated header for E-key %s", msg, 512, 0, 3, 0, "Decoder"};
                    w57b_LogBegin(&log, kDecoderPath, 1407);
                    w57b_LogKey24(&log, &k);
                    w57b_LogEnd(&log);
                    w57b_LogFlush(&log);
                    st->errorCode = 16;
                    *outErr = 16;
                    return 0;
                }
                const u64 newCap = (needed >= 1024) ? needed : 1024;
                st->headerCap = newCap;
                auto* newBuf = static_cast<u8*>(
                    w57b_SMemAlloc(newCap, 11, kDecoderPath, Fnv1aPath(kDecoderPath), 1412));
                u8* oldBuf = st->headerBuf;
                st->headerBuf = newBuf;
                if (oldBuf) {
                    w57b_FreePlain(oldBuf);
                    newBuf = st->headerBuf;
                }
                std::memcpy(newBuf, src, inLen);
                st->headerPos = inLen;
                *ioBytes = inLen;
                st->bytesFed = inLen;
                if ((flags & 4u) != 0) {
                    *outErr = 21;
                }
                return 0;
            }

            const u64 avail = st->headerCap - st->headerPos;
            const u64 copyLen = (avail < inLen) ? avail : inLen;
            std::memcpy(st->headerBuf + st->headerPos, src + *ioBytes, copyLen);
            st->headerPos += copyLen;
            *ioBytes += copyLen;
            const i32 err = w57b_DecoderParseHeader(st, st->headerBuf, st->headerPos, &needed);
            if (err) {
                *outErr = static_cast<u32>(err);
                if (((err - 18) & 0xFFFFFFFC) != 0 || err == 19) {
                    return 0;
                }
            }
            if (st->headerReady) {
                *ioBytes += st->encodedSize - st->headerPos;
                u8* oldBuf = st->headerBuf;
                st->headerBuf = nullptr;
                if (oldBuf) {
                    w57b_FreePlain(oldBuf);
                }
                st->headerPos = 0;
                st->headerCap = 0;
                break;
            }
            if (copyLen == inLen && isEof) {
                TactKey24 k{};
                k.bytes[0] = static_cast<u8>(st->eKeyLen);
                std::memcpy(k.bytes + 1, st->eKeyBytes, st->eKeyLen);
                char msg[512]{};
                TactLogBuf log{0, "truncated header for E-key %s", msg, 512, 0, 3, 0, "Decoder"};
                w57b_LogBegin(&log, kDecoderPath, 1458);
                w57b_LogKey24(&log, &k);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                st->errorCode = 16;
                *outErr = 16;
                return 0;
            }
            if (needed > st->headerCap) {
                auto* newBuf = static_cast<u8*>(
                    w57b_SMemAlloc(needed, 11, kDecoderPath, Fnv1aPath(kDecoderPath), 1464));
                std::memcpy(newBuf, st->headerBuf, st->headerPos);
                st->headerCap = needed;
                u8* oldBuf = st->headerBuf;
                st->headerBuf = newBuf;
                if (oldBuf) {
                    w57b_FreePlain(oldBuf);
                }
            }
            if (st->headerReady) {
                break;
            }
        }
    }

    if (*ioBytes == inLen) {
        if ((flags & 4u) != 0 && *ioBytes &&
            (!st->headerReady || st->headerMode != 1 || !w57b_DecoderCheckFinish())) {
            *outErr = 21;
        }
        if (!st->headerReady || *outErr) {
            st->bytesFed += *ioBytes;
            return 0;
        }
    }

    const u64 cur = *ioBytes;
    const u64 pos = st->bytesFed + cur;
    if (pos < st->encodedSize) {
        const u64 rem = st->encodedSize - pos;
        const u64 take = (rem < inLen - cur) ? rem : (inLen - cur);
        w57b_DecoderDecodeBody(st, pos, src + cur, take);
        *ioBytes = cur + take;
        if (*ioBytes == inLen) {
            st->bytesFed += *ioBytes;
            if ((flags & 4u) != 0) {
                *outErr = 21;
            }
            return 0;
        }
    }
    return 1;
}

// 0x1421A7860 (1228B)
u32 TactFreeListCreateEncryptedCodec(
    void** rawOutCodec,
    const u8* hdr,
    u64 hdrLen,
    u64* outConsumed,
    u64* outNeeded,
    void* rawKeyProv,
    u64 keyCtx) {
    if (hdrLen < 3) {
        *outNeeded = 3;
        return 0;
    }
    if (hdr[0] != 'E') {
        return 16;
    }
    const u64 keyNameLen = hdr[1];
    if (!keyNameLen) {
        return 16;
    }
    if (hdrLen < keyNameLen + 3) {
        *outNeeded = keyNameLen + 3;
        return 0;
    }
    const u64 ivLen = hdr[keyNameLen + 2];
    if (ivLen > 16) {
        return 16;
    }
    const u8* ivPtr = hdr + keyNameLen + 3;
    const u64 total = keyNameLen + ivLen + 4;
    if (hdrLen < total) {
        *outNeeded = total;
        return 0;
    }
    const u8 modeChar = hdr[keyNameLen + 3 + ivLen];
    if (modeChar != 'S' && modeChar != 'A') {
        return 16;
    }

    u8 resolvedKey[24]{};
    bool missingKey = false;
    u64 keyLen = 0;
    if (rawKeyProv) {
        auto* kp = static_cast<KeyProvider*>(rawKeyProv);
        keyLen = kp->vtbl->lookupKey(kp, hdr + 2, keyNameLen, resolvedKey, 16, keyCtx, ivPtr);
        if (keyLen == 0) {
            missingKey = true;
        } else if (keyLen > 16) {
            return 1;
        }
    } else {
        missingKey = true;
    }

    *outConsumed = total;
    w57b_LockSlab(g_w57b_slabLock);
    EncCodecNode* node = g_w57b_freeCodecHead;
    if (!node) {
        auto* slab = static_cast<EncCodecSlab*>(
            w57b_SMemAlloc(sizeof(EncCodecSlab), 9, kFreeListPath, Fnv1aPath(kFreeListPath), 137));
        if (slab) {
            for (i32 i = 0; i < 8; ++i) {
                slab->nodes[i].slabOwner = nullptr;
            }
            slab->nextSlab = nullptr;
            slab->activeCount = 0;
        }
        slab->nextSlab = g_w57b_codecSlabHead;
        g_w57b_codecSlabHead = slab;
        for (i32 i = 0; i < 7; ++i) {
            *reinterpret_cast<EncCodecNode**>(&slab->nodes[i]) = &slab->nodes[i + 1];
            slab->nodes[i].slabOwner = slab;
        }
        *reinterpret_cast<EncCodecNode**>(&slab->nodes[7]) = g_w57b_freeCodecHead;
        slab->nodes[7].slabOwner = slab;
        g_w57b_freeCodecHead = &slab->nodes[0];
        node = g_w57b_freeCodecHead;
    }
    g_w57b_freeCodecHead = *reinterpret_cast<EncCodecNode**>(node);
    if (node->slabOwner) {
        ++static_cast<EncCodecSlab*>(node->slabOwner)->activeCount;
    }
    w57b_UnlockSlab(g_w57b_slabLock);

    w57b_CodecInit(node);
    node->totalHeaderBytes = 0;
    node->chunkPool = nullptr;
    node->pad168 = 0;

    auto* oldNode = static_cast<EncCodecNode*>(*rawOutCodec);
    *rawOutCodec = node;
    if (oldNode) {
        if (oldNode->chunkPool) {
            w57b_CodecFreePool(&oldNode->chunkPool);
        }
        w57b_DeflateEnd(oldNode);
        w57b_LockSlab(g_w57b_slabLock);
        auto* slab = static_cast<EncCodecSlab*>(oldNode->slabOwner);
        if (slab && slab->activeCount == 1) {
            slab->activeCount = 0;
            EncCodecSlab* prev = nullptr;
            EncCodecSlab* cur = g_w57b_codecSlabHead;
            while (cur != slab) {
                prev = cur;
                cur = cur->nextSlab;
            }
            if (prev) {
                prev->nextSlab = cur->nextSlab;
            } else {
                g_w57b_codecSlabHead = cur->nextSlab;
            }
            cur->nextSlab = nullptr;
            EncCodecNode* prevFree = nullptr;
            EncCodecNode* freeCur = g_w57b_freeCodecHead;
            while (freeCur) {
                EncCodecNode* nextFree = *reinterpret_cast<EncCodecNode**>(freeCur);
                if (freeCur->slabOwner == slab) {
                    if (prevFree) {
                        *reinterpret_cast<EncCodecNode**>(prevFree) = nextFree;
                    } else {
                        g_w57b_freeCodecHead = nextFree;
                    }
                    *reinterpret_cast<EncCodecNode**>(freeCur) = nullptr;
                } else {
                    prevFree = freeCur;
                }
                freeCur = nextFree;
            }
            w57b_FreeSized(slab, sizeof(EncCodecSlab));
        } else {
            if (slab) {
                --slab->activeCount;
            }
            *reinterpret_cast<EncCodecNode**>(oldNode) = g_w57b_freeCodecHead;
            g_w57b_freeCodecHead = oldNode;
        }
        w57b_UnlockSlab(g_w57b_slabLock);
    }

    node->isAltMode = (modeChar != 'S') ? 1u : 0u;
    node->totalHeaderBytes = *outConsumed;
    std::memcpy(node->data, ivPtr, ivLen);
    node->keyLen = ivLen;
    std::memcpy(node->hmac, resolvedKey, keyLen);
    node->hmacLen = keyLen;

    void* poolMem = w57b_AllocChunkPool(264);
    void* newPool = poolMem ? w57b_InitChunkPool(poolMem, rawKeyProv, keyCtx, g_w57b_chunkPoolFlag) : nullptr;
    void* oldPool = node->chunkPool;
    node->chunkPool = newPool;
    if (oldPool) {
        w57b_CodecFreePool(&node->chunkPool);
    }
    return missingKey ? 18u : 0u;
}

} // namespace wow
