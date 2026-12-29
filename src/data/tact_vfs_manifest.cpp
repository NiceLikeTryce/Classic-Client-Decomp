#include "wow/tact_vfs_manifest.h"

#include <intrin.h>

namespace wow {

extern "C" {
void     TactVfsPathInit(TactVfsPath* p);
void     TactVfsPathCopyCtor(TactVfsPath* dst, const TactVfsPath* src);
void     TactVfsPathFromView(TactVfsPath* dst, const void* view);
void     TactVfsPathToLower(TactVfsPath* p);
void     TactVfsPathAssign(TactVfsPath* dst, const TactVfsPath* src);
void     TactVfsPathClear(TactVfsPath* p);
uint8_t  TactVfsPathIsValid(const TactVfsPath* p);
uint8_t  TactVfsPathHasSubTreeSep(const TactVfsPath* p, uint8_t sepKind);
void     TactVfsPathSplitSubTree(TactVfsPath* headInOut, TactVfsPath* tailOut, uint8_t sepKind);
uint8_t  TactVfsPathIsNormalized(const TactVfsPath* p);
void     TactVfsPathAppend(TactVfsPath* dst, const TactVfsPath* suffix);
uint8_t  TactVfsPathEquals(const TactVfsPath* a, const TactVfsPath* b);
void     TactVfsFreeBuffer(void* ptr);
uint8_t  TactVfsMatchPathNode(const TactVfsManifestReader* reader, const TactVfsPath* target, uint64_t* offsetInOut, uint64_t limit, uint64_t* segIdxInOut, uint64_t* charPosInOut, int32_t isRoot);
uint8_t  TactVfsReadSegmentName(const TactVfsManifestReader* reader, TactVfsPath* outPath, uint64_t* offsetInOut, uint64_t limit);
void     TactVfsLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
void     TactVfsLogAppendU64(TactLogRecord* rec, uint64_t val);
void     TactVfsLogAppendPath(TactLogRecord* rec, const TactVfsPath* p);
void     TactVfsLogCommit(TactLogRecord* rec);
void     TactVfsLogFlush(TactLogRecord* rec);
uint32_t TactVfsOpenSubTree(TactVfsFileTree* tree, TactVfsRefCounted** outSubTree, const TactVfsPath* subPath, uint64_t flags);
void     TactVfsReadNodeInfo(const TactVfsManifestReader* reader, void* outInfo, uint64_t nodeVal);
void*    TactVfsIterFreeListAlloc();
TactVfsRefCounted* TactVfsIterConstruct(void* mem, TactVfsFileTree** ownerPtr, const TactVfsManifestReader* reader, const TactVfsPath* reqPath, uint64_t relOffset, const TactVfsPath* matchedPath, uint32_t listFlags);
}

namespace tact_vfs_detail {

constexpr const char* kManifestReaderSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSManifestReader.cpp";
constexpr const char* kFileTreeSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSFile.cpp";

static void DestroyPath(TactVfsPath& p) {
    if (p.bufB != nullptr) TactVfsFreeBuffer(p.bufB);
    if (p.bufA != nullptr) TactVfsFreeBuffer(p.bufA);
}

static uint32_t ReadBe32(const uint8_t* ptr) {
    return (static_cast<uint32_t>(ptr[0]) << 24) |
           (static_cast<uint32_t>(ptr[1]) << 16) |
           (static_cast<uint32_t>(ptr[2]) << 8) |
           static_cast<uint32_t>(ptr[3]);
}

static void LogManifestError(const char* fmt, uint64_t line, uint64_t offset) {
    TactLogRecord rec{};
    rec.format = fmt;
    rec.buffer = rec.inlineText;
    rec.capacity = 512;
    rec.severity = 4;
    rec.category = "VFSManifestReader";
    TactVfsLogBegin(&rec, kManifestReaderSrc, line);
    TactVfsLogAppendU64(&rec, offset);
    TactVfsLogCommit(&rec);
    TactVfsLogFlush(&rec);
}

static void ReleaseRef(TactVfsRefCounted* obj) {
    if (obj != nullptr) {
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&obj->refCount), -1) == 1) {
            obj->vtbl[0](obj, 1);
        }
    }
}

} // namespace tact_vfs_detail

uint64_t TactVfsManifestLookupPath(const TactVfsManifestReader* reader,
                                   const TactVfsPath* path,
                                   TactVfsPath* matchedOut,
                                   uint64_t* relOffsetOut)
{
    bool caseInsensitive = (reader->flags & 8u) != 0;
    TactVfsPath lowerPath{};
    TactVfsPathInit(&lowerPath);

    uint64_t resultVal = ~uint64_t(0);
    if (TactVfsPathIsValid(path) == 0 || reader->isInitialized == 0) {
        tact_vfs_detail::DestroyPath(lowerPath);
        return resultVal;
    }

    if (caseInsensitive) {
        TactVfsPath tmp{};
        TactVfsPathCopyCtor(&tmp, path);
        TactVfsPathToLower(&tmp);
        TactVfsPathAssign(&lowerPath, &tmp);
        tact_vfs_detail::DestroyPath(tmp);
    }

    const TactVfsPath* searchPath = caseInsensitive ? &lowerPath : path;
    uint64_t curOffset = reader->pathTableOffset;
    uint64_t tableSize = reader->pathTableSize;
    uint64_t endOffset = curOffset + tableSize;
    uint64_t segIdx = 0;
    uint64_t charPos = 0;

    TactVfsPathClear(matchedOut);
    if (tableSize < 5) {
        tact_vfs_detail::LogManifestError("corrupt path table at offset %d in VFS manifest", 56, curOffset);
        tact_vfs_detail::DestroyPath(lowerPath);
        return resultVal;
    }

    if (TactVfsMatchPathNode(reader, searchPath, &curOffset, endOffset, &segIdx, &charPos, 1) == 0 ||
        TactVfsReadSegmentName(reader, matchedOut, &curOffset, endOffset) == 0)
    {
        tact_vfs_detail::DestroyPath(lowerPath);
        return resultVal;
    }

    if (endOffset - curOffset < 4) {
        tact_vfs_detail::LogManifestError("corrupt path table at offset %d in VFS manifest", 70, curOffset);
        tact_vfs_detail::DestroyPath(lowerPath);
        return resultVal;
    }

    uint32_t nodeWord = tact_vfs_detail::ReadBe32(reader->data + curOffset);
    if (segIdx == searchPath->segmentCount) {
        if (relOffsetOut != nullptr) {
            *relOffsetOut = curOffset - reader->pathTableOffset;
        }
        tact_vfs_detail::DestroyPath(lowerPath);
        return nodeWord;
    }

    if ((nodeWord & 0x80000000u) == 0) {
        tact_vfs_detail::DestroyPath(lowerPath);
        return resultVal;
    }

    uint64_t blockSize = nodeWord & 0x7FFFFFFFu;
    if (blockSize + curOffset != endOffset || blockSize < 4) {
        tact_vfs_detail::LogManifestError("corrupt VFS node at offset %d in VFS manifest", 96, curOffset);
        tact_vfs_detail::DestroyPath(lowerPath);
        return resultVal;
    }

    curOffset += 4;
    while (curOffset < endOffset) {
        if (endOffset - curOffset < 5) {
            tact_vfs_detail::LogManifestError("corrupt path table at offset %d in VFS manifest", 109, curOffset + reader->pathTableOffset);
            break;
        }

        uint64_t nextSeg = segIdx;
        uint64_t nextChar = charPos;
        if (TactVfsMatchPathNode(reader, searchPath, &curOffset, endOffset, &nextSeg, &nextChar, 0) != 0) {
            if (TactVfsReadSegmentName(reader, matchedOut, &curOffset, endOffset) == 0) {
                break;
            }
            if (endOffset - curOffset < 4) {
                tact_vfs_detail::LogManifestError("corrupt path table at offset %d in VFS manifest", 125, curOffset);
                break;
            }
            uint32_t childWord = tact_vfs_detail::ReadBe32(reader->data + curOffset);
            if (nextSeg == searchPath->segmentCount) {
                if (relOffsetOut != nullptr) {
                    *relOffsetOut = curOffset - reader->pathTableOffset;
                }
                tact_vfs_detail::DestroyPath(lowerPath);
                return childWord;
            }
            if ((childWord & 0x80000000u) == 0) {
                break;
            }
            uint64_t childSize = childWord & 0x7FFFFFFFu;
            if (childSize + curOffset > endOffset || childSize < 4) {
                tact_vfs_detail::LogManifestError("corrupt VFS node at offset %d in VFS manifest", 150, curOffset);
                break;
            }
            segIdx = nextSeg;
            charPos = nextChar;
            endOffset = curOffset + childSize;
            curOffset += 4;
        } else {
            TactVfsPath skipName{};
            TactVfsPathInit(&skipName);
            uint8_t readOk = TactVfsReadSegmentName(reader, &skipName, &curOffset, endOffset);
            tact_vfs_detail::DestroyPath(skipName);
            if (readOk == 0) {
                break;
            }
            if (endOffset - curOffset < 4) {
                tact_vfs_detail::LogManifestError("corrupt path table at offset %d in VFS manifest", 168, curOffset);
                break;
            }
            uint32_t skipWord = tact_vfs_detail::ReadBe32(reader->data + curOffset);
            uint64_t skipLen = ((skipWord & 0x80000000u) != 0) ? (skipWord & 0x7FFFFFFFu) : 4u;
            if (curOffset + skipLen > endOffset || skipLen < 4) {
                tact_vfs_detail::LogManifestError("corrupt VFS node at offset %d in VFS manifest", 180, curOffset);
                break;
            }
            curOffset += skipLen;
        }
    }

    tact_vfs_detail::DestroyPath(lowerPath);
    return resultVal;
}

uint32_t TactVfsFileTreeList(TactVfsFileTree* tree,
                             TactVfsRefCounted** outIterator,
                             const TactVfsPath* requestPath,
                             uint32_t listFlags)
{
    uint32_t errCode = 0;
    TactVfsPath normPath{};
    TactVfsPathCopyCtor(&normPath, requestPath);
    TactVfsManifestReader* reader = tree->manifestReader;

    TactVfsPath matchedPath{};
    TactVfsPathInit(&matchedPath);
    uint64_t relOffset = 0;

    if (TactVfsPathHasSubTreeSep(&normPath, 2) != 0) {
        if (tree->supportsTraversal != 0) {
            TactVfsPath subTreePath{};
            TactVfsPath childPath{};
            TactVfsPathCopyCtor(&subTreePath, &normPath);
            TactVfsPathSplitSubTree(&subTreePath, &childPath, 2);

            TactVfsRefCounted* subTree = nullptr;
            errCode = TactVfsOpenSubTree(tree, &subTree, &subTreePath, 1);
            if (errCode == 0 && subTree != nullptr) {
                using ListVirtualFn = uint32_t(__fastcall*)(TactVfsRefCounted*, TactVfsRefCounted**, const TactVfsPath*, uint32_t);
                auto* vtbl = reinterpret_cast<void**>(subTree->vtbl);
                errCode = reinterpret_cast<ListVirtualFn>(vtbl[5])(subTree, outIterator, &childPath, listFlags);
            }
            tact_vfs_detail::ReleaseRef(subTree);
            tact_vfs_detail::DestroyPath(childPath);
            tact_vfs_detail::DestroyPath(subTreePath);
        } else {
            TactLogRecord rec{};
            rec.format = "traversal not supported by VFSFileTree::List(), requested path '%s'";
            rec.buffer = rec.inlineText;
            rec.capacity = 512;
            rec.severity = 4;
            rec.category = "VFSFileTree";
            TactVfsLogBegin(&rec, tact_vfs_detail::kFileTreeSrc, 462);
            TactVfsLogAppendPath(&rec, &normPath);
            TactVfsLogCommit(&rec);
            TactVfsLogFlush(&rec);
            errCode = 2;
        }
        tact_vfs_detail::DestroyPath(matchedPath);
        tact_vfs_detail::DestroyPath(normPath);
        return errCode;
    }

    if (TactVfsPathIsNormalized(&normPath) == 0) {
        TactVfsPath empty{};
        TactVfsPathInit(&empty);
        TactVfsPathAppend(&normPath, &empty);
        tact_vfs_detail::DestroyPath(empty);
    }

    uint64_t lookupVal = TactVfsManifestLookupPath(reader, &normPath, &matchedPath, &relOffset);
    if (lookupVal == ~uint64_t(0)) {
        tact_vfs_detail::DestroyPath(matchedPath);
        tact_vfs_detail::DestroyPath(normPath);
        return 5;
    }

    if ((lookupVal & 0x80000000u) == 0) {
        uint32_t nodeInfo[4]{};
        TactVfsReadNodeInfo(reader, nodeInfo, lookupVal);
        if (nodeInfo[0] != 1) {
            tact_vfs_detail::DestroyPath(matchedPath);
            tact_vfs_detail::DestroyPath(normPath);
            return ((listFlags & 4u) != 0) ? 8u : 5u;
        }
    }

    struct LitView { const char* ptr; uint64_t len; } slashView{"/", 1};
    TactVfsPath slashPath{};
    TactVfsPathFromView(&slashPath, &slashView);
    bool isRootSlash = (TactVfsPathEquals(&matchedPath, &slashPath) != 0);
    tact_vfs_detail::DestroyPath(slashPath);
    if (isRootSlash) {
        TactVfsPathClear(&matchedPath);
    }

    TactVfsRefCounted* newIter = nullptr;
    TactVfsFileTree* retainedTree = nullptr;
    void* mem = TactVfsIterFreeListAlloc();
    if (mem != nullptr) {
        retainedTree = tree;
        _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&tree->refCount), 1);
        newIter = TactVfsIterConstruct(mem, &retainedTree, reader, &normPath, relOffset, &matchedPath, listFlags);
        if (newIter != nullptr) {
            _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&newIter->refCount), 1);
        }
    }

    tact_vfs_detail::ReleaseRef(*outIterator);
    *outIterator = newIter;
    if (retainedTree != nullptr) {
        tact_vfs_detail::ReleaseRef(reinterpret_cast<TactVfsRefCounted*>(retainedTree));
    }

    tact_vfs_detail::DestroyPath(matchedPath);
    tact_vfs_detail::DestroyPath(normPath);
    return 0;
}

} // namespace wow
