#include "wow/data.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

static constexpr const char kVfsFilePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSFile.cpp";
static constexpr const char kFreeListPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\FreeList.h";
static constexpr const char kFileCppPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\File.cpp";
static constexpr const char kVfsCFilePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSCFile.cpp";
static constexpr const char kPatchHandlerPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\PatchHandler.cpp";
static constexpr const char kEncodedFileBasePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodedFileBase.cpp";
static constexpr const char kVfsManifestReaderPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSManifestReader.cpp";
static constexpr const char kQueryFilePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\QueryFile.cpp";
static constexpr const char kEncodingHandlerPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingHandler.cpp";

static u32 VfsFnv1aPath(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

static void InitVfsLog(TactLogEntry* log, const char* fmt, const char* category, i32 level) {
    log->parentLog = nullptr;
    log->fmt = fmt;
    log->writePtr = log->inlineBuf;
    log->bufCap = 512;
    log->bufLen = 0;
    log->level = level;
    log->category = category;
}

struct TactVfsPathObj {
    u8 header[32];                  // +0x00..+0x1F
    void* heapBufA;                 // +0x20 (32)
    u8 mid[64];                     // +0x28..+0x67
    void* heapBufB;                 // +0x68 (104)
    u16 segmentCount;               // +0x70 (112)
    u8 pad72[14];                   // +0x72..+0x7F
};
static_assert(offsetof(TactVfsPathObj, heapBufA) == 32, "TactVfsPathObj::heapBufA");
static_assert(offsetof(TactVfsPathObj, heapBufB) == 104, "TactVfsPathObj::heapBufB");
static_assert(offsetof(TactVfsPathObj, segmentCount) == 112, "TactVfsPathObj::segmentCount");

struct TactVfsSubFileObj {
    const void* vtable;             // +0x00
    volatile long refCount;         // +0x08
    u32 pad0C;                      // +0x0C
    TactVfsFileTreeState* parentTree;    // +0x10 (16)
    u8 pathStorage[120];            // +0x18..+0x8F (24..143)
    u32 openFlags;                  // +0x90 (144)
    u32 pad94;                      // +0x94
};
static_assert(offsetof(TactVfsSubFileObj, openFlags) == 144, "TactVfsSubFileObj::openFlags");

struct TactVfsSubManifestParams {
    void* manifestData;             // +0x00
    u64 manifestSize;               // +0x08
    void* encodingHandler;          // +0x10
    void* patchHandler;             // +0x18
    u8 keyFields[24];               // +0x20..+0x37
    u64 reserved38;                 // +0x38
    u64 versionFlags;               // +0x40
    u64 argA;                       // +0x48
    u64 argB;                       // +0x50
    u64 argC;                       // +0x58
    u64 reserved60;                 // +0x60
    u8 ownedFlag;                   // +0x68
    u8 pad69[7];                    // +0x69..+0x6F
};
static_assert(offsetof(TactVfsSubManifestParams, versionFlags) == 64, "TactVfsSubManifestParams::versionFlags");

struct TactVfsTreeVtable {
    void (*Destroy)(void* self, u64 flags);
    u64 slots[13];
    void (*BindRootMeta)(void* self, const u64* meta);          // +0x70 (112)
    u64 slots2[5];
    u32 (*OpenSubPath)(void* self, void** outFile, const void* subPath, u32 flags); // +0xA0 (160)
};
static_assert(offsetof(TactVfsTreeVtable, BindRootMeta) == 112, "TactVfsTreeVtable::BindRootMeta");
static_assert(offsetof(TactVfsTreeVtable, OpenSubPath) == 160, "TactVfsTreeVtable::OpenSubPath");

struct TactRefCountVtable {
    void (*Destroy)(void* self, u64 flags);
    void (*AddRef)(void* self);
    void (*Release)(void* self);
};

struct TactCodecSlab {
    TactEncryptedCodecNode items[8]; // 8 * 376 = 3008 bytes
    TactCodecSlab* nextSlab;         // +0xBC0 (3008)
    u32 activeCount;                 // +0xBC8 (3016)
    u32 padBCC;                      // +0xBCC
};
static_assert(sizeof(TactCodecSlab) == 3024, "TactCodecSlab size mismatch");
static_assert(offsetof(TactCodecSlab, nextSlab) == 3008, "TactCodecSlab::nextSlab");
static_assert(offsetof(TactCodecSlab, activeCount) == 3016, "TactCodecSlab::activeCount");

struct TactDirIterSlab {
    TactDirIterNode items[4];        // 4 * 320 = 1280 bytes
    TactDirIterSlab* nextSlab;       // +0x500 (1280)
    u32 activeCount;                 // +0x508 (1288)
    u32 pad50C;                      // +0x50C
};
static_assert(sizeof(TactDirIterSlab) == 1296, "TactDirIterSlab size mismatch");
static_assert(offsetof(TactDirIterSlab, nextSlab) == 1280, "TactDirIterSlab::nextSlab");

struct TactKeyProviderVtable {
    u64 slot0;
    u64 (*LookupKey)(void* self, const u8* keyName, u64 keyNameLen, u8* outKey, u64 maxKey,
                     u64 keyCtx, const u8* ivBytes);
};

struct TactVfsOpenFileVtable {
    u64 slots[6];
    u32 (*Open)(void* self); // +0x30 (48)
};
static_assert(offsetof(TactVfsOpenFileVtable, Open) == 48, "TactVfsOpenFileVtable::Open");

struct TactQueryCtrlVtable3 {
    u64 slots[8];
    u32 (*GetFlags)(void* self); // +0x40 (64)
};

struct TactVfsEntryInfo3 {
    TactHashKey24 ekey;             // +0x00..+0x17
    u32 encodedSize;                // +0x18
    u32 pad1C;                      // +0x1C
    u64 especIndex;                 // +0x20
    TactHashKey24 ckey;             // +0x28..+0x3F
    u32 contentSize;                // +0x40
    u32 pad44;                      // +0x44
    u64 patchCount;                 // +0x48 (qword[9])
};

struct TactVfsPatchEntry3 {
    TactHashKey24 baseEKey;         // +0x00..+0x17
    u32 baseSize;                   // +0x18
    TactHashKey24 patchKey;         // +0x1C..+0x33
    u32 patchSize;                  // +0x34
    i32 patchFlags;                 // +0x38
};

struct TactApplyPatchReq3 {
    void* encodingHandler;          // +0x00
    void* patchHandler;             // +0x08
    TactHashKey24 targetCKey;       // +0x10..+0x27
    u64 targetCSize;                // +0x28
    TactHashKey24 targetEKey;       // +0x30..+0x47
    u64 targetESize;                // +0x48
    const char* especStr;           // +0x50
    TactHashKey24 baseEKey;         // +0x58..+0x6F
    u64 baseSize;                   // +0x70
    TactHashKey24 patchKey;         // +0x78..+0x8F
    u64 patchSize;                  // +0x90
    u64 pad98;                      // +0x98
    u64 padA0;                      // +0xA0
    u64 memLimit;                   // +0xA8
};

struct TactLowerQueryReq3 {
    u32 opCode;                     // +0x00
    TactHashKey24 key;              // +0x04..+0x1B
    u32 pad1C;                      // +0x1C
    u64 spanOffset;                 // +0x20
    u64 spanLength;                 // +0x28
    u64 fileSize;                   // +0x30
    const void* dataPtr;            // +0x38
    void* userCtx;                  // +0x40
    u32 flags;                      // +0x48
    u32 pad4C;                      // +0x4C
    void* queryCtx;                 // +0x50
};
static_assert(offsetof(TactLowerQueryReq3, dataPtr) == 56, "TactLowerQueryReq3::dataPtr");

struct TactLowerHandlerVt3 {
    u64 slot0;
    void (*AddRef)(void* self);
    void (*Release)(void* self);
    TactQueryResult32* (*Query)(void* self, TactQueryResult32* outRes, const TactLowerQueryReq3* req);
};

struct TactPatchSummaryLog {
    void* parent;                   // +0x00
    const char* fmt;                // +0x08
    char* writePtr;                 // +0x10
    u64 cap;                        // +0x18
    u64 len;                        // +0x20
    i32 level;                      // +0x28
    char inlineBuf[4096];           // +0x2C
};

struct TactPatchSummaryField {
    TactPatchSummaryLog* parent;    // +0x00
    const char* fmt;                // +0x08
    char* writePtr;                 // +0x10
    u64 cap;                        // +0x18
    u64 len;                        // +0x20
};

struct TactUnderlyingResVtable {
    u64 slots[4];
    u8 (*IsResident)(void* self, const u64* span2);             // +0x20 (32)
    u64 slots2[8];
    u32 (*QueryResidency)(void* self, TactResidencyReq* req);   // +0x68 (104)
    u64 slots3[3];
    const char* (*GetName)(void* self);                         // +0x88 (136)
};
static_assert(offsetof(TactUnderlyingResVtable, IsResident) == 32, "TactUnderlyingResVtable::IsResident");
static_assert(offsetof(TactUnderlyingResVtable, QueryResidency) == 104, "TactUnderlyingResVtable::QueryResidency");
static_assert(offsetof(TactUnderlyingResVtable, GetName) == 136, "TactUnderlyingResVtable::GetName");

struct TactSpanPair {
    u64 offset;
    u64 length;
};
static_assert(sizeof(TactSpanPair) == 16, "TactSpanPair size mismatch");

extern "C" {
void* VfsAllocTag(u64 size, u32 align, const char* file, u32 hash, u32 line); // 0x14020A0E0
void VfsFreeMem(void* ptr); // 0x14020A400
void VfsFreeSized(void* ptr, u64 size); // 0x14020A260
void VfsFreeTyped(void* ptr, const char* tag, u32 line); // 0x14020B190

void VfsLogBegin(TactLogEntry* log, const char* file, u64 line); // 0x1403DF830
TactLogEntry* VfsLogArgStr(TactLogEntry* log, const char* s); // 0x1403DDDA0
TactLogEntry* VfsLogArgI32(TactLogEntry* log, i32 val); // 0x1403DDBC0
TactLogEntry* VfsLogArgU32(TactLogEntry* log, u32 val); // 0x1403DDC10
TactLogEntry* VfsLogArgU64(TactLogEntry* log, u64 val); // 0x1403DDEB0
TactLogEntry* VfsLogArgPath(TactLogEntry* log, const TactVfsPathObj* p); // 0x1421CF3F0
TactLogEntry* VfsLogArgKey(TactLogEntry* log, const TactHashKey24* k); // 0x1421CDE20
TactLogEntry* VfsLogArgSpan(TactLogEntry* log, const TactSpanPair* s); // 0x142187AA0
void VfsLogEnd(TactLogEntry* log); // 0x1403DFB00
void VfsLogFlush(void* log); // 0x1403DDFD0
const char* VfsErrorName(u32 err); // 0x1421CCC60

void VfsPathCopyCtor(TactVfsPathObj* dst, const void* src); // 0x1421CD840
u8 VfsPathHasSubTree(const TactVfsPathObj* path, u8 kind); // 0x1421CFEF0
void VfsPathSplitSubTree(TactVfsPathObj* inOutRoot, TactVfsPathObj* outTail, u8 kind); // 0x1421D1000
u8 VfsPathGetRootKind(const TactVfsPathObj* path); // 0x1421D0190
void VfsPathStripLeading(TactVfsPathObj* path); // 0x1421D0B30
TactVfsPathObj* VfsPathInitEmpty(TactVfsPathObj* p); // 0x1421CE000
void VfsPathAppend(TactVfsPathObj* dst, const TactVfsPathObj* part); // 0x1421CF980
u8 VfsPathIsInvalid(const TactVfsPathObj* path); // 0x1421D06D0
u8 VfsPathHasSegments(const TactVfsPathObj* path); // 0x1421D00C0
u64 VfsManifestFindNode(void* manifest, const TactVfsPathObj* path, TactVfsPathObj* outNode, u64 flags); // 0x142193FF0
void* VfsSubFileAlloc(); // 0x14219A7E0
u32 VfsReadSubManifest(TactVfsFileTreeState* tree, const TactVfsPathObj* path, void** outData, u64* outSize); // 0x142193440
u32 VfsOpenSubManifestTree(void** outTree, const TactVfsSubManifestParams* params); // 0x14217ECF0

void VfsMutexLock(void* mtx); // 0x1404E0D10
void VfsMutexUnlock(void* mtx); // 0x1404E0D40
void VfsMutexInit(void* mtx); // 0x1404E0D20
void VfsCodecStateInit(TactEncryptedCodecNode* node); // 0x1421A24B0
void VfsDecoderDestroy(void* decSlot); // 0x14218FAB0
void VfsCodecReset(TactEncryptedCodecNode* node); // 0x1421A24F0
void* VfsDecoderPoolAlloc(u64 size); // 0x14218F930
void* VfsDecoderInit(void* mem, void* keyProvider, u64 keyCtx, u8 flag); // 0x14218F770

u8 VfsResolveLocalPath(void* fsHost, char* outBuf, const void* pathSpec); // 0x14258ABD0
void* VfsOsOpenDir(const char* path); // 0x1403DD100
const void* VfsOsReadDir(void* dirHandle); // 0x1403DD3A0
i32* VfsOsErrno(); // 0x140536B54
char* VfsOsStrerror(i32 err); // 0x14053AF10

void VfsQueryScopeEnter(void* scope, void* queryCtrl, const u64* tag); // 0x1421A7AB0
void VfsQueryScopeLeave(void* scope); // 0x1421A7B10
TactVfsEntryInfo3* VfsLookupEntry3(void* manifest, TactVfsEntryInfo3* outInfo, u64 handle, u64 flags); // 0x1421945F0
void VfsGetPatch3(void* manifest, TactVfsPatchEntry3* outPatch, u64 handle, u64 idx); // 0x142194960
void VfsFormatESpec3(void* manifest, TactBlzString40* outStr, u64 especIdx); // 0x142194D10
u32 VfsApplyPatch3(TactApplyPatchReq3* req); // 0x1421AB0D0

void VfsSummaryLogBegin(TactPatchSummaryLog* log, const char* modName, const char* file, u64 line); // 0x1403DF750
void VfsSummaryAdvance(TactPatchSummaryLog* log); // 0x1403DE060
TactPatchSummaryField* VfsSummaryArgStr(TactPatchSummaryField* f, const char* s); // 0x1403DDDA0
TactPatchSummaryField* VfsSummaryArgU32(TactPatchSummaryField* f, u32 val); // 0x1403DDC10
TactPatchSummaryField* VfsSummaryArgTactErr(TactPatchSummaryField* f, u32 err); // 0x1421CDE50
void VfsSummaryCommit(TactPatchSummaryLog* log); // 0x1403DFA30
void VfsPatchTreeDestroy(TactPatchErrorGroupNode** rootPtr, TactPatchErrorGroupNode* root); // 0x142150120

u32 VfsEncodedFileEnsureHeader(TactEncodedFileBase* file, u64 flags); // 0x1421B4460
u64 VfsDecoderGetBlockCount(void* decoderState, std::int64_t a2); // 0x142191360
void VfsDecoderLogicalToRawSpan(void* decoderState, u64 off, u64 len, u64* outOff, u64* outLen); // 0x142190A30
void VfsDecoderRawToLogicalSpan(void* decoderState, u64 rawOff, u64 rawLen, u64* outOff, u64* outLen); // 0x142190C50

void VfsPathInitNull(void* outPath, const u64* zeroPair); // 0x1421CDFB0
TactVfsPathObj* VfsPathBuildEmpty(TactVfsPathObj* outPath); // 0x1421D0680
void VfsPathAssign(TactVfsPathObj* dst, const TactVfsPathObj* src); // 0x1421CE0C0
void* VfsSliceInit(void* tmpBuf, const u8* ptr, u64 len, u64 flags); // 0x1421CE080
void VfsPathFromSlice(TactVfsPathObj* outPath, const void* slice); // 0x1421CDF60
void VfsPathMoveCtor(void* dstPath, TactVfsPathObj* srcPath); // 0x1421CD7F0

TactSpanPair* VfsClampSpan(const TactSpanPair* inSpan, TactSpanPair* outSpan, u64 limit); // 0x142187B20
TactQueryResult32* VfsEncodingExecuteWrite(TactEncodingHandlerHost* host, TactQueryResult32* outRes,
                                           const TactEncodingQueryParams* params, u64 totalSize,
                                           const TactHashKey24* ekey); // 0x142170ED0
TactQueryResult32* VfsEncodingExecuteRead(TactEncodingHandlerHost* host, TactQueryResult32* outRes,
                                          const TactEncodingQueryParams* params, u64* inOutSize,
                                          const TactHashKey24* ekey); // 0x142175520
void VfsEncodingRepairBadBlocks(TactEncodingHandlerHost* host, const TactSpanPair* span, u64 totalSize,
                                const TactHashKey24* ekey, u32 queryFlags); // 0x142176A60
u32 VfsEncodingInvalidateKey(TactEncodingHandlerHost* host, const TactHashKey24* ekey, u32 queryFlags,
                             u64 a4, u64 a5); // 0x142174600

extern const void* gVfsSubFileVtable; // 0x142911798
extern const void* gDirIterVtable; // 0x1429811C8
extern const void* gPatchHandlerVtable; // 0x14290DA78
extern const void* gPatchHandlerBaseVtable; // 0x14290A200
extern u8 gCodecFreeListLock[]; // 0x1432F3460
extern TactEncryptedCodecNode* gCodecFreeHead; // 0x1432F2890
extern TactCodecSlab* gCodecSlabHead; // 0x1432F3458
extern u8 gCodecGlobalFlag; // 0x1432AB460
extern u8 gDirIterFreeListLock[]; // 0x1433806F0
extern TactDirIterNode* gDirIterFreeHead; // 0x1433801E0
extern TactDirIterSlab* gDirIterSlabHead; // 0x1433806E8
} // extern "C"

static void ReleaseVfsPath(TactVfsPathObj* p) {
    if (p->heapBufB) {
        VfsFreeMem(p->heapBufB);
    }
    if (p->heapBufA) {
        VfsFreeMem(p->heapBufA);
    }
}

static void ReleaseRefObjPtr(void* obj) {
    if (!obj) {
        return;
    }
    TactRefObj* r = static_cast<TactRefObj*>(obj);
    if (_InterlockedExchangeAdd(&r->refCount, -1) == 1) {
        r->vtable->Destroy(r, 1);
    }
}

} // namespace

// 0x142181FE0 (1759B) - Build-Packages/tact_core/1.18.1.18/source/VFSFile.cpp
u32 TactVfsFileTreeOpen(TactVfsFileTreeState* tree, void** outFile, const void* pathSpec, u32 openFlags) {
    TactVfsPathObj path = {};
    VfsPathCopyCtor(&path, pathSpec);
    u32 status = 0;

    if (VfsPathHasSubTree(&path, 2)) {
        if (!tree->allowTraversal) {
            TactLogEntry log = {};
            InitVfsLog(&log, "traversal not supported by VFSFileTree::Open(), requested path '%s'", "VFSFileTree", 4);
            VfsLogBegin(&log, kVfsFilePath, 356);
            VfsLogArgPath(&log, &path);
            VfsLogEnd(&log);
            VfsLogFlush(&log);
            status = 2;
        } else {
            TactVfsPathObj headPath = {};
            TactVfsPathObj tailPath = {};
            VfsPathCopyCtor(&headPath, &path);
            VfsPathSplitSubTree(&headPath, &tailPath, 2);
            void* subTree = nullptr;
            status = TactVfsFileTreeOpen(tree, &subTree, &headPath, 1);
            if (!status && subTree) {
                const TactVfsTreeVtable* svt = *reinterpret_cast<const TactVfsTreeVtable* const*>(subTree);
                status = svt->OpenSubPath(subTree, outFile, &tailPath, openFlags);
            }
            ReleaseRefObjPtr(subTree);
            ReleaseVfsPath(&tailPath);
            ReleaseVfsPath(&headPath);
        }
        ReleaseVfsPath(&path);
        return status;
    }

    bool wantsSubManifest = false;
    if (VfsPathGetRootKind(&path) == 2) {
        wantsSubManifest = true;
        VfsPathStripLeading(&path);
    } else {
        TactVfsPathObj emptyPart = {};
        VfsPathAppend(&path, VfsPathInitEmpty(&emptyPart));
        ReleaseVfsPath(&emptyPart);
    }

    if ((openFlags & 3u) == 0) {
        TactLogEntry log = {};
        InitVfsLog(&log, "invalid flags in Open() call (must specify read mode)", "VFSFileTree", 4);
        VfsLogBegin(&log, kVfsFilePath, 384);
        VfsLogEnd(&log);
        VfsLogFlush(&log);
        ReleaseVfsPath(&path);
        return 2;
    }
    if ((openFlags & 3u) >= 2u) {
        TactLogEntry log = {};
        InitVfsLog(&log, "write not supported in VFSFileTree, must specify read mode", "VFSFileTree", 4);
        VfsLogBegin(&log, kVfsFilePath, 389);
        VfsLogEnd(&log);
        VfsLogFlush(&log);
        ReleaseVfsPath(&path);
        return 3;
    }
    if (VfsPathIsInvalid(&path)) {
        ReleaseVfsPath(&path);
        return 5;
    }
    if (path.segmentCount == 1 && !VfsPathHasSegments(&path) && VfsPathGetRootKind(&path) == 2) {
        _InterlockedIncrement(&tree->refCount);
        ReleaseRefObjPtr(*outFile);
        *outFile = tree;
        ReleaseVfsPath(&path);
        return 0;
    }

    TactVfsPathObj foundNode = {};
    VfsPathInitEmpty(&foundNode);
    u64 nodeHandle = VfsManifestFindNode(tree->manifestReader, &path, &foundNode, 0);
    if (nodeHandle == ~0ULL) {
        status = 5;
    } else if ((nodeHandle & 0x80000000ULL) != 0) {
        TactVfsSubFileObj* subFile = static_cast<TactVfsSubFileObj*>(VfsSubFileAlloc());
        if (subFile) {
            _InterlockedIncrement(&tree->refCount);
            subFile->refCount = 0;
            subFile->vtable = &gVfsSubFileVtable;
            subFile->parentTree = tree;
            _InterlockedIncrement(&tree->refCount);
            VfsPathCopyCtor(reinterpret_cast<TactVfsPathObj*>(subFile->pathStorage), &path);
            subFile->openFlags = openFlags;
            _InterlockedIncrement(&subFile->refCount);
        }
        ReleaseRefObjPtr(*outFile);
        *outFile = subFile;
        if (subFile) {
            ReleaseRefObjPtr(tree);
            const TactVfsTreeVtable* fvt = *reinterpret_cast<const TactVfsTreeVtable* const*>(*outFile);
            fvt->BindRootMeta(*outFile, &tree->rootPathMeta);
        }
        status = 0;
    } else if (wantsSubManifest) {
        void* manifestData = nullptr;
        u64 manifestSize = 0;
        status = VfsReadSubManifest(tree, &path, &manifestData, &manifestSize);
        if (status) {
            TactLogEntry log = {};
            InitVfsLog(&log, "error reading sub-manifest '%s': %s", "VFSFileTree", 4);
            VfsLogBegin(&log, kVfsFilePath, 421);
            VfsLogArgStr(VfsLogArgPath(&log, &path), VfsErrorName(status));
            VfsLogEnd(&log);
            VfsLogFlush(&log);
        } else {
            TactVfsSubManifestParams params = {};
            params.manifestData = manifestData;
            params.manifestSize = manifestSize;
            params.versionFlags = 23;
            params.argA = tree->subManifestArgA;
            params.argB = tree->subManifestArgB;
            params.argC = tree->subManifestArgC;
            params.ownedFlag = 1;
            manifestData = nullptr;
            if (tree->encodingHandler) {
                params.encodingHandler = tree->encodingHandler;
                const TactRefCountVtable* vt = *reinterpret_cast<const TactRefCountVtable* const*>(tree->encodingHandler);
                vt->AddRef(tree->encodingHandler);
            }
            status = VfsOpenSubManifestTree(outFile, &params);
            if (params.patchHandler) {
                const TactRefCountVtable* vt = *reinterpret_cast<const TactRefCountVtable* const*>(params.patchHandler);
                vt->Release(params.patchHandler);
            }
            if (params.encodingHandler) {
                const TactRefCountVtable* vt = *reinterpret_cast<const TactRefCountVtable* const*>(params.encodingHandler);
                vt->Release(params.encodingHandler);
            }
            if (params.manifestData) {
                VfsFreeMem(params.manifestData);
            }
        }
        if (manifestData) {
            VfsFreeMem(manifestData);
        }
    } else {
        status = 10;
    }

    ReleaseVfsPath(&foundNode);
    ReleaseVfsPath(&path);
    return status;
}

// 0x1421A6C60 (1228B) - Build-Packages/dist_common/2.0.1/include/dist/FreeList.h
u32 TactFreeListCreateEncryptedCodec(TactEncryptedCodecNode** outCodec, const u8* hdrBuf, u64 hdrLen,
                                     u64* outConsumed, u64* outNeedBytes, void* keyProvider, u64 keyCtx) {
    if (hdrLen < 3) {
        *outNeedBytes = 3;
        return 0;
    }
    if (hdrBuf[0] != 'E' || hdrBuf[1] == 0) {
        return 16;
    }
    u64 keyNameLen = hdrBuf[1];
    if (hdrLen < keyNameLen + 3) {
        *outNeedBytes = keyNameLen + 3;
        return 0;
    }
    u64 ivLen = hdrBuf[keyNameLen + 2];
    if (ivLen > 16) {
        return 16;
    }
    const u8* ivPtr = hdrBuf + keyNameLen + 3;
    u64 totalHdr = keyNameLen + ivLen + 4;
    if (hdrLen < totalHdr) {
        *outNeedBytes = totalHdr;
        return 0;
    }
    u8 algoByte = hdrBuf[keyNameLen + 3 + ivLen];
    if (algoByte != 'S' && algoByte != 'A') {
        return 16;
    }

    u32 cipherMode = (algoByte != 'S') ? 1u : 0u;
    u8 resolvedKey[24] = {};
    u64 resolvedKeyLen = 0;
    bool missingKey = false;
    if (keyProvider) {
        const TactKeyProviderVtable* kvt = *reinterpret_cast<const TactKeyProviderVtable* const*>(keyProvider);
        resolvedKeyLen = kvt->LookupKey(keyProvider, hdrBuf + 2, keyNameLen, resolvedKey, 16, keyCtx, ivPtr);
        if (resolvedKeyLen > 16) {
            return 1;
        }
        if (resolvedKeyLen == 0) {
            missingKey = true;
        }
    } else {
        missingKey = true;
    }

    *outConsumed = totalHdr;
    VfsMutexLock(gCodecFreeListLock);
    TactEncryptedCodecNode* node = gCodecFreeHead;
    if (!node) {
        TactCodecSlab* slab = static_cast<TactCodecSlab*>(
            VfsAllocTag(sizeof(TactCodecSlab), 9, kFreeListPath, VfsFnv1aPath(kFreeListPath), 137));
        if (slab) {
            slab->nextSlab = gCodecSlabHead;
            slab->activeCount = 0;
            gCodecSlabHead = slab;
            for (u32 i = 0; i < 8; ++i) {
                TactEncryptedCodecNode* nextItem = (i + 1 < 8) ? &slab->items[i + 1] : gCodecFreeHead;
                std::memcpy(&slab->items[i], &nextItem, sizeof(nextItem));
                slab->items[i].slabHeader = slab;
            }
            gCodecFreeHead = &slab->items[0];
            node = gCodecFreeHead;
        }
    }
    TactEncryptedCodecNode* nextFree = nullptr;
    std::memcpy(&nextFree, node, sizeof(nextFree));
    gCodecFreeHead = nextFree;
    if (node->slabHeader) {
        ++static_cast<TactCodecSlab*>(node->slabHeader)->activeCount;
    }
    VfsMutexUnlock(gCodecFreeListLock);

    VfsCodecStateInit(node);
    node->headerBytesConsumed = 0;
    node->innerDecoder = nullptr;
    node->stateFlags = 0;

    TactEncryptedCodecNode* prev = *outCodec;
    *outCodec = node;
    if (prev) {
        if (prev->innerDecoder) {
            VfsDecoderDestroy(&prev->innerDecoder);
        }
        VfsCodecReset(prev);
        VfsMutexLock(gCodecFreeListLock);
        TactCodecSlab* slab = static_cast<TactCodecSlab*>(prev->slabHeader);
        if (slab && --slab->activeCount == 0) {
            TactCodecSlab* prevSlab = nullptr;
            TactCodecSlab* curSlab = gCodecSlabHead;
            while (curSlab && curSlab != slab) {
                prevSlab = curSlab;
                curSlab = curSlab->nextSlab;
            }
            if (curSlab) {
                if (prevSlab) {
                    prevSlab->nextSlab = curSlab->nextSlab;
                } else {
                    gCodecSlabHead = curSlab->nextSlab;
                }
                curSlab->nextSlab = nullptr;
            }
            TactEncryptedCodecNode* prevFree = nullptr;
            TactEncryptedCodecNode* curFree = gCodecFreeHead;
            while (curFree) {
                TactEncryptedCodecNode* nxt = nullptr;
                std::memcpy(&nxt, curFree, sizeof(nxt));
                if (curFree->slabHeader == slab) {
                    if (prevFree) {
                        std::memcpy(prevFree, &nxt, sizeof(nxt));
                    } else {
                        gCodecFreeHead = nxt;
                    }
                    TactEncryptedCodecNode* zeroPtr = nullptr;
                    std::memcpy(curFree, &zeroPtr, sizeof(zeroPtr));
                } else {
                    prevFree = curFree;
                }
                curFree = nxt;
            }
            VfsFreeSized(slab, sizeof(TactCodecSlab));
        } else {
            std::memcpy(prev, &gCodecFreeHead, sizeof(gCodecFreeHead));
            gCodecFreeHead = prev;
        }
        VfsMutexUnlock(gCodecFreeListLock);
    }

    node->cipherMode = cipherMode;
    node->headerBytesConsumed = *outConsumed;
    std::memcpy(node->keyBytes, ivPtr, static_cast<std::size_t>(ivLen));
    node->keyLen = ivLen;
    std::memcpy(node->ivBytes, resolvedKey, static_cast<std::size_t>(resolvedKeyLen));
    node->ivLen = resolvedKeyLen;

    void* decMem = VfsDecoderPoolAlloc(264);
    void* newDec = decMem ? VfsDecoderInit(decMem, keyProvider, keyCtx, gCodecGlobalFlag) : nullptr;
    void* oldDec = node->innerDecoder;
    node->innerDecoder = newDec;
    if (oldDec) {
        VfsDecoderDestroy(&node->innerDecoder);
    }
    return missingKey ? 0x12u : 0u;
}

// 0x14258B590 (1176B) - Build-Packages/dist_common/2.0.1/include/dist/FreeList.h / File.cpp
u32 TactFreeListOpenDirectoryIter(void* fsHost, TactDirIterNode** outIter, const void* pathSpec) {
    char localPath[288] = {};
    if (!VfsResolveLocalPath(fsHost, localPath, pathSpec)) {
        return 2;
    }

    void* dirHandle = VfsOsOpenDir(localPath);
    if (!dirHandle) {
        i32 err = *VfsOsErrno();
        TactLogEntry log = {};
        InitVfsLog(&log, "error listing directory '%s': %s [errno %d]", "File", 4);
        VfsLogBegin(&log, kFileCppPath, 412);
        VfsLogArgI32(VfsLogArgStr(VfsLogArgStr(&log, localPath), VfsOsStrerror(err)), err);
        VfsLogEnd(&log);
        VfsLogFlush(&log);
        if (err == 1 || err == 13) {
            return 12;
        }
        if (err == 2) {
            return 5;
        }
        if (err == 20) {
            return 10;
        }
        return 15;
    }

    VfsMutexLock(gDirIterFreeListLock);
    TactDirIterNode* node = gDirIterFreeHead;
    if (!node) {
        TactDirIterSlab* slab = static_cast<TactDirIterSlab*>(
            VfsAllocTag(sizeof(TactDirIterSlab), 9, kFreeListPath, VfsFnv1aPath(kFreeListPath), 137));
        if (slab) {
            slab->nextSlab = gDirIterSlabHead;
            slab->activeCount = 0;
            gDirIterSlabHead = slab;
            for (u32 i = 0; i < 4; ++i) {
                TactDirIterNode* nextItem = (i + 1 < 4) ? &slab->items[i + 1] : gDirIterFreeHead;
                std::memcpy(&slab->items[i], &nextItem, sizeof(nextItem));
                slab->items[i].slabHeader = slab;
            }
            gDirIterFreeHead = &slab->items[0];
            node = gDirIterFreeHead;
        }
    }
    TactDirIterNode* nextFree = nullptr;
    std::memcpy(&nextFree, node, sizeof(nextFree));
    gDirIterFreeHead = nextFree;
    if (node->slabHeader) {
        ++static_cast<TactDirIterSlab*>(node->slabHeader)->activeCount;
    }
    VfsMutexUnlock(gDirIterFreeListLock);

    node->refCount = 0;
    node->vtable = &gDirIterVtable;
    VfsMutexInit(node->mutex);
    node->fsHost = fsHost;
    if (fsHost) {
        _InterlockedIncrement(&static_cast<TactRefObj*>(fsHost)->refCount);
    }
    node->dirHandle = dirHandle;
    node->endReached = 0;
    node->iterError = 0;

    VfsMutexLock(node->mutex);
    if (!node->iterError && !node->endReached) {
        *VfsOsErrno() = 0;
        const void* firstEntry = VfsOsReadDir(node->dirHandle);
        if (!firstEntry) {
            i32 err = *VfsOsErrno();
            if (err) {
                TactLogEntry log = {};
                InitVfsLog(&log, "error iterating directory: %s [errno %d]", "File", 4);
                VfsLogBegin(&log, kFileCppPath, 181);
                VfsLogArgI32(VfsLogArgStr(&log, VfsOsStrerror(err)), err);
                VfsLogEnd(&log);
                VfsLogFlush(&log);
                node->iterError = 15;
            } else {
                node->endReached = 1;
            }
        } else {
            std::memcpy(node->entryData, firstEntry, sizeof(node->entryData));
        }
    }
    VfsMutexUnlock(node->mutex);

    _InterlockedIncrement(&node->refCount);
    ReleaseRefObjPtr(*outIter);
    *outIter = node;
    return 0;
}

// 0x142197910 (1140B) - Build-Packages/tact_core/1.18.1.18/source/VFSCFile.cpp
u32 TactVfsCFileOpenWithPatch(TactVfsFileOpenArgs* args, void* queryCtrl, TactVfsCFileContext* ctx) {
    u64 scope[4] = {};
    u64 scopeTag = 4;
    VfsQueryScopeEnter(scope, queryCtrl, &scopeTag);
    void* fileObj = args->owner->underlyingFile;
    const TactVfsOpenFileVtable* fvt = *reinterpret_cast<const TactVfsOpenFileVtable* const*>(fileObj);
    u32 status = fvt->Open(fileObj);
    VfsQueryScopeLeave(scope);

    if ((status - 5u) > 1u && status != 16u) {
        return status;
    }
    const TactQueryCtrlVtable3* qvt = *reinterpret_cast<const TactQueryCtrlVtable3* const*>(queryCtrl);
    if ((qvt->GetFlags(queryCtrl) & 4u) != 0) {
        return status;
    }

    bool canPatch = false;
    if (ctx->patchHandler) {
        TactVfsEntryInfo3 info = {};
        VfsLookupEntry3(ctx->manifestReader, &info, ctx->entryHandle, 0);
        canPatch = (info.patchCount != 0);
    }

    for (u64 attempt = 0; attempt < 8; ++attempt) {
        if (canPatch) {
            TactVfsEntryInfo3 info = {};
            VfsLookupEntry3(ctx->manifestReader, &info, ctx->entryHandle, 0);
            TactVfsPatchEntry3 patch = {};
            bool foundBase = false;
            for (u64 idx = 0; idx < info.patchCount; ++idx) {
                VfsGetPatch3(ctx->manifestReader, &patch, ctx->entryHandle, idx);
                TactLowerQueryReq3 checkReq = {};
                checkReq.opCode = 4;
                checkReq.key = patch.baseEKey;
                checkReq.spanLength = 1;
                checkReq.flags = 1;

                TactQueryResult32 qres = {};
                const TactLowerHandlerVt3* hvt = *reinterpret_cast<const TactLowerHandlerVt3* const*>(ctx->encodingHandler);
                if (hvt->Query(ctx->encodingHandler, &qres, &checkReq)->status == 0 || patch.patchFlags == 0) {
                    foundBase = true;
                    break;
                }
            }
            if (foundBase) {
                TactBlzString40 espec = {};
                VfsFormatESpec3(ctx->manifestReader, &espec, info.especIndex);

                TactApplyPatchReq3 req = {};
                req.memLimit = 0x100000ULL;
                req.encodingHandler = ctx->encodingHandler;
                if (req.encodingHandler) {
                    const TactRefCountVtable* vt = *reinterpret_cast<const TactRefCountVtable* const*>(req.encodingHandler);
                    vt->AddRef(req.encodingHandler);
                }
                req.patchHandler = ctx->patchHandler;
                if (req.patchHandler) {
                    const TactRefCountVtable* vt = *reinterpret_cast<const TactRefCountVtable* const*>(req.patchHandler);
                    vt->AddRef(req.patchHandler);
                }
                req.targetCKey = info.ckey;
                req.targetCSize = info.contentSize;
                req.targetEKey = info.ekey;
                req.targetESize = info.encodedSize;
                req.especStr = espec.data;
                req.baseEKey = patch.baseEKey;
                req.baseSize = patch.baseSize;
                req.patchKey = patch.patchKey;
                req.patchSize = patch.patchSize;

                u32 patchErr = VfsApplyPatch3(&req);
                if (patchErr) {
                    TactLogEntry log = {};
                    InitVfsLog(&log,
                               "patch application failed for target C-key %s (E-key %s, spec %s) from base E-key %s, patch %s: %s",
                               "VFSCFile", 4);
                    VfsLogBegin(&log, kVfsCFilePath, 83);
                    VfsLogArgStr(
                        VfsLogArgKey(
                            VfsLogArgKey(
                                VfsLogArgStr(
                                    VfsLogArgKey(VfsLogArgKey(&log, &req.targetCKey), &req.targetEKey),
                                    req.especStr),
                                &req.baseEKey),
                            &req.patchKey),
                        VfsErrorName(patchErr));
                    VfsLogEnd(&log);
                    VfsLogFlush(&log);
                }
                if (espec.capFlags >= 0) {
                    VfsFreeTyped(espec.data, ".D", 4294967290u);
                }
                if (req.patchHandler) {
                    const TactRefCountVtable* vt = *reinterpret_cast<const TactRefCountVtable* const*>(req.patchHandler);
                    vt->Release(req.patchHandler);
                }
                if (req.encodingHandler) {
                    const TactRefCountVtable* vt = *reinterpret_cast<const TactRefCountVtable* const*>(req.encodingHandler);
                    vt->Release(req.encodingHandler);
                }
            }
        }

        fileObj = args->owner->underlyingFile;
        fvt = *reinterpret_cast<const TactVfsOpenFileVtable* const*>(fileObj);
        status = fvt->Open(fileObj);
        if ((status - 5u) > 1u && status != 16u) {
            break;
        }
    }
    return status;
}

// 0x14214DF60 (1028B) - Build-Packages/tact_container/1.18.1.18/source/PatchHandler.cpp
const void* TactPatchHandlerDestroyAndLog(TactPatchHandlerObj* handler) {
    handler->vtable = &gPatchHandlerVtable;
    TactPatchErrorGroupNode* treeEnd = reinterpret_cast<TactPatchErrorGroupNode*>(&handler->treeRoot);
    TactPatchErrorGroupNode* groupNode = handler->treeFirst;

    while (groupNode != treeEnd) {
        TactPatchStatNode* statEnd = groupNode->statTreeHead;
        TactPatchStatNode* statNode = statEnd->left;
        while (statNode != statEnd) {
            TactPatchSummaryLog log = {};
            log.fmt = "|summary=bspatch%s%s%s%s";
            log.writePtr = log.inlineBuf;
            log.cap = sizeof(log.inlineBuf);
            log.level = 2;
            VfsSummaryLogBegin(&log, "BSPatch", kPatchHandlerPath, 102);

            auto appendField = [&](TactPatchSummaryField* f) {
                f->parent = &log;
                f->fmt = "|%s=%s";
                f->len = 0;
                VfsSummaryAdvance(&log);
                f->writePtr = log.writePtr + log.len;
                f->cap = log.cap - log.len;
            };

            TactPatchSummaryField f = {};
            appendField(&f);
            VfsSummaryArgStr(VfsSummaryArgStr(&f, "error"), groupNode->errorLabel);
            VfsLogFlush(&f);

            appendField(&f);
            VfsSummaryArgU32(VfsSummaryArgStr(&f, "count"), statNode->occurrenceCount);
            VfsLogFlush(&f);

            appendField(&f);
            VfsSummaryArgStr(VfsSummaryArgStr(&f, "pkeys"), statNode->pkeysStr);
            VfsLogFlush(&f);

            appendField(&f);
            VfsSummaryArgTactErr(VfsSummaryArgStr(&f, "tact_error"), statNode->tactError);
            VfsLogFlush(&f);

            VfsSummaryCommit(&log);
            VfsLogFlush(&log);

            if (statNode->right) {
                statNode = statNode->right;
                while (statNode->left) {
                    statNode = statNode->left;
                }
            } else {
                TactPatchStatNode* p = statNode->parent;
                while (statNode == p->right) {
                    statNode = p;
                    p = p->parent;
                }
                if (statNode->right != p) {
                    statNode = p;
                }
            }
        }

        if (groupNode->right) {
            groupNode = groupNode->right;
            while (groupNode->left) {
                groupNode = groupNode->left;
            }
        } else {
            TactPatchErrorGroupNode* p = groupNode->parent;
            while (groupNode == p->right) {
                groupNode = p;
                p = p->parent;
            }
            if (groupNode->right != p) {
                groupNode = p;
            }
        }
    }

    VfsPatchTreeDestroy(&handler->treeRoot, handler->treeRoot);
    if (handler->refDepC) {
        const TactRefCountVtable* vt = *reinterpret_cast<const TactRefCountVtable* const*>(handler->refDepC);
        vt->Release(handler->refDepC);
    }
    if (handler->refDepB) {
        const TactRefCountVtable* vt = *reinterpret_cast<const TactRefCountVtable* const*>(handler->refDepB);
        vt->Release(handler->refDepB);
    }
    if (handler->refDepA) {
        const TactRefCountVtable* vt = *reinterpret_cast<const TactRefCountVtable* const*>(handler->refDepA);
        vt->Release(handler->refDepA);
    }
    handler->vtable = &gPatchHandlerBaseVtable;
    return &gPatchHandlerBaseVtable;
}

// 0x1421B2E80 (717B) - Build-Packages/tact_core/1.18.1.18/source/EncodedFileBase.cpp
u32 TactEncodedFileQueryResidency(TactEncodedFileBase* file, TactResidencyReq* req) {
    void* underlying = file->underlyingFile;
    const TactUnderlyingResVtable* uvt = *reinterpret_cast<const TactUnderlyingResVtable* const*>(underlying);

    u64 scope[2] = {};
    u64 scopeTag = 4;
    VfsQueryScopeEnter(scope, underlying, &scopeTag);
    u32 hdrErr = VfsEncodedFileEnsureHeader(file, 0);
    VfsQueryScopeLeave(scope);

    if (hdrErr == 6) {
        req->outSpanCount = 0;
        req->flags |= 8u;
        return 0;
    }
    if (hdrErr != 0) {
        return hdrErr;
    }

    if (req->spanOffset > file->logicalFileSize) {
        TactLogEntry log = {};
        InitVfsLog(&log, "residency span offset %d out of bounds for file '%s'", "EncodedFile", 4);
        VfsLogBegin(&log, kEncodedFileBasePath, 82);
        VfsLogArgStr(VfsLogArgU64(&log, req->spanOffset), uvt->GetName(underlying));
        VfsLogEnd(&log);
        VfsLogFlush(&log);
        return 2;
    }

    u64 maxLen = file->logicalFileSize - req->spanOffset;
    if (req->spanLength != ~0ULL) {
        if (maxLen < req->spanLength) {
            req->spanLength = maxLen;
        }
    }

    if (VfsDecoderGetBlockCount(file->decoderState, -1) == 0) {
        u64 fullSpan[2] = { 0, ~0ULL };
        if (uvt->IsResident(underlying, fullSpan)) {
            req->outSpanCount = 1;
            if (req->maxSpans != 0) {
                req->outSpans[0] = req->spanOffset;
                req->outSpans[1] = req->spanLength;
            }
            req->flags |= 8u;
            return 0;
        }
        req->outSpanCount = 0;
        req->flags |= 8u;
        return 0;
    }

    TactResidencyReq rawReq = {};
    rawReq.spanLength = ~0ULL;
    if (req->spanOffset != 0 || req->spanLength != ~0ULL) {
        u64 len = (req->spanLength == ~0ULL) ? (file->logicalFileSize - req->spanOffset) : req->spanLength;
        VfsDecoderLogicalToRawSpan(file->decoderState, req->spanOffset, len, &rawReq.spanOffset, &rawReq.spanLength);
    }
    rawReq.outSpans = req->outSpans;
    rawReq.maxSpans = req->maxSpans;

    u32 res = uvt->QueryResidency(underlying, &rawReq);
    if (res == 0) {
        req->flags |= (rawReq.flags & 8u);
        if ((req->flags & 8u) != 0) {
            req->outSpanCount = rawReq.outSpanCount;
            u64 toTranslate = (rawReq.maxSpans < rawReq.outSpanCount) ? rawReq.maxSpans : rawReq.outSpanCount;
            for (u64 i = 0; i < toTranslate; ++i) {
                u64* pair = &req->outSpans[i * 2];
                VfsDecoderRawToLogicalSpan(file->decoderState, pair[0], pair[1], &pair[0], &pair[1]);
            }
        }
    }
    return res;
}

// 0x142195390 (661B) - Build-Packages/tact_core/1.18.1.18/source/VFSManifestReader.cpp
void* TactVfsManifestReadLinkTarget(TactVfsManifestLinkReader* reader, void* outPath, u64 entryOffset) {
    u64 tableBase = reader->fileTableBase;
    u64 tableEnd = tableBase + reader->fileTableSize;
    const u8* buf = reader->manifestBuf;

    TactVfsPathObj built = {};
    VfsPathInitEmpty(&built);

    auto failOffset = [&](const char* fmt, u64 line) -> void* {
        TactLogEntry log = {};
        InitVfsLog(&log, fmt, "VFSManifestReader", 4);
        VfsLogBegin(&log, kVfsManifestReaderPath, line);
        VfsLogArgU64(&log, entryOffset);
        VfsLogEnd(&log);
        VfsLogFlush(&log);
        u64 zeroPair[2] = { 0, 0 };
        VfsPathInitNull(outPath, zeroPair);
        ReleaseVfsPath(&built);
        return outPath;
    };

    u64 cursor = tableBase + entryOffset + 1;
    if (cursor > tableEnd) {
        return failOffset("invalid file entry offset %d in VFS manifest", 422);
    }
    if (buf[tableBase + entryOffset] != 0xFDu) {
        return failOffset("requested target path of non-link file at offset %d", 433);
    }

    auto failCorrupt = [&](const char* fmt, u64 line, u64 badOff) {
        TactLogEntry log = {};
        InitVfsLog(&log, fmt, "VFSManifestReader", 4);
        VfsLogBegin(&log, kVfsManifestReaderPath, line);
        VfsLogArgU64(&log, badOff);
        VfsLogEnd(&log);
        VfsLogFlush(&log);
        TactVfsPathObj emptyObj = {};
        VfsPathAssign(&built, VfsPathBuildEmpty(&emptyObj));
        ReleaseVfsPath(&emptyObj);
    };

    if (cursor + 1 > tableEnd) {
        failCorrupt("corrupt VFS file table entry at offset %d in VFS manifest", 445, cursor);
    } else {
        while (true) {
            u64 compLen = buf[cursor++];
            if (compLen == 255) {
                break;
            }
            if (compLen > 0x7F) {
                failCorrupt("component too large in VFS file table entry at offset %d", 459, cursor);
                break;
            }
            if (cursor + compLen + 1 >= tableEnd) {
                failCorrupt("corrupt VFS file table entry at offset %d in VFS manifest", 468, cursor);
                break;
            }
            u64 sliceBuf[4] = {};
            void* slice = VfsSliceInit(sliceBuf, buf + cursor, compLen, 0);
            TactVfsPathObj compPath = {};
            VfsPathFromSlice(&compPath, slice);
            VfsPathAppend(&built, &compPath);
            ReleaseVfsPath(&compPath);
            cursor += compLen;
        }
    }

    VfsPathMoveCtor(outPath, &built);
    ReleaseVfsPath(&built);
    return outPath;
}

// 0x1421AADC0 (646B) - Build-Packages/tact_core/1.18.1.18/source/QueryFile.cpp
u32 TactQueryFileWriteSpan(TactQueryFileObj* file, const void* dataBuf, u64 writeLen) {
    if (file->readOnlyFlag) {
        TactLogEntry log = {};
        InitVfsLog(&log, "QueryFile:Invalid write - %d", "QueryFile", 4);
        VfsLogBegin(&log, kQueryFilePath, 124);
        VfsLogArgU64(&log, writeLen);
        VfsLogEnd(&log);
        VfsLogFlush(&log);
        return 2;
    }
    if (file->stickyError) {
        TactLogEntry log = {};
        InitVfsLog(&log, "QueryFile:Failed to write - %s", "QueryFile", 4);
        VfsLogBegin(&log, kQueryFilePath, 129);
        VfsLogArgStr(&log, VfsErrorName(file->stickyError));
        VfsLogEnd(&log);
        VfsLogFlush(&log);
        return file->stickyError;
    }

    TactSpanPair rawSpan = { file->writePos, writeLen };
    TactSpanPair clamped = {};
    VfsClampSpan(&rawSpan, &clamped, file->fileSize);

    TactLowerQueryReq3 req = {};
    req.opCode = 3;
    req.key = file->fileKey;
    req.spanOffset = clamped.offset;
    req.spanLength = clamped.length;
    req.fileSize = file->fileSize;
    req.dataPtr = dataBuf;
    req.flags = file->queryFlags;
    req.queryCtx = file->queryCtx;

    TactQueryResult32 qres = {};
    const TactLowerHandlerVt3* hvt = *reinterpret_cast<const TactLowerHandlerVt3* const*>(file->handler);
    u32 err = hvt->Query(file->handler, &qres, &req)->status;
    if (err) {
        if (err != 18 && (err - 5u) > 1u) {
            file->stickyError = err;
            TactLogEntry log = {};
            InitVfsLog(&log, "QueryFile:Failed to write after Execute - %s", "QueryFile", 4);
            VfsLogBegin(&log, kQueryFilePath, 146);
            VfsLogArgStr(&log, VfsErrorName(file->stickyError));
            VfsLogEnd(&log);
            VfsLogFlush(&log);
        }
        return err;
    }
    file->writePos += clamped.length;
    return 0;
}

// 0x142172210 (614B) - Build-Packages/tact_core/1.18.1.18/source/EncodingHandler.cpp
TactQueryResult32* TactEncodingHandlerDispatchQuery(TactEncodingHandlerHost* host, TactQueryResult32* outRes,
                                                    const TactEncodingQueryParams* params,
                                                    const TactHashKey24* ekey, u64 totalSize) {
    TactQueryResult32 tmp = {};
    u64 resolvedSize = totalSize;

    if ((params->opFlags & 3u) != 0 && (params->dataPtr != nullptr || (params->opFlags & 1u) != 0)) {
        if ((params->queryFlags & 0x200u) != 0) {
            TactSpanPair span = { params->spanOffset, params->spanLength };
            TactLogEntry log = {};
            InitVfsLog(&log, "writing non-resident data not supported (params.key=%s, params.span=%s, params.flags=0x%x)",
                       "EncodingHandler", 4);
            VfsLogBegin(&log, kEncodingHandlerPath, 1251);
            VfsLogArgU32(VfsLogArgSpan(VfsLogArgKey(&log, &params->ckey), &span), params->queryFlags);
            VfsLogEnd(&log);
            VfsLogFlush(&log);
            std::memset(outRes, 0, sizeof(TactQueryResult32));
            outRes->status = 3;
            return outRes;
        }
        VfsEncodingExecuteWrite(host, &tmp, params, resolvedSize, ekey);
    } else {
        VfsEncodingExecuteRead(host, &tmp, params, &resolvedSize, ekey);
    }

    if (tmp.status == 16) {
        if ((params->opFlags & 0xCu) != 0) {
            TactSpanPair inSpan = { params->spanOffset, params->spanLength };
            TactSpanPair clamped = {};
            VfsClampSpan(&inSpan, &clamped, resolvedSize);
            TactLogEntry log = {};
            InitVfsLog(&log, "scanning E-key %s (C-key %s, %s) for bad data", "EncodingHandler", 2);
            VfsLogBegin(&log, kEncodingHandlerPath, 1281);
            VfsLogArgSpan(VfsLogArgKey(VfsLogArgKey(&log, ekey), &params->ckey), &clamped);
            VfsLogEnd(&log);
            VfsLogFlush(&log);
            VfsEncodingRepairBadBlocks(host, &clamped, resolvedSize, ekey, params->queryFlags);
        } else {
            VfsEncodingInvalidateKey(host, ekey, params->queryFlags, 0, 0);
        }
    }

    *outRes = tmp;
    return outRes;
}

} // namespace wow
